/* Straight-line functions with calls and guards (batch gen_fg): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
#pragma inline_asm(iaOcbi)
static void iaOcbi(void *p)
{
    .DATA.W H'0493
}
#pragma inline_asm(iaOcbp)
static void iaOcbp(void *p)
{
    .DATA.W H'04A3
}
#pragma inline_asm(iaOcbwb)
static void iaOcbwb(void *p)
{
    .DATA.W H'04B3
}
void FUN_8c0db658(int a4, int a5, int a6, int a7);
void FUN_8c0dbb0a(int a4, int a5, int a6, int a7);
void FUN_8c0db8b6(int a4, int a5, int a6, int a7);
void FUN_8c119556(int a4, int a5, int a6, int a7);

void FUN_8c0db658(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t2;
    register int t3;

    if (a5 == 0) {
        return;
    }
    if ((unsigned int)a5 >= (unsigned int)0x30000) {
        *(unsigned short *)(((int)stk + 0)) = (_builtin_get_imask());
        _builtin_set_imask(0xF);
        ((int (*)(int, int, int, int))(0xAC0DB6EC))(a4, a5, a6, a7);
    return;
    }
    t2 = (0x9FFFFFE0 & a4);
    t3 = ((unsigned int)((unsigned int)((unsigned int)(((0x1F & a4) + a5) + 0x1F) >> 2) >> 2) >> 1);
    for (;;) {
        iaOcbi((void *)t2);
        t3 = (t3 - 0x1);
        t2 = (t2 + 0x20);
        if (t3 == 0) {
            break;
        }
    }
}

void FUN_8c0dbb0a(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t2;
    register int t3;

    if (a5 == 0) {
        return;
    }
    if ((unsigned int)a5 >= (unsigned int)0x10000) {
        *(unsigned short *)(((int)stk + 0)) = (_builtin_get_imask());
        _builtin_set_imask(0xF);
        ((int (*)(int, int, int, int))(0xAC0DBB94))(a4, a5, a6, a7);
    return;
    }
    t2 = (0x9FFFFFE0 & a4);
    t3 = ((unsigned int)((unsigned int)((unsigned int)(((0x1F & a4) + a5) + 0x1F) >> 2) >> 2) >> 1);
    for (;;) {
        iaOcbwb((void *)t2);
        t3 = (t3 - 0x1);
        t2 = (t2 + 0x20);
        if (t3 == 0) {
            break;
        }
    }
}

void FUN_8c0db8b6(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t2;
    register int t3;

    if (a5 == 0) {
        return;
    }
    if ((unsigned int)a5 >= (unsigned int)0x10000) {
        *(unsigned short *)(((int)stk + 0)) = (_builtin_get_imask());
        _builtin_set_imask(0xF);
        ((int (*)(int, int, int, int))(0xAC0DB940))(a4, a5, a6, a7);
    return;
    }
    t2 = (0x9FFFFFE0 & a4);
    t3 = ((unsigned int)((unsigned int)((unsigned int)(((0x1F & a4) + a5) + 0x1F) >> 2) >> 2) >> 1);
    for (;;) {
        iaOcbp((void *)t2);
        t3 = (t3 - 0x1);
        t2 = (t2 + 0x20);
        if (t3 == 0) {
            break;
        }
    }
}

void FUN_8c119556(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t2;
    register int t3;

    if (a5 == 0) {
        return;
    }
    if ((unsigned int)a5 >= (unsigned int)0x30000) {
        *(unsigned short *)(((int)stk + 0)) = (_builtin_get_imask());
        _builtin_set_imask(0xF);
        ((int (*)(int, int, int, int))(0xAC1195E8))(a4, a5, a6, a7);
    return;
    }
    t2 = (0x1FFFFFE0 & a4);
    t3 = ((unsigned int)((unsigned int)((unsigned int)(((0x1F & a4) + a5) + 0x1F) >> 2) >> 2) >> 1);
    for (;;) {
        iaOcbi((void *)t2);
        t3 = (t3 - 0x1);
        t2 = (t2 + 0x20);
        if (t3 == 0) {
            break;
        }
    }
}
