/* Straight-line functions with calls and guards (batch gen_dk): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o13_uchar { char p[0x13]; unsigned char v; };
struct o18_float { char p[0x18]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_short { char p[0x20]; short v; };
struct o24_uchar { char p[0x24]; unsigned char v; };
struct o2C_uchar { char p[0x2C]; unsigned char v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o58_float { char p[0x58]; float v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o60_float { char p[0x60]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o90_float { char p[0x90]; float v; };
struct o94_float { char p[0x94]; float v; };
struct o98_float { char p[0x98]; float v; };
struct o9C_float { char p[0x9C]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_0c187a88(int, int, int);
int FUN_8c015c9c(int, int, int, int);
int FUN_8c016264(int, float);
int FUN_8c0162d4(int, int, int, int);
int FUN_8c016318(int, int, int, int);
int FUN_8c01638a(int, int);
int FUN_8c0197c0(int, int, int, int);
int FUN_8c01ad60(int, int, int, int, float);
int FUN_8c01ade6(int, int, int, float);
int FUN_8c0215c0(int, int, int, int, float, float, float);
int FUN_8c0218a6(int, int, int);
int FUN_8c022456(int, int);
int FUN_8c02520a(int, int, int);
int FUN_8c025540(int, int, int, float);
int FUN_8c025f40(int, int, int, float);
int FUN_8c026040(int, int, int);
int FUN_8c0266d4(int, int, int, float);
int FUN_8c0268c0(int, int, int, float);
int FUN_8c026a60(int, int, int);
int FUN_8c026bc0(int, int, int);
int FUN_8c026d00(int, int, int);
int FUN_8c026ea0(int, int, int, float);
int FUN_8c027020(int, int, int);
int FUN_8c027420(int, int);
int FUN_8c027902(int, int, int, float);
int FUN_8c027ac0(int, int, int, int, int, float);
int FUN_8c02820c(int, int, int);
int FUN_8c02820e(int, int);
int FUN_8c028820(int, int, int);
int FUN_8c028be0(int, int, int);
int FUN_8c028f84(int, int, int, float);
int FUN_8c029100(int, int, int);
int FUN_8c02921a(int, int);
int FUN_8c02ce22(float);
int FUN_8c02de00(int);
float FUN_8c0484da(float);
int FUN_8c0663e0(int);
int FUN_8c07bae0(void);
int FUN_8c07c8c0(int);
int FUN_8c081200(int, int);
int FUN_8c081292(int, int, int);
int FUN_8c081340(int, int, int);
int FUN_8c0813c0(int, int, int);
int FUN_8c081508(int, int, int);
int FUN_8c081660(int, int);
int FUN_8c081744(int, int, int, float);
int FUN_8c08b9a0(int, int, float, float);
int FUN_8c08d240(int, int, int, int, float);
static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}
int FUN_8c02acc0(int a4, int a5, int a6, int a7, float f4, float f5, float f6);
int FUN_8c08d440(int a4, int a5, int a6, int a7, int a8, float f4);
int FUN_8c0259a0(void);

int FUN_8c08d440(int a4, int a5, int a6, int a7, int a8, float f4)
{
    int stk[27];
    register int t1;
    register int t45;
    register int t46;
    register int t49;
    register int t51;
    register float u75;
    register float u76;
    register float u77;
    register float u109;
    register float u110;
    register float u111;
    register float u145;
    register float u146;
    register float u147;
    register int t190;
    register int t209;
    register float u225;
    register int t230;
    register float u235;
    register float u238;
    register int t244;
    register int t246;
    register int t248;
    register float u259;
    register float u260;
    register float u265;
    register float u268;
    register float u271;
    register float u272;
    register float u273;
    register float u276;
    register float u277;
    register float u278;
    register float u281;
    register float u282;
    register float u283;
    register int t317;
    register float u319;
    int t2;
    register int t3;
    int t55;
    register int t56;
    register float u83;
    register float u117;
    register float u153;
    int t191;
    register int t192;
    register int t325;
    int t226;
    register float u227;
    register float u293;

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned int *)(((int)stk + 20)) = a6;
    *(unsigned int *)(((int)stk + 4)) = a7;
    FUN_8c0197c0(a7, a5, a6, a7);
    *(float *)(((int)stk + 72)) = 1.0f;
    *(float *)(((int)stk + 76)) = 0.0f;
    *(float *)(((int)stk + 80)) = 0.0f;
    *(float *)(((int)stk + 84)) = 0.0f;
    *(float *)(((int)stk + 88)) = 1.0f;
    *(float *)(((int)stk + 92)) = 0.0f;
    *(float *)(((int)stk + 96)) = 0.0f;
    *(float *)(((int)stk + 100)) = 0.0f;
    *(float *)(((int)stk + 104)) = 1.0f;
    *(float *)(((int)stk + 36)) = 1.0f;
    *(float *)(((int)stk + 40)) = 0.0f;
    *(float *)(((int)stk + 44)) = 0.0f;
    *(float *)(((int)stk + 48)) = 0.0f;
    *(float *)(((int)stk + 52)) = 1.0f;
    *(float *)(((int)stk + 56)) = 0.0f;
    *(float *)(((int)stk + 60)) = 0.0f;
    *(float *)(((int)stk + 64)) = 0.0f;
    *(float *)(((int)stk + 68)) = 1.0f;
    *(float *)(((int)stk + 24)) = 0.0f;
    *(float *)(((int)stk + 28)) = 0.0f;
    *(float *)(((int)stk + 32)) = 0.0f;
    t1 = (((struct o4_int *)0x8C304AFC)->v);
    if ((f4 != 0.0f) && (t2 = *(int *)(((int)stk + 0)), t3 = *(short *)((t2 + 0x12)), ((unsigned short)t3 & 1) == 0)) {
        FUN_8c081200(0x8C317138, ((((unsigned short)(*(short *)(((*(int *)(((int)stk + 0))) + 0x14))) << 2) << 1) + t1));
        FUN_8c081200(0x8C317148, ((((unsigned short)(*(short *)(((*(int *)(((int)stk + 8))) + 0x14))) << 2) << 1) + ((((struct o4_int *)0x8C304AFC)->v))));
        FUN_8c08d240(0x8C317128, 0x8C317138, 0x8C317148, (*(short *)(((*(int *)(((int)stk + 0))) + 0x1C))), f4);
        FUN_8c081660((((int)stk + 0) + 0x48), 0x8C317128);
        FUN_8c015c9c((*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x48), (((int)stk + 0) + 0x54), (((int)stk + 0) + 0x60));
    } else {
        if (((unsigned short)(*(short *)(((*(int *)(((int)stk + 0))) + 0x12))) & 16) == 0) {
            FUN_8c081200(0x8C317128, ((((unsigned short)(*(short *)(((*(int *)(((int)stk + 0))) + 0x14))) << 2) << 1) + t1));
            FUN_8c081660((((int)stk + 0) + 0x48), 0x8C317128);
            FUN_8c015c9c((*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x48), (((int)stk + 0) + 0x54), (((int)stk + 0) + 0x60));
        }
    }
    t45 = *(short *)(((*(int *)(((int)stk + 0))) + 0x12));
    t46 = (((struct o0_int *)0x8C304AFC)->v);
    if (((0x44 & (unsigned short)t45) != 68) && ((f4 != 0.0f) || ((0x40 & (unsigned short)t45) == 0))) {
        t49 = *(short *)(((*(int *)(((int)stk + 8))) + 0x18));
        t51 = *(short *)(((*(int *)(((int)stk + 0))) + 0x18));
        FUN_8c081744(0x8C3171A0, (t46 + ((((unsigned short)t51 << 1) + (unsigned short)t51) << 2)), (t46 + ((((unsigned short)t49 << 1) + (unsigned short)t49) << 2)), f4);
        *(unsigned int *)(((int)stk + 16)) = 0x8C3171A0;
        *(unsigned int *)(((int)stk + 12)) = ((((struct o4_int *)0x8C304AFC)->v));
        if ((f4 != 0.0f) && (t55 = *(int *)(((int)stk + 0)), t56 = *(short *)((t55 + 0x12)), ((unsigned short)t56 & 2) == 0)) {
            FUN_8c081200(0x8C317138, ((((unsigned short)(*(short *)(((*(int *)(((int)stk + 0))) + 0x16))) << 2) << 1) + (*(int *)(((int)stk + 12)))));
            FUN_8c081200(0x8C317148, ((((unsigned short)(*(short *)(((*(int *)(((int)stk + 8))) + 0x16))) << 2) << 1) + ((((struct o4_int *)0x8C304AFC)->v))));
            FUN_8c08d240(0x8C317128, 0x8C317138, 0x8C317148, (*(short *)(((*(int *)(((int)stk + 0))) + 0x1E))), f4);
            FUN_8c081660(0x8C317158, 0x8C317128);
            u75 = (((struct o0_float *)0x8C3171A0)->v);
            u76 = (((struct o4_float *)0x8C3171A0)->v);
            u77 = (u76 - u75);
            if ((u75 - u76) > 0.0f) {
                u77 = (u75 - u76);
            }
            if (0.00999999978f > u77) {
                if ((u75 - ((((struct o8_float *)0x8C3171A0)->v))) > 0.0f) {
                    u83 = (u75 - ((((struct o8_float *)0x8C3171A0)->v)));
                } else {
                    u83 = (((((struct o8_float *)0x8C3171A0)->v)) - u75);
                }
                if (0.00999999978f > u83) {
                    FUN_8c016264((*(int *)(((int)stk + 4))), ((((struct o0_float *)0x8C3171A0)->v)));
                    FUN_8c0162d4((*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x24), (((int)stk + 0) + 0x30), (((int)stk + 0) + 0x3C));
                } else {
                    FUN_8c081508(0x8C31717C, 0x8C317158, 0x8C3171A0);
                    FUN_8c0813c0((((int)stk + 0) + 0x24), (((int)stk + 0) + 0x48), 0x8C31717C);
                    FUN_8c016318((*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x24), (((int)stk + 0) + 0x30), (((int)stk + 0) + 0x3C));
                }
            } else {
                FUN_8c081508(0x8C31717C, 0x8C317158, 0x8C3171A0);
                FUN_8c0813c0((((int)stk + 0) + 0x24), (((int)stk + 0) + 0x48), 0x8C31717C);
                FUN_8c016318((*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x24), (((int)stk + 0) + 0x30), (((int)stk + 0) + 0x3C));
            }
        } else {
            if (((unsigned short)(*(short *)(((*(int *)(((int)stk + 0))) + 0x12))) & 32) != 0) {
                u109 = (((struct o4_float *)0x8C3171A0)->v);
                u110 = *(float *)(((*(int *)(((int)stk + 16))) + 0x0));
                u111 = (u109 - u110);
                if ((u110 - u109) > 0.0f) {
                    u111 = (u110 - u109);
                }
                if (0.00999999978f > u111) {
                    if ((u110 - ((((struct o8_float *)0x8C3171A0)->v))) > 0.0f) {
                        u117 = (u110 - ((((struct o8_float *)0x8C3171A0)->v)));
                    } else {
                        u117 = (((((struct o8_float *)0x8C3171A0)->v)) - u110);
                    }
                    if (0.00999999978f > u117) {
                        FUN_8c016264((*(int *)(((int)stk + 4))), (*(float *)(((*(int *)(((int)stk + 16))) + 0x0))));
                        FUN_8c0162d4((*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x24), (((int)stk + 0) + 0x30), (((int)stk + 0) + 0x3C));
                    } else {
                        FUN_8c081340((((int)stk + 0) + 0x24), (((int)stk + 0) + 0x48), 0x8C3171A0);
                        FUN_8c016318((*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x24), (((int)stk + 0) + 0x30), (((int)stk + 0) + 0x3C));
                    }
                } else {
                    FUN_8c081340((((int)stk + 0) + 0x24), (((int)stk + 0) + 0x48), 0x8C3171A0);
                    FUN_8c016318((*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x24), (((int)stk + 0) + 0x30), (((int)stk + 0) + 0x3C));
                }
            } else {
                FUN_8c081200(0x8C317128, ((((unsigned short)(*(short *)(((*(int *)(((int)stk + 0))) + 0x16))) << 2) << 1) + (*(int *)(((int)stk + 12)))));
                FUN_8c081660(0x8C317158, 0x8C317128);
                u145 = (((struct o0_float *)0x8C3171A0)->v);
                u146 = (((struct o4_float *)0x8C3171A0)->v);
                u147 = (u146 - u145);
                if ((u145 - u146) > 0.0f) {
                    u147 = (u145 - u146);
                }
                if (0.00999999978f > u147) {
                    if ((u145 - ((((struct o8_float *)0x8C3171A0)->v))) > 0.0f) {
                        u153 = (u145 - ((((struct o8_float *)0x8C3171A0)->v)));
                    } else {
                        u153 = (((((struct o8_float *)0x8C3171A0)->v)) - u145);
                    }
                    if (0.00999999978f > u153) {
                        FUN_8c016264((*(int *)(((int)stk + 4))), ((((struct o0_float *)0x8C3171A0)->v)));
                        FUN_8c0162d4((*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x24), (((int)stk + 0) + 0x30), (((int)stk + 0) + 0x3C));
                    } else {
                        FUN_8c081508(0x8C31717C, 0x8C317158, 0x8C3171A0);
                        FUN_8c0813c0((((int)stk + 0) + 0x24), (((int)stk + 0) + 0x48), 0x8C31717C);
                        FUN_8c016318((*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x24), (((int)stk + 0) + 0x30), (((int)stk + 0) + 0x3C));
                    }
                } else {
                    FUN_8c081508(0x8C31717C, 0x8C317158, 0x8C3171A0);
                    FUN_8c0813c0((((int)stk + 0) + 0x24), (((int)stk + 0) + 0x48), 0x8C31717C);
                    FUN_8c016318((*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x24), (((int)stk + 0) + 0x30), (((int)stk + 0) + 0x3C));
                }
            }
        }
    } else {
        FUN_0c187a88((((int)stk + 0) + 0x24), (((int)stk + 0) + 0x48), 0x24);
    }
    t190 = (((struct o0_int *)0x8C304AFC)->v);
    if ((f4 != 0.0f) && (t191 = *(int *)(((int)stk + 0)), t192 = *(short *)((t191 + 0x12)), ((unsigned short)t192 & 8) == 0)) {
        if ((unsigned short)((short)(a8 >> 0)) == 0) {
            t209 = *(short *)(((*(int *)(((int)stk + 20))) + 0x4));
            FUN_8c081292(0x8C3171A0, (((int)stk + 0) + 0x24), (t190 + ((((unsigned short)t209 << 1) + (unsigned short)t209) << 2)));
            FUN_8c081744((((int)stk + 0) + 0x18), (*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 8))), f4);
            *(float *)(((int)stk + 24)) = ((*(float *)(((int)stk + 24))) - ((((struct o0_float *)0x8C3171A0)->v)));
            *(float *)(((int)stk + 28)) = ((*(float *)(((int)stk + 28))) - ((((struct o4_float *)0x8C3171A0)->v)));
            *(float *)(((int)stk + 32)) = ((*(float *)(((int)stk + 32))) - ((((struct o8_float *)0x8C3171A0)->v)));
            t325 = (FUN_8c01638a((*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x18)));
        } else {
            u225 = *(float *)0x8C0D3170;
            t325 = 0xC;
            if (!(((((struct oC_float *)((*(int *)(((int)stk + 0)))))->v)) > u225) && (t226 = *(int *)(((int)stk + 8)), u227 = (((struct oC_float *)(t226))->v), !(u227 > u225))) {
            } else {
                t230 = *(short *)(((*(int *)(((int)stk + 0))) + 0x1A));
                if (((unsigned short)(*(short *)(((*(int *)(((int)stk + 0))) + 0x12))) & 0x100) != 0) {
                    u235 = (((struct oC_float *)((*(int *)(((int)stk + 0)))))->v);
                    u238 = u235;
                    u238 = u238 + f4 * ((((((struct oC_float *)((*(int *)(((int)stk + 8)))))->v)) - u235));
                    (((struct o18_float *)(((int)stk + 0)))->v) = ((*(float *)(((t190 + ((((unsigned short)t230 << 1) + (unsigned short)t230) << 2)) + 0x0))) * u238);
                    *(float *)(((int)stk + 28)) = (((((struct o4_float *)((t190 + ((((unsigned short)t230 << 1) + (unsigned short)t230) << 2))))->v)) * u238);
                    u293 = (((((struct o8_float *)((t190 + ((((unsigned short)t230 << 1) + (unsigned short)t230) << 2))))->v)) * u238);
                } else {
                    t244 = *(short *)(((*(int *)(((int)stk + 8))) + 0x1A));
                    t246 = (((struct o20_short *)((*(int *)(((int)stk + 0)))))->v);
                    t248 = *(short *)((0x8C3130C8 + ((short)t246 << 1)));
                    u259 = (1.0f - f4);
                    u260 = f4;
                    if ((short)t248 != 0) {
                        u259 = ((float)(*(short *)((0x8C3130C8 + (((short)t246 - (short)(int)((float)(short)t246 * f4)) << 1)))) * (1.0f / (float)(short)t248));
                        u260 = ((float)(*(short *)((0x8C3130C8 + ((short)(int)((float)(short)t246 * f4) << 1)))) * (1.0f / (float)(short)t248));
                    }
                    u265 = (((struct oC_float *)((*(int *)(((int)stk + 0)))))->v);
                    u268 = u265;
                    u268 = u268 + f4 * ((((((struct oC_float *)((*(int *)(((int)stk + 8)))))->v)) - u265));
                    u271 = (u260 * u268);
                    u272 = (u259 * u268);
                    u273 = ((*(float *)(((t190 + ((((unsigned short)t244 << 1) + (unsigned short)t244) << 2)) + 0x0))) * u271);
                    u273 = u273 + u272 * (*(float *)(((t190 + ((((unsigned short)t230 << 1) + (unsigned short)t230) << 2)) + 0x0)));
                    (((struct o18_float *)(((int)stk + 0)))->v) = u273;
                    u276 = (u260 * u268);
                    u277 = (u259 * u268);
                    u278 = (((((struct o4_float *)((t190 + ((((unsigned short)t244 << 1) + (unsigned short)t244) << 2))))->v)) * u276);
                    u278 = u278 + u277 * ((((struct o4_float *)((t190 + ((((unsigned short)t230 << 1) + (unsigned short)t230) << 2))))->v));
                    *(float *)(((int)stk + 28)) = u278;
                    u281 = (u260 * u268);
                    u282 = (u259 * u268);
                    u283 = (((((struct o8_float *)((t190 + ((((unsigned short)t244 << 1) + (unsigned short)t244) << 2))))->v)) * u281);
                    u283 = u283 + u282 * ((((struct o8_float *)((t190 + ((((unsigned short)t230 << 1) + (unsigned short)t230) << 2))))->v));
                    u293 = u283;
                }
                *(float *)(((int)stk + 32)) = u293;
                t325 = (FUN_8c01638a((*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x18)));
            }
        }
    } else {
        t317 = *(short *)(((*(int *)(((int)stk + 0))) + 0x1A));
        u319 = (((struct oC_float *)((*(int *)(((int)stk + 0)))))->v);
        (((struct o18_float *)(((int)stk + 0)))->v) = ((*(float *)(((t190 + ((((unsigned short)t317 << 1) + (unsigned short)t317) << 2)) + 0x0))) * u319);
        *(float *)(((int)stk + 28)) = (((((struct o4_float *)((t190 + ((((unsigned short)t317 << 1) + (unsigned short)t317) << 2))))->v)) * u319);
        *(float *)(((int)stk + 32)) = (((((struct o8_float *)((t190 + ((((unsigned short)t317 << 1) + (unsigned short)t317) << 2))))->v)) * u319);
        t325 = (FUN_8c01638a((*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x18)));
    }
    return t325;
}

int FUN_8c0259a0(void)
{
    int stk[7];

    register int R1;
    register int R2;
    register int R3;
    register int R5;
    register int R6;
    register float F2;
    register float F3;
    register float F5;
    register int T_;
    register int FPUL_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    register float w0_3;
    register float w0_4;
    *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x18);
    v0_0 = ((((int)stk + 0) + 0x4));
    v0_1 = ((((int)stk + 0) + 0x10));
    v0_2 = (0x0);
    v0_3 = (0xFF);
    v0_4 = (0x0);
    v0_5 = (0x8C0CCE0C);
    w0_0 = (4.0f);
    w0_1 = (0.699999988f);
    w0_2 = (0.0f);
    w0_3 = (200.0f);
    L_8C02D4BE:;
    v0_6 = (((v0_2 * 0x1C) + 0x8C165DD4));
    if (!(((*(signed char *)((((v0_2 * 0x1C) + 0x8C165DD4) + 0x10))) != 0))) goto L_8C02D5A6;
    if (((*(int *)((v0_6 + 0x0))) != 0)) goto L_8C02D4DE;
    goto L_8C02D5A6;
    L_8C02D5A6:;
    v0_7 = (*(signed char *)(((((v0_2 + 0x1) * 0x1C) + 0x8C165DD4) + 0x10))) != 0;
    v0_6 = ((((v0_2 + 0x1) * 0x1C) + 0x8C165DD4));
    v0_2 = ((v0_2 + 0x1));
    if (!(v0_7)) goto L_8C02D6A6;
    if (((*(int *)((v0_6 + 0x0))) != 0)) goto L_8C02D5C8;
    goto L_8C02D6A6;
    L_8C02D6A6:;
    v0_7 = (*(signed char *)(((((v0_2 + 0x1) * 0x1C) + 0x8C165DD4) + 0x10))) != 0;
    v0_6 = ((((v0_2 + 0x1) * 0x1C) + 0x8C165DD4));
    v0_2 = ((v0_2 + 0x1));
    if (!(v0_7)) goto L_8C02D7A6;
    if (((*(int *)((v0_6 + 0x0))) != 0)) goto L_8C02D6C8;
    goto L_8C02D7A6;
    L_8C02D7A6:;
    v0_8 = (*(signed char *)(((((v0_2 + 0x1) * 0x1C) + 0x8C165DD4) + 0x10))) != 0;
    v0_7 = (0x10);
    v0_6 = ((((v0_2 + 0x1) * 0x1C) + 0x8C165DD4));
    v0_2 = ((v0_2 + 0x1));
    if (!(v0_8)) goto L_8C02D8A6;
    if (((*(int *)((v0_6 + 0x0))) != 0)) goto L_8C02D7C8;
    goto L_8C02D8A6;
    L_8C02D8A6:;
    v0_6 = (int)(v0_2 + 0x1) >= (int)0x2E;
    v0_2 = ((v0_2 + 0x1));
    if (v0_6) goto L_8C02D8B2;
    goto L_8C02D4BE;
    L_8C02D8B2:;
    if (((int)v0_2 < (int)0x32)) goto L_8C02D8BC;
    L_8C02D9AA:;
    return v0_7;
    L_8C02D8BC:;
    v0_7 = (0x10);
    v0_6 = (((v0_2 * 0x1C) + 0x8C165DD4));
    if (!(((*(signed char *)((((v0_2 * 0x1C) + 0x8C165DD4) + 0x10))) != 0))) goto L_8C02D9A2;
    if (((*(int *)((v0_6 + 0x0))) == 0)) goto L_8C02D9A2;
    if (((int)v0_2 < (int)0xF)) goto L_8C02D8E6;
    if (((*(signed char *)0x8C1589F2) != 0)) goto L_8C02D9A2;
    goto L_8C02D8E6;
    L_8C02D9A2:;
    v0_6 = (int)(v0_2 + 0x1) < (int)0x32;
    v0_2 = ((v0_2 + 0x1));
    if (v0_6) goto L_8C02D8BC;
    goto L_8C02D9AA;
    L_8C02D8E6:;
    v0_8 = *(signed char *)((v0_6 + 0x13));
    v0_7 = ((unsigned char)v0_8);
    w0_4 = (((*(float *)((v0_5 + 0x0))) * w0_3));
    if ((((unsigned char)v0_8 & 1) == 0)) goto L_8C02D940;
    v0_8 = *(signed char *)((v0_6 + 0x10));
    v0_7 = ((int)((float)(unsigned char)v0_8 + w0_4));
    FPUL_ = ((int)((float)(unsigned char)v0_8 + w0_4));
    if (((int)(int)((float)(unsigned char)v0_8 + w0_4) < (int)v0_3)) goto L_8C02D914;
    (((struct o13_uchar *)(v0_6))->v) = ((*(signed char *)((v0_6 + 0x13))) & 0xFE);
    v0_7 = (v0_3);
    L_8C02D914:;
    (((struct o10_uchar *)(v0_6))->v) = v0_7;
    L_8C02D968:;
    if ((((unsigned char)(*(signed char *)((v0_6 + 0x13))) & 8) == 0)) goto L_8C02D99E;
    FUN_8c026040(v0_6, v0_1, v0_0);
    *(float *)(((*(int *)(((int)stk + 0))) + 0x0)) = w0_0;
    FUN_8c08b9a0(v0_1, v0_0, (float)(int)((float)(unsigned char)(*(signed char *)((v0_6 + 0x10))) * w0_1), w0_2);
    L_8C02D99E:;
    v0_7 = ((FUN_8c02de00(v0_6)));
    goto L_8C02D9A2;
    L_8C02D940:;
    if (((v0_7 & 2) == 0)) goto L_8C02D968;
    v0_8 = *(signed char *)((v0_6 + 0x10));
    v0_7 = ((int)((float)(unsigned char)v0_8 - w0_4));
    FPUL_ = ((int)((float)(unsigned char)v0_8 - w0_4));
    if (((int)(int)((float)(unsigned char)v0_8 - w0_4) > 0)) goto L_8C02D964;
    (((struct o13_uchar *)(v0_6))->v) = ((*(signed char *)((v0_6 + 0x13))) & 0xFD);
    v0_7 = (v0_4);
    L_8C02D964:;
    (((struct o10_uchar *)(v0_6))->v) = v0_7;
    goto L_8C02D968;
    L_8C02D7C8:;
    if (((int)v0_2 < (int)0xF)) goto L_8C02D7D6;
    if (((*(signed char *)0x8C1589F2) != 0)) goto L_8C02D8A6;
    L_8C02D7D6:;
    v0_8 = *(signed char *)((v0_6 + 0x13));
    v0_7 = ((unsigned char)v0_8);
    if ((((unsigned char)v0_8 & 1) == 0)) goto L_8C02D840;
    v0_8 = *(signed char *)((v0_6 + 0x10));
    w0_4 = ((*(float *)((v0_5 + 0x0))) * w0_3);
    v0_7 = ((int)((float)(unsigned char)v0_8 + w0_4));
    FPUL_ = ((int)((float)(unsigned char)v0_8 + w0_4));
    if (((int)(int)((float)(unsigned char)v0_8 + w0_4) < (int)v0_3)) goto L_8C02D804;
    (((struct o13_uchar *)(v0_6))->v) = ((*(signed char *)((v0_6 + 0x13))) & 0xFE);
    v0_7 = (v0_3);
    L_8C02D804:;
    (((struct o10_uchar *)(v0_6))->v) = v0_7;
    L_8C02D86C:;
    if ((((unsigned char)(*(signed char *)((v0_6 + 0x13))) & 8) == 0)) goto L_8C02D8A2;
    FUN_8c026040(v0_6, v0_1, v0_0);
    *(float *)(((*(int *)(((int)stk + 0))) + 0x0)) = w0_0;
    FUN_8c08b9a0(v0_1, v0_0, (float)(int)((float)(unsigned char)(*(signed char *)((v0_6 + 0x10))) * w0_1), w0_2);
    L_8C02D8A2:;
    v0_7 = ((FUN_8c02de00(v0_6)));
    goto L_8C02D8A6;
    L_8C02D840:;
    if (((v0_7 & 2) == 0)) goto L_8C02D86C;
    v0_8 = *(signed char *)((v0_6 + 0x10));
    w0_4 = ((*(float *)((v0_5 + 0x0))) * w0_3);
    v0_7 = ((int)((float)(unsigned char)v0_8 - w0_4));
    FPUL_ = ((int)((float)(unsigned char)v0_8 - w0_4));
    if (((int)(int)((float)(unsigned char)v0_8 - w0_4) > 0)) goto L_8C02D868;
    (((struct o13_uchar *)(v0_6))->v) = ((*(signed char *)((v0_6 + 0x13))) & 0xFD);
    v0_7 = (v0_4);
    L_8C02D868:;
    (((struct o10_uchar *)(v0_6))->v) = v0_7;
    goto L_8C02D86C;
    L_8C02D6C8:;
    if (((int)v0_2 < (int)0xF)) goto L_8C02D6D6;
    if (((*(signed char *)0x8C1589F2) != 0)) goto L_8C02D7A6;
    L_8C02D6D6:;
    v0_8 = *(signed char *)((v0_6 + 0x13));
    v0_7 = ((unsigned char)v0_8);
    if ((((unsigned char)v0_8 & 1) == 0)) goto L_8C02D740;
    v0_8 = *(signed char *)((v0_6 + 0x10));
    w0_4 = ((*(float *)((v0_5 + 0x0))) * w0_3);
    v0_7 = ((int)((float)(unsigned char)v0_8 + w0_4));
    FPUL_ = ((int)((float)(unsigned char)v0_8 + w0_4));
    if (((int)(int)((float)(unsigned char)v0_8 + w0_4) < (int)v0_3)) goto L_8C02D704;
    (((struct o13_uchar *)(v0_6))->v) = ((*(signed char *)((v0_6 + 0x13))) & 0xFE);
    v0_7 = (v0_3);
    L_8C02D704:;
    (((struct o10_uchar *)(v0_6))->v) = v0_7;
    L_8C02D76C:;
    if ((((unsigned char)(*(signed char *)((v0_6 + 0x13))) & 8) == 0)) goto L_8C02D7A2;
    FUN_8c026040(v0_6, v0_1, v0_0);
    *(float *)(((*(int *)(((int)stk + 0))) + 0x0)) = w0_0;
    FUN_8c08b9a0(v0_1, v0_0, (float)(int)((float)(unsigned char)(*(signed char *)((v0_6 + 0x10))) * w0_1), w0_2);
    L_8C02D7A2:;
    FUN_8c02de00(v0_6);
    goto L_8C02D7A6;
    L_8C02D740:;
    if (((v0_7 & 2) == 0)) goto L_8C02D76C;
    v0_8 = *(signed char *)((v0_6 + 0x10));
    w0_4 = ((*(float *)((v0_5 + 0x0))) * w0_3);
    v0_7 = ((int)((float)(unsigned char)v0_8 - w0_4));
    FPUL_ = ((int)((float)(unsigned char)v0_8 - w0_4));
    if (((int)(int)((float)(unsigned char)v0_8 - w0_4) > 0)) goto L_8C02D768;
    (((struct o13_uchar *)(v0_6))->v) = ((*(signed char *)((v0_6 + 0x13))) & 0xFD);
    v0_7 = (v0_4);
    L_8C02D768:;
    (((struct o10_uchar *)(v0_6))->v) = v0_7;
    goto L_8C02D76C;
    L_8C02D5C8:;
    if (((int)v0_2 < (int)0xF)) goto L_8C02D5D6;
    if (((*(signed char *)0x8C1589F2) != 0)) goto L_8C02D6A6;
    L_8C02D5D6:;
    v0_8 = *(signed char *)((v0_6 + 0x13));
    v0_7 = ((unsigned char)v0_8);
    if ((((unsigned char)v0_8 & 1) == 0)) goto L_8C02D640;
    v0_8 = *(signed char *)((v0_6 + 0x10));
    w0_4 = ((*(float *)((v0_5 + 0x0))) * w0_3);
    v0_7 = ((int)((float)(unsigned char)v0_8 + w0_4));
    FPUL_ = ((int)((float)(unsigned char)v0_8 + w0_4));
    if (((int)(int)((float)(unsigned char)v0_8 + w0_4) < (int)v0_3)) goto L_8C02D604;
    (((struct o13_uchar *)(v0_6))->v) = ((*(signed char *)((v0_6 + 0x13))) & 0xFE);
    v0_7 = (v0_3);
    L_8C02D604:;
    (((struct o10_uchar *)(v0_6))->v) = v0_7;
    L_8C02D66C:;
    if ((((unsigned char)(*(signed char *)((v0_6 + 0x13))) & 8) == 0)) goto L_8C02D6A2;
    FUN_8c026040(v0_6, v0_1, v0_0);
    *(float *)(((*(int *)(((int)stk + 0))) + 0x0)) = w0_0;
    FUN_8c08b9a0(v0_1, v0_0, (float)(int)((float)(unsigned char)(*(signed char *)((v0_6 + 0x10))) * w0_1), w0_2);
    L_8C02D6A2:;
    FUN_8c02de00(v0_6);
    goto L_8C02D6A6;
    L_8C02D640:;
    if (((v0_7 & 2) == 0)) goto L_8C02D66C;
    v0_8 = *(signed char *)((v0_6 + 0x10));
    w0_4 = ((*(float *)((v0_5 + 0x0))) * w0_3);
    v0_7 = ((int)((float)(unsigned char)v0_8 - w0_4));
    FPUL_ = ((int)((float)(unsigned char)v0_8 - w0_4));
    if (((int)(int)((float)(unsigned char)v0_8 - w0_4) > 0)) goto L_8C02D668;
    (((struct o13_uchar *)(v0_6))->v) = ((*(signed char *)((v0_6 + 0x13))) & 0xFD);
    v0_7 = (v0_4);
    L_8C02D668:;
    (((struct o10_uchar *)(v0_6))->v) = v0_7;
    goto L_8C02D66C;
    L_8C02D4DE:;
    if (((int)v0_2 < (int)0xF)) goto L_8C02D4EC;
    if (((*(signed char *)0x8C1589F2) != 0)) goto L_8C02D5A6;
    L_8C02D4EC:;
    v0_8 = *(signed char *)((v0_6 + 0x13));
    v0_7 = ((unsigned char)v0_8);
    if ((((unsigned char)v0_8 & 1) == 0)) goto L_8C02D540;
    v0_8 = *(signed char *)((v0_6 + 0x10));
    w0_4 = ((*(float *)((v0_5 + 0x0))) * w0_3);
    v0_7 = ((int)((float)(unsigned char)v0_8 + w0_4));
    FPUL_ = ((int)((float)(unsigned char)v0_8 + w0_4));
    if (((int)(int)((float)(unsigned char)v0_8 + w0_4) < (int)v0_3)) goto L_8C02D51A;
    (((struct o13_uchar *)(v0_6))->v) = ((*(signed char *)((v0_6 + 0x13))) & 0xFE);
    v0_7 = (v0_3);
    L_8C02D51A:;
    (((struct o10_uchar *)(v0_6))->v) = v0_7;
    L_8C02D56C:;
    if ((((unsigned char)(*(signed char *)((v0_6 + 0x13))) & 8) == 0)) goto L_8C02D5A2;
    FUN_8c026040(v0_6, v0_1, v0_0);
    *(float *)(((*(int *)(((int)stk + 0))) + 0x0)) = w0_0;
    FUN_8c08b9a0(v0_1, v0_0, (float)(int)((float)(unsigned char)(*(signed char *)((v0_6 + 0x10))) * w0_1), w0_2);
    L_8C02D5A2:;
    FUN_8c02de00(v0_6);
    goto L_8C02D5A6;
    L_8C02D540:;
    if (((v0_7 & 2) == 0)) goto L_8C02D56C;
    v0_8 = *(signed char *)((v0_6 + 0x10));
    w0_4 = ((*(float *)((v0_5 + 0x0))) * w0_3);
    v0_7 = ((int)((float)(unsigned char)v0_8 - w0_4));
    FPUL_ = ((int)((float)(unsigned char)v0_8 - w0_4));
    if (((int)(int)((float)(unsigned char)v0_8 - w0_4) > 0)) goto L_8C02D568;
    (((struct o13_uchar *)(v0_6))->v) = ((*(signed char *)((v0_6 + 0x13))) & 0xFD);
    v0_7 = (v0_4);
    L_8C02D568:;
    (((struct o10_uchar *)(v0_6))->v) = v0_7;
    goto L_8C02D56C;
}
