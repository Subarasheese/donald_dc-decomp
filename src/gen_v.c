/* Straight-line functions with calls and guards (batch gen_v): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o4_int { char p[0x4]; int v; };
int FUN_0c187a88(int, int, int, int);
int FUN_8c0eab2e(int, int);
int FUN_8c0eac36(int);
int FUN_8c1044cc(int, int, int, int);
int vsprintf(int, int, int);
int FUN_8c0831d8(int a4, int a5, int a6, int a7);
int FUN_8c0feb4a(int a4, int a5, int a6, int a7, int a8, int a9, int a10);
int FUN_8c064566(int a4, int a5, int a6, int a7);
int FUN_8c0edec0(int a4, int a5);

int FUN_8c0831d8(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = *(int *)(((a5 - 12) + 0x0));
    if (t0 != 0x1FA) {
        if (t0 != 0x1FB) {
        } else {
            FUN_0c187a88(0x8C304C58, 0x8C304CD8, 0x80, a7);
        }
    } else {
        FUN_0c187a88(0x8C304CD8, 0x8C304C58, 0x80, a7);
    }
    return a5;
}

int FUN_8c0feb4a(int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
    int stk[14];
    register int t0;
    register int t3;
    register int t6;

    stk[3] = a8;
    stk[4] = a9;
    stk[5] = a10;
    t0 = (((int)stk + 4) + 0xC);
    if ((0x3 & (((int)stk + 4) + 0xC)) != 0) {
        t0 = (((int)stk + 4) + 0x10);
    }
    t3 = (((struct o0_int *)0x8C1202E8)->v);
    t6 = (vsprintf(0x8C367AAC, a8, t0));
    if (t3 != 0) {
        t6 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(t3))(((((struct o4_int *)0x8C1202E8)->v)), 0x8C367AAC, a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    }
    return t6;
}

int FUN_8c064566(int a4, int a5, int a6, int a7)
{
    register int t1;

    *(unsigned int *)0x8C3116A8 = 0x0;
    FUN_0c187a88(0x8C3101F0, (a4 + 0x10), 0x68, a7);
    t1 = *(int *)0x8C3116A8;
    *(unsigned int *)0x8C3116A8 = (t1 + 0x1);
    *(unsigned int *)0x8C31BD54 = ((((t1 + 0x1) - 1) * 0x68) + 0x8C3101F0);
    return 0x1;
}

