/* Straight-line functions with calls and guards (batch gen_h): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o75_uchar { char p[0x75]; unsigned char v; };
struct o76_uchar { char p[0x76]; unsigned char v; };
struct oA04_int { char p[0xA04]; int v; };
int FUN_0c187a88(int, int, int, int);
int FUN_8c0546a8(int, int, int, int);
int FUN_8c07042a(int, int);
int FUN_8c0a1248(int, int);
int FUN_8c0ab040(int);
int FUN_8c0e5500(int, int, int);
int FUN_8c0e58e0(int, int, int, int, int, int, int, int, int, int, int);
int FUN_8c0eab2e(int, int, int, int);
int FUN_8c0fe88e(int, int, int, int);
int FUN_8c0ec500(int a4, int a5);
int FUN_8c01f468(int a4, int a5, int a6, int a7);
int FUN_8c0e5212(int a4, int a5, int a6, int a7);
int FUN_8c0ae6a0(int a4, int a5, int a6, int a7);

int FUN_8c0ec500(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    int t3;
    register int t4;
    register int t5;
    register int t6;

    t5 = *(int *)((a5 + 0x0));
    t6 = *(int *)((a5 + 0x4));
    if (((int)t5 <= (int)(*(int *)((((0x24F4 + a4) + 0xA04) + 0x8)))) && ((t0 = (((struct oA04_int *)((0x24F4 + a4)))->v), t1 = (int)(((unsigned int)t0) >> 31), (int)t5 <= (int)(t0 << 1)) && ((t2 = *(int *)((((0x24F4 + a4) + 0xA04) + 0xC)), (int)t6 <= (int)t2) && (t3 = *(int *)((((0x24F4 + a4) + 0xA04) + 0x4)), t4 = (int)(((unsigned int)t3) >> 31), (int)t6 <= (int)(t3 << 1))))) {
        t0 = *(int *)((((0x24F4 + a4) + 0xA04) + 0x14));
        t1 = (int)((unsigned int)((int)((unsigned int)(((t5 * t6) << 1) + (t5 * t6)) + (unsigned int)0x0)) + ((((int)0x0 > (int)(((t5 * t6) << 1) + (t5 * t6)))) ? 1u : 0u));
        t2 = *(int *)((((0x24F4 + a4) + 0xA04) + 0x18));
        if ((int)(t1 >> 1) > (int)(((int)((unsigned int)((int)((unsigned int)(((t0 * t2) << 1) + (t0 * t2)) + (unsigned int)0x0)) + ((((int)0x0 > (int)(((t0 * t2) << 1) + (t0 * t2)))) ? 1u : 0u))) >> 1)) {
            return (FUN_8c0eab2e(a4, 0xFF000F18, ((0x24F4 + a4) + 0xA04), (t1 >> 1)));
        }
        if ((int)(*(int *)((((0x24F4 + a4) + 0xA04) + 0x1C))) <= 0) {
            return (FUN_8c0eab2e(a4, 0xFF000F19, ((0x24F4 + a4) + 0xA04), (t1 >> 1)));
        }
        return 0x0;
    }
    return (FUN_8c0eab2e(a4, 0xFF000F17, ((0x24F4 + a4) + 0xA04), t5));
}

int FUN_8c01f468(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = FUN_0c187a88(a4, 0x8C0CCB8C, 0x34, a7);
    if ((*(int *)((a5 + 0x0))) != 0) {
        *(unsigned int *)((a4 + 0x0)) = (*(int *)((a5 + 0x0)));
    }
    if ((*(int *)((a5 + 0x4))) != 0) {
        *(unsigned int *)((a4 + 0x4)) = (*(int *)((a5 + 0x4)));
    }
    if ((*(int *)((a5 + 0x8))) != 0) {
        *(unsigned int *)((a4 + 0x8)) = (*(int *)((a5 + 0x8)));
    }
    if ((*(int *)((a5 + 0xC))) != 0) {
        *(unsigned int *)((a4 + 0xC)) = (*(int *)((a5 + 0xC)));
    }
    if ((*(int *)((a5 + 0x10))) != 0) {
        *(unsigned int *)((a4 + 0x10)) = (*(int *)((a5 + 0x10)));
    }
    if ((*(int *)((a5 + 0x14))) != 0) {
        *(unsigned int *)((a4 + 0x14)) = (*(int *)((a5 + 0x14)));
    }
    if ((*(int *)((a5 + 0x18))) != 0) {
        *(unsigned int *)((a4 + 0x18)) = (*(int *)((a5 + 0x18)));
    }
    if ((*(int *)((a5 + 0x1C))) != 0) {
        *(unsigned int *)((a4 + 0x1C)) = (*(int *)((a5 + 0x1C)));
    }
    if ((*(int *)((a5 + 0x20))) != 0) {
        *(unsigned int *)((a4 + 0x20)) = (*(int *)((a5 + 0x20)));
    }
    if ((*(int *)((a5 + 0x24))) != 0) {
        *(unsigned int *)((a4 + 0x24)) = (*(int *)((a5 + 0x24)));
    }
    return t0;
}

int FUN_8c0e5212(int a4, int a5, int a6, int a7)
{
    int stk[6];
    register int t0;
    register int t7;
    register int t8;

    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned int *)(((int)stk + 12)) = a6;
    *(unsigned int *)(((int)stk + 4)) = a7;
    t0 = FUN_8c0fe88e(a7, ((int)stk + 0), a6, a7);
    if (t0 == 0) {
        *(unsigned int *)((a4 + 0x0)) = 0x1;
        *(unsigned int *)((a4 + 0x4)) = 0x1;
        *(unsigned int *)((a4 + 0x8)) = (*(int *)(((int)stk + 0)));
        *(unsigned int *)((a4 + 0xC)) = (*(int *)(((int)stk + 0)));
        *(unsigned int *)((a4 + 0x10)) = (*(int *)(((int)stk + 0)));
        *(unsigned int *)((a4 + 0x14)) = 0x0;
        *(unsigned int *)((a4 + 0x18)) = (*(int *)(((int)stk + 12)));
        *(unsigned int *)((a4 + 0x1C)) = 0x64;
        *(unsigned int *)((a4 + 0x20)) = 0xA;
        *(unsigned int *)((a4 + 0x30)) = 0x0;
        *(unsigned int *)((a4 + 0x3C)) = (*(int *)(((int)stk + 4)));
        (((struct o40_uint *)(a4))->v) = (*(int *)(((int)stk + 8)));
        t7 = FUN_8c0e58e0(a4, 0x0, 0x7FFFFFFF, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        if (t7 == 0) {
            t8 = FUN_8c0e5500(a4, 0x0, 0x0);
            if (t8 != 0) {
                return 0x0;
            }
            return a4;
        }
        return 0x0;
    }
    return 0x0;
}

int FUN_8c0ae6a0(int a4, int a5, int a6, int a7)
{
    register int t5;

    (((struct o76_uchar *)((*(int *)((a4 + 0x8)))))->v) = 0x0;
    FUN_8c0546a8((*(int *)((a4 + 0x8))), a5, a6, a7);
    FUN_8c0a1248(a4, a5);
    (((struct o60_uint *)((*(int *)((a4 + 0x8)))))->v) = 0x1;
    t5 = *(int *)((a4 + 0x8));
    (((struct o75_uchar *)(t5))->v) = ((*(signed char *)((t5 + 0x75))) | 0x4);
    (((struct o28_float *)((*(int *)((a4 + 0xC)))))->v) = ((((struct o28_float *)((*(int *)((a4 + 0x10)))))->v));
    (((struct o30_float *)((*(int *)((a4 + 0xC)))))->v) = ((((struct o30_float *)((*(int *)((a4 + 0x10)))))->v));
    (((struct o18_float *)((*(int *)((a4 + 0xC)))))->v) = ((((struct o18_float *)((*(int *)((a4 + 0x10)))))->v));
    (((struct o1C_float *)((*(int *)((a4 + 0xC)))))->v) = ((((struct o1C_float *)((*(int *)((a4 + 0x10)))))->v));
    FUN_8c0ab040(a4);
    FUN_8c07042a(((*(int *)((a4 + 0x8))) + 0x10), (a4 + 0x20));
    return FUN_8c07042a(((*(int *)((a4 + 0x8))) + 0x1C), a5);
}
