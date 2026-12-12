/* Straight-line functions with calls and guards (batch gen_p): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o4_int { char p[0x4]; int v; };
int FUN_8c020c08(int, int, int);
int FUN_8c0e5690(int, int, int, int);
int FUN_8c0eab2e(int, int, int, int);
int FUN_8c0ee00c(int, int, int);
int FUN_8c0fe954(int, int, int, int);
int FUN_8c0fe9c0(int, int, int, int);
int vsprintf(int, int, int);
int FUN_8c0fe968(int a4, int a5, int a6, int a7);
int FUN_8c0ee828(int a4, int a5, int a6, int a7);
int FUN_8c0ed630(int a4);
int FUN_8c0e462c(int a4, int a5, int a6, int a7, int a8, int a9, int a10);
int FUN_8c0e4e3a(int a4, int a5, int a6, int a7);
int FUN_8c0e4eea(int a4, int a5, int a6, int a7);

int FUN_8c0fe968(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register int t1;
    register int t4;
    register int t5;
    register int t7;
    register int t12;

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 16)) = a6;
    *(unsigned int *)(((int)stk + 12)) = a7;
    *(unsigned int *)((a7 + 0x0)) = 0x0;
    t1 = FUN_8c0fe954((*(int *)(((int)stk + 8))), ((int)stk + 0), a6, a7);
    if (t1 == 0) {
        t4 = *(int *)(((int)stk + 16));
        t5 = *(int *)(((int)stk + 0));
        t7 = (t4 - t5);
        if ((int)(t4 - t5) < 0) {
            t7 = ((t4 - t5) + 0x7FF);
        }
        if ((int)((int)t7 >> 11) <= 0) {
            return 0x0;
        }
        t12 = ((int)t7 >> 11);
        if ((int)((int)t7 >> 11) < (int)(*(int *)(((int)stk + 4)))) {
        } else {
            t12 = (*(int *)(((int)stk + 4)));
        }
        return (FUN_8c0fe9c0((*(int *)(((int)stk + 8))), 0x0, t12, (*(int *)(((int)stk + 12)))));
    }
    return 0x0;
}

int FUN_8c0ee828(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = *(int *)((a4 + 0x0));
    t1 = *(int *)(((t0 << 2) + 0x8C11C9C8));
    t2 = *(int *)(((((*(int *)((a4 + 0x4))) << 2) + (0x8C11C9EC + ((t0 << 2) << 1))) + 0x0));
    if (t2 == 0) {
        t0 = FUN_8c0eab2e(0x0, 0xFF000221, a6, a7);
        *(unsigned int *)((a5 + 0x0)) = 0x0;
        *(unsigned int *)((a6 + 0x0)) = 0x1;
        t3 = t0;
    } else {
        t0 = ((int (*)(int, int, int, int))(t2))(t1, a4, a5, a6);
        t3 = t0;
    }
    return t3;
}

int FUN_8c0ed630(int a4)
{
    register int t0;
    register int t1;

    if ((*(int *)(((0x8F0 + a4) + 0x18))) == 0) {
        t0 = *(int *)((((0x8F0 + a4) + 0x3C) + 0x0));
        t1 = t0;
        if (t0 == 2) {
            t1 = (FUN_8c0ee00c(a4, 0xF, 0x1));
        }
        t0 = t1;
    }
    if ((*(int *)(((0x8F0 + a4) + 0x14))) == 0) {
        t1 = *(int *)((((0x8F0 + a4) + 0x3C) + 0x0));
        if (t1 == 1) {
            return FUN_8c0ee00c(a4, 0xF, 0x2);
        }
        return t1;
    }
    return t0;
}

int FUN_8c0e462c(int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
    int stk[15];
    register int t1;
    register int t4;
    register int t8;

    stk[4] = a8;
    stk[5] = a9;
    stk[6] = a10;
    FUN_8c020c08(0x8C349D68, 0x0, 0x100);
    t1 = (((int)stk + 4) + 0x10);
    if ((0x3 & (((int)stk + 4) + 0x10)) != 0) {
        t1 = (((int)stk + 4) + 0x14);
    }
    t4 = (((struct o0_int *)0x8C341D30)->v);
    t8 = (vsprintf(0x8C349D68, a8, t1));
    if (t4 != 0) {
        t8 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o0_int *)0x8C341D30)->v))))(((((struct o4_int *)0x8C341D30)->v)), 0x8C349D68, a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    }
    return t8;
}

int FUN_8c0e4e3a(int a4, int a5, int a6, int a7)
{
    int stk[1];
    register int t0;
    register int t4;
    int t2;
    int t5;
    register int t6;

    t0 = *(int *)0x8C349E6C;
    if (((*(int *)(((((((a4 << 2) << 2) + a4) << 2) + t0) + 0x0))) != 0) && (t2 = *(int *)(((((((a4 << 2) << 2) + a4) << 2) + t0) + 0x30)), t2 != 0)) {
        t4 = FUN_8c0fe954((*(int *)(((((((a4 << 2) << 2) + a4) << 2) + t0) + 0x3C))), ((int)stk + 0), a6, a7);
        if ((t4 == 0) && (t5 = *(int *)(((int)stk + 0)), t6 = *(int *)(((((((a4 << 2) << 2) + a4) << 2) + t0) + 0xC)), (int)t5 <= (int)t6)) {
            return 0x1;
        }
        return 0x0;
    }
    return 0x0;
}

int FUN_8c0e4eea(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    register int t2;

    t1 = *(int *)0x8C349E6C;
    if (((*(int *)(((((((a4 << 2) << 2) + a4) << 2) + t1) + 0x0))) != 0) && (t0 = *(int *)(((((((a4 << 2) << 2) + a4) << 2) + t1) + 0x30)), t0 == 0)) {
        t0 = *(int *)(((((((a4 << 2) << 2) + a4) << 2) + t1) + 0x4));
        t2 = 0x0;
        if (t0 != 1) {
            t2 = 0x1;
            if (t0 != 2) {
                if (t0 != 3) {
                    FUN_8c0e5690(0xFFFFFFFE, (((((a4 << 2) << 2) + a4) << 2) + t1), t1, a7);
                }
                t2 = 0x0;
            }
        }
        return t2;
    }
    return 0x0;
}
