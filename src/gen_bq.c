/* Straight-line functions with calls and guards (batch gen_bq): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o118_uint { char p[0x118]; unsigned int v; };
struct o11C_uint { char p[0x11C]; unsigned int v; };
struct o1D4_float { char p[0x1D4]; float v; };
struct o1D8_float { char p[0x1D8]; float v; };
struct o1DC_float { char p[0x1DC]; float v; };
struct o204_int { char p[0x204]; int v; };
struct o208_int { char p[0x208]; int v; };
struct o20C_int { char p[0x20C]; int v; };
struct o3C_float { char p[0x3C]; float v; };
struct o40_float { char p[0x40]; float v; };
struct o44_float { char p[0x44]; float v; };
struct o58_int { char p[0x58]; int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o6C_float { char p[0x6C]; float v; };
struct o70_float { char p[0x70]; float v; };
struct o74_float { char p[0x74]; float v; };
struct o8_float { char p[0x8]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_0c187a88(int, int, int);
int FUN_8c011010(void);
int FUN_8c01638a(int, int);
int FUN_8c020624(int);
int FUN_8c020730(int);
int FUN_8c020c08(int, int, int);
int FUN_8c064b7e(int);
int FUN_8c079050(int, int);
int FUN_8c0790a4(int, int);
int FUN_8c079928(int, int, int, int);
int setjmp(int);
int FUN_8c119c7e(int a4, int a5, int a6, int a7);
int FUN_8c114ee6(int a4, int a5, int a6, int a7);
int fn_SetActorMechanicsPosition(int a4, int a5, int a6);
int FUN_8c015212(int a4, int a5);
int FUN_8c05af2c(int a4, int a5, int a6, int a7);

int FUN_8c119c7e(int a4, int a5, int a6, int a7)
{
    int stk[40];
    register int t14;
    register int t3;
    register int t4;
    register int t5;

    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 0)) = a6;
    FUN_8c020c08((((int)stk + 0) + 0x8), 0x0, 0x98);
    t3 = (((struct o208_int *)(a4))->v);
    t14 = 0xFFFFFFFF;
    if (((((struct o20C_int *)(a4))->v)) != t3) {
        t4 = 0x0;
        t5 = (0x210 + a4);
        for (;;) {
            if ((*(int *)((t5 + 0xC))) == 0) {
                break;
            }
            t3 = 0x124;
            t4 = (t4 + 0x1);
            t5 = (t5 + t3);
        }
        *(unsigned int *)((t5 + 0x8)) = 0x0;
        *(unsigned int *)((t5 + 0xC)) = 0x1;
        *(unsigned int *)((t5 + 0x14)) = ((((struct o204_int *)(a4))->v));
        *(unsigned int *)((t5 + 0x0)) = (*(int *)(((int)stk + 0)));
        *(unsigned int *)((t5 + 0x4)) = ((unsigned int)a7 >> 2);
        (((struct o118_uint *)(t5))->v) = 0x0;
        *(unsigned int *)((t5 + 0x10)) = 0x0;
        (((struct o11C_uint *)(t5))->v) = 0x0;
        FUN_0c187a88((t5 + 0x18), (0x104 + a4), 0x100);
        setjmp((((int)stk + 0) + 0x8));
        FUN_0c187a88((t5 + 0x18), (((int)stk + 0) + 0x8), 0x100);
        *(unsigned int *)((t5 + 0x18)) = (((((unsigned int)a7 >> 2) - 1) << 2) + (*(int *)(((int)stk + 0))));
        *(unsigned int *)((t5 + 0x20)) = (*(int *)(((int)stk + 4)));
        t14 = t4;
    }
    return t14;
}

int FUN_8c114ee6(int a4, int a5, int a6, int a7)
{
    int stk[14];
    register int t1;
    register int t3;
    register int t7;
    register int t8;
    register int t11;
    register int t19;
    register int t31;
    register int t42;
    register int t2;
    register int t9;
    register int t10;
    register int t35;
    register int t36;
    register int t37;

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 8)) = a7;
    *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 0))) + 0x4);
    t1 = a4;
    t3 = 0x0;
    for (;;) {
        if ((int)t3 >= (int)((((struct o58_int *)((*(int *)(((int)stk + 0)))))->v))) {
            *(unsigned int *)(((int)stk + 12)) = (a6 << 1);
            t7 = a6;
            t8 = a7;
            t11 = 0x0;
            for (;;) {
                if ((int)t11 >= (int)((((struct o58_int *)((*(int *)(((int)stk + 0)))))->v))) {
                    break;
                }
                t2 = t11;
                t3 = 0x0;
                t2 = (t2 << 2);
                if ((int)a6 > 0) {
                    for (;;) {
                        t9 = (*(int *)(((int)stk + 4)));
                        t8 = ((int)stk + 0);
                        t7 = (*(int *)(((int)stk + 12)));
                        t9 = (t9 + t2);
                        t10 = (*(int *)((t9 + 0x0)));
                        t8 = (t8 + 0x10);
                        t1 = t10;
                        t19 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t10 + 0x0))) + 0x18)))))(t1, 0x1, t7, t8, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                        t7 = (*(int *)(((int)stk + 20)));
                        t1 = (*(int *)((t2 + (*(int *)(((int)stk + 8))))));
                        t1 = (t1 + (t3 << 1));
                        FUN_0c187a88(t1, (*(int *)(((int)stk + 16))), t7);
                        t10 = (*(int *)((t9 + 0x0)));
                        t7 = ((int)stk + 0);
                        t7 = (t7 + 0x10);
                        t3 = (t3 + ((unsigned int)(*(int *)(((int)stk + 20))) >> 1));
                        t1 = t10;
                        t31 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t10 + 0x0))) + 0x20)))))(t1, 0x0, t7, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                        if ((int)t3 >= (int)a6) {
                            break;
                        }
                    }
                } else {
                    t35 = t1;
                    t36 = t7;
                    t37 = t8;
                }
                t11 = (t11 + 0x1);
                t1 = t35;
                t7 = t36;
                t8 = t37;
            }
            return 0x58;
        }
        t2 = t3;
        t2 = (t2 << 2);
        t2 = (*(int *)((t2 + (*(int *)(((int)stk + 4))))));
        t1 = t2;
        t42 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t2 + 0x0))) + 0x24)))))(t1, 0x1, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        t1 = t42;
        t1 = ((unsigned int)t1 >> 1);
        if ((int)t1 < (int)a6) {
            break;
        }
        t3 = (t3 + 0x1);
    }
    return 0x0;
}

int fn_SetActorMechanicsPosition(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    if (((*(int *)((a4 + 0xC))) & 128) != 0) {
        FUN_8c01638a((*(int *)((a5 + 0x24))), a6);
    } else {
        t0 = *(int *)((a5 + 0x24));
        FUN_8c01638a((0xE0 + a4), a6);
        FUN_8c01638a((a4 + 0x78), a6);
        FUN_0c187a88(t0, (0xE0 + a4), 0x68);
        if (((*(int *)((a4 + 0xC))) & 4) != 0) {
            FUN_8c01638a((0x2B0 + a4), a6);
            FUN_8c01638a((0x318 + a4), a6);
        }
    }
    FUN_8c064b7e(a5);
    (((struct o3C_float *)(a4))->v) = 0.0f;
    (((struct o40_float *)(a4))->v) = 0.0f;
    (((struct o44_float *)(a4))->v) = 0.0f;
    (((struct o6C_float *)(a4))->v) = 0.0f;
    (((struct o70_float *)(a4))->v) = 0.0f;
    (((struct o74_float *)(a4))->v) = 0.0f;
    t0 = *(int *)((a4 + 0xC));
    t1 = t0;
    if ((t0 & 2) != 0) {
        (((struct o1D4_float *)(a4))->v) = 0.0f;
        (((struct o1D8_float *)(a4))->v) = 0.0f;
        (((struct o1DC_float *)(a4))->v) = 0.0f;
        t1 = 0x1DC;
    }
    return t1;
}

int FUN_8c015212(int a4, int a5)
{
    register int t0;
    register int t1;
    register float u0;

    if (((((struct oC_int *)0x8C0C40B0)->v)) != 0) {
        t0 = FUN_8c011010();
        t1 = 0x0;
        if (t0 == 0) {
        } else {
            (((struct oC_uint *)0x8C0C40B0)->v) = 0x0;
            if ((*(int *)0x8C0CCD50) != 0) {
                t0 = (FUN_8c020730(0x64));
            } else {
                t0 = (FUN_8c020624(0x64));
            }
            (((struct o0_uint *)0x8C0C40B0)->v) = t0;
            FUN_8c020c08(t0, 0x0, 0x64);
            *(unsigned int *)((a4 + 0x4)) = 0x280;
            *(unsigned int *)((a4 + 0x0)) = 0x1E0;
            u0 = *(float *)0x8C015324;
            (((struct o8_float *)(a4))->v) = u0;
            (((struct oC_float *)(a4))->v) = u0;
            *(unsigned int *)((a4 + 0x10)) = 0x0;
            *(unsigned int *)((a4 + 0x14)) = 0xFFFFFFFF;
            FUN_0c187a88(((((struct o0_int *)0x8C0C40B0)->v)), a4, 0x1C);
            (((struct o5C_uint *)(((((struct o0_int *)0x8C0C40B0)->v))))->v) = 0x0;
            (((struct o60_uint *)(((((struct o0_int *)0x8C0C40B0)->v))))->v) = 0x0;
            *(unsigned short *)((a5 + 0x0)) = 0x1;
            t1 = 0x1;
        }
        t0 = t1;
    } else {
        if ((*(int *)0x8C0CCD50) != 0) {
            t1 = (FUN_8c020730(0x64));
        } else {
            t1 = (FUN_8c020624(0x64));
        }
        (((struct o0_uint *)0x8C0C40B0)->v) = t1;
        FUN_8c020c08(t1, 0x0, 0x64);
        *(unsigned int *)((a4 + 0x4)) = 0x280;
        *(unsigned int *)((a4 + 0x0)) = 0x1E0;
        u0 = *(float *)0x8C015324;
        (((struct o8_float *)(a4))->v) = u0;
        (((struct oC_float *)(a4))->v) = u0;
        *(unsigned int *)((a4 + 0x10)) = 0x0;
        *(unsigned int *)((a4 + 0x14)) = 0xFFFFFFFF;
        FUN_0c187a88(((((struct o0_int *)0x8C0C40B0)->v)), a4, 0x1C);
        (((struct o5C_uint *)(((((struct o0_int *)0x8C0C40B0)->v))))->v) = 0x0;
        (((struct o60_uint *)(((((struct o0_int *)0x8C0C40B0)->v))))->v) = 0x0;
        *(unsigned short *)((a5 + 0x0)) = 0x1;
        t0 = 0x1;
    }
    return t0;
}

int FUN_8c05af2c(int a4, int a5, int a6, int a7)
{
    int stk[3];
    int t0;
    register int t3;
    register int t11;

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 8)) = a5;
    t0 = 0x0;
    for (;;) {
        t3 = FUN_8c079928((*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 8))), a6, (a7 + 0x4));
        if ((t3 != 0) && (t0 = (t0 + 0x1), (int)t0 < (int)0x14)) continue;
        break;
    }
    t11 = 0x0;
    if (t3 == 0) {
        FUN_8c079050(a6, (a7 + 0x4));
        *(unsigned int *)(((int)stk + 0)) = (FUN_8c0790a4(a6, a7));
        FUN_0c187a88((((int)stk + 0) + 0x4), (a7 + a6), 0x4);
        t11 = 0x1;
        if ((*(int *)(((int)stk + 0))) != (*(int *)(((int)stk + 4)))) {
            t11 = 0x0;
        }
    }
    return t11;
}
