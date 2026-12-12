/* threads.c: the game's own threads (the middleware's: Sofdec decodes in one) as host coroutines.

   The library switches threads in assembly (FUN_8c0de2ec): it pushes every register on the running stack, keeps that stack
   pointer in the running thread's record (0x8C1200E0 holds the running record, -1 before the main program becomes one), loads
   the next record's and returns into it with rte. Interpreted, that moves only the guest's registers: a thread that called the
   switch from C has the rest of its state on the host stack, and the code that went on was whichever host frame waited on the
   interpreter. Here each thread has a host stack of its own, the switch is a swapcontext, and what is per thread in the runtime
   (the interpreter's state, the interrupt flag, SR, the host-depth count) goes with it.

   A thread starts from the context FUN_8c0de28c built at the top of its stack: the entry in the spc slot, the argument in the r4
   slot, SR in the ssr slot (offsets from the context's stack pointer, which the record keeps). */
#include <signal.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ucontext.h>

#include "port.h"

#define RUNNING 0x8C1200E0u               /* the running thread's record */
#define MAX_THREADS 8
#define STACK_EACH (PORT_THREAD_STACKS_SIZE / MAX_THREADS)

unsigned interp_state_size(void);
void interp_state_get(void *);
void interp_state_set(const void *);
void interp_state_fresh(void *, uint32_t top);
int port_in_interrupt(void);
void port_set_in_interrupt(int);
int port_in_tick(void);
void port_set_in_tick(int);
extern volatile int port_host_depth;

static struct thread {
    uint32_t record;                      /* the guest's record, as 0x8C1200E0 names it */
    ucontext_t uc;
    void *interp;
    int in_interrupt, in_tick, sr, host_depth;
    uint32_t entry, arg;
    stack_t alt;                          /* its signal stack: a thread switched out inside a handler keeps that handler's frames there */
} threads[MAX_THREADS];
static int nthreads;
static struct thread *running;            /* the thread whose host stack runs now */
static int debug = -1;

static uint32_t U32(uint32_t a) { return *(volatile uint32_t *)(uintptr_t)a; }

static struct thread *new_thread(uint32_t record)
{
    if (nthreads == MAX_THREADS) {
        fprintf(stderr, PORT_NAME ": more than %d of the game's threads\n", MAX_THREADS);
        abort();
    }
    struct thread *t = &threads[nthreads++];
    t->record = record;
    t->interp = calloc(1, interp_state_size());
    return t;
}

static void thread_main(void)
{
    struct thread *t = running;
    sigaltstack(&t->alt, 0);
    if (debug > 0)
        fprintf(stderr, "threads: %08X starts at %08X (%08X)\n", t->record, t->entry, t->arg);
    ((void (*)(int))(uintptr_t)t->entry)((int)t->arg);   /* the guest's entry: the runner finds its C or interprets it */
    fprintf(stderr, PORT_NAME ": the game's thread %08X (entry %08X) returned, which its library does not allow for\n",
            t->record, t->entry);
    abort();
}

/* a record the port has not seen: a thread FUN_8c0de28c's context starts */
static struct thread *start_thread(uint32_t record)
{
    struct thread *t = new_thread(record);
    uint32_t sp = U32(record);
    t->entry = U32(sp + 0xE8);
    t->arg = U32(sp + 0xB4);
    t->sr = (int)U32(sp + 0xE4);
    t->in_interrupt = 0;
    t->in_tick = 0;
    t->host_depth = 0;
    interp_state_fresh(t->interp, sp);    /* the guest stack below the context, as the thread's code finds it */
    getcontext(&t->uc);
    /* its slot: the host stack, then the top quarter for its signal stack (the vsync's handler runs there: below 4 GB too) */
    uint32_t base = PORT_THREAD_STACKS + (uint32_t)(t - threads) * STACK_EACH;
    t->uc.uc_stack.ss_sp = (void *)(uintptr_t)base;
    t->uc.uc_stack.ss_size = STACK_EACH / 4 * 3;
    t->alt.ss_sp = (void *)(uintptr_t)(base + STACK_EACH / 4 * 3);
    t->alt.ss_size = STACK_EACH / 4;
    t->alt.ss_flags = 0;
    t->uc.uc_link = 0;
    sigemptyset(&t->uc.uc_sigmask);
    makecontext(&t->uc, thread_main, 0);
    return t;
}

static void switch_to(uint32_t record)
{
    if (debug < 0)
        debug = getenv("PORT_DEBUG_THREADS") != 0;
    if (!running) {
        running = new_thread(U32(RUNNING));   /* the main program, as the first switch finds it, with runner.c's signal stack */
        sigaltstack(0, &running->alt);
        running->alt.ss_flags = 0;
    }
    struct thread *from = running, *to = 0;
    from->record = U32(RUNNING);              /* the main program becomes a record of its own on the way (FUN_8c0f577e) */
    if (record == from->record)
        return;
    for (int i = 0; i < nthreads; i++)
        if (threads[i].record == record && &threads[i] != from)
            to = &threads[i];
    if (!to)
        to = start_thread(record);
    static int shown;
    if (debug > 0 && shown < 40) {
        shown++;
        fprintf(stderr, "threads: %08X -> %08X%s\n", from->record, record, port_in_interrupt() ? " (in an interrupt)" : "");
    }

    interp_state_get(from->interp);
    from->in_interrupt = port_in_interrupt();
    from->in_tick = port_in_tick();
    from->sr = port_sr;
    from->host_depth = port_host_depth;

    *(volatile uint32_t *)(uintptr_t)RUNNING = record;
    interp_state_set(to->interp);
    port_set_in_interrupt(to->in_interrupt);
    port_set_in_tick(to->in_tick);
    port_sr = to->sr;
    port_host_depth = to->host_depth;
    running = to;
    swapcontext(&from->uc, &to->uc);
    /* back in `from`: whoever switched here put its state back before swapping; the signal stack is this thread's again (the
       kernel lets it change: the one registered is the other thread's, which this stack pointer is not on) */
    sigaltstack(&from->alt, 0);
}

/* the switch's two entries: with the FPU's registers saved (0x8C0DE2EC) and without (0x8C0DE32C); a host thread keeps them */
int FUN_8c0de2ec(int record)
{
    switch_to((uint32_t)record);
    return 0;
}

int port_entry_8c0de32c(int record)
{
    switch_to((uint32_t)record);
    return 0;
}

/* the switch an interrupt handler asks for (0x8C0DE508, 0x8C0DE520 the same without the FPU): the original records the target
   and points the interrupt's saved spc at 0x8C0DE36C, so that the handler's rte switches the interrupted thread out. Here the
   switch is made when hw.c's handler call returns, from the interrupted thread's host stack */
static volatile uint32_t pending;

int port_entry_8c0de508(int record)
{
    pending = (uint32_t)record;
    return 0;
}

int port_entry_8c0de520(int record)
{
    pending = (uint32_t)record;
    return 0;
}

/* hw.c after a handler, runner.c before each call from C into the guest's code: the requested switch, outside any interrupt
   and outside the tick's signal handler (a host stack switched there would keep the signal frame, its mask and signal stack) */
void port_threads_after_interrupt(void)
{
    if (!pending || port_in_interrupt() || port_in_tick())
        return;
    uint32_t record = pending;
    pending = 0;
    switch_to(record);
}

/* the third entry (0x8C0DE36C) resumes the running record from an exception's ssr/spc: 0x8C0DE508's way, not used here */
int port_entry_8c0de36c(void)
{
    fprintf(stderr, PORT_NAME ": the thread library's exception entry (0x8C0DE36C) was called\n");
    abort();
}
