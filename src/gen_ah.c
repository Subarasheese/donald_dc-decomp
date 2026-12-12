/* Straight-line functions with calls and guards (batch gen_ah): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10C_uint { char p[0x10C]; unsigned int v; };
struct o110_uint { char p[0x110]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o50_int { char p[0x50]; int v; };
struct o66_uchar { char p[0x66]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o90_int { char p[0x90]; int v; };
struct o94_int { char p[0x94]; int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_uint { char p[0xD8]; unsigned int v; };
int FUN_8c014eaa(int, int, int);
int FUN_8c019980(int, int, int);
int FUN_8c019cf8(int, int);
int FUN_8c01a7c8(int, int, int, int);
int FUN_8c020758(int);
int FUN_8c020c08(int, int, int);
int FUN_8c020c20(int);
int FUN_8c0215c0(int, int, int, int, float, float, float);
int FUN_8c02520a(int, int, int);
int FUN_8c03f8a0(int, int, int, int, int, int, int);
float FUN_8c0484da(float);
int FUN_8c054d00(void);
int FUN_8c05e698(int, int);
int FUN_8c064848(int);
int FUN_8c066550(int);
int FUN_8c070334(int, int, int);
int FUN_8c070352(int, int, int);
int FUN_8c07042a(int, int);
int FUN_8c077d46(int);
int FUN_8c07bae0(void);
int FUN_8c091d40(int, int);
int FUN_8c091e2e(int, int);
int FUN_8c0a93da(int, int);
int FUN_8c0b6ac0(int);
int FUN_8c0e784c(int, int, int, int, int);
int FUN_8c0feb4a(int, int, int, int, int);
int FUN_8c119836(int);
float _app_atans(float);
extern float _builtin_sqrtf(float);
float _in_exps(float);
float _in_fmods(int, float, float);
float _in_ldexps(int, float);
float _in_logs(float);
static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}
int syChainAddHandler(int, int, int, int);
int syG2DmaReset(int);
int syG2DmaSetProtect(int, int);
int syTmrGetCount(void);
float _in_atans(float f4);
int FUN_0c2bbaac(void);
int FUN_8c025c00(int a4, int a5, int a6, float f4);
int FUN_8c0e7c94(int a4, int a5, int a6, int a7);
void FUN_8c0f05f2(int a4, int a5);
int FUN_8c0597c0(int a4);
int FUN_8c098a40(int a4, int a5);
int FUN_8c028e20(int a4, int a5, int a6, float f4);
int FUN_8c0266d4(int a4, int a5, int a6, float f4);
int FUN_8c0b7380(int a4, int a5, int a6);
int FUN_8c019e90(int a4);
int FUN_8c015620(void);
int FUN_8c0b0ee0(int a4, int a5);
int FUN_8c077982(int a4, int a5, int a6, int a7, int a8);
int FUN_8c0a9800(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c09ba80(int a4, int a5, int a6, int a7);
float _in_pows(float f4, float f5);
int FUN_8c026ea0(int a4, int a5, int a6, float f4);
int FUN_8c11293e(void);
int FUN_8c0952a0(int a4, int a5, int a6, int a7, int a8, int a9, float f4, float f5, float f6, float f7);
int FUN_8c1192dc(int a4, int a5, int a6, int a7);

float _in_atans(float f4)
{
    int stk[3];

    register int R1;
    register int R2;
    register int R3;
    int R4;
    int R7;
    register float F1;
    register float F2;
    register float F12;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    register float w0_3;
    register float w0_4;
    w0_2 = f4;
    *(float *)(((int)stk + 8)) = w0_2;
    v0_0 = (0x8);
    R4 = (0x0);
    w0_0 = (w0_2);
    if (((int)(*(int *)(((int)stk + 8))) >= 0)) goto L_8C0B7A18;
    R4 = (0x8);
    L_8C0B7A18:;
    v0_1 = (0x1);
    R7 = (0x4);
    if ((w0_0 != 0.0f)) goto L_8C0B7A26;
    R4 = ((R4 | R7));
    L_8C0B7A3E:;
    *(float *)(((int)stk + 0)) = w0_2;
    v0_2 = (R4);
    if ((((*(int *)((((int)stk + 0) + 0x0))) & 0x80000000) == 0)) goto L_8C0B7A52;
    *(float *)(((int)stk + 0)) = (-(*(float *)(((int)stk + 0))));
    L_8C0B7A52:;
    if (((v0_1 & R4) == 0)) goto L_8C0B7A5C;
    w0_0 = (((((struct o0_float *)0x8C0C3A3C)->v)));
    L_8C0B7B74:;
    w0_0 = (w0_0);
    L_8C0B7B76:;
    return w0_0;
    L_8C0B7A5C:;
    v0_0 = (0x20);
    v0_1 = ((0x8 & R4));
    if (((int)(((int)((*(int *)((((int)stk + 0) + 0x0))) & 0x7F800000) >> 23) - 127) < (int)0x20)) goto L_8C0B7A84;
    w0_0 = (((((struct o28_float *)0x8C0C3A3C)->v)));
    if ((v0_1 != 0)) goto L_8C0B7A80;
    goto L_8C0B7B74;
    L_8C0B7A80:;
    w0_0 = ((-w0_0));
    goto L_8C0B7B74;
    L_8C0B7A84:;
    if (((R4 & R7) == 0)) goto L_8C0B7A8C;
    w0_0 = (w0_2);
    goto L_8C0B7B74;
    L_8C0B7A8C:;
    w0_1 = *(float *)(((int)stk + 0));
    w0_4 = (((struct oC_float *)0x8C0C3A3C)->v);
    w0_3 = (w0_1);
    w0_2 = (((((struct o2C_float *)0x8C0C3A3C)->v)));
    w0_0 = (w0_4);
    if ((!(w0_4 > w0_1))) goto L_8C0B7AA2;
    w0_1 = (((((struct o4_float *)0x8C0C3A3C)->v)));
    w0_2 = (w0_3);
    L_8C0B7AC0:;
    /* manual: the original leaves this argument in fr5, which its default octant path returns */
    w0_0 = ((((struct o14_float *)0x8C0C399C)->v));
    _in_fmods((((int)stk + 0) + 0x4), w0_2, w0_0);
    v0_2 = *(int *)(((int)stk + 4));
    v0_0 = (v0_2);
    v0_3 = (0x8C0B9340);
    w0_3 = (((((struct oC_float *)0x8C0C3A3C)->v)));
    if ((v0_2 == 0)) goto L_8C0B7AFA;
    if ((v0_0 == 1)) goto L_8C0B7AFE;
    if ((v0_0 == 2)) goto L_8C0B7AFE;
    if ((v0_0 == 3)) goto L_8C0B7B1C;
    if ((v0_0 == 4)) goto L_8C0B7B1C;
    if ((v0_0 == 5)) goto L_8C0B7B3A;
    if ((v0_0 == 6)) goto L_8C0B7B3A;
    if (!((v0_0 == 7))) goto L_8C0B7B6E;
    w0_1 = ((w0_1 + ((((struct o2C_float *)0x8C0C3A3C)->v))));
    w0_2 = (((((((struct o3C_float *)0x8C0C3A3C)->v)) + w0_2) / (w0_3 + w0_2)));
    goto L_8C0B7B66;
    L_8C0B7B6E:;
    if ((v0_1 == 0)) goto L_8C0B7B74;
    w0_0 = ((-w0_0));
    goto L_8C0B7B74;
    L_8C0B7B66:;
    w0_0 = ((w0_1 + (_app_atans(w0_2))));
    goto L_8C0B7B6E;
    L_8C0B7B3A:;
    w0_0 = w0_3;
    w0_0 = w0_0 + ((((struct oC_float *)0x8C0C399C)->v)) * w0_2;
    w0_1 = ((w0_1 + ((((struct o8_float *)0x8C0C399C)->v))));
    w0_2 = (((w0_2 + ((((struct o10_float *)0x8C0C399C)->v))) / w0_0));
    goto L_8C0B7B66;
    L_8C0B7B1C:;
    w0_1 = ((w0_1 + ((((struct o4_float *)0x8C0C399C)->v))));
    w0_2 = (((((((struct o0_float *)0x8C0C3A7C)->v)) + w0_2) / (w0_3 + (_in_ldexps(0xFFFFFFFF, w0_2)))));
    goto L_8C0B7B66;
    L_8C0B7AFE:;
    w0_1 = ((w0_1 + ((((struct o0_float *)0x8C0C399C)->v))));
    w0_2 = (((((((struct o4_float *)0x8C0C3A7C)->v)) + w0_2) / (w0_3 + (_in_ldexps(0xFFFFFFFE, w0_2)))));
    goto L_8C0B7B66;
    L_8C0B7AFA:;
    w0_2 = (w0_2);
    goto L_8C0B7B66;
    L_8C0B7AA2:;
    if ((w0_0 != w0_3)) goto L_8C0B7AB0;
    if ((v0_1 == 0)) goto L_8C0B7AAC;
    w0_2 = ((-w0_2));
    L_8C0B7AAC:;
    w0_0 = (w0_2);
    goto L_8C0B7B76;
    L_8C0B7AB0:;
    w0_3 = *(float *)(((int)stk + 0));
    w0_1 = (w0_2);
    w0_2 = (((((((struct o3C_float *)0x8C0C3A3C)->v)) + w0_3) / (w0_0 + w0_3)));
    goto L_8C0B7AC0;
    L_8C0B7A26:;
    if ((((*(int *)(((int)stk + 8))) & 0x7FFFFFFF) != 0x7F800000)) goto L_8C0B7A38;
    v0_0 = (0x2);
    R4 = ((R4 | 0x2));
    goto L_8C0B7A3E;
    L_8C0B7A38:;
    if ((w0_0 == w0_0)) goto L_8C0B7A3E;
    R4 = ((R4 | v0_1));
    goto L_8C0B7A3E;
}

int FUN_0c2bbaac(void)
{
    register int t0;
    register int t1;

    FUN_8c020c20((*(int *)0x8C11DCE0));
    *(unsigned int *)0x8C120394 = 0x8C36A240;
    FUN_8c020c08(0x8C36A240, 0xFF, 0x114);
    *(unsigned int *)(((*(int *)0x8C120394) + 0x0)) = 0xA05F7800;
    (((struct oD4_uint *)((*(int *)0x8C120394)))->v) = 0x1;
    (((struct oD8_uint *)((*(int *)0x8C120394)))->v) = 0x0;
    t0 = 0x0;
    for (;;) {
        *(unsigned int *)(((((*(int *)0x8C120394) + 0x4) + (t0 * 0x34)) + 0x0)) = t0;
        *(unsigned int *)(((((*(int *)0x8C120394) + 0x4) + (t0 * 0x34)) + 0x28)) = 0x0;
        *(unsigned int *)(((((*(int *)0x8C120394) + 0x4) + (t0 * 0x34)) + 0x2C)) = 0x0;
        *(unsigned int *)(((((*(int *)0x8C120394) + 0x4) + (t0 * 0x34)) + 0x30)) = 0x0;
        *(unsigned int *)(((((*(int *)0x8C120394) + 0x4) + (t0 * 0x34)) + 0x4)) = 0x0;
        *(unsigned int *)(((((*(int *)0x8C120394) + 0x4) + (t0 * 0x34)) + 0x8)) = 0x0;
        *(unsigned int *)(((((*(int *)0x8C120394) + 0x4) + (t0 * 0x34)) + 0xC)) = 0x0;
        *(unsigned int *)(((((*(int *)0x8C120394) + 0x4) + (t0 * 0x34)) + 0x10)) = 0x0;
        *(unsigned int *)(((((*(int *)0x8C120394) + 0x4) + (t0 * 0x34)) + 0x14)) = 0x0;
        *(unsigned int *)(((((*(int *)0x8C120394) + 0x4) + (t0 * 0x34)) + 0x18)) = 0x3;
        *(unsigned int *)(((((*(int *)0x8C120394) + 0x4) + (t0 * 0x34)) + 0x1C)) = 0x0;
        *(unsigned int *)(((((*(int *)0x8C120394) + 0x4) + (t0 * 0x34)) + 0x20)) = 0x0;
        syG2DmaReset((((*(int *)0x8C120394) + 0x4) + (t0 * 0x34)));
        t1 = (t0 << 2);
        t0 = (t0 + 0x1);
        *(unsigned int *)((((0xDC + (*(int *)0x8C120394)) + t1) + 0x0)) = 0x0;
        *(unsigned int *)((((0xFC + (*(int *)0x8C120394)) + t1) + 0x0)) = 0x0;
        *(unsigned int *)(((t1 + (0xEC + (*(int *)0x8C120394))) + 0x0)) = 0x0;
        if ((int)t0 >= (int)0x4) {
            break;
        }
    }
    (((struct o10C_uint *)((*(int *)0x8C120394)))->v) = 0x0;
    (((struct o110_uint *)((*(int *)0x8C120394)))->v) = 0x0;
    syG2DmaSetProtect(0xC000000, 0xCFFFFFF);
    (((struct oD4_uint *)((*(int *)0x8C120394)))->v) = 0x1;
    t0 = *(int *)0x8C120394;
    *(unsigned int *)(((0x24 + (t0 + 0x4)) + 0x0)) = (syChainAddHandler(0xA60, 0x8C105F74, 0x60, (t0 + 0x4)));
    t0 = *(int *)0x8C120394;
    *(unsigned int *)(((0x24 + (t0 + 0x38)) + 0x0)) = (syChainAddHandler(0xA80, 0x8C105F74, 0x60, (t0 + 0x38)));
    t0 = *(int *)0x8C120394;
    *(unsigned int *)(((0x24 + (t0 + 0x6C)) + 0x0)) = (syChainAddHandler(0xAA0, 0x8C105F74, 0x60, (t0 + 0x6C)));
    t0 = *(int *)0x8C120394;
    *(unsigned int *)(((0x24 + (t0 + 0xA0)) + 0x0)) = (syChainAddHandler(0xAC0, 0x8C105F74, 0x60, (t0 + 0xA0)));
    *(unsigned int *)0x8C36A360 = 0x0;
    return 0x0;
}

