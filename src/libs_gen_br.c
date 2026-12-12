/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_br): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o148_int { char p[0x148]; int v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o25_uchar { char p[0x25]; unsigned char v; };
struct o28_float { char p[0x28]; float v; };
struct o28_short { char p[0x28]; short v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o28_ushort { char p[0x28]; unsigned short v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_short { char p[0x2C]; short v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o2C_ushort { char p[0x2C]; unsigned short v; };
struct o2E_short { char p[0x2E]; short v; };
struct o2E_ushort { char p[0x2E]; unsigned short v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o32_short { char p[0x32]; short v; };
struct o32_ushort { char p[0x32]; unsigned short v; };
struct o34_int { char p[0x34]; int v; };
struct o34_short { char p[0x34]; short v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o34_ushort { char p[0x34]; unsigned short v; };
struct o38_short { char p[0x38]; short v; };
struct o38_ushort { char p[0x38]; unsigned short v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o58_float { char p[0x58]; float v; };
struct o5C_float { char p[0x5C]; float v; };
struct o60_float { char p[0x60]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o84_short { char p[0x84]; short v; };
struct o84_ushort { char p[0x84]; unsigned short v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o90_float { char p[0x90]; float v; };
struct o94_float { char p[0x94]; float v; };
struct o98_float { char p[0x98]; float v; };
struct o9C_float { char p[0x9C]; float v; };
struct o9E_uchar { char p[0x9E]; unsigned char v; };
struct o9F_uchar { char p[0x9F]; unsigned char v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_ushort { char p[0xD8]; unsigned short v; };
struct oDA_uchar { char p[0xDA]; unsigned char v; };
struct oDB_uchar { char p[0xDB]; unsigned char v; };
int FUN_0c187a88(int, int, int);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c01342a(void);
int FUN_8c0156ca(int, int, int, int, int, int, int, int, int, int, int, int);
int FUN_8c015c9c(int, int, int, int);
int FUN_8c015e4c(int, int);
int FUN_8c0163ce(int, int);
float FUN_8c0163e6(int);
int FUN_8c016454(int, float, float, float, float);
int FUN_8c027f00(int, int, float, float, float, float, float);
int FUN_8c037e92(int);
int FUN_8c03d500(void);
int FUN_8c0423c0(int, int);
int FUN_8c04a8b8(int);
int FUN_8c04ac24(int);
int FUN_8c05689e(int);
float FUN_8c05e55c(int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e698(int, int);
int FUN_8c05e6ea(int, int);
int FUN_8c05e7e8(int, int, int, int);
int FUN_8c05e8c4(int, int, int);
int FUN_8c0630a0(int, int, int, int, int);
int FUN_8c06452c(void);
int FUN_8c0645a2(int, int, int, int);
int FUN_8c064640(void);
int FUN_8c064a66(int);
extern int FUN_8c064b2a();
int FUN_8c068580(int, int, int);
float FUN_8c0686fc(float);
int FUN_8c074080(int, int);
int FUN_8c076da0(int, int, float, float, float);
int FUN_8c076fc6(int, int, int);
int FUN_8c076ff2(int, int, int);
int FUN_8c077020(int, int, int);
int FUN_8c077e6e(int, int, int, float);
int FUN_8c0807c0(void);
int FUN_8c080a20(int);
int FUN_8c081040(int, int);
int FUN_8c084198(int);
int FUN_8c08480e(int, int, int, int, float);
int FUN_8c098000(int);
int FUN_8c0980f4(int);
int FUN_8c09cf34(float);
int FUN_8c0ab4c0(int);
int FUN_8c0ab4c6(int, int);
float _app_atans(float);
extern void _builtin_ftrv(float *, float *);
extern int _builtin_get_imask(void);
extern void _builtin_ld_ext(float (*)[4]);
extern void _builtin_set_imask(int);
extern float _builtin_sqrtf(float);
extern void _builtin_st_ext(float (*)[4]);
int _in_fmods(int, float, float);
float _in_ldexps(int, float);
float cos(float);
int gdFsChangeDir(int);
int gdFsCreateDirhn(int, int);
int gdFsLoadDir(void);
int gdFsSetDir(void);
int kmyGenerateRegionArray(int, int, int);
int kmyZeroMemory(int, int);
int kmyiCheckNativeHandle(int);
int FUN_8c09a616(int a4, int a5, int a6, int a7);
int FUN_8c0427c0(void);
float FUN_8c07b6e0(int a4);
int FUN_8c038086(int a4, float f4, float f5, float f6, float f7, float f8);
int FUN_8c07cfa0(float f4, float f5, float f6, float f7, float f8, float f9, float f10);
int FUN_8c087be0(int a4, int a5);
int FUN_8c09815c(int a4, int a5, int a6, int a7);
int FUN_8c0b02d0(int a4, int a5, int a6, int a7);
int FUN_8c075fb2(int a4, int a5, int a6);
int FUN_8c077280(int a4, int a5, int a6, int a7, int a8, int a9, int a10);
int FUN_8c04b0a0(int a4, int a5, int a6, int a7);
int FUN_8c053fa0(int a4, int a5, int a6, int a7);
int FUN_8c06b276(int a4, int a5, int a6, int a7);
int FUN_8c04bf60(int a4, int a5);
int _in_atans(float f4);
int kmyGetDMAHANDLE(int a4);
int FUN_8c052ce0(int a4);
int FUN_8c077f40(int a4, int a5, int a6, int a7, int a8, int a9, float f4);
int kmyCreateRegionArray(int a4);
int FUN_8c015816(int a4, int a5, float f4);

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}


int FUN_8c077f40(int a4, int a5, int a6, int a7, int a8, int a9, float f4)
{
    int stk[6];
    register int t0;
    register int t80;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float t7;
    register float u8;
    register float u9;
    register float u10;
    register float u11;
    register float u12;
    register int t14;
    register float u19;
    register float u25;
    register float u29;
    register float u33;
    register float u53;
    register float u54;
    register float u55;
    register float u60;
    register float u63;
    register float u66;

    *(unsigned int *)(((int)stk + 8)) = a7;
    t0 = FUN_8c077e6e(a4, a5, a6, f4);
    t80 = 0x0;
    if ((unsigned char)t0 != 0) {
        FUN_8c05e612((((int)stk + 0) + 0xC), a4, a6);
        u2 = *(float *)((a5 + 0x0));
        u3 = (((struct o4_float *)(a5))->v);
        u4 = (((struct o8_float *)(a5))->v);
        u5 = (u3 * u3);
        u5 = u5 + u2 * u2;
        u6 = u5;
        u6 = u6 + u4 * u4;
        t7 = FUN_8c05e55c(a5, (((int)stk + 0) + 0xC));
        u8 = *(float *)(((int)stk + 12));
        u9 = *(float *)(((int)stk + 16));
        u10 = *(float *)(((int)stk + 20));
        u11 = (u9 * u9);
        u11 = u11 + u8 * u8;
        u12 = u11;
        u12 = u12 + u10 * u10;
        t14 = FUN_8c076da0(((int)stk + 0), (((int)stk + 0) + 0x4), u6, (t7 + t7), (u12 - ((f4 * f4))));
        if ((short)t14 != 2) {
            t80 = 0x0;
            if ((short)t14 != 1) {
            } else {
                u19 = *(float *)(((int)stk + 0));
                t80 = 0x0;
                if (!(0.0f > u19)) {
                    t80 = 0x0;
                    if (!(u19 > 1.0f)) {
                        *(float *)(((*(int *)(((int)stk + 8))) + 0x0)) = (*(float *)(((int)stk + 0)));
                        u25 = (*(float *)((a4 + 0x0)));
                        u25 = u25 + (*(float *)((a5 + 0x0))) * (*(float *)(((int)stk + 0)));
                        *(float *)((a8 + 0x0)) = u25;
                        u29 = ((((struct o4_float *)(a4))->v));
                        u29 = u29 + ((((struct o4_float *)(a5))->v)) * (*(float *)(((int)stk + 0)));
                        (((struct o4_float *)(a8))->v) = u29;
                        u33 = ((((struct o8_float *)(a4))->v));
                        u33 = u33 + ((((struct o8_float *)(a5))->v)) * (*(float *)(((int)stk + 0)));
                        (((struct o8_float *)(a8))->v) = u33;
                        FUN_8c05e612(a9, a8, a6);
                        *(float *)((a9 + 0x0)) = ((1.0f / f4) * (*(float *)((a9 + 0x0))));
                        (((struct o4_float *)(a9))->v) = ((1.0f / f4) * ((((struct o4_float *)(a9))->v)));
                        (((struct o8_float *)(a9))->v) = ((1.0f / f4) * ((((struct o8_float *)(a9))->v)));
                        t80 = 0x1;
                    }
                }
            }
        } else {
            u53 = *(float *)(((int)stk + 0));
            u54 = *(float *)(((int)stk + 4));
            u55 = u54;
            if (u54 > u53) {
                u55 = u53;
            }
            t80 = 0x0;
            if (!(0.0f > u55) && !(u55 > 1.0f)) {
                *(float *)(((*(int *)(((int)stk + 8))) + 0x0)) = u55;
                u60 = (*(float *)((a4 + 0x0)));
                u60 = u60 + u55 * (*(float *)((a5 + 0x0)));
                *(float *)((a8 + 0x0)) = u60;
                u63 = ((((struct o4_float *)(a4))->v));
                u63 = u63 + u55 * ((((struct o4_float *)(a5))->v));
                (((struct o4_float *)(a8))->v) = u63;
                u66 = ((((struct o8_float *)(a4))->v));
                u66 = u66 + u55 * ((((struct o8_float *)(a5))->v));
                (((struct o8_float *)(a8))->v) = u66;
                FUN_8c05e612(a9, a8, a6);
                *(float *)((a9 + 0x0)) = ((1.0f / f4) * (*(float *)((a9 + 0x0))));
                (((struct o4_float *)(a9))->v) = ((1.0f / f4) * ((((struct o4_float *)(a9))->v)));
                (((struct o8_float *)(a9))->v) = ((1.0f / f4) * ((((struct o8_float *)(a9))->v)));
                t80 = 0x1;
            }
        }
    }
    return t80;
}
