/* Straight-line functions with calls and guards (batch gen_fc): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o4_short { char p[0x4]; short v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_8c054d00(void);
int FUN_8c05beea(int);
int FUN_8c05bfc0(int, int, int);
int FUN_8c070352(int, int, int);
int FUN_8c07042a(int, int);
int FUN_8c0a2c00(int);
int FUN_8c0a3128(int, int);
int FUN_8c0a3440(int);
int FUN_8c0adec0(int, int, int);
int FUN_8c0d986e(int, int, int, int);
int FUN_8c0d989c(int, int, int);
int FUN_8c0ef828(int, int, int, int, int);
int FUN_8c04755a(void);
int FUN_8c0d9938(int a4, int a5, int a6, int a7);
int FUN_8c0a0b96(int a4);
int FUN_8c02fb7a(int a4, int a5);

int FUN_8c04755a(void)
{
    int stk[2];
    register int t6;
    register int t12;
    register int t15;

    FUN_8c0a3440(((((struct o4_short *)0x8C157E20)->v)));
    FUN_8c0a2c00(((((struct o4_short *)0x8C157E20)->v)));
    FUN_8c0a3128(((((struct o4_short *)0x8C157E20)->v)), ((int)stk + 0));
    t6 = *(int *)((((int)stk + 0) + 0x4));
    (((struct oC_uint *)0x8C157E70)->v) = (*(int *)((((int)stk + 0) + 0x0)));
    (((struct o10_uint *)0x8C157E70)->v) = t6;
    (((struct o8_uint *)0x8C157E20)->v) = ((int)((unsigned int)(*(int *)(((int)stk + 0))) / (unsigned int)((((struct o1C_int *)0x8C157E70)->v))));
    (((struct o0_uint *)0x8C157E70)->v) = (FUN_8c054d00());
    (((struct o0_uint *)0x8C157E20)->v) = 0x1;
    (((struct o10_uint *)0x8C157E20)->v) = 0x1;
    t12 = 0x4;
    for (;;) {
        *(unsigned int *)(((0x8C157E30 + t12) + 0x0)) = 0x0;
        t12 = (t12 + 0x4);
        *(unsigned int *)(((0x8C157E30 + t12) + 0x0)) = 0x0;
        t12 = (t12 + 0x4);
        t15 = (0x8C157E30 + t12);
        t12 = (t12 + 0x4);
        *(unsigned int *)((t15 + 0x0)) = 0x0;
        if ((unsigned int)t12 >= (unsigned int)0x40) {
            break;
        }
    }
    return 0x64;
}

int FUN_8c0d9938(int a4, int a5, int a6, int a7)
{
    int stk[8];
    register int t1;
    register int t3;
    register int t4;
    register int t10;
    register int t17;
    register int t25;

    t1 = *(int *)((a4 + 0x3C));
    if ((*(int *)((a4 + 0x34))) != 0) {
        t25 = FUN_8c0d986e(a4, (((int)stk + 0) + 0x4), ((int)stk + 0), (((int)stk + 0) + 0x8));
        t3 = *(int *)(((int)stk + 0));
        t4 = t3;
        if ((int)t3 < 0) {
            t4 = (t3 + 0x1F);
        }
        *(unsigned int *)(((int)stk + 0)) = (((((int)t4 >> 5) << 2) << 2) << 1);
        if ((int)(((((int)t4 >> 5) << 2) << 2) << 1) > 0) {
            t10 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t1 + 0x0))) + 0x18)))))(t1, 0x1, (*(int *)(((int)stk + 0))), (((int)stk + 0) + 0xC), *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
            FUN_8c0ef828((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 12))), (*(int *)(((int)stk + 16))), 0x0, *(int *)((int)stk + 0));
            t17 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t1 + 0x0))) + 0x20)))))(t1, 0x0, (((int)stk + 0) + 0xC), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
            t25 = (FUN_8c0d989c(a4, (*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 8)))));
        }
    }
    return t25;
}

int FUN_8c0a0b96(int a4)
{
    int stk[6];
    register int t1;
    register int t3;
    register int t8;

    t1 = 0x5;
    if (((*(short *)0x8C304CD4) & 4) != 0) {
        t1 = 0xD;
    }
    t3 = FUN_8c0adec0(a4, (((int)stk + 0) + 0xC), t1);
    t8 = (signed char)t3;
    if ((signed char)t3 != 0) {
        FUN_8c070352(((int)stk + 0), (((int)stk + 0) + 0xC), (a4 + 0x20));
        (((struct o60_uint *)((*(int *)((a4 + 0x8)))))->v) = 0x2;
        t8 = (FUN_8c07042a(((*(int *)((a4 + 0x8))) + 0x1C), (((int)stk + 0) + 0xC)));
    }
    return t8;
}

int FUN_8c02fb7a(int a4, int a5)
{
    int stk[3];

    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned char *)(((int)stk + 4)) = 0x1;
    *(unsigned char *)(((int)stk + 0)) = 0x2;
    FUN_8c05beea(0x1);
    if ((*(int *)0x8C306E9C) != -1) {
        FUN_8c05bfc0((((int)stk + 0) + 0x4), ((int)stk + 0), 0x1);
        *(unsigned char *)0x8C174F10 = 0x1;
    } else {
        *(unsigned int *)0x8C0CF9C8 = 0xFFFFFFFF;
    }
    return (*(int *)(((int)stk + 8)));
}
