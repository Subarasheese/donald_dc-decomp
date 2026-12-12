/* Disney's Donald Duck: Goin' Quackers (USA) addresses used by the host runtime. */
#ifndef GAME_H
#define GAME_H

/* The bootstrap at 0x8C010000 jumps to the startup at 0x8C0D4D40: the stack fill, _INITSCT, the library entries
   (FUN_8c0d4d68, a tail jump that passes the module table at 0x8C11B1DC), then main (FUN_8c011792). */
#define GAME_START             0x8C010000u
#define GAME_INITSCT           0x8C0D4D78u
#define GAME_INITLIBH          0x8C0D4D68u
#define GAME_MAIN              0x8C011792u

/* _divls writes errno here. The exception gateway (0x8C0F18BC) copies INTEVT here. */
#define GAME_ERRNO             0x8C15DF9Cu
#define GAME_INTEVT_COPY       0x8C0F1A8Cu

/* the HOLLY interrupts: Kamui puts its handler (0x8C0F7620, no C, run by the interpreter) in the table itself
   (FUN_8c0f7800 -> kmiRegisterPhIntHandler); hw.c then runs game.c's port_game_irq: that handler, and the vertical
   blank chain */
#define GAME_DEFAULT_HANDLER   0x8C0F7620u
#define GAME_KAMUI_HANDLER     0x8C0F7620u

/* syHwInit loads these words before calling syIntInit. */
#define GAME_SYINTINIT_ARG1    0x8C11BC5Cu
#define GAME_SYINTINIT_ARG2    0x8C11F440u

/* no NAOMI library */
#define GAME_NL_LIST_PTRS      0u

#endif