int FUN_8c025c00(int a4, int a5, int a6, float f4)
{
    int stk[16];
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u11;
    register float u12;
    register float u18;
    register float t19;
    register float t20;
    register float u23;
    register float u26;
    register float u29;
    register float u30;
    register float u31;
    register float u32;
    register float u33;
    register float u34;
    register float u40;
    register float u43;
    register float u44;
    register float u47;
    register float u48;
    register float u51;
    register float u52;
    int t35;

    *(unsigned int *)(((int)stk + 0)) = a6;
    *(float *)(((int)stk + 4)) = ((*(float *)((a4 + 0x0))) - (*(float *)((a5 + 0x0))));
    *(float *)(((int)stk + 8)) = (((((struct o4_float *)(a4))->v)) - ((((struct o4_float *)(a5))->v)));
    u4 = (((struct o8_float *)(a5))->v);
    u5 = (((struct o8_float *)(a4))->v);
    *(float *)(((int)stk + 12)) = (u5 - u4);
    u6 = *(float *)(((int)stk + 4));
    u7 = *(float *)(((int)stk + 8));
    u8 = (u7 * u7);
    u8 = u8 + u6 * u6;
    u11 = u8;
    u11 = u11 + ((u5 - u4)) * ((u5 - u4));
    u12 = iaFsrra(u11);
    *(float *)(((int)stk + 4)) = ((*(float *)(((int)stk + 4))) * u12);
    *(float *)(((int)stk + 8)) = ((*(float *)(((int)stk + 8))) * u12);
    *(float *)(((int)stk + 12)) = ((*(float *)(((int)stk + 12))) * u12);
    FUN_8c02520a((((int)stk + 0) + 0x4), (((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x10));
    u18 = (((float)(FUN_8c07bae0()) * 12.5599995f) / 32767.0f);
    {
        volatile float rounded_sum = u18 + -6.27999973f;
        t19 = FUN_8c0484da((rounded_sum + -1.57079625f));
    }
    t20 = FUN_8c0484da((u18 + -6.27999973f));
    u23 = (t20 * (*(float *)(((int)stk + 16))));
    u23 = u23 + t19 * (*(float *)(((int)stk + 28)));
    *(float *)(((int)stk + 4)) = u23;
    u26 = (t20 * (*(float *)(((int)stk + 20))));
    u26 = u26 + t19 * (*(float *)(((int)stk + 32)));
    *(float *)(((int)stk + 8)) = u26;
    u29 = (t20 * (*(float *)(((int)stk + 24))));
    u29 = u29 + t19 * (*(float *)(((int)stk + 36)));
    *(float *)(((int)stk + 12)) = u29;
    u30 = *(float *)(((int)stk + 4));
    u31 = *(float *)(((int)stk + 8));
    u32 = *(float *)(((int)stk + 12));
    u33 = (u31 * u31);
    u33 = u33 + u30 * u30;
    u34 = u33;
    u34 = u34 + u32 * u32;
    u40 = u34;
    if ((1.0f > u34) && (t35 = *(int *)0x8C0CCDC0, t35 != 0)) {
    } else {
        u40 = (iaFsrra(u34));
    }
    u43 = (u40 * f4);
    u44 = (*(float *)((a5 + 0x0)));
    u44 = u44 + u43 * (*(float *)(((int)stk + 4)));
    (((struct o34_float *)(((int)stk + 0)))->v) = u44;
    u47 = (u40 * f4);
    u48 = ((((struct o4_float *)(a5))->v));
    u48 = u48 + u47 * (*(float *)(((int)stk + 8)));
    (((struct o4_float *)((((int)stk + 0) + 0x34)))->v) = u48;
    u51 = (u40 * f4);
    u52 = ((((struct o8_float *)(a5))->v));
    u52 = u52 + u51 * (*(float *)(((int)stk + 12)));
    (((struct o8_float *)((((int)stk + 0) + 0x34)))->v) = u52;
    (((struct o28_float *)(((int)stk + 0)))->v) = (*(float *)((a4 + 0x0)));
    (((struct o4_float *)((((int)stk + 0) + 0x28)))->v) = ((((struct o4_float *)(a4))->v));
    (((struct o8_float *)((((int)stk + 0) + 0x28)))->v) = ((((struct o8_float *)(a4))->v));
    return (FUN_8c0215c0(0x4000000A, (((int)stk + 0) + 0x34), (((int)stk + 0) + 0x28), (*(int *)(((int)stk + 0))), (1.0f + 1.0f), 0.899999976f, 0.899999976f));
}

int FUN_8c0e7c94(int a4, int a5, int a6, int a7)
{
    int stk[12];
    register int t1;
    register int t2;
    register int t3;
    register int t5;
    register int t6;
    register int t18;
    register int t20;
    register int t22;
    register int t23;
    register int t29;
    register int t42;
    register int t44;
    register int t46;
    register int t47;
    register int t48;
    register int t50;
    register int t51;
    register int t52;
    register int t53;
    register int t70;
    register int t71;
    register int t72;
    register int t36;
    register int t38;
    register int t39;
    register int t81;
    register int t64;

    t1 = (int)((int)0x20 / (int)(*(int *)((a4 + 0x8))));
    t2 = *(int *)((a4 + 0x34));
    t3 = *(int *)((a4 + 0x28));
    t5 = (int)((int)(t3 - t2) / (int)((t1 << 2) << 1));
    t6 = 0x0;
    for (;;) {
        if ((int)t6 >= (int)(unsigned char)(*(signed char *)((a4 + 0x3)))) {
            break;
        }
        if ((*(int *)((((t6 << 2) + (a4 + 0x10)) + 0x0))) == 0) {
            *(int *)((int)stk + 0) = 0x8C11C5B4;
            FUN_8c0feb4a((t3 - t2), a5, a6, a7, 0x8C11C5B4);
        }
        t18 = *(int *)((((t6 << 2) + (a4 + 0x10)) + 0x0));
        *(unsigned int *)(((int)stk + 4)) = t18;
        t20 = *(int *)((a4 + 0x8));
        t22 = *(int *)(((*(int *)((t18 + 0x0))) + 0x18));
        t23 = ((t5 * ((t1 << 2) << 1)) * t20);
        if ((int)((t5 * ((t1 << 2) << 1)) * t20) < 0) {
            t23 = (((t5 * ((t1 << 2) << 1)) * t20) + 0x7);
        }
        t29 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(t22))((*(int *)(((int)stk + 4))), 0x1, (((t23 >> 1) >> 1) >> 1), (((t6 << 2) << 1) + (a4 + 0x18)), *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
        t6 = (t6 + 0x1);
    }
    if ((unsigned char)(*(signed char *)((a4 + 0x3))) == 1) {
        t36 = (*(int *)((a4 + 0x1C)));
        t38 = a6;
        t39 = a7;
    } else {
        *(unsigned int *)(((int)stk + 12)) = (a4 + 0x18);
        t38 = *(int *)(((a4 + 0x18) + 0x4));
        *(unsigned int *)(((int)stk + 8)) = (a4 + 0x20);
        t39 = *(int *)(((a4 + 0x20) + 0x4));
        t36 = t39;
        if ((int)t38 < (int)t39) {
            t36 = t38;
        }
    }
    t42 = (int)((int)t36 / (int)(*(int *)((a4 + 0x8))));
    t44 = ((t42 << 2) << 1);
    if ((int)((t42 << 2) << 1) >= (int)(t5 * ((t1 << 2) << 1))) {
        t44 = (t5 * ((t1 << 2) << 1));
    }
    t46 = *(int *)((a4 + 0x28));
    t47 = *(int *)((a4 + 0x2C));
    t48 = t44;
    if ((int)t44 >= (int)(t46 - t47)) {
        t48 = (t46 - t47);
    }
    t50 = (int)((int)t48 / (int)((t1 << 2) << 1));
    if ((int)(t50 * ((t1 << 2) << 1)) <= 0) {
        t51 = (t5 * ((t1 << 2) << 1));
        t52 = (t50 * ((t1 << 2) << 1));
        t53 = 0x0;
        for (;;) {
            if ((int)t53 >= (int)(unsigned char)(*(signed char *)((a4 + 0x3)))) {
                break;
            }
            t52 = t53;
            t52 = (t52 << 2);
            if ((*(int *)((((a4 + 0x10) + t52) + 0x0))) == 0) {
                *(int *)((int)stk + 0) = 0x8C11C5B4;
                FUN_8c0feb4a(t48, (t46 - t47), t38, t39, 0x8C11C5B4);
            } else {
                t64 = t39;
            }
            t51 = a4;
            t51 = (t51 + 0x10);
            t51 = (t51 + t52);
            t51 = (*(int *)((t51 + 0x0)));
            t70 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t51 + 0x0))) + 0x1C)))))(t51, 0x1, (((t53 << 2) << 1) + (a4 + 0x18)), t64, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
            t53 = (t53 + 0x1);
        }
        t81 = 0x0;
    } else {
        t71 = (t5 * ((t1 << 2) << 1));
        t72 = 0x0;
        for (;;) {
            if ((int)t72 >= (int)(unsigned char)(*(signed char *)((a4 + 0x3)))) {
                break;
            }
            *(unsigned int *)(((int)stk + 4)) = (*(int *)(((((t72 << 2) << 1) + (a4 + 0x18)) + 0x0)));
            t71 = (*(int *)((a4 + 0x2C)));
            (((struct o0_uint *)0x8C34E3EC)->v) = (syTmrGetCount());
            *(int *)((int)stk + 0) = (t50 * ((t1 << 2) << 1));
            t71 = (FUN_8c0e784c(a4, t72, t71, (*(int *)(((int)stk + 4))), (t50 * ((t1 << 2) << 1))));
            t72 = (t72 + 0x1);
            (((struct o4_uint *)0x8C34E3EC)->v) = (syTmrGetCount());
        }
        *(unsigned int *)((a4 + 0x3C)) = t71;
        t81 = t71;
    }
    return t81;
}

