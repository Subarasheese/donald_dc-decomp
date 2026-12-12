/* Straight-line functions with calls and guards (batch gen_x): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[3]; } Stk3;
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
int FUN_8c07af30(int, int, int, int, int);
int FUN_8c0e5364(int);
int FUN_8c0e53a0(int);
int FUN_8c0e5690(int);
int FUN_8c0e593e(int);
int FUN_8c0eab66(int, int, int, int);
int FUN_8c0fe594(int, int, int, int, int);
int FUN_8c0eab2e(int a4, int a5, int a6, int a7);
int sprintf(int a4, Stk3 s);
int FUN_8c0e5330(int a4);

int FUN_8c0eab2e(int a4, int a5, int a6, int a7)
{
    if (a4 == 0) {
        FUN_8c0eab66(0x8C3501F8, a5, a6, a7);
    } else {
        FUN_8c0eab66((0x8DC + a4), a5, a6, a7);
        if ((int)((((struct o40_int *)(a4))->v)) > 0) {
            (((struct o40_uint *)(a4))->v) = (-((((struct o40_int *)(a4))->v)));
        }
    }
    return a5;
}

int sprintf(int a4, Stk3 s)
{
    int stk[15];
    register int t0;

    stk[4] = s.w[0];
    stk[5] = s.w[1];
    stk[6] = s.w[2];
    *(unsigned int *)(((int)stk + 8)) = a4;
    t0 = (((int)stk + 8) + 0xC);
    if ((0x3 & (((int)stk + 8) + 0xC)) != 0) {
        t0 = (((int)stk + 8) + 0x10);
    }
    *(int *)((int)stk + 4) = (t0);
    return (FUN_8c07af30(0x1, 0x0, (*(int *)(((int)stk + 8))), s.w[0], t0));
}

int FUN_8c0e5330(int a4)
{
    int stk[1];
    register int t0;

    t0 = FUN_8c0e593e(a4);
    if (t0 != 0) {
        return FUN_8c0e5690(0xFFFFFFF2);
    }
    FUN_8c0e53a0(a4);
    *(unsigned int *)(((int)stk + 0)) = (FUN_8c0fe594(a4, 0x0, 0x0, 0x0, *(int *)((int)stk + 0)));
    FUN_8c0e5364(a4);
    return (*(int *)(((int)stk + 0)));
}
