/* Straight-line functions with calls and guards (batch gen_ff): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o8_float { char p[0x8]; float v; };
int FUN_0c187a88(int, int, int);
int FUN_8c0e8e78(int, int, int);
int FUN_8c1159e6(void);
int FUN_8c1159f0(void);
int FUN_8c1159fa(int, int, int);
int FUN_8c115b50(int);
int FUN_8c115b94(int);
int FUN_8c115bc4(int);
int FUN_8c115c5c(int, int, int, int);
int FUN_8c115d34(void);
float _in_ldexps(int, float);
float _in_exps(float f4);
int FUN_8c10470c(int a4, int a5, int a6, int a7);

float _in_exps(float f4)
{
    int stk[3];
    register int t1;
    int t13;
    register float u20;
    register float u21;
    int t22;
    register float u26;
    register int t43;
    register float u47;
    register float u48;
    register int t50;
    register int t51;
    register float u52;
    register float u53;
    register float u54;
    register float u55;
    register int t57;
    register int t58;
    register float u59;
    register float u60;
    register float u61;
    register float u62;

    (((struct o8_float *)(((int)stk + 0)))->v) = f4;
    *(float *)(((int)stk + 4)) = f4;
    t1 = 0x0;
    if ((int)(*(int *)(((int)stk + 4))) < 0) {
        t1 = 0x8;
    }
    t13 = (t1 | 0x4);
    if (f4 == 0.0f) {
    } else {
        t13 = (t1 | 0x2);
        if (((*(int *)(((int)stk + 4))) & 0x7FFFFFFF) == 0x7F800000) {
        } else {
            t13 = t1;
            if (f4 != f4) {
                t13 = (t1 | 0x1);
            }
        }
    }
    if ((0x1 & t13) != 0) {
        return *(float *)0x8C0C3A3C;
    }
    if ((0x4 & t13) != 0) {
        return *(float *)0x8C0C3A48;
    }
    if ((int)(((int)((*(int *)(((((int)stk + 0) + 0x8) + 0x0))) & 0x7F800000) >> 23) - 127) >= (int)0xF) {
        if ((0x8 & t13) != 0) {
            return *(float *)0x8C0C3A40;
        }
        return *(float *)0x8C0C3A44;
    }
    u20 = *(float *)(((int)stk + 8));
    u21 = (((struct o38_float *)0x8C0C3ADC)->v);
    *(float *)(((int)stk + 4)) = (u20 * u21);
    t22 = *(int *)(((int)stk + 4));
    if ((int)(t22 & 0x7F800000) < (int)0x4F800000) {
        *(float *)(((int)stk + 4)) = (float)(int)(u20 * u21);
    }
    *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) | (0x80000000 & t22));
    u26 = *(float *)(((int)stk + 4));
    *(float *)(((int)stk + 0)) = (((u20 * u21)) - u26);
    t43 = (int)u26;
    if ((int)(((int)(0x7F800000 & (*(int *)((((int)stk + 0) + 0x0)))) >> 23) - 127) >= (int)0xFFFFFFFF) {
        if (((*(int *)((((int)stk + 0) + 0x0))) & 0x80000000) != 0) {
            *(float *)(((int)stk + 0)) = (((((struct o0_float *)0x8C0C3A48)->v)) + (*(float *)(((int)stk + 0))));
            t43 = ((int)u26 - 1);
        } else {
            *(float *)(((int)stk + 0)) = (((((struct o30_float *)0x8C0C3A48)->v)) + (*(float *)(((int)stk + 0))));
            t43 = ((int)u26 + 0x1);
        }
    }
    u47 = *(float *)(((int)stk + 0));
    u48 = (((struct o24_float *)0x8C0C3A48)->v);
    t50 = 0x6;
    t51 = 0x8C0C3AE0;
    u52 = ((((struct o0_float *)0x8C0C3ADC)->v));
    for (;;) {
        u53 = *(float *)((t51 + 0x0));
        t51 = (t51 + 0x4);
        t50 = (t50 - 1);
        u54 = (u48 * u47);
        u55 = u53;
        u55 = u55 + u54 * u52;
        u52 = u55;
        if ((int)t50 <= 0) {
            break;
        }
    }
    t57 = 0x6;
    t58 = 0x8C0C3AFC;
    u59 = ((((struct o1C_float *)0x8C0C3ADC)->v));
    for (;;) {
        u60 = *(float *)((t58 + 0x0));
        t58 = (t58 + 0x4);
        t57 = (t57 - 1);
        u61 = (u48 * u47);
        u62 = u60;
        u62 = u62 + u61 * u59;
        u59 = u62;
        if ((int)t57 <= 0) {
            break;
        }
    }
    return _in_ldexps(t43, (u52 / u59));
}

int FUN_8c10470c(int a4, int a5, int a6, int a7)
{
    int stk[13];
    register int t1;
    register int t6;
    register int t7;
    register int t16;
    register int t17;
    register int t20;
    register int t29;
    register int t32;
    register int t37;
    register int t39;
    register int t42;
    register int t44;
    register int t47;

    *(unsigned int *)(((int)stk + 16)) = a4;
    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    *(unsigned int *)(((int)stk + 8)) = a7;
    FUN_8c1159e6();
    t1 = FUN_8c0e8e78(0x8C369920, 0x400, 0x0);
    *(unsigned int *)(((int)stk + 24)) = (((int)stk + 0) + 0x2C);
    *(unsigned int *)(((int)stk + 0)) = 0x8C369D20;
    *(unsigned int *)(((((int)stk + 0) + 0x2C) + 0x0)) = (FUN_8c0e8e78(0x8C369D20, 0x400, 0x0));
    *(unsigned int *)(((int)stk + 20)) = (((int)stk + 0) + 0x30);
    *(unsigned int *)(((((int)stk + 0) + 0x30) + 0x0)) = (FUN_8c0e8e78(((*(int *)(((int)stk + 0))) + 0x20), 0x400, 0x0));
    t6 = *(int *)(((*(int *)(((int)stk + 16))) + 0x14));
    t7 = FUN_8c1159fa(0x2, (((int)stk + 0) + 0x2C), t1);
    FUN_8c115c5c(t7, (*(int *)(((int)stk + 12))), (*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 8))));
    FUN_8c115b94(t7);
    FUN_8c115d34();
    t16 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t1 + 0x0))) + 0x18)))))(t1, 0x1, 0x400, (((int)stk + 0) + 0x24), *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t17 = *(int *)(((int)stk + 40));
    if (t17 == 0) {
        for (;;) {
        }
    }
    t20 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t6 + 0x0))) + 0x18)))))(t6, 0x0, t17, (((int)stk + 0) + 0x1C), *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    if ((int)(*(int *)(((int)stk + 32))) < (int)(*(int *)(((int)stk + 40)))) {
        for (;;) {
        }
    }
    FUN_0c187a88((*(int *)(((int)stk + 28))), (*(int *)(((int)stk + 36))), (*(int *)(((int)stk + 40))));
    t29 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t1 + 0x0))) + 0x20)))))(t1, 0x0, (((int)stk + 0) + 0x24), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t32 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t6 + 0x0))) + 0x20)))))(t6, 0x1, (((int)stk + 0) + 0x1C), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    FUN_8c115bc4(t7);
    FUN_8c115b50(t7);
    t37 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t1 + 0x0))) + 0xC)))))(t1, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t39 = *(int *)(((*(int *)(((int)stk + 20))) + 0x0));
    *(unsigned int *)(((int)stk + 0)) = t39;
    t42 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t39 + 0x0))) + 0xC)))))(t39, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t44 = *(int *)(((*(int *)(((int)stk + 24))) + 0x0));
    *(unsigned int *)(((int)stk + 0)) = t44;
    t47 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t44 + 0x0))) + 0xC)))))(t44, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    return (FUN_8c1159f0());
}