void FUN_8c0f05f2(int a4, int a5)
{
    *(unsigned char *)((((a4 + 0x40) - 0x1) + 0x0)) = (*(signed char *)(((a5 + 0x3F) + 0x0)));
    *(unsigned char *)(((((a4 + 0x40) - 0x1) - 0x1) + 0x0)) = (*(signed char *)((((a5 + 0x3F) - 8) + 0x0)));
    *(unsigned char *)((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)(((((a5 + 0x3F) - 8) + 0x7) + 0x0)));
    *(unsigned char *)(((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)((((((a5 + 0x3F) - 8) + 0x7) - 8) + 0x0)));
    *(unsigned char *)((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)(((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) + 0x0)));
    *(unsigned char *)(((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x0)));
    *(unsigned char *)((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)(((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) + 0x0)));
    *(unsigned char *)(((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x0)));
    *(unsigned char *)((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)(((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) + 0x0)));
    *(unsigned char *)(((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x0)));
    *(unsigned char *)((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)(((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) + 0x0)));
    *(unsigned char *)(((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) + 0x0)));
    *(unsigned char *)((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)(((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) + 0x0)));
    *(unsigned char *)(((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)((((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x0)));
    *(unsigned char *)((((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)(((((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) + 0x0)));
    *(unsigned char *)(((((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)((((((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x0)));
    *(unsigned char *)((((((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)(((((((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) + 0x0)));
    *(unsigned char *)(((((((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)((((((((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x0)));
    *(unsigned char *)((((((((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)(((((((((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) + 0x0)));
    *(unsigned char *)(((((((((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)((((((((((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) + 0x0)));
    *(unsigned char *)((((((((((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)(((((((((((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) + 0x0)));
    *(unsigned char *)(((((((((((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)((((((((((((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x0)));
    *(unsigned char *)((((((((((((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)(((((((((((((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) + 0x0)));
    *(unsigned char *)(((((((((((((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)((((((((((((((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x0)));
    *(unsigned char *)((((((((((((((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)(((((((((((((((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) + 0x0)));
    *(unsigned char *)(((((((((((((((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)((((((((((((((((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x0)));
    *(unsigned char *)((((((((((((((((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)(((((((((((((((((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) + 0x0)));
    *(unsigned char *)(((((((((((((((((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)((((((((((((((((((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) + 0x0)));
    *(unsigned char *)((((((((((((((((((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)(((((((((((((((((((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) + 0x0)));
    *(unsigned char *)(((((((((((((((((((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)((((((((((((((((((((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x0)));
    *(unsigned char *)((((((((((((((((((((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)(((((((((((((((((((((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) + 0x0)));
    *(unsigned char *)(((((((((((((((((((((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)((((((((((((((((((((((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x0)));
    *(unsigned char *)((((((((((((((((((((((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)(((((((((((((((((((((((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x37) + 0x0)));
    *(unsigned char *)(((((((((((((((((((((((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)((((((((((((((((((((((((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x37) - 8) + 0x0)));
    *(unsigned char *)((((((((((((((((((((((((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)(((((((((((((((((((((((((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x37) - 8) + 0x7) + 0x0)));
    *(unsigned char *)(((((((((((((((((((((((((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)((((((((((((((((((((((((((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x37) - 8) + 0x7) - 8) + 0x0)));
    *(unsigned char *)((((((((((((((((((((((((((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)(((((((((((((((((((((((((((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x37) - 8) + 0x7) - 8) - 7) + 0x0)));
    *(unsigned char *)(((((((((((((((((((((((((((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)((((((((((((((((((((((((((((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x37) - 8) + 0x7) - 8) - 7) - 8) + 0x0)));
    *(unsigned char *)((((((((((((((((((((((((((((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)(((((((((((((((((((((((((((((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x37) - 8) + 0x7) - 8) - 7) - 8) + 0x7) + 0x0)));
    *(unsigned char *)(((((((((((((((((((((((((((((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)((((((((((((((((((((((((((((((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x37) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x0)));
    *(unsigned char *)((((((((((((((((((((((((((((((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)(((((((((((((((((((((((((((((((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x37) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) + 0x0)));
    *(unsigned char *)(((((((((((((((((((((((((((((((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)((((((((((((((((((((((((((((((((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x37) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x0)));
    *(unsigned char *)((((((((((((((((((((((((((((((((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)(((((((((((((((((((((((((((((((((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x37) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) + 0x0)));
    *(unsigned char *)(((((((((((((((((((((((((((((((((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)((((((((((((((((((((((((((((((((((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x37) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) + 0x0)));
    *(unsigned char *)((((((((((((((((((((((((((((((((((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)(((((((((((((((((((((((((((((((((((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x37) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) + 0x0)));
    *(unsigned char *)(((((((((((((((((((((((((((((((((((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)((((((((((((((((((((((((((((((((((((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x37) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x0)));
    *(unsigned char *)((((((((((((((((((((((((((((((((((((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)(((((((((((((((((((((((((((((((((((((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x37) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) + 0x0)));
    *(unsigned char *)(((((((((((((((((((((((((((((((((((((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)((((((((((((((((((((((((((((((((((((((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x37) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x0)));
    *(unsigned char *)((((((((((((((((((((((((((((((((((((((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)(((((((((((((((((((((((((((((((((((((((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x37) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) + 0x0)));
    *(unsigned char *)(((((((((((((((((((((((((((((((((((((((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)((((((((((((((((((((((((((((((((((((((((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x37) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x0)));
    *(unsigned char *)((((((((((((((((((((((((((((((((((((((((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)(((((((((((((((((((((((((((((((((((((((((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x37) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) + 0x0)));
    *(unsigned char *)(((((((((((((((((((((((((((((((((((((((((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)((((((((((((((((((((((((((((((((((((((((((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x37) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) + 0x0)));
    *(unsigned char *)((((((((((((((((((((((((((((((((((((((((((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)(((((((((((((((((((((((((((((((((((((((((((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x37) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) + 0x0)));
    *(unsigned char *)(((((((((((((((((((((((((((((((((((((((((((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)((((((((((((((((((((((((((((((((((((((((((((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x37) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x0)));
    *(unsigned char *)((((((((((((((((((((((((((((((((((((((((((((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)(((((((((((((((((((((((((((((((((((((((((((((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x37) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) + 0x0)));
    *(unsigned char *)(((((((((((((((((((((((((((((((((((((((((((((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)((((((((((((((((((((((((((((((((((((((((((((((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x37) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x0)));
    *(unsigned char *)((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)(((((((((((((((((((((((((((((((((((((((((((((((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x37) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) + 0x0)));
    *(unsigned char *)(((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x37) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x0)));
    *(unsigned char *)((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)(((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x37) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) + 0x0)));
    *(unsigned char *)(((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x37) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) + 0x0)));
    *(unsigned char *)((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)(((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x37) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) + 0x0)));
    *(unsigned char *)(((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x37) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x0)));
    *(unsigned char *)((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)(((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x37) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) + 0x0)));
    *(unsigned char *)(((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((a4 + 0x40) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((a5 + 0x3F) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x37) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) - 5) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x17) - 8) + 0x7) - 8) - 7) - 8) + 0x7) - 8) + 0x0)));
}

int FUN_8c0597c0(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = *(int *)((((((struct o0_int *)0x8C3050FC)->v)) + 0x8));
    t1 = FUN_8c077d46(t0);
    t2 = t1;
    if (t0 != 0) {
        t3 = t1;
        t1 = t0;
        for (;;) {
            if ((*(int *)((t1 + 0x0))) == 2) {
                t4 = FUN_8c066550(t1);
                if ((unsigned char)t4 == 0) {
                    FUN_8c064848(t1);
                    t4 = ((((struct o8_int *)0x8C3050FC)->v));
                    if ((*(signed char *)(((*(int *)(((*(int *)((t1 + 0x4))) + 0x4))) + 0x24))) != 0) {
                        if ((*(int *)((t1 + 0x14))) != 0) {
                            *(unsigned int *)(((*(int *)((t1 + 0x14))) + 0x18)) = (*(int *)((t1 + 0x18)));
                        }
                        if ((*(int *)((t1 + 0x18))) != 0) {
                            *(unsigned int *)(((*(int *)((t1 + 0x18))) + 0x14)) = (*(int *)((t1 + 0x14)));
                        }
                        if ((*(int *)((t1 + 0x1C))) != 0) {
                            t5 = *(int *)((t1 + 0x1C));
                            *(unsigned int *)((t5 + 0x10)) = ((*(int *)((t5 + 0x10))) - 1);
                            if ((*(int *)(((*(int *)((t1 + 0x1C))) + 0x8))) == t1) {
                                *(unsigned int *)(((*(int *)((t1 + 0x1C))) + 0x8)) = (*(int *)((t1 + 0x14)));
                            }
                            if ((*(int *)(((*(int *)((t1 + 0x1C))) + 0xC))) == t1) {
                                *(unsigned int *)(((*(int *)((t1 + 0x1C))) + 0xC)) = (*(int *)((t1 + 0x18)));
                            }
                        }
                        *(unsigned int *)((t1 + 0x14)) = 0x0;
                        *(unsigned int *)((t1 + 0x18)) = 0x0;
                        *(unsigned int *)((t1 + 0x1C)) = 0x0;
                        *(unsigned int *)((t1 + 0x18)) = 0x0;
                        *(unsigned int *)((t1 + 0x14)) = (*(int *)((t4 + 0x8)));
                        *(unsigned int *)((t1 + 0x1C)) = t4;
                        if ((*(int *)((t4 + 0xC))) == 0) {
                            *(unsigned int *)((t4 + 0xC)) = t1;
                        } else {
                            *(unsigned int *)(((*(int *)((t4 + 0x8))) + 0x18)) = t1;
                        }
                        *(unsigned int *)((t4 + 0x8)) = t1;
                    } else {
                        if ((*(int *)((t1 + 0x14))) != 0) {
                            *(unsigned int *)(((*(int *)((t1 + 0x14))) + 0x18)) = (*(int *)((t1 + 0x18)));
                        }
                        if ((*(int *)((t1 + 0x18))) != 0) {
                            *(unsigned int *)(((*(int *)((t1 + 0x18))) + 0x14)) = (*(int *)((t1 + 0x14)));
                        }
                        if ((*(int *)((t1 + 0x1C))) != 0) {
                            t5 = *(int *)((t1 + 0x1C));
                            *(unsigned int *)((t5 + 0x10)) = ((*(int *)((t5 + 0x10))) - 1);
                            if ((*(int *)(((*(int *)((t1 + 0x1C))) + 0x8))) == t1) {
                                *(unsigned int *)(((*(int *)((t1 + 0x1C))) + 0x8)) = (*(int *)((t1 + 0x14)));
                            }
                            if ((*(int *)(((*(int *)((t1 + 0x1C))) + 0xC))) == t1) {
                                *(unsigned int *)(((*(int *)((t1 + 0x1C))) + 0xC)) = (*(int *)((t1 + 0x18)));
                            }
                        }
                        *(unsigned int *)((t1 + 0x14)) = 0x0;
                        *(unsigned int *)((t1 + 0x18)) = 0x0;
                        *(unsigned int *)((t1 + 0x1C)) = 0x0;
                        *(unsigned int *)((t1 + 0x14)) = 0x0;
                        *(unsigned int *)((t1 + 0x18)) = (*(int *)((t4 + 0xC)));
                        *(unsigned int *)((t1 + 0x1C)) = t4;
                        if ((*(int *)((t4 + 0x8))) == 0) {
                            *(unsigned int *)((t4 + 0x8)) = t1;
                        } else {
                            *(unsigned int *)(((*(int *)((t4 + 0xC))) + 0x14)) = t1;
                        }
                        *(unsigned int *)((t4 + 0xC)) = t1;
                    }
                    *(unsigned int *)((t4 + 0x10)) = ((*(int *)((t4 + 0x10))) + 0x1);
                }
            }
            t1 = t3;
            t0 = FUN_8c077d46(t3);
            t3 = t0;
            if (t1 == 0) {
                break;
            }
        }
        t2 = t0;
    }
    t0 = t2;
    if (a4 != 0) {
        t1 = *(int *)0x8C157E20;
        (((struct o66_uchar *)((*(int *)((a4 + 0x4)))))->v) = t1;
        t2 = 0x8C157E20;
        t3 = (*(int *)(((*(int *)((a4 + 0x4))) + 0x34)));
        t4 = (*(int *)(((*(int *)((a4 + 0x4))) + 0x30)));
        t5 = 0x0;
        for (;;) {
            if ((int)t3 <= 0) {
                break;
            }
            t5 = (*(int *)((t4 + 0x0)));
            t4 = (t4 + 0x4);
            t2 = (*(int *)((t5 + 0x4)));
            t3 = (t3 - 1);
            (((struct o66_uchar *)(t2))->v) = t1;
        }
        t0 = 0x66;
    }
    return t0;
}

int FUN_8c098a40(int a4, int a5)
{
    int stk[3];
    register int t0;
    register int t90;
    register float u8;
    register float u9;
    register float u10;
    register int t11;
    register float u12;
    register float u13;
    register float u14;
    register int t19;
    register int t21;
    register int t23;
    register int t25;
    register int t26;
    register float u33;
    register int t34;
    register int t37;
    register float u42;
    register int t43;
    register int t44;
    register float u51;
    register int t52;
    register int t53;
    register float u60;
    register int t61;
    register int t62;
    register float u69;
    register int t70;
    register int t71;
    register float u78;
    register int t80;
    register float u5;
    float u6;

    t0 = *(int *)((a4 + 0xC));
    t90 = t0;
    if ((t0 & 128) != 0) {
    } else {
        t90 = 0x8;
        if (((*(float *)((a5 + 0x0))) == 0.0f) && ((u5 = (((struct o4_float *)(a5))->v), u5 == 0.0f) && (u6 = (((struct o8_float *)(a5))->v), u6 == 0.0f))) {
        } else {
            FUN_8c01a7c8((0xE0 + a4), (((int)stk + 0) + 0x8), ((int)stk + 0), (((int)stk + 0) + 0x4));
            u8 = *(float *)((a5 + 0x0));
            u9 = (((struct o4_float *)(a5))->v);
            u10 = (((struct o8_float *)(a5))->v);
            t11 = *(int *)(((int)stk + 0));
            u12 = (u9 * u9);
            u12 = u12 + u8 * u8;
            u13 = u12;
            u13 = u13 + u10 * u10;
            u14 = iaFsrra(u13);
            *(float *)((t11 + 0x0)) = (u14 * u8);
            (((struct o4_float *)((*(int *)(((int)stk + 0)))))->v) = (u14 * ((((struct o4_float *)(a5))->v)));
            (((struct o8_float *)((*(int *)(((int)stk + 0)))))->v) = (u14 * ((((struct o8_float *)(a5))->v)));
            t19 = *(int *)(((int)stk + 0));
            *(float *)((t19 + 0x0)) = (-(*(float *)((t19 + 0x0))));
            t21 = *(int *)(((int)stk + 0));
            (((struct o4_float *)(t21))->v) = (-((((struct o4_float *)(t21))->v)));
            t23 = *(int *)(((int)stk + 0));
            (((struct o8_float *)(t23))->v) = (-((((struct o8_float *)(t23))->v)));
            t25 = *(int *)(((int)stk + 4));
            t26 = *(int *)(((int)stk + 0));
            u33 = (((((struct o8_float *)(t26))->v)) * ((((struct o4_float *)(t25))->v)));
            *(float *)(((*(int *)(((int)stk + 8))) + 0x0)) = (((((((struct o4_float *)(t26))->v)) * ((((struct o8_float *)(t25))->v)))) - u33);
            t34 = *(int *)(((int)stk + 4));
            t37 = *(int *)(((int)stk + 0));
            u42 = ((*(float *)((t37 + 0x0))) * ((((struct o8_float *)(t34))->v)));
            (((struct o4_float *)((*(int *)(((int)stk + 8)))))->v) = (((((((struct o8_float *)(t37))->v)) * (*(float *)((t34 + 0x0))))) - u42);
            t43 = *(int *)(((int)stk + 0));
            t44 = *(int *)(((int)stk + 4));
            u51 = (((((struct o4_float *)(t43))->v)) * (*(float *)((t44 + 0x0))));
            (((struct o8_float *)((*(int *)(((int)stk + 8)))))->v) = ((((*(float *)((t43 + 0x0))) * ((((struct o4_float *)(t44))->v)))) - u51);
            t52 = *(int *)(((int)stk + 8));
            t53 = *(int *)(((int)stk + 4));
            u60 = (((((struct o8_float *)(t53))->v)) * ((((struct o4_float *)(t52))->v)));
            *(float *)(((*(int *)(((int)stk + 0))) + 0x0)) = (((((((struct o4_float *)(t53))->v)) * ((((struct o8_float *)(t52))->v)))) - u60);
            t61 = *(int *)(((int)stk + 4));
            t62 = *(int *)(((int)stk + 8));
            u69 = ((*(float *)((t61 + 0x0))) * ((((struct o8_float *)(t62))->v)));
            (((struct o4_float *)((*(int *)(((int)stk + 0)))))->v) = (((((((struct o8_float *)(t61))->v)) * (*(float *)((t62 + 0x0))))) - u69);
            t70 = *(int *)(((int)stk + 4));
            t71 = *(int *)(((int)stk + 8));
            u78 = (((((struct o4_float *)(t70))->v)) * (*(float *)((t71 + 0x0))));
            (((struct o8_float *)((*(int *)(((int)stk + 0)))))->v) = ((((*(float *)((t70 + 0x0))) * ((((struct o4_float *)(t71))->v)))) - u78);
            FUN_8c091d40(a4, (0xE0 + a4));
            t80 = *(int *)((a4 + 0xC));
            t90 = t80;
            if ((t80 & 4) != 0) {
                t90 = (FUN_8c0b6ac0(a4));
            }
        }
    }
    return t90;
}

int FUN_8c028e20(int a4, int a5, int a6, float f4)
{
    int stk[9];
    register int t0;
    register float u3;
    register float u12;
    register int t64;
    register float u14;
    register float u15;
    register float u18;
    register float u19;
    register float u23;
    register float u24;
    register float u27;
    register float u31;
    register float u32;
    register float u35;
    register float u40;
    register float u41;
    register float u44;
    register float u45;
    register float u47;
    register float u48;
    register float u49;
    register float u50;
    register float u51;

    *(unsigned int *)(((int)stk + 8)) = a6;
    *(float *)(((int)stk + 4)) = f4;
    t0 = *(int *)0x8C157E28;
    u3 = (float)t0;
    if ((int)t0 < 0) {
        u3 = ((float)t0 + 4.2949673e+09f);
    }
    *(float *)0x8C0CCE04 = (u3 * ((((struct o0_float *)0x8C0290A8)->v)));
    if ((*(float *)0x8C0CCE4C) == 0.0f) {
        *(float *)0x8C0CCE4C = (*(float *)0x8C0CCE04);
    }
    u12 = *(float *)0x8C0CCE04;
    t64 = 0x8C0290A8;
    if (!((*(float *)0x8C0CCE4C) > u12)) {
        *(float *)0x8C0CCE4C = (u12 + ((((struct oC_float *)0x8C0290A8)->v)));
        u14 = (((struct o10_float *)0x8C0290A8)->v);
        u15 = (((struct o14_float *)0x8C0290A8)->v);
        u18 = (*(float *)((a4 + 0x0)));
        u18 = u18 + u15 * (*(float *)((a5 + 0x0)));
        u19 = (((struct o1C_float *)0x8C0290A8)->v);
        *(float *)(((int)stk + 0)) = u18;
        u23 = (((((float)(FUN_8c07bae0()) * u15) / u19)) + u14);
        u24 = u18;
        u24 = u24 + ((1.0f + 1.0f)) * u23;
        (((struct o14_float *)(((int)stk + 4)))->v) = u24;
        u27 = ((((struct o4_float *)(a4))->v));
        u27 = u27 + u15 * ((((struct o4_float *)(a5))->v));
        *(float *)(((int)stk + 0)) = u27;
        u31 = (((((float)(FUN_8c07bae0()) * u15) / u19)) + u14);
        u32 = u27;
        u32 = u32 + ((1.0f + 1.0f)) * u31;
        (((struct o4_float *)((((int)stk + 4) + 0x14)))->v) = u32;
        u35 = ((((struct o8_float *)(a4))->v));
        u35 = u35 + u15 * ((((struct o8_float *)(a5))->v));
        *(float *)(((int)stk + 0)) = u35;
        u40 = (((((float)(FUN_8c07bae0()) * 1.0f) / u19)) + ((((struct o20_float *)0x8C0290A8)->v)));
        u41 = u35;
        u41 = u41 + ((1.0f + 1.0f)) * u40;
        (((struct o8_float *)((((int)stk + 4) + 0x14)))->v) = u41;
        u44 = (((struct oC_float *)0x8C0290A8)->v);
        u45 = *(float *)(((int)stk + 4));
        u47 = (((struct o28_float *)0x8C0290A8)->v);
        u48 = ((*(float *)(((int)stk + 4))) * ((((struct o24_float *)0x8C0290A8)->v)));
        u49 = (u45 * u44);
        u50 = (((float)(FUN_8c07bae0()) * (u48 - u49)) / u19);
        u51 = (u45 * u44);
        (((struct o8_float *)(((int)stk + 4)))->v) = (((((float)(FUN_8c07bae0()) * u47) / u19)) + ((((struct o2C_float *)0x8C0290A8)->v)));
        (((struct o4_float *)((((int)stk + 4) + 0x8)))->v) = (((((float)(FUN_8c07bae0()) * u47) / u19)) + ((((struct o2C_float *)0x8C0290A8)->v)));
        (((struct o8_float *)((((int)stk + 4) + 0x8)))->v) = (((((float)(FUN_8c07bae0()) * (1.0f + 1.0f)) / u19)) + ((((struct o30_float *)0x8C0290A8)->v)));
        t64 = (FUN_8c0215c0(0xA700B, (((int)stk + 4) + 0x14), (((int)stk + 4) + 0x8), (*(int *)(((int)stk + 8))), ((((struct o34_float *)0x8C0290A8)->v)), (u50 + u51), (u50 + u51)));
    }
    return t64;
}

int FUN_8c0266d4(int a4, int a5, int a6, float f4)
{
    int stk[8];
    register int t0;
    register float u3;
    register float u11;
    register int t40;
    register float u14;
    register float u19;
    register float u24;
    register float u28;
    register float u29;
    register float u30;
    register float u31;

    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = *(int *)0x8C157E28;
    u3 = (float)t0;
    if ((int)t0 < 0) {
        u3 = ((float)t0 + 4.2949673e+09f);
    }
    (((struct o0_float *)0x8C0CCE04)->v) = (u3 * 0.000999999931f);
    if (((((struct o2C_float *)0x8C0CCE04)->v)) == 0.0f) {
        (((struct o2C_float *)0x8C0CCE04)->v) = ((((struct o0_float *)0x8C0CCE04)->v));
    }
    u11 = (((struct o0_float *)0x8C0CCE04)->v);
    t40 = 0x8C026880;
    if (!(((((struct o2C_float *)0x8C0CCE04)->v)) > u11)) {
        (((struct o2C_float *)0x8C0CCE04)->v) = (u11 + 0.0199999996f);
        u14 = (*(float *)((a4 + 0x0)));
        u14 = u14 + 9.0f * (*(float *)((a5 + 0x0)));
        *(float *)(((int)stk + 0)) = u14;
        (((struct o10_float *)(((int)stk + 4)))->v) = ((u14 + ((((float)(FUN_8c07bae0()) * 12.0f) / 32767.0f))) + -6.0f);
        u19 = ((((struct o4_float *)(a4))->v));
        u19 = u19 + 9.0f * ((((struct o4_float *)(a5))->v));
        *(float *)(((int)stk + 0)) = u19;
        (((struct o4_float *)((((int)stk + 4) + 0x10)))->v) = ((u19 + ((((float)(FUN_8c07bae0()) * 12.0f) / 32767.0f))) + -6.0f);
        u24 = ((((struct o8_float *)(a4))->v));
        u24 = u24 + 9.0f * ((((struct o8_float *)(a5))->v));
        *(float *)(((int)stk + 0)) = u24;
        (((struct o8_float *)((((int)stk + 4) + 0x10)))->v) = ((u24 + ((((float)(FUN_8c07bae0()) * 1.0f) / 32767.0f))) + -5.0f);
        u28 = (f4 * 0.0514999963f);
        u29 = (f4 * 0.0309999995f);
        u30 = (((float)(FUN_8c07bae0()) * (u28 - u29)) / 32767.0f);
        u31 = (f4 * 0.0309999995f);
        (((struct o4_float *)(((int)stk + 4)))->v) = (((((float)(FUN_8c07bae0()) * 0.399999976f) / 32767.0f)) + -0.199999988f);
        (((struct o4_float *)((((int)stk + 4) + 0x4)))->v) = (((((float)(FUN_8c07bae0()) * 0.399999976f) / 32767.0f)) + -0.199999988f);
        (((struct o8_float *)((((int)stk + 4) + 0x4)))->v) = (((((float)(FUN_8c07bae0()) * 1.0f) / 32767.0f)) + 1.5f);
        t40 = (FUN_8c0215c0(0x8700B, (((int)stk + 4) + 0x10), (((int)stk + 4) + 0x4), (*(int *)(((int)stk + 4))), 0.5f, (u30 + u31), (u30 + u31)));
    }
    return t40;
}

int FUN_8c0b7380(int a4, int a5, int a6)
{
    int stk[5];
    register int t10;
    register int t11;

    *(unsigned int *)(((int)stk + 0)) = (0xE0 + a4);
    *(unsigned int *)(((int)stk + 4)) = (a4 + 0x78);
    if (((*(int *)((a4 + 0xC))) & 0x800) != 0) {
        FUN_8c019cf8(a6, a5);
        *(unsigned int *)((a4 + 0xC)) = ((*(int *)((a4 + 0xC))) & 0xFFFFF7FF);
    }
    t10 = *(int *)(((int)stk + 0));
    t11 = *(int *)(((int)stk + 4));
    FUN_8c070352((((int)stk + 0) + 0x8), (t10 + 0x58), (t11 + 0x58));
    FUN_8c019980((((int)stk + 0) + 0x8), a6, (((int)stk + 0) + 0x8));
    FUN_8c091e2e(a4, (((int)stk + 0) + 0x8));
    FUN_8c019980((((int)stk + 0) + 0x8), a5, (((int)stk + 0) + 0x8));
    FUN_8c070334((t10 + 0x58), (t11 + 0x58), (((int)stk + 0) + 0x8));
    FUN_8c07042a((((int)stk + 0) + 0x8), (a4 + 0x24));
    if (((*(int *)((a4 + 0x8))) & 0x4000) != 0) {
        FUN_8c019980((((int)stk + 0) + 0x8), a6, (((int)stk + 0) + 0x8));
    }
    FUN_8c091e2e(a4, (((int)stk + 0) + 0x8));
    if (((*(int *)((a4 + 0x8))) & 0x4000) != 0) {
        FUN_8c019980((((int)stk + 0) + 0x8), a5, (((int)stk + 0) + 0x8));
    }
    FUN_8c07042a((a4 + 0x24), (((int)stk + 0) + 0x8));
    FUN_8c07042a((((int)stk + 0) + 0x8), (a4 + 0x30));
    if (((*(int *)((a4 + 0x8))) & 0x8000) != 0) {
        FUN_8c019980((((int)stk + 0) + 0x8), a6, (((int)stk + 0) + 0x8));
    }
    FUN_8c091e2e(a4, (((int)stk + 0) + 0x8));
    if (((*(int *)((a4 + 0x8))) & 0x4000) != 0) {
        FUN_8c019980((((int)stk + 0) + 0x8), a5, (((int)stk + 0) + 0x8));
    }
    FUN_8c07042a((a4 + 0x30), (((int)stk + 0) + 0x8));
    FUN_8c07042a((((int)stk + 0) + 0x8), (0x1B0 + a4));
    if (((*(int *)((a4 + 0x8))) & 0x10000) != 0) {
        FUN_8c019980((((int)stk + 0) + 0x8), a6, (((int)stk + 0) + 0x8));
    }
    FUN_8c091e2e(a4, (((int)stk + 0) + 0x8));
    if ((0x4000 & (*(int *)((a4 + 0x8)))) != 0) {
        FUN_8c019980((((int)stk + 0) + 0x8), a5, (((int)stk + 0) + 0x8));
    }
    return (FUN_8c07042a((0x1B0 + a4), (((int)stk + 0) + 0x8)));
}

int FUN_8c019e90(int a4)
{
    int stk[3];
    register int t2;
    register int t3;
    register float u10;
    register int t11;
    register int t12;
    register float u19;
    register int t20;
    register int t23;
    register float u28;
    register int t29;
    register float u30;
    register float u31;
    register float u32;
    register float u33;
    register float u34;
    register float u35;
    register int t37;
    register int t39;
    register int t41;
    register float u42;
    register float u43;
    register float u44;
    register float u45;
    register float u46;
    register float u47;
    register int t49;
    register int t51;
    register int t53;
    register int t54;
    register float u61;
    register int t62;
    register int t63;
    register float u70;
    register int t71;
    register int t72;
    register float u79;
    register int t81;

    if ((int)(*(int *)((a4 + 0x0))) < (int)0x3) {
    } else {
        FUN_8c01a7c8(a4, ((int)stk + 0), (((int)stk + 0) + 0x4), (((int)stk + 0) + 0x8));
        t2 = *(int *)(((int)stk + 0));
        t3 = *(int *)(((int)stk + 8));
        u10 = (((((struct o8_float *)(t3))->v)) * ((((struct o4_float *)(t2))->v)));
        *(float *)(((*(int *)(((int)stk + 4))) + 0x0)) = (((((((struct o4_float *)(t3))->v)) * ((((struct o8_float *)(t2))->v)))) - u10);
        t11 = *(int *)(((int)stk + 8));
        t12 = *(int *)(((int)stk + 0));
        u19 = ((*(float *)((t11 + 0x0))) * ((((struct o8_float *)(t12))->v)));
        (((struct o4_float *)((*(int *)(((int)stk + 4)))))->v) = (((((((struct o8_float *)(t11))->v)) * (*(float *)((t12 + 0x0))))) - u19);
        t20 = *(int *)(((int)stk + 0));
        t23 = *(int *)(((int)stk + 8));
        u28 = (((((struct o4_float *)(t23))->v)) * (*(float *)((t20 + 0x0))));
        (((struct o8_float *)((*(int *)(((int)stk + 4)))))->v) = ((((*(float *)((t23 + 0x0))) * ((((struct o4_float *)(t20))->v)))) - u28);
        t29 = *(int *)(((int)stk + 0));
        u30 = (((struct o4_float *)(t29))->v);
        u31 = *(float *)((t29 + 0x0));
        u32 = (((struct o8_float *)(t29))->v);
        u33 = (u30 * u30);
        u33 = u33 + u31 * u31;
        u34 = u33;
        u34 = u34 + u32 * u32;
        u35 = iaFsrra(u34);
        *(float *)((t29 + 0x0)) = (u35 * (*(float *)((t29 + 0x0))));
        t37 = *(int *)(((int)stk + 0));
        (((struct o4_float *)(t37))->v) = (u35 * ((((struct o4_float *)(t37))->v)));
        t39 = *(int *)(((int)stk + 0));
        (((struct o8_float *)(t39))->v) = (u35 * ((((struct o8_float *)(t39))->v)));
        t41 = *(int *)(((int)stk + 4));
        u42 = (((struct o4_float *)(t41))->v);
        u43 = *(float *)((t41 + 0x0));
        u44 = (((struct o8_float *)(t41))->v);
        u45 = (u42 * u42);
        u45 = u45 + u43 * u43;
        u46 = u45;
        u46 = u46 + u44 * u44;
        u47 = iaFsrra(u46);
        *(float *)((t41 + 0x0)) = (u47 * (*(float *)((t41 + 0x0))));
        t49 = *(int *)(((int)stk + 4));
        (((struct o4_float *)(t49))->v) = (u47 * ((((struct o4_float *)(t49))->v)));
        t51 = *(int *)(((int)stk + 4));
        (((struct o8_float *)(t51))->v) = (u47 * ((((struct o8_float *)(t51))->v)));
        t53 = *(int *)(((int)stk + 4));
        t54 = *(int *)(((int)stk + 0));
        u61 = (((((struct o8_float *)(t54))->v)) * ((((struct o4_float *)(t53))->v)));
        *(float *)(((*(int *)(((int)stk + 8))) + 0x0)) = (((((((struct o4_float *)(t54))->v)) * ((((struct o8_float *)(t53))->v)))) - u61);
        t62 = *(int *)(((int)stk + 0));
        t63 = *(int *)(((int)stk + 4));
        u70 = ((*(float *)((t62 + 0x0))) * ((((struct o8_float *)(t63))->v)));
        (((struct o4_float *)((*(int *)(((int)stk + 8)))))->v) = (((((((struct o8_float *)(t62))->v)) * (*(float *)((t63 + 0x0))))) - u70);
        t71 = *(int *)(((int)stk + 0));
        t72 = *(int *)(((int)stk + 4));
        u79 = (((((struct o4_float *)(t71))->v)) * (*(float *)((t72 + 0x0))));
        (((struct o8_float *)((*(int *)(((int)stk + 8)))))->v) = ((((*(float *)((t71 + 0x0))) * ((((struct o4_float *)(t72))->v)))) - u79);
        t81 = FUN_8c05e698((a4 + 0x28), (a4 + 0x4));
        *(unsigned int *)((a4 + 0x0)) = 0x3;
    }
    return t81;
}

int FUN_8c015620(void)
{
    int stk[2];
    register int t1;
    register int t2;
    register int t54;

    *(unsigned int *)(((int)stk + 0)) = (*(int *)0x8C0C40B0);
    *(unsigned short *)(((int)stk + 4)) = 0x0;
    t1 = 0x0;
    t2 = 0x0;
    for (;;) {
        if ((*(int *)(((((*(int *)(((int)stk + 0))) + 0x1C) + t1) + 0x0))) != 0) {
            FUN_8c020c08((*(int *)(((((*(int *)(((int)stk + 0))) + 0x1C) + t2) + 0x0))), 0xCC, 0x6C);
            FUN_8c020758((((*(int *)(((int)stk + 0))) + 0x1C) + t2));
            *(unsigned int *)(((((*(int *)(((int)stk + 0))) + 0x1C) + t2) + 0x0)) = 0x0;
        }
        t1 = (t1 + 0x4);
        *(unsigned short *)(((int)stk + 4)) = ((*(short *)(((int)stk + 4))) + 0x1);
        t2 = (t2 + 0x4);
        if ((*(int *)(((((*(int *)(((int)stk + 0))) + 0x1C) + t1) + 0x0))) != 0) {
            FUN_8c020c08((*(int *)(((((*(int *)(((int)stk + 0))) + 0x1C) + t2) + 0x0))), 0xCC, 0x6C);
            FUN_8c020758((((*(int *)(((int)stk + 0))) + 0x1C) + t2));
            *(unsigned int *)(((((*(int *)(((int)stk + 0))) + 0x1C) + t2) + 0x0)) = 0x0;
        }
        t1 = (t1 + 0x4);
        *(unsigned short *)(((int)stk + 4)) = ((*(short *)(((int)stk + 4))) + 0x1);
        t2 = (t2 + 0x4);
        if ((*(int *)(((((*(int *)(((int)stk + 0))) + 0x1C) + t1) + 0x0))) != 0) {
            FUN_8c020c08((*(int *)(((((*(int *)(((int)stk + 0))) + 0x1C) + t2) + 0x0))), 0xCC, 0x6C);
            FUN_8c020758((((*(int *)(((int)stk + 0))) + 0x1C) + t2));
            *(unsigned int *)(((((*(int *)(((int)stk + 0))) + 0x1C) + t2) + 0x0)) = 0x0;
        }
        t1 = (t1 + 0x4);
        *(unsigned short *)(((int)stk + 4)) = ((*(short *)(((int)stk + 4))) + 0x1);
        t2 = (t2 + 0x4);
        if ((*(int *)(((((*(int *)(((int)stk + 0))) + 0x1C) + t1) + 0x0))) != 0) {
            FUN_8c020c08((*(int *)(((((*(int *)(((int)stk + 0))) + 0x1C) + t2) + 0x0))), 0xCC, 0x6C);
            FUN_8c020758((((*(int *)(((int)stk + 0))) + 0x1C) + t2));
            *(unsigned int *)(((((*(int *)(((int)stk + 0))) + 0x1C) + t2) + 0x0)) = 0x0;
        }
        t54 = *(short *)(((int)stk + 4));
        t2 = (t2 + 0x4);
        *(unsigned short *)(((int)stk + 4)) = (t54 + 0x1);
        t1 = (t1 + 0x4);
        if ((int)(short)(t54 + 0x1) >= (int)0x10) {
            break;
        }
    }
    FUN_8c020c08((*(int *)(((int)stk + 0))), 0xCC, 0x64);
    FUN_8c020758(((int)stk + 0));
    *(unsigned int *)0x8C0C40B0 = 0xC0DE0005;
    return 0x1;
}

int FUN_8c0b0ee0(int a4, int a5)
{
    int stk[14];
    register int t0;
    register int t11;
    register float u18;
    register int t20;
    register float u26;
    register int t29;
    register float u34;
    register int t35;
    register int t36;
    register float u43;
    register int t44;
    register int t45;
    register float u52;
    register int t53;
    register int t54;
    register float u61;

    *(unsigned int *)(((int)stk + 12)) = a4;
    *(unsigned int *)(((int)stk + 16)) = a5;
    t0 = *(int *)(((int)stk + 12));
    *(float *)(((int)stk + 44)) = 0.0f;
    *(float *)(((int)stk + 48)) = 0.0f;
    *(float *)(((int)stk + 52)) = 1.0f;
    FUN_8c01a7c8((t0 + 0xE0), (((int)stk + 0) + 0x4), ((int)stk + 0), (((int)stk + 0) + 0x8));
    *(float *)(((int)stk + 20)) = ((*(float *)(((*(int *)(((int)stk + 8))) + 0x0))) * 0.899999976f);
    *(float *)(((int)stk + 24)) = (((((struct o4_float *)((*(int *)(((int)stk + 8)))))->v)) * 0.899999976f);
    *(float *)(((int)stk + 28)) = (((((struct o8_float *)((*(int *)(((int)stk + 8)))))->v)) * 0.899999976f);
    FUN_8c07042a((*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 16))));
    t11 = *(int *)(((int)stk + 0));
    u18 = (((((struct o8_float *)(t11))->v)) * (*(float *)(((int)stk + 48))));
    *(float *)(((*(int *)(((int)stk + 4))) + 0x0)) = (((((((struct o4_float *)(t11))->v)) * (*(float *)(((int)stk + 52))))) - u18);
    t20 = *(int *)(((int)stk + 0));
    u26 = ((*(float *)((t20 + 0x0))) * (*(float *)(((int)stk + 52))));
    (((struct o4_float *)((*(int *)(((int)stk + 4)))))->v) = (((((((struct o8_float *)(t20))->v)) * (*(float *)(((int)stk + 44))))) - u26);
    t29 = *(int *)(((int)stk + 0));
    u34 = (((((struct o4_float *)(t29))->v)) * (*(float *)(((int)stk + 44))));
    (((struct o8_float *)((*(int *)(((int)stk + 4)))))->v) = ((((*(float *)((t29 + 0x0))) * (*(float *)(((int)stk + 48))))) - u34);
    t35 = *(int *)(((int)stk + 0));
    t36 = *(int *)(((int)stk + 4));
    u43 = (((((struct o8_float *)(t36))->v)) * ((((struct o4_float *)(t35))->v)));
    *(float *)(((*(int *)(((int)stk + 8))) + 0x0)) = (((((((struct o4_float *)(t36))->v)) * ((((struct o8_float *)(t35))->v)))) - u43);
    t44 = *(int *)(((int)stk + 0));
    t45 = *(int *)(((int)stk + 4));
    u52 = ((*(float *)((t45 + 0x0))) * ((((struct o8_float *)(t44))->v)));
    (((struct o4_float *)((*(int *)(((int)stk + 8)))))->v) = (((((((struct o8_float *)(t45))->v)) * (*(float *)((t44 + 0x0))))) - u52);
    t53 = *(int *)(((int)stk + 4));
    t54 = *(int *)(((int)stk + 0));
    u61 = (((((struct o4_float *)(t53))->v)) * (*(float *)((t54 + 0x0))));
    (((struct o8_float *)((*(int *)(((int)stk + 8)))))->v) = ((((*(float *)((t53 + 0x0))) * ((((struct o4_float *)(t54))->v)))) - u61);
    *(float *)(((int)stk + 32)) = ((*(float *)(((*(int *)(((int)stk + 8))) + 0x0))) * 0.899999976f);
    *(float *)(((int)stk + 36)) = (((((struct o4_float *)((*(int *)(((int)stk + 8)))))->v)) * 0.899999976f);
    *(float *)(((int)stk + 40)) = (((((struct o8_float *)((*(int *)(((int)stk + 8)))))->v)) * 0.899999976f);
    FUN_8c070352((((int)stk + 0) + 0x20), (((int)stk + 0) + 0x14), (((int)stk + 0) + 0x20));
    FUN_8c070334((t0 + 0x138), (t0 + 0x138), (((int)stk + 0) + 0x20));
    return (FUN_8c091d40((*(int *)(((int)stk + 12))), (t0 + 0xE0)));
}

int FUN_8c077982(int a4, int a5, int a6, int a7, int a8)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u9;
    register float u10;

    u0 = (((struct o8_float *)(a8))->v);
    u1 = u0;
    if (0.0f > u0) {
        u1 = (-u0);
    }
    u2 = *(float *)0x8C03ECC0;
    if (!(u2 > u1)) {
        u1 = *(float *)((a6 + 0x0));
        u3 = *(float *)((a7 + 0x0));
        u4 = *(float *)((a4 + 0x0));
        u5 = *(float *)((a5 + 0x0));
        u6 = (((struct o4_float *)(a6))->v);
        u7 = (((struct o4_float *)(a5))->v);
        u8 = (((struct o4_float *)(a4))->v);
        u9 = (((struct o4_float *)(a7))->v);
        u10 = ((u7 - u8) * (u1 - u4));
        if (((((0.0f > ((((u5 - u4) * (u6 - u8))) - u10))) ? 1 : 0) ^ 0x1) != (-((((0.0f > u0)) ? 1 : 0) - 1))) {
            return 0x0;
        }
        u10 = ((u6 - u8) * (u3 - u4));
        if (((((0.0f > ((((u1 - u4) * (u9 - u8))) - u10))) ? 1 : 0) ^ 0x1) == (-((((0.0f > u0)) ? 1 : 0) - 1))) {
            u1 = ((u5 - u4) * (u9 - u8));
            return (((((((0.0f > ((((u7 - u8) * (u3 - u4))) - u1))) ? 1 : 0) ^ 0x1) == (-((((0.0f > u0)) ? 1 : 0) - 1)))) ? 1 : 0);
        }
        return 0x0;
    }
    u0 = *(float *)((a8 + 0x0));
    u1 = u0;
    if (0.0f > u0) {
        u1 = (-u0);
    }
    if (!(u2 > u1)) {
        u1 = (((struct o4_float *)(a6))->v);
        u2 = (((struct o4_float *)(a7))->v);
        u3 = (((struct o4_float *)(a4))->v);
        u4 = (((struct o4_float *)(a5))->v);
        u5 = (((struct o8_float *)(a6))->v);
        u6 = (((struct o8_float *)(a5))->v);
        u7 = (((struct o8_float *)(a4))->v);
        u8 = (((struct o8_float *)(a7))->v);
        u9 = ((u6 - u7) * (u1 - u3));
        if (((((0.0f > ((((u4 - u3) * (u5 - u7))) - u9))) ? 1 : 0) ^ 0x1) == (-((((0.0f > u0)) ? 1 : 0) - 1))) {
            u9 = ((u5 - u7) * (u2 - u3));
            if (((((0.0f > ((((u1 - u3) * (u8 - u7))) - u9))) ? 1 : 0) ^ 0x1) == (-((((0.0f > u0)) ? 1 : 0) - 1))) {
                u1 = ((u4 - u3) * (u8 - u7));
                return (((((((0.0f > ((((u6 - u7) * (u2 - u3))) - u1))) ? 1 : 0) ^ 0x1) == (-((((0.0f > u0)) ? 1 : 0) - 1)))) ? 1 : 0);
            }
            return 0x0;
        }
        return 0x0;
    }
    u0 = (((struct o4_float *)(a8))->v);
    u1 = *(float *)((a5 + 0x0));
    u2 = *(float *)((a4 + 0x0));
    u3 = *(float *)((a6 + 0x0));
    u4 = *(float *)((a7 + 0x0));
    u5 = (((struct o8_float *)(a5))->v);
    u6 = (((struct o8_float *)(a4))->v);
    u7 = (((struct o8_float *)(a6))->v);
    u8 = (((struct o8_float *)(a7))->v);
    u9 = ((u1 - u2) * (u7 - u6));
    if (((((0.0f > ((((u5 - u6) * (u3 - u2))) - u9))) ? 1 : 0) ^ 0x1) == (-((((0.0f > u0)) ? 1 : 0) - 1))) {
        u9 = ((u3 - u2) * (u8 - u6));
        if (((((0.0f > ((((u7 - u6) * (u4 - u2))) - u9))) ? 1 : 0) ^ 0x1) == (-((((0.0f > u0)) ? 1 : 0) - 1))) {
            u3 = ((u5 - u6) * (u4 - u2));
            return (((((((0.0f > ((((u1 - u2) * (u8 - u6))) - u3))) ? 1 : 0) ^ 0x1) == (-((((0.0f > u0)) ? 1 : 0) - 1)))) ? 1 : 0);
        }
        return 0x0;
    }
    return 0x0;
}

int FUN_8c0a9800(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[5];
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u8;
    register float u9;
    register float u10;
    register float u11;
    register float u13;
    register int t14;
    register int t15;
    register float u16;
    register float u17;
    register float u21;
    register float u19;
    register float u27;
    register float u28;
    register float u29;
    register float u30;
    register float u31;
    register float u32;
    register int t35;
    register float u38;
    register float u42;
    register float u44;
    register float u46;
    float s1;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a7;
    FUN_8c070352((((int)stk + 0) + 0x8), a6, a5);
    u2 = *(float *)(((int)stk + 8));
    u3 = *(float *)(((int)stk + 12));
    u4 = *(float *)(((int)stk + 16));
    u5 = (u3 * u3);
    u5 = u5 + u2 * u2;
    u6 = u5;
    u6 = u6 + u4 * u4;
    FUN_8c070352((((int)stk + 0) + 0x8), (*(int *)(((int)stk + 0))), a5);
    u8 = *(float *)(((int)stk + 8));
    u9 = *(float *)(((int)stk + 12));
    u10 = *(float *)(((int)stk + 16));
    u11 = (u9 * u9);
    u11 = u11 + u8 * u8;
    u13 = u11;
    u13 = u13 + u10 * u10;
    t14 = FUN_8c0a93da(0x5, (*(int *)(((int)stk + 4))));
    t15 = *(int *)0x8C157E28;
    s1 = _builtin_sqrtf(u6);
    u16 = (s1 / (float)a8);
    u17 = (float)a9;
    if ((int)(t15 - t14) < (int)a9) {
        u16 = (((s1 / (float)a8) / (float)a9) * (float)(t15 - t14));
        u17 = ((s1 / (float)a8) / (float)a9);
    }
    u21 = u16;
    if ((int)(t15 - t14) > (int)(a8 - a9)) {
        u19 = ((u16 / (float)a9) * (float)(t15 - t14));
        u19 = -u19;
        u21 = (((((float)a8 * u16) / (float)a9)) + u19);
    }
    FUN_8c070352((((int)stk + 0) + 0x8), a6, a5);
    u27 = *(float *)(((int)stk + 8));
    u28 = *(float *)(((int)stk + 12));
    u29 = *(float *)(((int)stk + 16));
    u30 = (u28 * u28);
    u30 = u30 + u27 * u27;
    u31 = u30;
    u31 = u31 + u29 * u29;
    u32 = iaFsrra(u31);
    *(float *)(((int)stk + 8)) = (u32 * u27);
    *(float *)(((int)stk + 12)) = (u32 * (*(float *)(((int)stk + 12))));
    *(float *)(((int)stk + 16)) = (u32 * (*(float *)(((int)stk + 16))));
    t35 = FUN_8c054d00();
    u38 = (float)t35;
    if ((int)t35 < 0) {
        u38 = ((float)t35 + 4.2949673e+09f);
    }
    u42 = (u21 * u38);
    *(float *)(((int)stk + 8)) = (u42 * (*(float *)(((int)stk + 8))));
    u44 = (u21 * u38);
    *(float *)(((int)stk + 12)) = (u44 * (*(float *)(((int)stk + 12))));
    u46 = (u21 * u38);
    *(float *)(((int)stk + 16)) = (u46 * (*(float *)(((int)stk + 16))));
    return (FUN_8c070334(a6, (((int)stk + 0) + 0x8), (*(int *)(((int)stk + 0)))));
}

int FUN_8c09ba80(int a4, int a5, int a6, int a7)
{
    int stk[12];
    register int t4;
    register int t63;
    register int t8;
    register float u17;
    register float u21;
    register float u29;
    register float u30;
    register float u33;
    register float u36;
    register int t38;
    register float u43;

    *(unsigned int *)(((int)stk + 16)) = a5;
    *(unsigned int *)(((int)stk + 20)) = a6;
    FUN_8c070334((((int)stk + 12) + 0x18), a4, (*(int *)(((int)stk + 16))));
    *(int *)((int)stk + 8) = (0x8 + a7);
    *(int *)((int)stk + 4) = (((int)stk + 8) + 0x4);
    *(int *)((int)stk + 0) = 0x3;
    t4 = FUN_8c03f8a0(a4, (((int)stk + 0) + 0x24), (*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 20))), 0x3, (int)stk + 12, a7 + 8);
    t63 = 0x0;
    if ((unsigned char)t4 != 0) {
        FUN_8c014eaa((((int)stk + 12) + 0xC), (*(int *)0x8C17596C), a4);
        if ((int)(*(short *)(((int)stk + 12))) > 0) {
            t8 = 0x0;
            for (;;) {
                FUN_8c014eaa(((a7 + 0x8) + (((((short)t8 << 1) + (short)t8) << 2) << 1)), (*(int *)0x8C17596C), ((a7 + 0x8) + (((((short)t8 << 1) + (short)t8) << 2) << 1)));
                u17 = *(float *)(((int)stk + 24));
                u21 = *(float *)(((int)stk + 28));
                u29 = *(float *)(((int)stk + 32));
                u30 = (((struct o8_float *)(((((((short)t8 << 1) + (short)t8) << 2) << 1) + (a7 + 0x8))))->v);
                u33 = ((u21 - ((((struct o4_float *)(((((((short)t8 << 1) + (short)t8) << 2) << 1) + (a7 + 0x8))))->v))) * (u21 - ((((struct o4_float *)(((((((short)t8 << 1) + (short)t8) << 2) << 1) + (a7 + 0x8))))->v))));
                u33 = u33 + ((u17 - (*(float *)((((((((short)t8 << 1) + (short)t8) << 2) << 1) + (a7 + 0x8)) + 0x0))))) * ((u17 - (*(float *)((((((((short)t8 << 1) + (short)t8) << 2) << 1) + (a7 + 0x8)) + 0x0)))));
                u36 = (((struct o8_float *)(((((((short)t8 << 1) + (short)t8) << 2) << 1) + (a7 + 0x8))))->v);
                t38 = ((((((short)t8 << 1) + (short)t8) << 2) << 1) + (a7 + 0x8));
                t8 = (t8 + 0x1);
                u43 = u33;
                u43 = u43 + ((u29 - u36)) * ((u29 - u30));
                (((struct oC_float *)(t38))->v) = _builtin_sqrtf(u43);
                if ((int)(short)t8 >= (int)(*(short *)(((int)stk + 12)))) {
                    break;
                }
            }
            _builtin_sqrtf(u43);
        }
        *(unsigned short *)((a7 + 0x4)) = (*(short *)(((int)stk + 12)));
        *(unsigned int *)((a7 + 0x0)) = 0x0;
        t63 = 0x1;
    }
    return t63;
}

float _in_pows(float f4, float f5)
{
    int stk[1];
    register int t1;
    int t13;
    register int t16;
    int t28;
    register float u30;
    register float u120;
    register float u33;
    int t36;
    register float t42;
    register float t43;
    register float t44;
    int t45;
    register float u51;
    register float t67;
    register float u105;
    register float u90;
    register float u76;
    register float u61;

    *(float *)(((int)stk + 0)) = f4;
    t1 = 0x0;
    if ((int)(*(int *)(((int)stk + 0))) < 0) {
        t1 = 0x8;
    }
    t13 = (t1 | 0x4);
    if (f4 == 0.0f) {
    } else {
        t13 = (t1 | 0x2);
        if (((*(int *)(((int)stk + 0))) & 0x7FFFFFFF) == 0x7F800000) {
        } else {
            t13 = t1;
            if (f4 != f4) {
                t13 = (t1 | 0x1);
            }
        }
    }
    *(float *)(((int)stk + 0)) = f5;
    t16 = 0x0;
    if ((int)(*(int *)(((int)stk + 0))) < 0) {
        t16 = 0x8;
    }
    t28 = (t16 | 0x4);
    if (f5 == 0.0f) {
    } else {
        t28 = (t16 | 0x2);
        if (((*(int *)(((int)stk + 0))) & 0x7FFFFFFF) == 0x7F800000) {
        } else {
            t28 = t16;
            if (f5 != f5) {
                t28 = (t16 | 0x1);
            }
        }
    }
    u30 = (((struct o0_float *)0x8C0C3A3C)->v);
    u120 = u30;
    if (((t13 | t28) & 0x1) == 0) {
        if ((t13 & 0x4) != 0) {
            u33 = u30;
            if ((0xC & t28) != 0) {
            } else {
                u33 = ((((struct o4_float *)0x8C0C3A3C)->v));
            }
            u105 = u33;
        } else {
            if ((0x4 & t28) != 0) {
                u90 = ((((struct oC_float *)0x8C0C3A3C)->v));
            } else {
                if ((0x8 & t13) != 0) {
                    *(float *)(((int)stk + 0)) = f5;
                    t36 = *(int *)(((int)stk + 0));
                    if ((int)(t36 & 0x7F800000) < (int)0x4F800000) {
                        *(float *)(((int)stk + 0)) = (float)(int)f5;
                    }
                    *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) | (0x80000000 & t36));
                    if ((f5 == (*(float *)(((int)stk + 0)))) && ((0x2 & t28) == 0)) {
                        t42 = _in_logs((-f4));
                        t43 = _in_exps((t42 * f5));
                        t44 = _in_ldexps(0xFFFFFFFF, f5);
                        *(float *)(((int)stk + 0)) = t44;
                        t45 = *(int *)(((int)stk + 0));
                        if ((int)(t45 & 0x7F800000) < (int)0x4F800000) {
                            *(float *)(((int)stk + 0)) = (float)(int)t44;
                        }
                        *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) | (0x80000000 & t45));
                        u51 = t43;
                        if (t44 != (*(float *)(((int)stk + 0)))) {
                            u51 = (-t43);
                        }
                        u61 = u51;
                    } else {
                        u61 = ((((struct o0_float *)0x8C0C3A3C)->v));
                    }
                    u76 = u61;
                } else {
                    t67 = _in_logs(f4);
                    u76 = (_in_exps((t67 * f5)));
                }
                u90 = u76;
            }
            u105 = u90;
        }
        u120 = u105;
    }
    return u120;
}

int FUN_8c026ea0(int a4, int a5, int a6, float f4)
{
    int stk[5];
    register float u5;
    register float u11;
    register float u17;
    register int t21;
    register float u22;
    register int t23;
    register float u25;
    register float u28;
    register float u32;
    register int t47;

    *(unsigned int *)(((int)stk + 4)) = a6;
    if ((*(int *)0x8C0CCE38) != 0) {
        *(unsigned int *)0x8C0CCE38 = 0x0;
    } else {
        *(unsigned int *)0x8C0CCE38 = ((*(int *)0x8C0CCE38) + 0x1);
        u5 = (*(float *)((a4 + 0x0)));
        u5 = u5 + ((1.0f + 1.0f)) * (*(float *)((a5 + 0x0)));
        *(float *)(((int)stk + 0)) = u5;
        (((struct o4_float *)(((int)stk + 4)))->v) = ((u5 + ((((float)(FUN_8c07bae0()) * 40.0f) / 32767.0f))) + -20.0f);
        u11 = ((((struct o4_float *)(a4))->v));
        u11 = u11 + ((1.0f + 1.0f)) * ((((struct o4_float *)(a5))->v));
        *(float *)(((int)stk + 0)) = u11;
        (((struct o4_float *)((((int)stk + 4) + 0x4)))->v) = ((u11 + ((((float)(FUN_8c07bae0()) * 40.0f) / 32767.0f))) + -20.0f);
        u17 = ((((struct o8_float *)(a4))->v));
        u17 = u17 + ((1.0f + 1.0f)) * ((((struct o8_float *)(a5))->v));
        *(float *)(((int)stk + 0)) = u17;
        (((struct o8_float *)((((int)stk + 4) + 0x4)))->v) = ((u17 + ((((float)(FUN_8c07bae0()) * 3.0f) / 32767.0f))) + 9.0f);
        t21 = *(int *)(((int)stk + 4));
        u22 = (((float)(FUN_8c07bae0()) * 0.199999988f) / 32767.0f);
        t23 = FUN_8c0215c0(0x80000000, (((int)stk + 4) + 0x4), (((int)stk + 4) + 0x4), t21, 0.5f, (u22 + 0.099999994f), (u22 + 0.099999994f));
        t47 = t23;
        if (t23 != 0) {
            u25 = (((float)(FUN_8c07bae0()) * (1.0f + 1.0f)) / 32767.0f);
            t47 = 0x8C027010;
            u28 = (u25 + -1.0f);
            if ((u25 + -1.0f) > 2.14748365e+09f) {
                t47 = 0x8C027014;
                u28 = ((u25 + -1.0f) + -4.2949673e+09f);
            }
            *(unsigned int *)((t23 + 0x8)) = (int)u28;
            u32 = (float)(int)u28;
            if ((int)(int)u28 < 0) {
                u32 = ((float)(int)u28 + 4.2949673e+09f);
            }
            if (0.0f > u32) {
                *(unsigned int *)((t23 + 0x8)) = 0xFFFFFFFF;
            } else {
                *(unsigned int *)((t23 + 0x8)) = 0x1;
            }
        }
    }
    return t47;
}

int FUN_8c11293e(void)
{
    register int t0;
    register int t1;

    t0 = 0x8C374F90;
    t1 = 0x4;
    for (;;) {
        if (t1 == 0) {
            break;
        }
        *(unsigned int *)((t0 + 0x0)) = 0x0;
        t1 = (t1 - 1);
        t0 = (t0 + 0x4);
    }
    t1 = t0;
    t0 = 0x4;
    for (;;) {
        if (t0 == 0) {
            break;
        }
        *(unsigned int *)((t1 + 0x0)) = 0x64040;
        t0 = (t0 - 1);
        t1 = (t1 + 0x4);
    }
    t0 = t1;
    t1 = 0x2;
    for (;;) {
        if (t1 == 0) {
            break;
        }
        *(unsigned int *)((t0 + 0x0)) = 0x80202;
        t1 = (t1 - 1);
        t0 = (t0 + 0x4);
    }
    t1 = t0;
    t0 = 0x2;
    for (;;) {
        if (t0 == 0) {
            break;
        }
        *(unsigned int *)((t1 + 0x0)) = 0x80109;
        t0 = (t0 - 1);
        t1 = (t1 + 0x4);
    }
    t0 = t1;
    t1 = 0x2;
    for (;;) {
        if (t1 == 0) {
            break;
        }
        *(unsigned int *)((t0 + 0x0)) = 0x80400;
        t1 = (t1 - 1);
        t0 = (t0 + 0x4);
    }
    t1 = t0;
    t0 = 0x2;
    for (;;) {
        if (t0 == 0) {
            break;
        }
        *(unsigned int *)((t1 + 0x0)) = 0x80108;
        t0 = (t0 - 1);
        t1 = (t1 + 0x4);
    }
    t0 = t1;
    t1 = 0x4;
    for (;;) {
        if (t1 == 0) {
            break;
        }
        *(unsigned int *)((t0 + 0x0)) = 0x70107;
        t1 = (t1 - 1);
        t0 = (t0 + 0x4);
    }
    t1 = t0;
    t0 = 0x4;
    for (;;) {
        if (t0 == 0) {
            break;
        }
        *(unsigned int *)((t1 + 0x0)) = 0x70106;
        t0 = (t0 - 1);
        t1 = (t1 + 0x4);
    }
    t0 = t1;
    t1 = 0x4;
    for (;;) {
        if (t1 == 0) {
            break;
        }
        *(unsigned int *)((t0 + 0x0)) = 0x70201;
        t1 = (t1 - 1);
        t0 = (t0 + 0x4);
    }
    t1 = t0;
    t0 = 0x4;
    for (;;) {
        if (t0 == 0) {
            break;
        }
        *(unsigned int *)((t1 + 0x0)) = 0x70105;
        t0 = (t0 - 1);
        t1 = (t1 + 0x4);
    }
    *(unsigned int *)((t1 + 0x0)) = 0x9010D;
    *(unsigned int *)(((t1 + 0x4) + 0x0)) = 0x90600;
    *(unsigned int *)(((t1 + 0x8) + 0x0)) = 0x9010C;
    *(unsigned int *)(((t1 + 0xC) + 0x0)) = 0x9010B;
    *(unsigned int *)(((t1 + 0x10) + 0x0)) = 0x90203;
    *(unsigned int *)(((t1 + 0x14) + 0x0)) = 0x90301;
    *(unsigned int *)(((t1 + 0x18) + 0x0)) = 0x90500;
    *(unsigned int *)(((t1 + 0x1C) + 0x0)) = 0x9010A;
    t0 = (t1 + 0x20);
    t1 = 0x8;
    for (;;) {
        if (t1 == 0) {
            break;
        }
        *(unsigned int *)((t0 + 0x0)) = 0x60300;
        t1 = (t1 - 1);
        t0 = (t0 + 0x4);
    }
    t1 = t0;
    t0 = 0x8;
    for (;;) {
        if (t0 == 0) {
            break;
        }
        *(unsigned int *)((t1 + 0x0)) = 0x60104;
        t0 = (t0 - 1);
        t1 = (t1 + 0x4);
    }
    t0 = t1;
    t1 = 0x8;
    for (;;) {
        if (t1 == 0) {
            break;
        }
        *(unsigned int *)((t0 + 0x0)) = 0x60103;
        t1 = (t1 - 1);
        t0 = (t0 + 0x4);
    }
    t1 = t0;
    t0 = 0x10;
    for (;;) {
        if (t0 == 0) {
            break;
        }
        *(unsigned int *)((t1 + 0x0)) = 0x50200;
        t0 = (t0 - 1);
        t1 = (t1 + 0x4);
    }
    t0 = t1;
    t1 = 0x10;
    for (;;) {
        if (t1 == 0) {
            break;
        }
        *(unsigned int *)((t0 + 0x0)) = 0x50102;
        t1 = (t1 - 1);
        t0 = (t0 + 0x4);
    }
    t1 = t0;
    t0 = 0x20;
    for (;;) {
        if (t0 == 0) {
            break;
        }
        *(unsigned int *)((t1 + 0x0)) = 0x40101;
        t0 = (t0 - 1);
        t1 = (t1 + 0x4);
    }
    return 0x80108;
}

int FUN_8c0952a0(int a4, int a5, int a6, int a7, int a8, int a9, float f4, float f5, float f6, float f7)
{
    int stk[3];
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    float u9;
    register int t38;
    register float u39;
    register float u22;
    register float u24;
    register float u17;
    register float u19;
    register int t13;
    register float u14;
    register float u26;
    register float u33;
    register float u34;
    register float u27;
    register int t28;
    register float u29;
    register float u49;
    register float u51;
    register float u46;
    register float u47;
    float u5;
    register float u40;
    register float u42;
    float s1;

    *(float *)(((int)stk + 0)) = f5;
    *(float *)(((int)stk + 4)) = f7;
    *(unsigned char *)(((int)stk + 8)) = a5;
    u0 = (((struct o4_float *)(a7))->v);
    u1 = *(float *)((a7 + 0x0));
    u2 = (u0 * u0);
    u2 = u2 + u1 * u1;
    u3 = (((struct o8_float *)(a7))->v);
    u4 = u2;
    u4 = u4 + u3 * u3;
    s1 = _builtin_sqrtf(u4);
    if (((signed char)a4 == 0) && (u5 = *(float *)0x8C095404, s1 > u5)) {
        if (f4 == 0.0f) {
            FUN_8c07042a(a8, a6);
            *(float *)((a9 + 0x0)) = 0.0f;
            (((struct o4_float *)(a9))->v) = 0.0f;
            (((struct o8_float *)(a9))->v) = 0.0f;
            return 0x8;
        }
        FUN_8c07042a(a9, a7);
        t13 = 0x0;
        u9 = s1;
        if (s1 > f4) {
            t13 = 0x1;
            u9 = f4;
        }
        t38 = t13;
        u39 = u9;
        if ((*(signed char *)(((int)stk + 8))) == 0) {
            t28 = t13;
            u22 = u9;
            u24 = s1;
            if (f6 != 0.0f) {
                t28 = t13;
                u17 = u9;
                u19 = s1;
                if ((f4 * f6) > s1) {
                    u14 = u9;
                    if (((s1 / f6) > (*(float *)0x8C095404)) && (u9 > (s1 / f6))) {
                        t13 = 0x1;
                        u14 = (s1 / f6);
                    }
                    t28 = t13;
                    u17 = u14;
                    u19 = (s1 / f6);
                }
                u22 = u17;
                u24 = u19;
            }
            u26 = *(float *)(((int)stk + 0));
            t38 = t28;
            u33 = u22;
            u34 = u24;
            if (u26 != 0.0f) {
                u27 = *(float *)(((int)stk + 4));
                u29 = u22;
                if (u22 > (u27 + (f4 / u26))) {
                    t28 = 0x1;
                    u29 = (u27 + (f4 / u26));
                }
                t38 = t28;
                u33 = u29;
                u34 = (u27 + (f4 / u26));
            }
            u39 = u33;
            u40 = u26;
            u42 = u34;
        }
        u49 = u40;
        u51 = u42;
        if ((unsigned char)t38 != 0) {
            *(float *)((a9 + 0x0)) = ((u39 / s1) * (*(float *)((a9 + 0x0))));
            u46 = (((struct o4_float *)(a9))->v);
            (((struct o4_float *)(a9))->v) = ((u39 / s1) * u46);
            u47 = (((struct o8_float *)(a9))->v);
            (((struct o8_float *)(a9))->v) = ((u39 / s1) * u47);
            u49 = ((u39 / s1) * u46);
            u51 = ((u39 / s1) * u47);
        }
        return FUN_8c070334(a8, a6, a9);
    }
    FUN_8c070334(a8, a6, a7);
    return (FUN_8c07042a(a9, a7));
}

int FUN_8c1192dc(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t11;

    t0 = (((struct o50_int *)(a4))->v);
    t1 = a7;
    if ((*(int *)((a4 + 0x4))) == 1) {
        t2 = FUN_8c119836((*(int *)((a4 + 0x8))));
        if (t2 == 0) {
            t2 = ((int (*)(int, int, int, int))(((((struct o88_int *)(a4))->v))))(((((struct o8C_int *)(a4))->v)), (a4 + 0x70), (a4 + 0x74), (a4 + 0x78));
            t2 = *(int *)(((a4 + 0x50) + 0x18));
            t3 = *(int *)(((a4 + 0x50) + 0x20));
            t4 = *(int *)(((a4 + 0x50) + 0x4));
            t5 = (t2 - t3);
            if ((int)(t2 - t3) > (int)(*(int *)(((a4 + 0x50) + 0x24)))) {
                t5 = (*(int *)(((a4 + 0x50) + 0x24)));
            }
            t2 = *(int *)(((a4 + 0x50) + 0x14));
            t3 = t5;
            if ((int)t5 > (int)t4) {
                t3 = (*(int *)(((a4 + 0x50) + 0x4)));
            }
            t4 = *(int *)(((a4 + 0x50) + 0x20));
            if ((*(signed char *)((a4 + 0xE))) == 2) {
                t5 = *(int *)(((a4 + 0x50) + 0x1C));
                t6 = *(int *)(((a4 + 0x50) + 0x20));
                if ((int)t3 > 0) {
                    t7 = 0x0;
                    t8 = 0x0;
                    t9 = 0x0;
                    for (;;) {
                        *(unsigned short *)(((((t4 << 1) + t2) + t8) + 0x0)) = (((unsigned char)(*(signed char *)((((t7 + 0x2) + t0) + 0x0))) << 8) | (unsigned char)(*(signed char *)((t7 + t0))));
                        t10 = *(signed char *)((((t7 + 0x3) + t0) + 0x0));
                        t11 = *(signed char *)((((t7 + 0x1) + t0) + 0x0));
                        t9 = (t9 + 0x1);
                        t7 = (t7 + 0x4);
                        *(unsigned short *)(((((t5 + t6) << 1) + t2) + t8)) = (((unsigned char)t10 << 8) | (unsigned char)t11);
                        t8 = (t8 + 0x2);
                        if ((int)t9 >= (int)t3) {
                            break;
                        }
                    }
                }
            } else {
                if ((int)t3 > 0) {
                    t5 = 0x0;
                    t6 = (0x0 + ((t4 << 1) + t2));
                    t2 = 0x0;
                    for (;;) {
                        t4 = *(signed char *)((((t5 + 0x1) + t0) + 0x0));
                        t2 = (t2 + 0x1);
                        t7 = *(signed char *)((t0 + t5));
                        t5 = (t5 + 0x2);
                        *(unsigned short *)((t6 + 0x0)) = (((unsigned char)t4 << 8) | (unsigned char)t7);
                        t6 = (t6 + 0x2);
                        if ((int)t2 >= (int)t3) {
                            break;
                        }
                    }
                }
            }
            (((struct oA0_uint *)(a4))->v) = t3;
            (((struct oA4_uint *)(a4))->v) = ((t3 * (*(signed char *)((a4 + 0xE)))) << 1);
            *(unsigned int *)((a4 + 0x4)) = 0x2;
            t0 = 0x0;
        }
        t1 = t0;
    }
    t0 = *(int *)((a4 + 0x4));
    t2 = t0;
    if (t0 == 2) {
        t0 = ((int (*)(int, int, int, int))(((((struct o90_int *)(a4))->v))))(((((struct o94_int *)(a4))->v)), ((((struct oA4_int *)(a4))->v)), ((((struct oA0_int *)(a4))->v)), t1);
        *(unsigned int *)((a4 + 0x4)) = 0x3;
        t2 = t0;
    }
    return t2;
}
