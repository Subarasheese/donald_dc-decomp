/* Straight-line functions with calls and guards (batch gen_dd): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[16]; } Stk16;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o25_uchar { char p[0x25]; unsigned char v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_short { char p[0x2C]; short v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o2E_short { char p[0x2E]; short v; };
struct o30_float { char p[0x30]; float v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_float { char p[0x34]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o44_int { char p[0x44]; int v; };
struct o48_int { char p[0x48]; int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o50_int { char p[0x50]; int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_int { char p[0x54]; int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_int { char p[0x58]; int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o60_float { char p[0x60]; float v; };
struct o64_int { char p[0x64]; int v; };
struct o68_int { char p[0x68]; int v; };
struct o70_int { char p[0x70]; int v; };
struct o74_int { char p[0x74]; int v; };
struct o78_int { char p[0x78]; int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_int { char p[0x80]; int v; };
struct o84_int { char p[0x84]; int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o90_float { char p[0x90]; float v; };
struct o90_int { char p[0x90]; int v; };
struct o94_float { char p[0x94]; float v; };
struct o98_float { char p[0x98]; float v; };
struct o9C_int { char p[0x9C]; int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
extern int FUN_0c187a88();
int FUN_8c012acc(int);
int FUN_8c015e64(int, int, int, int);
int FUN_8c019cf8(int, int);
int FUN_8c019fea(int, int, int, int);
int FUN_8c01acee(int, int);
int FUN_8c020624(int);
int FUN_8c020730(int);
int FUN_8c020758(int);
int FUN_8c020c08(int, int, int);
int FUN_8c0437d6(int, int, Stk16, float);
int FUN_8c044260(int);
int FUN_8c05ee70(int);
int FUN_8c064566(int);
int FUN_8c06480a(int, int);
float FUN_8c07029c(int, int);
int FUN_8c070334(int, int, int);
int FUN_8c07042a(int, int);
int FUN_8c070ea6(int, int, int);
int FUN_8c071220(int, int, int, int);
float FUN_8c07bb0c(float);
int FUN_8c07ca00(int, int, int, int);
int FUN_8c084a1a(int, int, int, int, float);
int FUN_8c085b20(int, int, int, int);
int FUN_8c086680(void);
int FUN_8c0884c0(int, int, int, int);
int FUN_8c08b1ec(int, int, int, int);
int FUN_8c0a2d6e(int, int, int);
int FUN_8c0af260(int, int, int, int);
extern float _builtin_sqrtf(float);
static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}
int FUN_8c0713e0(int a4, int a5, int a6, int a7);
float FUN_8c087498(int a4, int a5, int a6, int a7);
int FUN_8c0697e0(int a4, int a5, float f4, float f5, float f6, float f7);
int FUN_8c048ce0(int a4);
float FUN_8c0462e0(float f4, float f5, float f6);
float FUN_8c094bc0(int a4, int a5, int a6);

int FUN_8c0713e0(int a4, int a5, int a6, int a7)
{
    int stk[24];
    register int t0;
    register int t20;
    register int t21;
    register int t22;
    register int t23;
    register int t38;
    register int t46;
    register int t47;
    register int t48;
    register int t49;
    register int t50;
    register int t51;
    register int t53;
    register int t55;
    register int t57;
    register int t59;
    register int t61;
    register int t63;
    register int t65;
    register int t70;
    register float u74;
    register float u78;
    register float u80;
    register float u81;
    register int t82;
    register int t83;
    register int t84;
    register int t85;
    register int t86;
    register int t87;
    register int t89;
    register int t91;
    register int t93;
    register int t95;
    register int t97;
    register int t99;
    register int t101;
    register int t152;
    register int t153;
    register int t154;
    register int t9;
    int t25;
    register int t30;
    register int t156;
    int t157;
    register int t164;

    t0 = *(int *)((a5 + 0x4));
    FUN_8c084a1a((*(int *)(((int)_builtin_get_gbr() + 88))), a5, a6, a7, ((((struct o60_float *)(t0))->v)));
    if ((*(int *)0x8C0CCD50) != 0) {
        t9 = (FUN_8c020730((((*(int *)((t0 + 0x24))) + 0x1) << 2)));
    } else {
        t9 = (FUN_8c020624((((*(int *)((t0 + 0x24))) + 0x1) << 2)));
    }
    *(unsigned int *)(((int)stk + 64)) = t9;
    FUN_8c05ee70(a5);
    FUN_8c064566((*(int *)(((int)_builtin_get_gbr() + 88))));
    if ((*(signed char *)0x8C0CD934) == 0) {
        t21 = (*(int *)(((int)stk + 64)));
        *(int *)((int)stk + 60) = t21;
        *(unsigned int *)((t21 + 0x0)) = (FUN_8c070ea6(a4, a5, a6));
        t20 = *(int *)((t0 + 0x24));
        t23 = *(int *)((t0 + 0x20));
        if ((int)t20 > 0) {
            t22 = 0x0;
            for (;;) {
                if (((*(signed char *)0x8C1589F4) != 1) && (t25 = *(signed char *)((t23 + 0x2)), t25 == 2)) {
                    t30 = t20;
                } else {
                    t21 = (*(int *)(((int)stk + 64)));
                    t20 = (short)t22;
                    t20 = (t20 << 2);
                    t20 = (t20 + t21);
                    *(int *)((int)stk + 60) = (0x4 + t20);
                    t21 = (0x4 + t20);
                    *(unsigned int *)((t21 + 0x0)) = (FUN_8c070ea6(a4, (*(int *)((t23 + 0x4))), a6));
                }
                t20 = t30;
                t21 = (*(int *)((t0 + 0x24)));
                t22 = (t22 + 0x1);
                t20 = (short)t22;
                t23 = (t23 + 0x8);
                if ((int)t20 >= (int)t21) {
                    break;
                }
            }
        }
        if (((((struct o20_int *)0x8C308E68)->v)) != 0) {
            t38 = *(int *)(((int)_builtin_get_gbr() + 88));
            (((struct o14_float *)(((int)stk + 64)))->v) = ((((struct o14_float *)0x8C308E68)->v));
            (((struct o4_float *)((((int)stk + 64) + 0x14)))->v) = ((((struct o18_float *)0x8C308E68)->v));
            (((struct o8_float *)((((int)stk + 64) + 0x14)))->v) = ((((struct o1C_float *)0x8C308E68)->v));
            FUN_8c0884c0(0x1, (((int)stk + 64) + 0x14), (*(int *)(((int)_builtin_get_gbr() + 44))), (t38 + 0x10));
            FUN_8c08b1ec(t38, 0x1, (*(int *)(((int)_builtin_get_gbr() + 44))), 0x8C308E70);
            t46 = *(signed char *)0x8C0CFC68;
            t47 = (((struct o0_short *)0x8C0CFC5C)->v);
            t48 = *(signed char *)0x8C0CFC69;
            t49 = *(signed char *)0x8C0CFC6A;
            t50 = *(signed char *)0x8C0CFC6B;
            t51 = *(int *)(((0x8C23FA9C + (((t47 << 2) << 2) << 2)) + 0x4));
            *(unsigned int *)(((int)stk + 0)) = (*(int *)(((0x8C23FA9C + (((t47 << 2) << 2) << 2)) + 0x0)));
            *(unsigned int *)(((int)stk + 4)) = t51;
            t53 = *(int *)(((0x8C23FA9C + (((t47 << 2) << 2) << 2)) + 0xC));
            *(unsigned int *)(((int)stk + 8)) = (*(int *)(((0x8C23FA9C + (((t47 << 2) << 2) << 2)) + 0x8)));
            *(unsigned int *)(((int)stk + 12)) = t53;
            t55 = *(int *)(((0x8C23FA9C + (((t47 << 2) << 2) << 2)) + 0x14));
            *(unsigned int *)(((int)stk + 16)) = (*(int *)(((0x8C23FA9C + (((t47 << 2) << 2) << 2)) + 0x10)));
            *(unsigned int *)(((int)stk + 20)) = t55;
            t57 = *(int *)(((0x8C23FA9C + (((t47 << 2) << 2) << 2)) + 0x1C));
            *(unsigned int *)(((int)stk + 24)) = (*(int *)(((0x8C23FA9C + (((t47 << 2) << 2) << 2)) + 0x18)));
            *(unsigned int *)(((int)stk + 28)) = t57;
            t59 = *(int *)(((0x8C23FA9C + (((t47 << 2) << 2) << 2)) + 0x24));
            *(unsigned int *)(((int)stk + 32)) = (*(int *)(((0x8C23FA9C + (((t47 << 2) << 2) << 2)) + 0x20)));
            *(unsigned int *)(((int)stk + 36)) = t59;
            t61 = *(int *)(((0x8C23FA9C + (((t47 << 2) << 2) << 2)) + 0x2C));
            *(unsigned int *)(((int)stk + 40)) = (*(int *)(((0x8C23FA9C + (((t47 << 2) << 2) << 2)) + 0x28)));
            *(unsigned int *)(((int)stk + 44)) = t61;
            t63 = *(int *)(((0x8C23FA9C + (((t47 << 2) << 2) << 2)) + 0x34));
            *(unsigned int *)(((int)stk + 48)) = (*(int *)(((0x8C23FA9C + (((t47 << 2) << 2) << 2)) + 0x30)));
            *(unsigned int *)(((int)stk + 52)) = t63;
            t65 = *(int *)(((0x8C23FA9C + (((t47 << 2) << 2) << 2)) + 0x3C));
            *(unsigned int *)(((int)stk + 56)) = (*(int *)(((0x8C23FA9C + (((t47 << 2) << 2) << 2)) + 0x38)));
            *(unsigned int *)(((int)stk + 60)) = t65;
            FUN_8c0437d6(0x8C308E70, ((((((unsigned char)t46 << 16) << 8) | ((unsigned char)t48 << 16)) | ((unsigned char)t49 << 8)) | (unsigned char)t50), *(Stk16 *)stk, ((((struct o4_float *)0x8C0CFC5C)->v)));
            if (((((struct o0_int *)0x8C178314)->v)) != 0) {
                *(unsigned int *)(((int)stk + 68)) = 0x8C0CFCFC;
                if ((unsigned int)0x8C0CFC6C < (unsigned int)0x8C0CFCFC) {
                    t70 = 0x8C0CFC6C;
                    for (;;) {
                        u74 = 320.0f;
                        u74 = u74 + ((((struct o8_float *)(t70))->v)) * (((-((((struct o8_float *)0x8C308E68)->v))) + 320.0f));
                        (((struct o8_float *)(((int)stk + 64)))->v) = u74;
                        u78 = 240.0f;
                        u78 = u78 + ((((struct o8_float *)(t70))->v)) * (((-((((struct oC_float *)0x8C308E68)->v))) + 240.0f));
                        (((struct o4_float *)((((int)stk + 64) + 0x8)))->v) = u78;
                        (((struct o8_float *)((((int)stk + 64) + 0x8)))->v) = 20.0f;
                        u80 = (((struct o4_float *)(t70))->v);
                        u81 = (((float)((((struct o4_int *)0x8C178314)->v)) * 8.0f) / 18.0f);
                        t82 = *(signed char *)((t70 + 0xC));
                        t83 = *(short *)((t70 + 0x0));
                        t84 = *(signed char *)((t70 + 0xD));
                        t85 = *(signed char *)((t70 + 0xE));
                        t86 = *(signed char *)((t70 + 0xF));
                        t87 = *(int *)(((0x8C23FA9C + (((t83 << 2) << 2) << 2)) + 0x4));
                        *(unsigned int *)(((int)stk + 0)) = (*(int *)(((0x8C23FA9C + (((t83 << 2) << 2) << 2)) + 0x0)));
                        *(unsigned int *)(((int)stk + 4)) = t87;
                        t89 = *(int *)(((0x8C23FA9C + (((t83 << 2) << 2) << 2)) + 0xC));
                        *(unsigned int *)(((int)stk + 8)) = (*(int *)(((0x8C23FA9C + (((t83 << 2) << 2) << 2)) + 0x8)));
                        *(unsigned int *)(((int)stk + 12)) = t89;
                        t91 = *(int *)(((0x8C23FA9C + (((t83 << 2) << 2) << 2)) + 0x14));
                        *(unsigned int *)(((int)stk + 16)) = (*(int *)(((0x8C23FA9C + (((t83 << 2) << 2) << 2)) + 0x10)));
                        *(unsigned int *)(((int)stk + 20)) = t91;
                        t93 = *(int *)(((0x8C23FA9C + (((t83 << 2) << 2) << 2)) + 0x1C));
                        *(unsigned int *)(((int)stk + 24)) = (*(int *)(((0x8C23FA9C + (((t83 << 2) << 2) << 2)) + 0x18)));
                        *(unsigned int *)(((int)stk + 28)) = t93;
                        t95 = *(int *)(((0x8C23FA9C + (((t83 << 2) << 2) << 2)) + 0x24));
                        *(unsigned int *)(((int)stk + 32)) = (*(int *)(((0x8C23FA9C + (((t83 << 2) << 2) << 2)) + 0x20)));
                        *(unsigned int *)(((int)stk + 36)) = t95;
                        t97 = *(int *)(((0x8C23FA9C + (((t83 << 2) << 2) << 2)) + 0x2C));
                        *(unsigned int *)(((int)stk + 40)) = (*(int *)(((0x8C23FA9C + (((t83 << 2) << 2) << 2)) + 0x28)));
                        *(unsigned int *)(((int)stk + 44)) = t97;
                        t99 = *(int *)(((0x8C23FA9C + (((t83 << 2) << 2) << 2)) + 0x34));
                        *(unsigned int *)(((int)stk + 48)) = (*(int *)(((0x8C23FA9C + (((t83 << 2) << 2) << 2)) + 0x30)));
                        *(unsigned int *)(((int)stk + 52)) = t99;
                        t101 = *(int *)(((0x8C23FA9C + (((t83 << 2) << 2) << 2)) + 0x3C));
                        *(unsigned int *)(((int)stk + 56)) = (*(int *)(((0x8C23FA9C + (((t83 << 2) << 2) << 2)) + 0x38)));
                        *(unsigned int *)(((int)stk + 60)) = t101;
                        FUN_8c0437d6((((int)stk + 0) + 0x48), ((((((unsigned char)t82 << 16) << 8) | ((unsigned char)t84 << 16)) | ((unsigned char)t85 << 8)) | (unsigned char)t86), *(Stk16 *)stk, ((u80 + u81) + 8.0f));
                        t70 = (t70 + 0x10);
                        if ((unsigned int)t70 >= (unsigned int)(*(int *)(((int)stk + 68)))) {
                            break;
                        }
                    }
                }
            }
        }
    }
    FUN_8c071220(a4, a5, a6, (*(int *)(((*(int *)(((int)stk + 64))) + 0x0))));
    t152 = *(int *)((t0 + 0x24));
    t154 = *(int *)((t0 + 0x20));
    if ((int)t152 > 0) {
        t153 = 0x0;
        for (;;) {
            if (((*(signed char *)0x8C0CD934) == 0) && ((t156 = *(signed char *)0x8C1589F4, t156 != 1) && (t157 = *(signed char *)((t154 + 0x2)), t157 == 2))) {
                t164 = t152;
            } else {
                FUN_8c071220(a4, (*(int *)((t154 + 0x4))), a6, (*(int *)(((((short)t153 << 2) + (*(int *)(((int)stk + 64)))) + 0x4))));
            }
            t152 = t164;
            t153 = (t153 + 0x1);
            t152 = (short)t153;
            t154 = (t154 + 0x8);
            if ((int)t152 >= (int)(*(int *)((t0 + 0x24)))) {
                break;
            }
        }
    }
    FUN_8c086680();
    (((struct o0_uint *)0x8C308E68)->v) = a5;
    return (FUN_8c020758(((int)stk + 64)));
}

float FUN_8c087498(int a4, int a5, int a6, int a7)
{
    int stk[1074];

    register int R1;
    register int R2;
    register int R3;
    register int R5;
    register float F2;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    register float w0_3;
    register float w0_4;
    register float w0_5;
    register float w0_6;
    register float w0_7;
    register float w0_8;
    v0_0 = a4;
    v0_1 = a7;
    w0_1 = (((struct o8_float *)(v0_0))->v);
    *(float *)(((int)stk + 0)) = (w0_1 * w0_1);
    w0_2 = (((struct oC_float *)(v0_0))->v);
    *(float *)(((int)stk + 4)) = (w0_2 * w0_2);
    v0_0 = (v0_0);
    w0_0 = (1.0f);
    w0_6 = ((w0_2 * w0_2));
    if (((w0_1 - w0_2) == 0.0f)) goto L_8C087520;
    *(float *)(((int)stk + 24)) = (w0_0 / ((*(float *)(((int)stk + 0))) - w0_6));
    L_8C087524:;
    v0_2 = (v0_0);
    if (((((((struct o1C_float *)(v0_0))->v)) - ((((struct o18_float *)(v0_0))->v))) == 0.0f)) goto L_8C08754A;
    *(float *)(((int)stk + 20)) = (w0_0 / (((((struct o1C_float *)(v0_0))->v)) - ((((struct o18_float *)(v0_0))->v))));
    L_8C08754E:;
    FUN_8c019fea((0xB4 + ((int)stk + 0)), (*(int *)(((int)_builtin_get_gbr() + 72))), (v0_2 + 0x24), v0_1);
    FUN_8c01acee((0xB4 + ((int)stk + 0)), (0x11C + ((int)stk + 0)));
    FUN_8c019cf8((((int)stk + 0) + 0x4C), (*(int *)(((int)_builtin_get_gbr() + 76))));
    FUN_8c019fea((((int)stk + 0) + 0x4C), (((int)stk + 0) + 0x4C), (0xB4 + ((int)stk + 0)), 0x0);
    FUN_8c015e64((((int)stk + 0) + 0x4C), (((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x34), (((int)stk + 0) + 0x40));
    FUN_8c015e64((0xB4 + ((int)stk + 0)), (((int)stk + 0) + 0x40), (((int)stk + 0) + 0x34), (((int)stk + 0) + 0x28));
    v0_4 = *(int *)(((int)_builtin_get_gbr() + 16));
    FUN_8c07ca00(((((struct o2C_short *)(v0_4))->v)), (*(int *)(((int)_builtin_get_gbr() + 44))), (0x128 + ((int)stk + 0)), (((int)stk + 0) + 0x40));
    *(float *)(((int)stk + 12)) = (FUN_8c07029c((0x11C + ((int)stk + 0)), (((int)stk + 0) + 0x40)));
    *(float *)(((int)stk + 8)) = (FUN_8c07029c((0x11C + ((int)stk + 0)), (((int)stk + 0) + 0x34)));
    w0_1 = FUN_8c07029c((0x11C + ((int)stk + 0)), (((int)stk + 0) + 0x28));
    *(float *)(((int)stk + 16)) = w0_1;
    v0_1 = ((0x128 + ((int)stk + 0)));
    v0_2 = (0x0);
    v0_3 = (0x8C07029C);
    v0_3 = ((*(int *)(((int)_builtin_get_gbr() + 60))));
    v0_4 = (v0_4);
    w0_1 = (w0_1);
    L_8C087810:;
    v0_5 = *(int *)(((int)_builtin_get_gbr() + 16));
    v0_6 = (v0_5);
    if (((int)v0_2 >= (int)((((struct o2C_short *)(v0_5))->v)))) goto L_8C08781E;
    w0_3 = *(float *)(((int)stk + 12));
    w0_4 = *(float *)((((v0_2 << 2) + v0_1) + 0x0));
    *(float *)((((v0_2 << 2) + v0_1) + 0x0)) = 0.0f;
    w0_2 = ((w0_3 - w0_4));
    if (!((((((struct o8_float *)(v0_0))->v)) > (w0_3 - w0_4)))) goto L_8C08780C;
    if ((w0_2 > 0.0f)) goto L_8C087648;
    goto L_8C08780C;
    L_8C08780C:;
    v0_2 = ((v0_2 + 0x1));
    v0_3 = ((v0_3 + 0x10));
    goto L_8C087810;
    L_8C087648:;
    w0_4 = FUN_8c07029c(((*(int *)(((int)_builtin_get_gbr() + 44))) + (((v0_2 << 1) + v0_2) << 2)), (((int)stk + 0) + 0x34));
    w0_5 = *(float *)(((int)stk + 8));
    w0_7 = (((struct o8_float *)(v0_0))->v);
    v0_5 = ((((v0_2 << 1) + v0_2) << 2));
    w0_1 = (w0_4);
    w0_6 = ((w0_5 - w0_4));
    w0_3 = (w0_7);
    if ((w0_7 > (w0_5 - w0_4))) goto L_8C087670;
    goto L_8C08780C;
    L_8C087670:;
    if ((w0_6 > (-w0_3))) goto L_8C08767C;
    goto L_8C08780C;
    L_8C08767C:;
    w0_4 = FUN_8c07029c(((*(int *)(((int)_builtin_get_gbr() + 44))) + v0_5), (((int)stk + 0) + 0x28));
    w0_7 = *(float *)(((int)stk + 16));
    w0_8 = (((struct o8_float *)(v0_0))->v);
    w0_1 = (w0_4);
    w0_3 = ((w0_7 - w0_4));
    w0_5 = (w0_8);
    if ((w0_8 > (w0_7 - w0_4))) goto L_8C08769A;
    goto L_8C08780C;
    L_8C08769A:;
    if ((w0_3 > (-w0_5))) goto L_8C0876A6;
    goto L_8C08780C;
    L_8C0876A6:;
    v0_6 = (w0_2 * w0_2) != 0.0f;
    w0_6 = ((w0_6 * w0_6));
    w0_2 = ((w0_2 * w0_2));
    w0_3 = ((w0_3 * w0_3));
    if (v0_6) goto L_8C0876BC;
    goto L_8C08780C;
    L_8C0876BC:;
    w0_7 = ((w0_0 / w0_2));
    w0_5 = (((w0_6 + w0_3) * (w0_0 / w0_2)));
    if ((((((struct o1C_float *)(v0_0))->v)) > ((w0_6 + w0_3) * (w0_0 / w0_2)))) goto L_8C0876D4;
    goto L_8C08780C;
    L_8C0876D4:;
    w0_4 = (((w0_2 + w0_6) + w0_3));
    if ((!(((w0_2 + w0_6) + w0_3) > (*(float *)(((int)stk + 0)))))) goto L_8C0876E4;
    goto L_8C08780C;
    L_8C0876E4:;
    if ((!((*(float *)(((int)stk + 4))) > w0_4))) goto L_8C0876F0;
    w0_2 = (w0_0);
    L_8C0876FC:;
    if ((!(w0_5 > ((((struct o18_float *)(v0_0))->v))))) goto L_8C087718;
    w0_3 = (((struct o1C_float *)(v0_0))->v);
    w0_2 = (w0_2 * ((-w0_5) + w0_3));
    w0_2 = ((w0_2 * (*(float *)(((int)stk + 20)))));
    w0_5 = (((-w0_5) + w0_3));
    L_8C087718:;
    if (((*(signed char *)((v0_0 + 0x9E))) == 0)) goto L_8C087752;
    w0_6 = (0.0f);
    if ((w0_4 == 0.0f)) goto L_8C08774E;
    if ((!(w0_6 > w0_4))) goto L_8C087730;
    w0_3 = ((-w0_4));
    L_8C087732:;
    w0_5 = *(float *)(((int)stk + 28));
    w0_8 = *(float *)(((int)stk + 32));
    w0_7 = *(float *)(((int)stk + 36));
    w0_1 = (w0_8 * w0_8);
    w0_1 = w0_1 + w0_5 * w0_5;
    w0_6 = w0_1;
    w0_6 = w0_6 + w0_7 * w0_7;
    w0_1 = (w0_7);
    w0_6 = (_builtin_sqrtf(w0_6));
    w0_5 = (w0_5);
    w0_5 = (w0_8);
    w0_5 = (w0_7);
    L_8C08776A:;
    w0_3 = ((w0_3 * w0_6));
    L_8C0877A2:;
    if ((!(w0_3 > 0.0f))) goto L_8C08780C;
    *(float *)((v0_1 + (v0_2 << 2))) = w0_4;
    w0_2 = ((w0_2 * w0_3));
    if (((unsigned char)(*(signed char *)((v0_0 + 0x9F))) != 1)) goto L_8C0877CC;
    w0_3 = ((((struct oC_float *)(v0_3))->v));
    w0_3 = w0_3 + w0_2 * ((((struct o98_float *)(v0_0))->v));
    (((struct oC_float *)(v0_3))->v) = w0_3;
    w0_1 = (w0_2);
    w0_7 = (w0_3);
    goto L_8C08780C;
    L_8C0877CC:;
    w0_1 = (*(float *)((v0_3 + 0x0)));
    w0_1 = w0_1 + w0_2 * ((((struct o8C_float *)(v0_0))->v));
    *(float *)((v0_3 + 0x0)) = w0_1;
    w0_1 = ((((struct o4_float *)(v0_3))->v));
    w0_1 = w0_1 + w0_2 * ((((struct o90_float *)(v0_0))->v));
    (((struct o4_float *)(v0_3))->v) = w0_1;
    w0_3 = ((((struct o8_float *)(v0_3))->v));
    w0_3 = w0_3 + w0_2 * ((((struct o94_float *)(v0_0))->v));
    (((struct o8_float *)(v0_3))->v) = w0_3;
    w0_1 = (w0_2);
    w0_7 = (w0_3);
    if (((*(signed char *)((v0_0 + 0x9F))) != 0)) goto L_8C08780C;
    w0_3 = ((((struct oC_float *)(v0_3))->v));
    w0_3 = w0_3 + w0_2 * ((((struct o98_float *)(v0_0))->v));
    (((struct oC_float *)(v0_3))->v) = w0_3;
    w0_1 = (w0_2);
    w0_7 = (w0_3);
    goto L_8C08780C;
    L_8C087730:;
    w0_3 = (w0_4);
    goto L_8C087732;
    L_8C08774E:;
    w0_3 = (w0_0);
    goto L_8C0877A2;
    L_8C087752:;
    if ((w0_4 == 0.0f)) goto L_8C0877A0;
    w0_3 = FUN_8c07029c((((int)stk + 0) + 0x1C), ((*(int *)((v0_4 + 0x4))) + v0_5));
    w0_1 = ((w0_3 + w0_0));
    w0_6 = (0.5f);
    w0_3 = ((w0_3 + w0_0));
    goto L_8C08776A;
    L_8C0877A0:;
    w0_3 = (w0_0);
    goto L_8C0877A2;
    L_8C0876F0:;
    w0_2 = *(float *)(((int)stk + 24));
    w0_7 = (w0_2);
    w0_2 = ((((*(float *)(((int)stk + 0))) - w0_4) * w0_2));
    goto L_8C0876FC;
    L_8C08781E:;
    return w0_1;
    L_8C08754A:;
    *(float *)(((int)stk + 20)) = w0_0;
    goto L_8C08754E;
    L_8C087520:;
    *(float *)(((int)stk + 24)) = w0_0;
    goto L_8C087524;
}

int FUN_8c0697e0(int a4, int a5, float f4, float f5, float f6, float f7)
{
    int stk[11];
    register int t190;
    register int t9;
    register int t13;
    register int t16;
    register int t36;
    register int t44;
    register int t45;
    register int t49;
    register int t47;
    register int t53;
    register int t54;
    register float u62;
    register int t70;
    register int t73;
    register int t77;
    register int t80;
    register int t84;
    register int t87;
    register int t97;
    register int t99;
    register int t103;
    register int t109;
    register int t113;
    register int t115;
    register float u120;
    register int t122;
    register float u124;
    register int t128;
    register float u129;
    register int t161;
    register int t162;
    register int t183;
    register int t164;
    register float u165;
    register float u166;
    register float u167;
    register float u174;
    register float u175;
    register int t19;
    register float u160;
    register int t51;
    register int t52;
    register int t55;
    register int t56;
    register int t57;
    register int t58;
    register int t59;
    register float u60;
    register float u61;
    register float u90;
    register int t91;
    register int t92;
    register float u93;
    register int t138;
    register int t139;
    register float u140;
    register float u169;
    float u170;

    t190 = 0x2C;
    if (((((struct o2C_short *)(a4))->v)) != 0) {
        if ((*(int *)((a4 + 0x4))) == 0) {
            t9 = (((struct o2C_short *)(a4))->v);
            if ((((t9 << 1) + t9) << 2) != 0) {
                if ((*(int *)0x8C0CCD50) != 0) {
                    t13 = (((struct o2C_short *)(a4))->v);
                    t19 = (FUN_8c020730((((t13 << 1) + t13) << 2)));
                } else {
                    t16 = (((struct o2C_short *)(a4))->v);
                    t19 = (FUN_8c020624((((t16 << 1) + t16) << 2)));
                }
                *(unsigned int *)((a4 + 0x4)) = t19;
            }
            if ((*(int *)((a4 + 0x4))) == 0) {
                ERM_fn_vClearLastError();
                *(int *)((int)stk + 20) = 0x5C;
                *(int *)((int)stk + 16) = 0x8C0C13D0;
                *(int *)((int)stk + 12) = 0x0;
                *(int *)((int)stk + 8) = 0xFF;
                *(int *)((int)stk + 4) = 0xFF;
                *(int *)((int)stk + 0) = 0xFFFFFFFF;
                ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0CF3BC), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C13D0, 0x5C);
            }
            t36 = (((struct o2C_short *)(a4))->v);
            FUN_8c020c08((*(int *)((a4 + 0x4))), 0x0, (((t36 << 1) + t36) << 2));
        }
        t44 = *(int *)((a4 + 0x4));
        t45 = (((struct o2C_short *)(a4))->v);
        t49 = t44;
        if ((unsigned int)t44 < (unsigned int)((((t45 << 1) + t45) << 2) + t44)) {
            t47 = t44;
            for (;;) {
                *(float *)((t47 + 0x0)) = 0.0f;
                (((struct o4_float *)(t47))->v) = 0.0f;
                (((struct o8_float *)(t47))->v) = 0.0f;
                t47 = (t47 + 0xC);
                if ((unsigned int)t47 >= (unsigned int)((((t45 << 1) + t45) << 2) + t44)) {
                    break;
                }
            }
            t49 = t47;
        }
        *(unsigned short *)(((int)stk + 24)) = 0x0;
        if ((int)((((struct o2E_short *)(a4))->v)) > 0) {
            t53 = t49;
            t54 = ((((t45 << 1) + t45) << 2) + t44);
            u62 = f4;
            for (;;) {
                if ((*(short *)(((*(int *)((a4 + 0x10))) + ((*(short *)(((int)stk + 24))) << 1)))) == 1) {
                    t55 = (*(short *)(((int)stk + 24)));
                    t55 = (t55 << 2);
                    t55 = (*(int *)((t55 + (*(int *)((a4 + 0x14))))));
                    t70 = *(short *)((t55 + 0x4));
                    t56 = (*(int *)((t55 + 0x8)));
                    *(unsigned int *)(((int)stk + 28)) = (((t70 << 1) + (t70 << 2)) + t56);
                    t57 = 0x0;
                    if ((unsigned int)t56 < (unsigned int)(((t70 << 1) + (t70 << 2)) + t56)) {
                        for (;;) {
                            t58 = t56;
                            t73 = *(short *)((t58 + 0x4));
                            t59 = (*(int *)((a4 + 0x0)));
                            t53 = ((int)stk + 24);
                            t54 = (*(short *)((t58 + 0x0)));
                            t77 = *(short *)((t58 + 0x2));
                            t80 = t54;
                            t54 = (t54 << 1);
                            t54 = (t54 + t80);
                            t54 = (t54 << 2);
                            t54 = (t54 + t59);
                            t53 = (t53 + 0x8);
                            FUN_8c085b20(t53, t54, (t59 + (((t77 << 1) + t77) << 2)), (t59 + (((t73 << 1) + t73) << 2)));
                            t51 = (*(int *)((t55 + 0x10)));
                            t52 = (short)t57;
                            t84 = (((short)t57 << 1) + t52);
                            t52 = ((int)stk + 24);
                            t52 = (t52 + 0x8);
                            u61 = 0.0f;
                            t87 = ((t84 << 2) + t51);
                            t51 = (*(int *)((t52 + 0x4)));
                            *(unsigned int *)((t87 + 0x0)) = (*(int *)((t52 + 0x0)));
                            *(unsigned int *)((t87 + 0x4)) = t51;
                            *(unsigned int *)((t87 + 0x8)) = (*(int *)((t52 + 0x8)));
                            u60 = (*(float *)(((int)stk + 32)));
                            if ((u60 != u61) || ((u90 = *(float *)(((int)stk + 36)), t91 = (u60 == u61), u60 = u90, u60 != u61) || (t92 = (u60 == u61), u61 = 0.0f, u93 = *(float *)(((int)stk + 40)), u60 = u93, u60 != u61))) {
                                t59 = (*(short *)((t56 + 0x0)));
                                t52 = (*(int *)((a4 + 0x4)));
                                t97 = t59;
                                t59 = (t59 << 1);
                                t59 = (t59 + t97);
                                t59 = (t59 << 2);
                                t59 = (t59 + t52);
                                t54 = t59;
                                t53 = t59;
                                FUN_8c070334(t53, t54, (((int)stk + 24) + 0x8));
                                t99 = *(short *)((t56 + 0x2));
                                t59 = (*(int *)((a4 + 0x4)));
                                t52 = 0x8C070334;
                                t59 = (t59 + (((t99 << 1) + t99) << 2));
                                t54 = t59;
                                t53 = t59;
                                FUN_8c070334(t53, t54, (((int)stk + 24) + 0x8));
                                t103 = *(short *)((t56 + 0x4));
                                t59 = (*(int *)((a4 + 0x4)));
                                t59 = (t59 + (((t103 << 1) + t103) << 2));
                                t54 = t59;
                                t53 = t59;
                                FUN_8c070334(t53, t54, (((int)stk + 24) + 0x8));
                                t53 = (*(int *)((t55 + 0x10)));
                                t52 = (short)t57;
                                t51 = (short)t57;
                                t109 = (((short)t57 << 1) + t52);
                                t52 = t51;
                                t51 = (t51 << 1);
                                t51 = (t51 + t52);
                                t52 = (short)t57;
                                u60 = (*(float *)((((t109 << 2) + t53) + 0x0)));
                                t113 = (((short)t57 << 1) + t52);
                                t52 = (short)t57;
                                t115 = t52;
                                t52 = (t52 << 1);
                                t52 = (t52 + t115);
                                t52 = (t52 << 2);
                                t52 = (t52 + t53);
                                u61 = ((((struct o4_float *)(((t113 << 2) + t53)))->v));
                                t51 = (t51 << 2);
                                t51 = (t51 + t53);
                                u61 = (u61 * ((((struct o4_float *)(t52))->v)));
                                t52 = (short)t57;
                                u120 = u61;
                                u120 = u120 + (*(float *)((t51 + 0x0))) * u60;
                                u61 = u120;
                                t54 = (*(int *)((t55 + 0x10)));
                                t122 = (((short)t57 << 1) + t52);
                                t52 = (short)t57;
                                t51 = 0x8;
                                u124 = *(float *)((t51 + (((((short)t57 << 1) + t52) << 2) + t53)));
                                u60 = (*(float *)((((t122 << 2) + t53) + t51)));
                                t53 = (short)t57;
                                t128 = t53;
                                t53 = (t53 << 1);
                                u129 = u61;
                                u129 = u129 + u124 * u60;
                                u61 = u129;
                                t53 = (t53 + t128);
                                t53 = (t53 << 2);
                                t54 = (t54 + t53);
                                u61 = (iaFsrra(u61));
                                u62 = u61;
                                u61 = (*(float *)((t54 + 0x0)));
                                u60 = u62;
                                u60 = (u60 * u61);
                                *(float *)((t54 + 0x0)) = u60;
                                t54 = (*(int *)((t55 + 0x10)));
                                u60 = u62;
                                t54 = (t54 + t53);
                                u61 = ((((struct o4_float *)(t54))->v));
                                u60 = (u60 * u61);
                                (((struct o4_float *)(t54))->v) = u60;
                                t54 = (*(int *)((t55 + 0x10)));
                                t54 = (t54 + t53);
                                u61 = (*(float *)((t54 + t51)));
                                u62 = (u62 * u61);
                                *(float *)((t54 + t51)) = u62;
                                t138 = t53;
                                t139 = t54;
                                u140 = u62;
                            }
                            u62 = u140;
                            t53 = t138;
                            t54 = t139;
                            t56 = (t56 + 0x6);
                            t57 = (t57 + 0x1);
                            if ((unsigned int)t56 < (unsigned int)(*(int *)(((int)stk + 28)))) continue;
                            break;
                        }
                    }
                }
                t51 = (*(short *)(((int)stk + 24)));
                t51 = (t51 + 0x1);
                *(unsigned short *)(((int)stk + 24)) = t51;
                t51 = (short)t51;
                if ((int)t51 < (int)((((struct o2E_short *)(a4))->v))) continue;
                break;
            }
            u160 = u62;
        }
        t161 = *(int *)((a4 + 0x4));
        t162 = (((struct o2C_short *)(a4))->v);
        t183 = 0x2C;
        if ((unsigned int)t161 < (unsigned int)((((t162 << 1) + t162) << 2) + t161)) {
            t164 = t161;
            u165 = u160;
            u166 = f5;
            u167 = f6;
            for (;;) {
                if (((*(float *)((t164 + 0x0))) == 0.0f) && ((u169 = (((struct o4_float *)(t164))->v), u169 == 0.0f) && (u170 = (((struct o8_float *)(t164))->v), u170 == 0.0f))) {
                    *(float *)((t164 + 0x0)) = 0.0f;
                    (((struct o4_float *)(t164))->v) = 0.0f;
                    (((struct o8_float *)(t164))->v) = 1.0f;
                } else {
                    u165 = (*(float *)((t164 + 0x0)));
                    u167 = ((((struct o4_float *)(t164))->v));
                    u166 = ((((struct o8_float *)(t164))->v));
                    u174 = (u167 * u167);
                    u174 = u174 + u165 * u165;
                    u175 = u174;
                    u175 = u175 + u166 * u166;
                    u165 = (iaFsrra(u175));
                    *(float *)((t164 + 0x0)) = (u165 * (*(float *)((t164 + 0x0))));
                    (((struct o4_float *)(t164))->v) = (u165 * ((((struct o4_float *)(t164))->v)));
                    u165 = (u165 * ((((struct o8_float *)(t164))->v)));
                    (((struct o8_float *)(t164))->v) = u165;
                }
                t164 = (t164 + 0xC);
                if ((unsigned int)t164 >= (unsigned int)((((t162 << 1) + t162) << 2) + t161)) {
                    break;
                }
            }
            t183 = 0x8;
        }
        t190 = t183;
    }
    return t190;
}

int FUN_8c048ce0(int a4)
{
    register int t23;
    register int t24;
    register int t30;
    register int t45;
    register int t47;
    int t48;
    register int t51;
    register int t52;
    register int t53;
    register int t60;
    register int t62;
    register int t63;
    register int t68;
    register int t69;
    register int t74;
    register int t75;
    register int t76;
    register int t89;
    register int t92;
    register int t103;
    register int t104;
    register int t105;
    register int t109;
    register int t106;
    register int t107;
    register int t114;
    int t115;
    register int t117;
    register int t119;
    register int t120;
    register int t121;
    register int t124;
    register int t144;
    register int t148;
    register float u128;
    register int t130;
    register int t131;
    register int t133;
    register int t136;
    register int t116;
    register int t118;
    register int t143;
    register int t145;

    FUN_8c012acc(a4);
    (((struct o0_uint *)0x8C304AF8)->v) = (*(int *)((((((struct o4_int *)0x8C0CE2A8)->v)) + 0x0)));
    (((struct o4_uint *)0x8C304AF8)->v) = (*(int *)((((((struct o4_int *)0x8C0CE2A8)->v)) + 0x4)));
    (((struct o8_uint *)0x8C304AF8)->v) = (*(int *)((((((struct o4_int *)0x8C0CE2A8)->v)) + 0x8)));
    (((struct oC_uint *)0x8C304AF8)->v) = (*(int *)((((((struct o4_int *)0x8C0CE2A8)->v)) + 0xC)));
    (((struct o10_uint *)0x8C304AF8)->v) = (*(int *)((((((struct o4_int *)0x8C0CE2A8)->v)) + 0x10)));
    (((struct o14_uint *)0x8C304AF8)->v) = (*(int *)((((((struct o4_int *)0x8C0CE2A8)->v)) + 0x14)));
    (((struct o18_uint *)0x8C304AF8)->v) = (*(int *)((((((struct o4_int *)0x8C0CE2A8)->v)) + 0x18)));
    (((struct o1C_uint *)0x8C304AF8)->v) = (*(int *)((((((struct o4_int *)0x8C0CE2A8)->v)) + 0x1C)));
    (((struct o20_uint *)0x8C304AF8)->v) = (*(int *)((((((struct o4_int *)0x8C0CE2A8)->v)) + 0x20)));
    (((struct o24_uint *)0x8C304AF8)->v) = (*(int *)((((((struct o4_int *)0x8C0CE2A8)->v)) + 0x24)));
    t23 = (((struct o90_int *)(((((struct o0_int *)0x8C0CE2A8)->v))))->v);
    t24 = *(int *)((((((struct o4_int *)0x8C0CE2A8)->v)) + 0x2C));
    t30 = ((int (*)(int, int, int))(FUN_0c187a88))((((t23 << 1) + (t23 << 2)) + ((((struct o28_int *)0x8C304AF8)->v))), (*(int *)((((((struct o4_int *)0x8C0CE2A8)->v)) + 0x28))), ((t24 << 1) + (t24 << 2)));
    (((struct o2C_uint *)0x8C304AF8)->v) = (*(int *)((((((struct o4_int *)0x8C0CE2A8)->v)) + 0x30)));
    (((struct o0_uint *)0x8C3050F8)->v) = (*(int *)((((((struct o4_int *)0x8C0CE2A8)->v)) + 0x34)));
    (((struct o4_uint *)0x8C3050F8)->v) = (*(int *)((((((struct o4_int *)0x8C0CE2A8)->v)) + 0x38)));
    (((struct oC_uint *)0x8C3050F8)->v) = (*(int *)((((((struct o4_int *)0x8C0CE2A8)->v)) + 0x3C)));
    (((struct o8_uint *)0x8C3050F8)->v) = ((((struct o40_int *)(((((struct o4_int *)0x8C0CE2A8)->v))))->v));
    *(unsigned int *)0x8C3171F4 = ((((struct o44_int *)(((((struct o4_int *)0x8C0CE2A8)->v))))->v));
    t45 = ((int (*)(int, int, int))(FUN_0c187a88))(0x8C0CC8D0, ((((struct o48_int *)(((((struct o4_int *)0x8C0CE2A8)->v))))->v)), 0x1C);
    t47 = (((struct oC_int *)0x8C0CE2A8)->v);
    t48 = (((struct o4C_int *)(((((struct o4_int *)0x8C0CE2A8)->v))))->v);
    if ((t47 != 0) && (t48 != 0)) {
        *(unsigned int *)((t47 + 0x0)) = t48;
        *(unsigned int *)((t48 + 0x4)) = ((((struct oC_int *)0x8C0CE2A8)->v));
    }
    t51 = *(int *)0x8C0CC8D8;
    if (t51 != 0) {
        t52 = t51;
        t53 = 0x0;
        for (;;) {
            *(unsigned int *)((t52 + 0x8)) = 0x8C0CC8D4;
            *(unsigned int *)((t52 + 0x0)) = t53;
            t53 = t52;
            t52 = (*(int *)((t52 + 0x4)));
            if (t52 == 0) {
                break;
            }
        }
    }
    t60 = ((int (*)(int, int, int, int))(FUN_0c187a88))(0x8C158A5C, ((((struct o50_int *)(((((struct o4_int *)0x8C0CE2A8)->v))))->v)), 0x24, t51);
    t62 = (((struct o0_int *)0x8C158A60)->v);
    if (t62 != 0) {
        t63 = 0x0;
        for (;;) {
            *(unsigned int *)((t62 + 0x8)) = 0x8C158A5C;
            *(unsigned int *)((t62 + 0x0)) = t63;
            t63 = t62;
            t62 = (*(int *)((t62 + 0x4)));
            if (t62 == 0) {
                break;
            }
        }
    }
    t68 = (((struct oC_int *)0x8C158A60)->v);
    if (t68 != 0) {
        t69 = 0x0;
        for (;;) {
            *(unsigned int *)((t68 + 0x8)) = 0x8C158A68;
            *(unsigned int *)((t68 + 0x0)) = t69;
            t69 = t68;
            t68 = (*(int *)((t68 + 0x4)));
            if (t68 == 0) {
                break;
            }
        }
    }
    t74 = (((struct o18_int *)0x8C158A60)->v);
    if (t74 != 0) {
        t75 = t74;
        t76 = 0x0;
        for (;;) {
            *(unsigned int *)((t75 + 0x8)) = 0x8C158A74;
            *(unsigned int *)((t75 + 0x0)) = t76;
            t76 = t75;
            t75 = (*(int *)((t75 + 0x4)));
            if (t75 == 0) {
                break;
            }
        }
    }
    (((struct o10_uint *)0x8C3050F8)->v) = ((((struct o54_int *)(((((struct o4_int *)0x8C0CE2A8)->v))))->v));
    *(unsigned int *)0x8C306284 = ((((struct o58_int *)(((((struct o4_int *)0x8C0CE2A8)->v))))->v));
    (((struct o0_uint *)0x8C157F7C)->v) = ((((struct o68_int *)(((((struct o4_int *)0x8C0CE2A8)->v))))->v));
    (((struct o4_uint *)0x8C157F7C)->v) = 0x0;
    (((struct o8_uint *)0x8C157F7C)->v) = 0x0;
    (((struct oC_uint *)0x8C157F7C)->v) = 0x0;
    t89 = ((int (*)(int, int, int, int))(FUN_0c187a88))(0x8C157F8C, ((((struct o70_int *)(((((struct o4_int *)0x8C0CE2A8)->v))))->v)), 0xC, t74);
    t92 = ((int (*)(int, int, int))(FUN_0c187a88))(0x8C157F98, ((((struct o74_int *)(((((struct o4_int *)0x8C0CE2A8)->v))))->v)), 0xC);
    (((struct o28_uint *)0x8C157F7C)->v) = ((((struct o78_int *)(((((struct o4_int *)0x8C0CE2A8)->v))))->v));
    (((struct o2C_uint *)0x8C157F7C)->v) = ((((struct o7C_int *)(((((struct o4_int *)0x8C0CE2A8)->v))))->v));
    (((struct o30_uint *)0x8C157F7C)->v) = ((((struct o80_int *)(((((struct o4_int *)0x8C0CE2A8)->v))))->v));
    *(unsigned int *)0x8C158084 = ((((struct o84_int *)(((((struct o4_int *)0x8C0CE2A8)->v))))->v));
    *(unsigned char *)0x8C1589EB = (*(signed char *)((((((struct o4_int *)0x8C0CE2A8)->v)) + 0x88)));
    t103 = *(signed char *)0x8C1589EB;
    {
    unsigned t104 = 0x8C157DBD;
    unsigned t105 = (((unsigned short)(unsigned char)t103 * (unsigned short)0x1E) + 0x8C15808A);
    t109 = -1;
    if (((t104 | t105) & 3) == 0) {
        unsigned t106 = *(unsigned int *)t105;
        while (((t106 - 0x01010101u) & ~t106 & 0x80808080u) == 0) {
            unsigned t107 = *(unsigned int *)(t105 + 4);
            *(unsigned int *)t104 = t106;
            t106 = t107;
            t105 += 4;
            t104 += 4;
        }
        t109 = 4;
    }
    while (t109 != 0) {
        unsigned char t108 = *(unsigned char *)t105;
        *(unsigned char *)t104 = t108;
        if (t108 == 0) break;
        t105++;
        t104++;
        if (t109 > 0) t109--;
    }
    }
    (((struct o18_uint *)0x8C0CE2A8)->v) = ((((struct o9C_int *)(((((struct o4_int *)0x8C0CE2A8)->v))))->v));
    t114 = 0x8C0CE2C0;
    t115 = 0x1E;
    t117 = 0x0;
    t119 = 0x0;
    t120 = ((((struct o64_int *)(((((struct o4_int *)0x8C0CE2A8)->v))))->v));
    for (;;) {
        t121 = (((struct o4_int *)0x8C0CE2A8)->v);
        if ((int)t117 >= (int)((((struct o5C_int *)(t121))->v))) {
            break;
        }
        t119 = 0x8C051AA0;
        t118 = (*(int *)((t120 + 0x0)));
        t120 = (t120 + 0x4);
        t124 = FUN_8c044260(t118);
        t144 = 0x8C051AA0;
        t148 = t116;
        if ((unsigned char)t124 == 0) {
            t119 = (*(int *)((t120 + 0x0)));
            t120 = (t120 + 0x4);
            t116 = 0x8C06480A;
            FUN_8c06480a((*(int *)((t118 + 0x4))), t119);
            u128 = *(float *)((t120 + 0x0));
            t120 = (t120 + 0x4);
            (((struct o38_float *)(t119))->v) = u128;
            t130 = ((int (*)(int, int, int))(FUN_0c187a88))(((*(int *)((t118 + 0x0))) + 0x18), t120, 0x68);
            t120 = (t120 + 0x68);
            t131 = *(int *)((t120 + 0x0));
            t120 = (t120 + 0x4);
            *(unsigned int *)((t119 + 0x30)) = t131;
            t115 = *(int *)((t120 + 0x0));
            t120 = (t120 + 0x4);
            *(unsigned int *)((t119 + 0x14)) = t115;
            t133 = *(int *)((t120 + 0x0));
            t120 = (t120 + 0x4);
            *(unsigned int *)((t119 + 0x18)) = t133;
            t115 = *(int *)((t120 + 0x0));
            t120 = (t120 + 0x4);
            *(unsigned int *)((t119 + 0x1C)) = t115;
            if ((*(signed char *)0x8C0CE2C4) == 0) {
                t136 = *(int *)((t118 + 0x4));
                t115 = 0xF7;
                t114 = (*(signed char *)((t136 + 0x25)));
                t114 = (t114 & t115);
                (((struct o25_uchar *)(t136))->v) = t114;
                t143 = t114;
            }
            t144 = t119;
            t145 = t115;
            t148 = 0x8C06480A;
        }
        t114 = t143;
        t119 = t144;
        t115 = t145;
        t116 = t148;
        t117 = (t117 + 0x1);
    }
    *(unsigned int *)0x8C0CE680 = ((((struct oA0_int *)(t121))->v));
    return 0xA0;
}

float FUN_8c0462e0(float f4, float f5, float f6)
{
    int stk[11];
    register float u0;
    register float u1;
    register float u2;
    register int t3;
    register float u4;
    register float u5;
    register float u6;
    register float t7;
    register float u9;
    register float u11;
    register float t12;
    register float u14;
    register float u16;
    register float t17;
    register float u19;
    register float u21;
    register float u34;
    register float u35;
    register int t36;
    register float u37;
    register float u38;
    register float t39;
    register float u41;
    register float u56;
    register int t60;
    register int t61;
    register int t62;
    register float u63;
    register float u64;
    register float u65;
    register float u66;
    register int t71;
    register int t73;
    register int t78;
    register int t81;
    register int t87;
    register int t90;
    register int t97;
    register int t102;

    u0 = (((struct o34_float *)0x8C0CE104)->v);
    u1 = (((struct o30_float *)0x8C0CE104)->v);
    u2 = (((struct o2C_float *)0x8C0CE104)->v);
    *(unsigned int *)(((int)stk + 24)) = (((int)stk + 4) + 0x20);
    *(unsigned int *)(((int)stk + 12)) = (((int)stk + 4) + 0x26);
    if ((unsigned int)(((int)stk + 4) + 0x20) < (unsigned int)(((int)stk + 4) + 0x26)) {
        t3 = (((int)stk + 4) + 0x20);
        u4 = u2;
        u5 = u0;
        u6 = u1;
        for (;;) {
            t7 = FUN_8c07bb0c(u4);
            *(float *)(((int)stk + 0)) = t7;
            u9 = ((FUN_8c07bb0c(u6)) * 8.0f);
            u9 = u9 + 14.0f * t7;
            *(float *)(((int)stk + 0)) = u9;
            u6 = (u6 + 1.57079613f);
            u11 = u9;
            u11 = u11 + 6.0f * (FUN_8c07bb0c(u5));
            *(unsigned char *)((t3 + 0x0)) = (int)u11;
            t3 = (t3 + 0x1);
            u4 = (u4 + 1.04719746f);
            u5 = (u5 + 2.09439492f);
            t12 = FUN_8c07bb0c(u4);
            *(float *)(((int)stk + 0)) = t12;
            u14 = ((FUN_8c07bb0c(u6)) * 8.0f);
            u14 = u14 + 14.0f * t12;
            *(float *)(((int)stk + 0)) = u14;
            u6 = (u6 + 1.57079613f);
            u16 = u14;
            u16 = u16 + 6.0f * (FUN_8c07bb0c(u5));
            *(unsigned char *)((t3 + 0x0)) = (int)u16;
            t3 = (t3 + 0x1);
            u4 = (u4 + 1.04719746f);
            u5 = (u5 + 2.09439492f);
            t17 = FUN_8c07bb0c(u4);
            *(float *)(((int)stk + 0)) = t17;
            u19 = ((FUN_8c07bb0c(u6)) * 8.0f);
            u19 = u19 + 14.0f * t17;
            *(float *)(((int)stk + 0)) = u19;
            u6 = (u6 + 1.57079613f);
            u21 = u19;
            u21 = u21 + 6.0f * (FUN_8c07bb0c(u5));
            *(unsigned char *)((t3 + 0x0)) = (int)u21;
            t3 = (t3 + 0x1);
            u4 = (u4 + 1.04719746f);
            u5 = (u5 + 2.09439492f);
            if ((unsigned int)t3 >= (unsigned int)(*(int *)(((int)stk + 12)))) {
                break;
            }
        }
    }
    u34 = (((struct o38_float *)0x8C0CE104)->v);
    u35 = (((struct o3C_float *)0x8C0CE104)->v);
    if ((unsigned int)(((int)stk + 4) + 0x18) < (unsigned int)(((int)stk + 4) + 0x1D)) {
        t36 = (((int)stk + 4) + 0x18);
        u37 = u35;
        u38 = u34;
        for (;;) {
            t39 = FUN_8c07bb0c(u38);
            *(float *)(((int)stk + 0)) = t39;
            u38 = (u38 + 1.57079613f);
            u41 = ((FUN_8c07bb0c(u37)) * 10.0f);
            u41 = u41 + 12.0f * t39;
            *(unsigned char *)((t36 + 0x0)) = (int)u41;
            t36 = (t36 + 0x1);
            u37 = (u37 + 0.942477703f);
            if ((unsigned int)t36 >= (unsigned int)(((int)stk + 4) + 0x1D)) {
                break;
            }
        }
    }
    (((struct o2C_float *)0x8C0CE104)->v) = (((((struct o2C_float *)0x8C0CE104)->v)) + 0.0122718457f);
    (((struct o30_float *)0x8C0CE104)->v) = (((((struct o30_float *)0x8C0CE104)->v)) + 0.0368155353f);
    u56 = (((struct o34_float *)0x8C0CE104)->v);
    (((struct o34_float *)0x8C0CE104)->v) = (u56 + 0.0245436914f);
    (((struct o38_float *)0x8C0CE104)->v) = (((((struct o38_float *)0x8C0CE104)->v)) + 0.0336599164f);
    (((struct o3C_float *)0x8C0CE104)->v) = (((((struct o3C_float *)0x8C0CE104)->v)) + 0.0168299582f);
    t62 = *(int *)(((int)_builtin_get_gbr() + 52));
    *(unsigned int *)(((int)stk + 16)) = 0x8C0CE10C;
    t60 = 0x8C0CE10C;
    t61 = 0x0;
    u63 = 0.0168299582f;
    u64 = 0.0336599164f;
    u65 = f5;
    u66 = f6;
    for (;;) {
        *(unsigned int *)(((int)stk + 8)) = (*(int *)(((int)stk + 24)));
        *(unsigned int *)(((int)stk + 20)) = ((((int)stk + 4) + 0x18) + t61);
        if ((unsigned int)(*(int *)(((int)stk + 8))) < (unsigned int)(*(int *)(((int)stk + 12)))) {
            for (;;) {
                t60 = 0xFF000000;
                t71 = *(signed char *)(((*(int *)(((int)stk + 20))) + 0x0));
                t73 = *(signed char *)(((*(int *)(((int)stk + 8))) + 0x0));
                *(unsigned int *)(((int)stk + 4)) = (t71 + t73);
                if ((int)(t71 + t73) > 0) {
                    u64 = ((((struct o18_float *)0x8C0CE104)->v));
                    u66 = ((((struct oC_float *)0x8C0CE104)->v));
                    u63 = (float)(t71 + t73);
                    u64 = (u64 - u66);
                    u64 = (u64 * u63);
                    u65 = u63;
                    u64 = (u64 / 52.0f);
                    u64 = (u64 + u66);
                    u66 = ((((struct o10_float *)0x8C0CE104)->v));
                    t78 = (int)u64;
                    u64 = ((((struct o1C_float *)0x8C0CE104)->v));
                    u64 = (u64 - u66);
                    u64 = (u64 * u65);
                    t60 = (t60 | (t78 << 16));
                    u64 = (u64 / 52.0f);
                    u64 = (u64 + u66);
                    u66 = ((((struct o14_float *)0x8C0CE104)->v));
                    t81 = (int)u64;
                    u64 = ((((struct o20_float *)0x8C0CE104)->v));
                    u64 = (u64 - u66);
                    u64 = (u64 * u65);
                    t60 = (t60 | (t81 << 8));
                    u64 = (u64 / 52.0f);
                    u64 = (u64 + u66);
                    t60 = (t60 | (int)u64);
                } else {
                    if ((int)(t71 + t73) < 0) {
                        u66 = ((((struct oC_float *)0x8C0CE104)->v));
                        u64 = ((((struct o0_float *)0x8C0CE104)->v));
                        u63 = u66;
                        u63 = (u63 - u64);
                        u64 = (float)(t71 + t73);
                        u63 = (u63 * u64);
                        u65 = u64;
                        u64 = ((((struct o4_float *)0x8C0CE104)->v));
                        u63 = (u63 / 52.0f);
                        u63 = (u63 + u66);
                        u66 = ((((struct o10_float *)0x8C0CE104)->v));
                        t87 = (int)u63;
                        u63 = u66;
                        u63 = (u63 - u64);
                        u64 = (*(float *)(((*(int *)(((int)stk + 16))) + 0x0)));
                        u63 = (u63 * u65);
                        t60 = (t60 | (t87 << 16));
                        u63 = (u63 / 52.0f);
                        u63 = (u63 + u66);
                        u66 = ((((struct o14_float *)0x8C0CE104)->v));
                        t90 = (int)u63;
                        u63 = u66;
                        u63 = (u63 - u64);
                        u63 = (u63 * u65);
                        t60 = (t60 | (t90 << 8));
                        u63 = (u63 / 52.0f);
                        u63 = (u63 + u66);
                        t60 = (t60 | (int)u63);
                    }
                }
                *(unsigned int *)((t62 + 0x0)) = t60;
                t97 = *(int *)(((int)stk + 8));
                *(unsigned int *)(((int)stk + 8)) = (t97 + 0x1);
                t62 = (t62 + 0x4);
                if ((unsigned int)(t97 + 0x1) < (unsigned int)(*(int *)(((int)stk + 12)))) continue;
                break;
            }
        }
        t61 = (t61 + 0x1);
        if ((int)t61 < (int)0x5) continue;
        break;
    }
    t102 = *(int *)(((int)_builtin_get_gbr() + 52));
    *(unsigned int *)(((t102 + 0x38) + 0x0)) = 0xFF050505;
    *(unsigned int *)(((t102 + 0x3C) + 0x0)) = 0xFF050505;
    (((struct o50_uint *)(t102))->v) = 0xFF050505;
    (((struct o54_uint *)(t102))->v) = 0xFF050505;
    return (u56 + 0.0245436914f);
}

float FUN_8c094bc0(int a4, int a5, int a6)
{
    int stk[16];
    register float u7;
    register float u8;
    register int t30;
    register float u93;
    register float u34;
    register float u35;
    register float u36;
    register float u37;
    register float u38;
    register float u43;
    register float u44;
    register int t66;
    register float u85;
    register float u70;
    register float u71;
    register float u72;
    register float u73;
    register float u74;
    register float u79;
    register float t80;
    register float u81;
    register float u14;
    register float u20;
    register float u50;
    register float u56;

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 0)) = a6;
    FUN_8c07042a((((int)stk + 0) + 0x34), (*(int *)(((int)stk + 8))));
    FUN_8c07042a((((int)stk + 0) + 0x28), (*(int *)(((int)stk + 4))));
    FUN_8c07042a((((int)stk + 0) + 0x1C), (*(int *)(((int)stk + 0))));
    FUN_8c0af260((((int)stk + 0) + 0x34), (((int)stk + 0) + 0x34), (((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x1C));
    u7 = *(float *)(((int)stk + 52));
    u8 = ((-u7) + 0.0f);
    if ((u7 + -0.0f) > 0.0f) {
        u8 = (u7 + -0.0f);
    }
    t30 = 0x0;
    if (0.000999999931f > u8) {
        if (((*(float *)(((int)stk + 56))) + -0.0f) > 0.0f) {
            u14 = ((*(float *)(((int)stk + 56))) + -0.0f);
        } else {
            u14 = ((-(*(float *)(((int)stk + 56)))) + 0.0f);
        }
        t30 = 0x0;
        if (0.000999999931f > u14) {
            if (((*(float *)(((int)stk + 60))) + -0.0f) > 0.0f) {
                u20 = ((*(float *)(((int)stk + 60))) + -0.0f);
            } else {
                u20 = ((-(*(float *)(((int)stk + 60)))) + 0.0f);
            }
            t30 = 0x0;
            if (0.000999999931f > u20) {
                t30 = 0x1;
            }
        }
    }
    u93 = 0.0f;
    if ((unsigned char)t30 != 0) {
    } else {
        u34 = *(float *)(((int)stk + 56));
        u35 = *(float *)(((int)stk + 60));
        u36 = (u34 * u34);
        u36 = u36 + u7 * u7;
        u37 = u36;
        u37 = u37 + u35 * u35;
        u38 = iaFsrra(u37);
        *(float *)(((int)stk + 52)) = (u38 * (*(float *)(((int)stk + 52))));
        *(float *)(((int)stk + 56)) = (u38 * (*(float *)(((int)stk + 56))));
        *(float *)(((int)stk + 60)) = (u38 * (*(float *)(((int)stk + 60))));
        FUN_8c0af260((((int)stk + 0) + 0x28), (((int)stk + 0) + 0x28), (((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x1C));
        u43 = *(float *)(((int)stk + 40));
        u44 = ((-u43) + 0.0f);
        if ((u43 + -0.0f) > 0.0f) {
            u44 = (u43 + -0.0f);
        }
        t66 = 0x0;
        if (0.000999999931f > u44) {
            if (((*(float *)(((int)stk + 44))) + -0.0f) > 0.0f) {
                u50 = ((*(float *)(((int)stk + 44))) + -0.0f);
            } else {
                u50 = ((-(*(float *)(((int)stk + 44)))) + 0.0f);
            }
            t66 = 0x0;
            if (0.000999999931f > u50) {
                if (((*(float *)(((int)stk + 48))) + -0.0f) > 0.0f) {
                    u56 = ((*(float *)(((int)stk + 48))) + -0.0f);
                } else {
                    u56 = ((-(*(float *)(((int)stk + 48)))) + 0.0f);
                }
                t66 = 0x0;
                if (0.000999999931f > u56) {
                    t66 = 0x1;
                }
            }
        }
        u85 = 0.0f;
        if ((unsigned char)t66 == 0) {
            u70 = *(float *)(((int)stk + 44));
            u71 = *(float *)(((int)stk + 48));
            u72 = (u70 * u70);
            u72 = u72 + u43 * u43;
            u73 = u72;
            u73 = u73 + u71 * u71;
            u74 = iaFsrra(u73);
            *(float *)(((int)stk + 40)) = (u74 * (*(float *)(((int)stk + 40))));
            *(float *)(((int)stk + 44)) = (u74 * (*(float *)(((int)stk + 44))));
            *(float *)(((int)stk + 48)) = (u74 * (*(float *)(((int)stk + 48))));
            FUN_8c0a2d6e((((int)stk + 0) + 0xC), (((int)stk + 0) + 0x34), (((int)stk + 0) + 0x28));
            u79 = *(float *)(((int)stk + 12));
            t80 = FUN_8c07029c((((int)stk + 0) + 0x10), (((int)stk + 0) + 0x1C));
            u81 = u79;
            if (0.0f > t80) {
                u81 = (-u79);
            }
            u85 = u81;
        }
        u93 = u85;
    }
    return u93;
}
