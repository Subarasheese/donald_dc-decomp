/* Straight-line functions with calls and guards (batch gen_c): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o10F4_int { char p[0x10F4]; int v; };
struct o130_float { char p[0x130]; float v; };
struct o134_float { char p[0x134]; float v; };
struct o138_float { char p[0x138]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o170_int { char p[0x170]; int v; };
struct o170_uint { char p[0x170]; unsigned int v; };
struct o17C_uchar { char p[0x17C]; unsigned char v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uchar { char p[0x18]; unsigned char v; };
struct o19_uchar { char p[0x19]; unsigned char v; };
struct o194_int { char p[0x194]; int v; };
struct o198_int { char p[0x198]; int v; };
struct o19C_int { char p[0x19C]; int v; };
struct o19C_uint { char p[0x19C]; unsigned int v; };
struct o1A4_int { char p[0x1A4]; int v; };
struct o1A4_uint { char p[0x1A4]; unsigned int v; };
struct o1B8_int { char p[0x1B8]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o2_ushort { char p[0x2]; unsigned short v; };
struct o20_float { char p[0x20]; float v; };
struct o208_float { char p[0x208]; float v; };
struct o20C_float { char p[0x20C]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o25_uchar { char p[0x25]; unsigned char v; };
struct o27C_float { char p[0x27C]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o280_float { char p[0x280]; float v; };
struct o284_float { char p[0x284]; float v; };
struct o2B0_float { char p[0x2B0]; float v; };
struct o2B4_float { char p[0x2B4]; float v; };
struct o2B8_uchar { char p[0x2B8]; unsigned char v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o2C4_uint { char p[0x2C4]; unsigned int v; };
struct o2C8_uint { char p[0x2C8]; unsigned int v; };
struct o2CC_uint { char p[0x2CC]; unsigned int v; };
struct o2D0_uint { char p[0x2D0]; unsigned int v; };
struct o2D4_uint { char p[0x2D4]; unsigned int v; };
struct o2D8_uint { char p[0x2D8]; unsigned int v; };
struct o30_float { char p[0x30]; float v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_float { char p[0x34]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o4_ushort { char p[0x4]; unsigned short v; };
struct o40_float { char p[0x40]; float v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_float { char p[0x44]; float v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_float { char p[0x48]; float v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_float { char p[0x4C]; float v; };
struct o50_float { char p[0x50]; float v; };
struct o54_float { char p[0x54]; float v; };
struct o58_float { char p[0x58]; float v; };
struct o5C_float { char p[0x5C]; float v; };
struct o6_ushort { char p[0x6]; unsigned short v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_float { char p[0x64]; float v; };
struct o68_float { char p[0x68]; float v; };
struct o6C_float { char p[0x6C]; float v; };
struct o70_float { char p[0x70]; float v; };
struct o74_uchar { char p[0x74]; unsigned char v; };
struct o75_uchar { char p[0x75]; unsigned char v; };
struct o76_uchar { char p[0x76]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o838_int { char p[0x838]; int v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_0c187a88(int, int, int);
int FUN_8c012acc(int);
int FUN_8c012b02(int, int, int);
int FUN_8c015816(int, int, float);
int FUN_8c015b80(int, float);
int FUN_8c015c3e(int, float);
int FUN_8c015c9c(int, int, int, int);
int FUN_8c0162d4(int, int, int, int);
int FUN_8c01638a(int, int);
int FUN_8c01673e(void);
int FUN_8c0169e0(int);
int FUN_8c018400(int, int);
int FUN_8c0197c0(int);
int FUN_8c019e90(int);
int FUN_8c019fea(int, int, int, int, int, int, int);
int FUN_8c01a7c8(int, int, int, int);
int FUN_8c01acee(int, int);
int FUN_8c020624(int);
int FUN_8c020730(int);
int FUN_8c020758(int);
int FUN_8c020c08(int, int, int);
int FUN_8c03382e(int, int);
int fn_p_stGetActorMechanics(int);
int FUN_8c03ec98(int, int, int, int, int);
int FUN_8c0459d8(void);
int FUN_8c045ad8(void);
int FUN_8c054260(int);
int FUN_8c054680(int, int, int, int);
int FUN_8c054960(int);
int FUN_8c0580f8(int);
int FUN_8c058100(int);
int FUN_8c05bdca(int);
extern int FUN_8c0604ee();
int FUN_8c062980(int, int);
int fn_bIsActionJustPressed(int);
int FUN_8c06d626(void);
int FUN_8c06da40(int);
float FUN_8c07029c(int, int);
int FUN_8c070334(int, int, int);
int FUN_8c070352(int, int, int);
int FUN_8c07042a(int, int);
int FUN_8c070af4(int, int);
int FUN_8c075494(int);
int FUN_8c075e00(void);
int FUN_8c076766(int, int);
int FUN_8c077982(int, int, int, int, int);
int FUN_8c079e20(int, float, float);
int FUN_8c07a540(int, float);
int FUN_8c07aa7e(int, int);
int FUN_8c07ae48(void);
int FUN_8c084ece(int, int);
int FUN_8c084ee2(int, int);
int FUN_8c084f20(int, float, float);
int FUN_8c0850e0(int, int);
int FUN_8c08eae0(int, int);
int FUN_8c0968c0(int, int, int, int, int, int, int);
int FUN_8c09728e(int);
extern int FUN_8c0a2f0e();
int FUN_8c0ad130(int, int, int, int, float, float);
int FUN_8c0bcbe0(int, int);
int FUN_8c0d1168(int, int);
int FUN_8c0d8bf0(int, int, int, int);
int FUN_8c0dda14(void);
int FUN_8c0e4588(int, int);
int FUN_8c0e462c(int, ...);
int FUN_8c0e694e(int, int, int, int);
int FUN_8c0eab20(int);
int FUN_8c0edabc(int);
int FUN_8c0edae6(int);
int FUN_8c0edbba(int);
int FUN_8c0ee246(int, int);
int FUN_8c0ef9f0(int, int);
int FUN_8c0ef9f8(int, int, int);
int FUN_8c0efa10(int, int);
int FUN_8c0efa18(int, int);
int FUN_8c0f297a(int);
int FUN_8c0f298e(int);
int FUN_8c0f29ba(int);
int FUN_8c0f29ce(int);
int FUN_8c0f2a06(int);
int FUN_8c0f2a1a(int);
int FUN_8c0f2a54(int);
int FUN_8c0fd540(int);
int FUN_8c0fd7d0(int);
int FUN_8c0fd8b8(int, int);
int FUN_8c0ffcc4(int, int, int);
int FUN_8c0ffdb4(int, int, int);
int FUN_8c102db4(int, int, int);
int FUN_8c103844(int);
int FUN_8c103b68(int);
int FUN_8c1041d4(int, int, int, int, int, int, int, int, int, int);
int FUN_8c1168f6(void);
int FUN_8c11a364(int, int);
int _add(int, int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
extern float _builtin_sqrtf(float);
static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}
int kmCreateTextureSurface(int, int, int, int);
int kmiWriteRegister(int, int);
int kmyMemCopy(int, int, int);
int kmyRegisterBGPlane(int);
int kmyiCheckNativeHandle(int);
int mpdrv_optimize(int);
int mpdrv_swapmode(int);
int mpdrv_timeout(int);
int sprintf(int, int, int, int, int);
int syChainAddHandler(int, int, int, int);
int syTmrCountToMicro(int);
int syTmrGetCount(void);
int vmsfs_c_progress(int);
int vmsio_get_media_info(int, int);
int FUN_8c056060(int a4);
int FUN_8c0aad00(int a4, int a5, float f4, float f5);
int FUN_8c05265a(int a4, int a5, int a6, int a7);
int _mult(int a4, int a5, int a6);
int FUN_8c11a758(int a4, int a5, int a6);
int FUN_8c0754b6(void);
int FUN_8c0eda08(int a4, int a5, int a6);
int vmsfs_read_retry(int a4, int a5, int a6);
int sdMemBlkQuePush(int a4, int a5);
int FUN_8c037d88(void);
int FUN_8c0645c0(int a4, int a5);
int FUN_8c0b6ac0(int a4);
int kmyStartRenderTexture(int a4, int a5, int a6);
int FUN_8c0458e0(void);
void FUN_8c05bf80(int a4, int a5, int a6, int a7);
int FUN_8c083bc0(int a4, int a5, int a6);
int FUN_8c0d818c(int a4, int a5, int a6, int a7);
int FUN_8c101944(int a4);
int vmsfs_mediainfo_retry(int a4, int a5);
int sdModuleOpenPort(int a4, int a5);
int FUN_8c059960(void);
int FUN_8c048ba0(int a4, int a5, int a6, int a7);
int kmyStartRender(int a4, int a5);
int FUN_8c05e6e4(int a4);
int FUN_8c0a027a(int a4, int a5, int a6, int a7);
int FUN_8c0b9f20(int a4);
int kdSetDriverMode(int a4, int a5);
int FUN_8c077d74(int a4, int a5, int a6, int a7, int a8, int a9, float f4);
int FUN_8c04695a(int a4);
int FUN_8c0472c0(int a4, int a5, float f4);
int FUN_8c0473a0(int a4, int a5, float f4);
int FUN_8c09a28a(int a4, int a5);
int FUN_8c0e69ac(int a4, int a5, int a6, int a7, int a8);
int FUN_8c0fd9b4(int a4, int a5, int a6, int a7, int a8);
void FUN_8c111d08(void);
int FUN_8c05c95e(void);
int init_sub(void);
int mpdrv_exit(void);
int FUN_8c0f5fc0(int a4, int a5, int a6);
int FUN_8c0fc662(int a4, int a5, int a6, int a7);
int FUN_8c0fcf1a(int a4, int a5, int a6, int a7);
int FUN_8c082380(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11);
int FUN_8c05fc80(int a4, int a5, int a6, int a7);

int FUN_8c0aad00(int a4, int a5, float f4, float f5)
{
    int stk[5];
    register int t1;
    register float u7;
    register float u13;
    register float u18;
    register float u19;
    register float u20;
    register float u21;
    register float u22;
    register float u25;
    register float u26;
    register float u28;
    register int t30;

    *(float *)(((int)stk + 0)) = f5;
    *(float *)(((int)stk + 4)) = f4;
    FUN_8c07042a((((int)stk + 0) + 0x8), a5);
    t1 = ((int (*)(int, int, int))(FUN_8c0a2f0e))((((int)stk + 0) + 0x4), a4, a4);
    u7 = (((((struct o8_float *)(a4))->v)) * ((((struct o4_float *)(a5))->v)));
    *(float *)(((int)stk + 8)) = (((((((struct o4_float *)(a4))->v)) * ((((struct o8_float *)(a5))->v)))) - u7);
    u13 = ((*(float *)((a4 + 0x0))) * ((((struct o8_float *)(a5))->v)));
    *(float *)(((int)stk + 12)) = (((((((struct o8_float *)(a4))->v)) * (*(float *)((a5 + 0x0))))) - u13);
    u18 = ((*(float *)((a4 + 0x0))) * ((((struct o4_float *)(a5))->v)));
    u19 = (((((struct o4_float *)(a4))->v)) * (*(float *)((a5 + 0x0))));
    *(float *)(((int)stk + 16)) = (u18 - u19);
    u20 = *(float *)(((int)stk + 8));
    u21 = *(float *)(((int)stk + 12));
    u22 = (u21 * u21);
    u22 = u22 + u20 * u20;
    u25 = u22;
    u25 = u25 + ((u18 - u19)) * ((u18 - u19));
    u26 = iaFsrra(u25);
    *(float *)(((int)stk + 8)) = (u26 * u20);
    *(float *)(((int)stk + 12)) = (u26 * (*(float *)(((int)stk + 12))));
    u28 = *(float *)(((int)stk + 16));
    *(float *)(((int)stk + 16)) = (u26 * u28);
    *(float *)(((int)stk + 4)) = (*(float *)(((int)stk + 0)));
    t30 = ((int (*)(int, int, int, float))(FUN_8c0a2f0e))((((int)stk + 0) + 0x4), a4, a4, (u26 * u28));
    return t30;
}

int FUN_8c05265a(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t0;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t10;
    register int t33;
    register int t34;
    register int t35;
    register int t36;
    register int t37;
    register int t3;
    register int t4;
    register int t9;
    register int t22;
    register int t25;
    register int t26;

    t0 = *(int *)((a5 + 0x4));
    t5 = (*(int *)((t0 + 0x30)));
    t6 = a6;
    t7 = a7;
    t8 = (*(int *)((t0 + 0x34)));
    for (;;) {
        t10 = t5;
        t5 = 0x0;
        if ((int)t8 <= 0) {
            break;
        }
        t6 = t5;
        t5 = t10;
        t9 = (*(int *)((t5 + 0x0)));
        if (t9 == a6) {
            t6 = 0x1;
        } else {
            t5 = a6;
            t7 = (*(int *)((t5 + 0x4)));
            t4 = (*(int *)((t5 + 0x4)));
            t7 = (*(int *)((t7 + 0x34)));
            t4 = (*(int *)((t4 + 0x30)));
            for (;;) {
                t5 = t4;
                if ((int)t7 <= 0) {
                    break;
                }
                t3 = t5;
                t4 = (*(int *)((t3 + 0x0)));
                t7 = (t7 - 1);
                if (t4 == t9) {
                    t6 = 0x1;
                }
                t4 = t5;
                t4 = (t4 + 0x4);
            }
        }
        t6 = (unsigned char)t6;
        if (t6 == 0) {
            t3 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(FUN_8c0604ee))(t9, t5, t6, t7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        } else {
            t22 = t4;
            t25 = t6;
            t26 = t7;
        }
        t4 = t22;
        t5 = t10;
        t6 = t25;
        t7 = t26;
        t5 = (t5 + 0x4);
        t8 = (t8 - 1);
    }
    t33 = *(int *)(((*(int *)((a6 + 0x4))) + 0x30));
    t34 = *(int *)(((*(int *)((a6 + 0x4))) + 0x34));
    *(unsigned int *)(((int)stk + 0)) = t33;
    t35 = t5;
    t36 = a6;
    t37 = t9;
    for (;;) {
        if ((int)t34 <= 0) {
            break;
        }
        t36 = t33;
        t37 = (*(int *)((t36 + 0x0)));
        t34 = (t34 - 1);
        if (t37 == a5) {
            t35 = 0x1;
        }
        t37 = t33;
        t37 = (t37 + 0x4);
        t33 = t37;
    }
    if ((unsigned char)t35 == 0) {
        return ((int (*)(int, int, int, int))(FUN_8c0604ee))(a5, t33, t34, (unsigned char)t35);
    }
    return t3;
}

int _mult(int a4, int a5, int a6)
{
    int stk[6];
    register int t1;
    register int t15;
    register int t6;
    register int t7;
    register int t2;

    *(unsigned int *)(((int)stk + 4)) = a4;
    FUN_8c020c08(a6, 0x0, 0x10);
    t1 = 0x7;
    for (;;) {
        t15 = (short)t1;
        if ((unsigned char)(*(signed char *)((a5 + (short)t1))) != 0) {
            FUN_8c020c08((((int)stk + 0) + 0x8), 0x0, 0x10);
            t2 = 0x7;
            for (;;) {
                t6 = *(signed char *)(((short)t2 + (*(int *)(((int)stk + 4)))));
                t7 = *(signed char *)(((short)t1 + a5));
                *(unsigned short *)(((int)stk + 0)) = (unsigned char)(*(signed char *)(((((short)t1 + (short)t2) + (((int)stk + 0) + 0x8)) + 0x1)));
                *(unsigned short *)(((int)stk + 0)) = ((*(short *)(((int)stk + 0))) + ((unsigned short)(unsigned char)t6 * (unsigned short)(unsigned char)t7));
                FUN_8c0bcbe0((((short)t1 + (short)t2) + (((int)stk + 0) + 0x8)), ((int)stk + 0));
                t2 = (t2 - 1);
                if ((int)(short)t2 < 0) {
                    break;
                }
            }
            if ((short)t1 == 7) {
                t15 = (FUN_0c187a88(((short)t1 + a6), ((short)t1 + (((int)stk + 0) + 0x8)), 0x9));
            } else {
                t15 = (_add(((short)t1 + a6), ((short)t1 + (((int)stk + 0) + 0x8)), 0x9));
            }
        }
        t1 = (t1 - 1);
        if ((int)(short)t1 < 0) {
            break;
        }
    }
    return t15;
}

int FUN_8c11a758(int a4, int a5, int a6)
{
    int stk[4];
    register int t0;
    register int t44;
    register int t4;
    register int t10;
    int t11;
    register int t22;
    register int t14;
    register int t19;
    register int t15;

    *(unsigned char *)(((int)stk + 8)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = *(int *)0x8C11F45C;
    t44 = 0xD000001;
    if (t0 == 0) {
    } else {
        t44 = 0x7000103;
        if (a4 == 0) {
        } else {
            t44 = 0x7000203;
            if ((*(int *)(((int)stk + 4))) == 0) {
            } else {
                t4 = *(signed char *)((a4 + 0x1));
                *(unsigned int *)(((int)stk + 12)) = (((short)(signed char)t4 * (short)0x2C) + (0xA8 + t0));
                FUN_8c11a364(((((((((struct o1B8_int *)(t0))->v)) + 0x400) + ((((signed char)t4 << 2) << 2) << 2)) + ((((*(signed char *)(((int)stk + 8))) << 2) << 2) << 1)) + 0x2), ((int)stk + 0));
                t10 = *(signed char *)(((int)stk + 0));
                t11 = *(signed char *)(((*(int *)(((int)stk + 12))) + 0x5));
                t22 = t10;
                if ((t11 != 1) && (t11 == 2)) {
                    t14 = *(signed char *)(((int)stk + 8));
                    t19 = (t10 + 0x40);
                    if (t14 != 0) {
                        t19 = t10;
                        if (t14 != 1) {
                        } else {
                            t15 = t10;
                            if (t10 == 0) {
                                t15 = 0xFFFFFFFF;
                            }
                            t19 = (t15 - 64);
                        }
                    }
                    t22 = (t19 + t19);
                }
                *(unsigned char *)(((*(int *)(((int)stk + 4))) + 0x0)) = t22;
                t44 = 0x0;
            }
        }
    }
    if (t44 != 0) {
        FUN_8c0e4588(0x8C11A758, t44);
    }
    return t44;
}

int FUN_8c0754b6(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t15;
    int t7;

    t0 = 0x0;
    t1 = 0x8C30983C;
    t2 = 0x8C309814;
    t3 = 0x8C30983C;
    for (;;) {
        *(unsigned int *)((((((t0 << 2) + t0) << 2) + 0x8C309814) + 0x10)) = (FUN_8c076766(0x0, 0x4020));
        *(unsigned int *)((t1 + 0x8)) = (FUN_8c076766(0x0, 0x820));
        if (((*(int *)((((((t0 << 2) + t0) << 2) + 0x8C309814) + 0x10))) != 0) && (t7 = *(int *)((t1 + 0x8)), t7 != 0)) {
        } else {
            FUN_8c075e00();
        }
        *(unsigned int *)((t2 + 0x10)) = (FUN_8c075494((*(int *)((t2 + 0x10)))));
        *(unsigned int *)((t3 + 0x8)) = (FUN_8c075494((*(int *)((t3 + 0x8)))));
        t15 = FUN_8c0fd7d0(t3);
        t0 = (t0 + 0x1);
        if (t15 != 0) {
            (((struct o8_uint *)0x8C0D002C)->v) = (((((struct o8_int *)0x8C0D002C)->v)) + 0x1);
        }
        t3 = (t3 + 0xC);
        t2 = (t2 + 0x14);
        t1 = (t1 + 0xC);
        if ((int)t0 >= (int)0x2) {
            break;
        }
    }
    *(unsigned int *)0x8C317978 = (FUN_8c076766(0x0, 0x64));
    (((struct o0_uint *)0x8C3097A0)->v) = 0x0;
    (((struct o8_uint *)0x8C3097A0)->v) = 0x0;
    if (t15 != 0) {
        (((struct o8_uint *)0x8C0D002C)->v) = (((((struct o8_int *)0x8C0D002C)->v)) + 0x1);
    }
    (((struct o0_uint *)0x8C0D002C)->v) = 0x1;
    return 0x3;
}

int sdMemBlkQuePush(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    t1 = *(int *)0x8C11F45C;
    t2 = 0xD000001;
    if (t1 == 0) {
    } else {
        t2 = 0x5000101;
        if ((int)((((struct o198_int *)(t1))->v)) <= (int)((((struct o1A4_int *)(t1))->v))) {
        } else {
            *(unsigned int *)(((((((((struct o19C_int *)(t1))->v)) << 2) << 1) + ((((struct o194_int *)(t1))->v))) + 0x0)) = a4;
            t1 = *(int *)0x8C11F45C;
            *(unsigned int *)(((((((((struct o19C_int *)(t1))->v)) << 2) << 1) + ((((struct o194_int *)(t1))->v))) + 0x4)) = a5;
            t1 = *(int *)0x8C11F45C;
            (((struct o19C_uint *)(t1))->v) = (((((struct o19C_int *)(t1))->v)) + 0x1);
            t1 = *(int *)0x8C11F45C;
            if (((((struct o19C_int *)(t1))->v)) == ((((struct o198_int *)(t1))->v))) {
                (((struct o19C_uint *)((*(int *)0x8C11F45C)))->v) = 0x0;
            }
            t1 = *(int *)0x8C11F45C;
            (((struct o1A4_uint *)(t1))->v) = (((((struct o1A4_int *)(t1))->v)) + 0x1);
            t2 = 0x0;
        }
    }
    if (t2 != 0) {
        FUN_8c0e4588(0x8C1170CC, t2);
    }
    _builtin_set_imask(((unsigned int)(((t0 & 0xF) << 2) << 2) >> 4));
    return t2;
}

int FUN_8c037d88(void)
{
    int stk[12];
    register int t18;
    register int t1;
    register int t4;
    register int t15;
    register int t5;
    register int t14;

    t18 = 0x8C0CDFD0;
    if ((*(int *)0x8C0CDFD0) != 0) {
        t1 = *(int *)0x8C17832C;
        *(unsigned int *)(((int)_builtin_get_gbr() + 84)) = t1;
        *(unsigned int *)((t1 + 0x0)) = 0xFFFFFFFF;
        *(unsigned int *)(((int)_builtin_get_gbr() + 24)) = 0xFFFFFFFF;
        *(unsigned int *)(((int)_builtin_get_gbr() + 28)) = 0xFFFFFFFF;
        FUN_8c0459d8();
        FUN_8c045ad8();
        *(unsigned int *)(((int)_builtin_get_gbr() + 36)) = 0xFF000000;
        t4 = *(int *)0x8C0CDFD0;
        t15 = 0x8C044418;
        if ((unsigned int)0x8C1756A0 < (unsigned int)(((t4 << 2) << 2) + 0x8C1756A0)) {
            t5 = 0x8C1756A0;
            for (;;) {
                *(float *)((((int)stk + 0) + 0x0)) = (*(float *)((t5 + 0x0)));
                (((struct o4_float *)(((int)stk + 0)))->v) = ((((struct o8_float *)(t5))->v));
                (((struct oC_float *)(((int)stk + 0)))->v) = (*(float *)((t5 + 0x0)));
                (((struct o4_float *)((((int)stk + 0) + 0xC)))->v) = ((((struct oC_float *)(t5))->v));
                (((struct o18_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(t5))->v));
                (((struct o4_float *)((((int)stk + 0) + 0x18)))->v) = ((((struct o8_float *)(t5))->v));
                (((struct o24_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(t5))->v));
                (((struct o4_float *)((((int)stk + 0) + 0x24)))->v) = ((((struct oC_float *)(t5))->v));
                t14 = FUN_8c07a540(((int)stk + 0), 4.0f);
                t5 = (t5 + 0x10);
                if ((unsigned int)t5 >= (unsigned int)(((t4 << 2) << 2) + 0x8C1756A0)) {
                    break;
                }
            }
            t15 = t14;
        }
        t18 = t15;
    }
    return t18;
}

int FUN_8c0645c0(int a4, int a5)
{
    register int t20;
    register int t18;

    if (a4 == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0CC63C), 0x0, 0xE, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C1184, 0x10C);
    }
    if ((*(int *)((a4 + 0x4))) == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0CC63C), 0x0, 0xF, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C1184, 0x10F);
    }
    t20 = a5;
    if ((a5 == 5) || ((a5 == 2) || ((a5 == 1) || ((a5 == 4) || (a5 == 3))))) {
        t18 = *(int *)((a4 + 0x4));
        (((struct o25_uchar *)(t18))->v) = ((*(signed char *)((t18 + 0x25))) & 0xFD);
        t20 = 0x25;
    }
    return t20;
}

int FUN_8c0b6ac0(int a4)
{
    int stk[12];
    register float u0;

    u0 = (((struct o20C_float *)(a4))->v);
    if (u0 != 0.0f) {
        FUN_8c01a7c8((0xE0 + a4), (((int)stk + 0) + 0x4), (((int)stk + 0) + 0x8), ((int)stk + 0));
        *(float *)(((int)stk + 24)) = 0.0f;
        *(float *)(((int)stk + 28)) = 1.0f;
        *(float *)(((int)stk + 32)) = 0.0f;
        *(float *)(((int)stk + 12)) = (((((struct o208_float *)(a4))->v)) * (*(float *)(((*(int *)(((int)stk + 0))) + 0x0))));
        *(float *)(((int)stk + 16)) = (((((struct o208_float *)(a4))->v)) * ((((struct o4_float *)((*(int *)(((int)stk + 0)))))->v)));
        *(float *)(((int)stk + 20)) = (((((struct o208_float *)(a4))->v)) * ((((struct o8_float *)((*(int *)(((int)stk + 0)))))->v)));
        FUN_8c07042a((((int)stk + 0) + 0x24), ((0xE0 + a4) + 0x58));
        FUN_8c070352(((0xE0 + a4) + 0x58), ((0xE0 + a4) + 0x58), (((int)stk + 0) + 0xC));
        FUN_8c015816((0xE0 + a4), (((int)stk + 0) + 0x18), (-u0));
        FUN_8c01638a((0xE0 + a4), (((int)stk + 0) + 0x24));
        (((struct o20C_float *)(a4))->v) = 0.0f;
    }
    return 0x20C;
}

int kmyStartRenderTexture(int a4, int a5, int a6)
{
    int t0;
    register int t1;
    register int t2;

    t1 = kmyiCheckNativeHandle(a4);
    t2 = 0xEEEE;
    if ((t1 != 0) && (t0 = *(int *)0x8C3668B0, t0 == 0)) {
        t0 = (((struct o88_int *)(a4))->v);
        t1 = *(int *)0x8C367138;
        *(unsigned int *)0x8C367138 = (unsigned short)(*(int *)((t0 + 0x24)));
        if (t1 != (*(int *)0x8C367138)) {
            FUN_8c0dda14();
        }
        kmiWriteRegister(0x2C, (*(int *)(((a4 + 0x18) + 0xC))));
        kmiWriteRegister(0x20, (*(int *)(((a4 + 0x18) + 0x8))));
        kmiWriteRegister(0xF4, (*(int *)((t0 + 0x24))));
        kmiWriteRegister(0x48, (*(int *)((t0 + 0x4))));
        kmiWriteRegister(0x8C, (*(int *)((t0 + 0x8))));
        kmiWriteRegister(0x88, ((*(int *)((t0 + 0xC))) & 0xFFFFFFF0));
        kmiWriteRegister(0x68, (*(int *)((t0 + 0x14))));
        kmiWriteRegister(0x6C, (*(int *)((t0 + 0x18))));
        kmiWriteRegister(0x4C, ((unsigned int)((unsigned int)((unsigned int)((a6 << 2) << 2) >> 2) >> 2) >> 2));
        kmiWriteRegister(0x60, (a5 + 0x1000000));
        kmiWriteRegister(0x14, 0x1);
        t2 = 0x0;
    }
    return t2;
}

int FUN_8c0458e0(void)
{
    int stk[55];

    FUN_8c0850e0(0x8C157F78, 0x67);
    FUN_8c084f20((*(int *)0x8C157F78), ((((struct o4_float *)0x8C053210)->v)), ((((struct o0_float *)0x8C053210)->v)));
    FUN_8c079e20((*(int *)0x8C157F78), ((((struct o10_float *)0x8C053210)->v)), ((((struct oC_float *)0x8C053210)->v)));
    FUN_8c084ece((*(int *)0x8C157F78), (((int)stk + 0) + 0x74));
    *(float *)(((int)stk + 0)) = 0.0f;
    *(float *)(((int)stk + 4)) = 0.0f;
    *(float *)(((int)stk + 8)) = ((((struct o1C_float *)0x8C053210)->v));
    FUN_8c0197c0((((int)stk + 0) + 0x74));
    FUN_8c01638a((((int)stk + 0) + 0x74), ((int)stk + 0));
    FUN_8c015b80((((int)stk + 0) + 0x74), ((((struct o28_float *)0x8C053210)->v)));
    FUN_8c0197c0((((int)stk + 0) + 0xC));
    FUN_8c015c3e((((int)stk + 0) + 0xC), ((((struct o30_float *)0x8C053210)->v)));
    FUN_8c019fea((((int)stk + 0) + 0x74), (((int)stk + 0) + 0xC), (((int)stk + 0) + 0x74), 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8));
    FUN_8c019e90((((int)stk + 0) + 0x74));
    return (FUN_8c084ee2((*(int *)0x8C157F78), (((int)stk + 0) + 0x74)));
}

void FUN_8c05bf80(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register float u0;

    t0 = *(int *)(((*(int *)((a4 + 0x4))) + 0x8));
    if (t0 != 0) {
        t1 = FUN_8c0580f8(t0);
        if (t1 != 0) {
            t2 = FUN_8c05bdca(a4);
            if ((*(int *)((t1 + 0x4))) != t2) {
                FUN_8c08eae0(t1, t2);
            }
            if (t2 != 0) {
                t3 = *(int *)((0x8C158A90 + ((FUN_8c09728e(t2)) << 2)));
                t4 = *(int *)0x8C157E70;
                u0 = (float)t4;
                if ((int)t4 < 0) {
                    u0 = ((float)t4 + 4.2949673e+09f);
                }
                t4 = FUN_8c058100((*(int *)(((*(int *)((a4 + 0x4))) + 0x8))));
                t5 = ((int (*)(int, int, int, int, float))(t3))(t1, a4, t4, t2, (u0 / 1000.0f));
                if (((*(int *)((t1 + 0xC))) & 0x4000) != 0) {
                    t3 = (((struct o170_int *)(t1))->v);
                    *(unsigned int *)((t3 + 0x0)) = (*(int *)((t3 + 0x4)));
                }
                t1 = FUN_8c09728e(t2);
                ((int (*)(int, int, int, int))(0x8C05810C))(t0, t1, a6, a7);
    return;
            }
            return;
        }
        return;
    }
}

int FUN_8c083bc0(int a4, int a5, int a6)
{
    int stk[19];
    register int t0;
    register int t1;
    register int t3;
    register int t9;

    *(unsigned int *)(((int)stk + 16)) = a5;
    *(unsigned int *)(((int)stk + 20)) = a6;
    t0 = *(int *)((a4 + 0x4));
    t1 = *(int *)((t0 + 0x8));
    *(volatile int *)(((0x10 + t0) + 0x0));
    t3 = fn_p_stGetActorMechanics(a4);
    *(unsigned int *)(((int)stk + 24)) = (FUN_8c058100(t1));
    FUN_8c01acee((*(int *)((a4 + 0x24))), (((int)stk + 16) + 0xC));
    FUN_8c07042a((((int)stk + 16) + 0x18), (*(int *)(((int)stk + 20))));
    *(int *)((int)stk + 12) = (((int)stk + 16) + 0x18);
    *(int *)((int)stk + 8) = (((int)stk + 12) + 0x28);
    *(int *)((int)stk + 4) = (((int)stk + 8) + 0x38);
    *(int *)((int)stk + 0) = (((int)stk + 4) + 0x18);
    t9 = FUN_8c0580f8(t1);
    FUN_8c0968c0(t9, a4, (((int)stk + 4) + 0x18), (*(int *)(((int)stk + 16))), (((int)stk + 8) + 0x38), (((int)stk + 12) + 0x28), (((int)stk + 16) + 0x18));
    FUN_8c015c9c((*(int *)((a4 + 0x20))), (((int)stk + 4) + 0x3C), (((int)stk + 4) + 0x30), (((int)stk + 4) + 0x24));
    FUN_8c015c9c((*(int *)((a4 + 0x24))), (((int)stk + 4) + 0x3C), (((int)stk + 4) + 0x30), (((int)stk + 4) + 0x24));
    FUN_8c07042a(((*(int *)(((int)stk + 24))) + 0x10), (*(int *)(((int)stk + 16))));
    (((struct o130_float *)(t3))->v) = 0.0f;
    (((struct o134_float *)(t3))->v) = 0.0f;
    (((struct o138_float *)(t3))->v) = 0.0f;
    return 0x138;
}

int FUN_8c0d818c(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register float u2;
    register int t6;
    register int t14;
    register int t15;
    register int t20;
    register int t17;

    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned int *)(((int)stk + 16)) = a6;
    *(unsigned int *)(((int)stk + 8)) = a7;
    FUN_8c0d8bf0(a4, ((int)stk + 0), (((int)stk + 0) + 0x4), a7);
    u2 = *(float *)0x8C0D82C4;
    (((struct o0_uint *)0x8C328934)->v) = (int)(((float)(*(int *)(((int)stk + 0))) * u2) / (float)(*(int *)(((int)stk + 4))));
    (((struct o4_uint *)0x8C328934)->v) = (int)(((float)(*(int *)(((int)stk + 12))) * u2) / (float)(*(int *)(((int)stk + 16))));
    t6 = syTmrGetCount();
    (((struct o8_uint *)0x8C328934)->v) = (((int)((unsigned int)(syTmrCountToMicro(t6)) / (unsigned int)0x64)) - ((((struct o0_int *)0x8C11F354)->v)));
    (((struct o4_uint *)0x8C11F354)->v) = (((((struct o0_int *)0x8C328934)->v)) - ((((struct o4_int *)0x8C328934)->v)));
    (((struct o8_uint *)0x8C11F354)->v) = (((((struct o8_int *)0x8C328934)->v)) - ((((struct o4_int *)0x8C328934)->v)));
    t14 = (((struct o0_int *)0x8C328934)->v);
    t15 = (((struct o8_int *)0x8C328934)->v);
    (((struct oC_uint *)0x8C11F354)->v) = (t15 - t14);
    t20 = (t15 - t14);
    if ((*(int *)(((int)stk + 8))) == 0) {
        t17 = syTmrGetCount();
        t20 = (int)((unsigned int)(syTmrCountToMicro(t17)) / (unsigned int)0x64);
        (((struct o0_uint *)0x8C11F354)->v) = t20;
    }
    return t20;
}

int FUN_8c101944(int a4)
{
    register int t0;

    (((struct o170_uint *)(a4))->v) = 0x1;
    t0 = *(int *)0x8C3680E0;
    *(unsigned int *)((a4 + 0x10)) = ((((struct o18_int *)0x8C374374)->v));
    *(unsigned int *)((a4 + 0x14)) = (((((struct o14_int *)0x8C374374)->v)) - 16);
    *(unsigned int *)((a4 + 0x18)) = (((((struct o10_int *)0x8C374374)->v)) - 32);
    *(unsigned int *)((a4 + 0x1C)) = (((((struct oC_int *)0x8C374374)->v)) - 32);
    *(unsigned int *)((a4 + 0x20)) = ((((struct o8_int *)0x8C374374)->v));
    *(unsigned int *)((a4 + 0x24)) = ((((struct o4_int *)0x8C374374)->v));
    *(unsigned int *)((a4 + 0x28)) = ((((struct o0_int *)0x8C374374)->v));
    *(unsigned int *)((a4 + 0x2C)) = (t0 + 0x20);
    *(unsigned int *)((a4 + 0x30)) = t0;
    *(unsigned int *)((a4 + 0x34)) = (t0 + 0x60);
    t0 = *(int *)0x8C373F3C;
    *(unsigned int *)((a4 + 0x38)) = t0;
    (((struct oF8_uint *)(a4))->v) = t0;
    *(unsigned int *)(((0xF8 + a4) + 0x4)) = (0x2E0 + a4);
    *(unsigned int *)(((0xF8 + a4) + 0x8)) = (0xC60 + a4);
    *(unsigned int *)(((0xF8 + a4) + 0xC)) = ((0xC60 + a4) + 0x180);
    (((struct o2C4_uint *)(a4))->v) = ((0x2E0 + a4) + 0x100);
    (((struct o2C8_uint *)(a4))->v) = (0x180 + (0x2E0 + a4));
    (((struct o2CC_uint *)(a4))->v) = ((0x2E0 + a4) + 0x200);
    (((struct o2D0_uint *)(a4))->v) = ((0x2E0 + a4) + 0x280);
    (((struct o2D4_uint *)(a4))->v) = (0x2E0 + a4);
    (((struct o2D8_uint *)(a4))->v) = ((0x2E0 + a4) + 0x80);
    return 0x2D8;
}

int sdModuleOpenPort(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = *(int *)0x8C11F45C;
    if (a5 != 1) {
        if (a5 != 2) {
            t1 = 0x7FFFFFFF;
            if (a5 != 3) {
            } else {
                t2 = (0x88 + t0);
                t3 = 0x0;
                for (;;) {
                    if ((*(int *)((t2 + 0x4))) == 1) {
                        t3 = (t3 + 0x1);
                        t2 = (t2 + 0x8);
                        if ((int)t3 >= (int)0x4) {
                            break;
                        }
                        continue;
                    }
                    break;
                }
                if (t3 == 4) {
                    t3 = 0x0;
                } else {
                    t3 = t2;
                }
                if (t3 != 0) {
                    *(unsigned int *)((a4 + 0x0)) = t3;
                    *(unsigned int *)((t3 + 0x4)) = 0x1;
                    t2 = 0x0;
                } else {
                    *(unsigned int *)((a4 + 0x0)) = 0x0;
                    t2 = 0x7000101;
                }
                t1 = t2;
            }
            t2 = t1;
        } else {
            t1 = (t0 + 0x48);
            t3 = 0x0;
            for (;;) {
                if ((*(int *)((t1 + 0x4))) == 1) {
                    t3 = (t3 + 0x1);
                    t1 = (t1 + 0x8);
                    if ((int)t3 >= (int)0x8) {
                        break;
                    }
                    continue;
                }
                break;
            }
            if (t3 == 8) {
                t3 = 0x0;
            } else {
                t3 = t1;
            }
            if (t3 != 0) {
                *(unsigned int *)((a4 + 0x0)) = t3;
                *(unsigned int *)((t3 + 0x4)) = 0x1;
                t1 = 0x0;
            } else {
                *(unsigned int *)((a4 + 0x0)) = 0x0;
                t1 = 0x7000101;
            }
            t2 = t1;
        }
        t1 = t2;
    } else {
        t2 = (t0 + 0x8);
        t0 = 0x0;
        for (;;) {
            if ((*(int *)((t2 + 0x4))) == 1) {
                t0 = (t0 + 0x1);
                t2 = (t2 + 0x8);
                if ((int)t0 >= (int)0x8) {
                    break;
                }
                continue;
            }
            break;
        }
        if (t0 != 8) {
            t0 = t2;
        } else {
            t0 = 0x0;
        }
        if (t0 != 0) {
            *(unsigned int *)((a4 + 0x0)) = t0;
            *(unsigned int *)((t0 + 0x4)) = 0x1;
            t0 = 0x0;
        } else {
            *(unsigned int *)((a4 + 0x0)) = 0x0;
            t0 = 0x7000101;
        }
        t1 = t0;
    }
    if (t1 != 0) {
        FUN_8c0e4588(0x8C1101D4, t1);
    }
    return t1;
}

int FUN_8c059960(void)
{
    register int t0;
    register int t52;
    register int t3;
    int t4;
    register int t5;
    register int t10;
    register int t47;
    register int t21;
    register int t26;
    register int t43;
    int t1;
    register int t6;
    register int t49;
    register int t50;
    register int t31;
    register int t32;
    register int t33;

    t0 = *(short *)0x8C0CE688;
    t52 = (unsigned short)t0;
    if (((unsigned short)t0 != 2) && (t1 = *(int *)0x8C305104, t5 = *(int *)((t1 + 0x8)), t5 != 0)) {
        t3 = 0x8C305104;
        t4 = 0x8C0CE688;
        for (;;) {
            t10 = 0x0;
            if (((unsigned char)(*(signed char *)((0x25 + (*(int *)(((*(int *)((t5 + 0x4))) + 0x4)))))) & 0x4) != 0) {
                t10 = 0x1;
            }
            t47 = (unsigned char)t10;
            if ((unsigned char)t10 == 1) {
                t3 = (*(int *)((t5 + 0x4)));
                t4 = (*(int *)((t3 + 0x4)));
                t21 = *(signed char *)((t4 + 0x24));
                if (t21 != 0) {
                    t6 = (*(int *)((t5 + 0x8)));
                    if (t6 != 0) {
                        for (;;) {
                            if ((*(int *)((t6 + 0x0))) == 2) {
                                FUN_8c062980(t6, (*(int *)((t6 + 0x4))));
                                t4 = 0xFB;
                                t26 = *(int *)(((*(int *)((t6 + 0x4))) + 0x4));
                                t3 = (*(signed char *)((t26 + 0x25)));
                                t3 = (t3 & t4);
                                (((struct o25_uchar *)(t26))->v) = t3;
                                FUN_8c018400(t6, (*(int *)0x8C305DB4));
                            } else {
                                t31 = t21;
                                t32 = t3;
                                t33 = t4;
                            }
                            t21 = t31;
                            t6 = (*(int *)((t6 + 0x14)));
                            t3 = t32;
                            t4 = t33;
                            if (t6 == 0) {
                                break;
                            }
                        }
                    }
                }
                FUN_8c062980(t5, (*(int *)((t5 + 0x4))));
                t4 = 0xFB;
                t43 = *(int *)(((*(int *)((t5 + 0x4))) + 0x4));
                t3 = (*(signed char *)((t43 + 0x25)));
                t3 = (t3 & t4);
                (((struct o25_uchar *)(t43))->v) = t3;
                t47 = (FUN_8c018400(t5, (*(int *)0x8C305DB4)));
            } else {
                t49 = t3;
                t50 = t4;
            }
            t5 = (*(int *)((t5 + 0x14)));
            t3 = t49;
            t4 = t50;
            if (t5 == 0) {
                break;
            }
        }
        t52 = t47;
    }
    return t52;
}

int kmyStartRender(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = kmyiCheckNativeHandle(a4);
    t1 = 0xEEEE;
    if ((t0 != 0) && (a5 != 0)) {
        t0 = (((struct o88_int *)(a4))->v);
        t2 = *(int *)0x8C367138;
        *(unsigned int *)0x8C367138 = (unsigned short)(*(int *)((t0 + 0x24)));
        if (t2 != (*(int *)0x8C367138)) {
            FUN_8c0dda14();
        }
        kmiWriteRegister(0x2C, (*(int *)(((a4 + 0x18) + 0xC))));
        kmiWriteRegister(0x20, (*(int *)(((a4 + 0x18) + 0x8))));
        kmiWriteRegister(0xF4, (*(int *)((t0 + 0x24))));
        kmiWriteRegister(0x48, (*(int *)((t0 + 0x4))));
        kmiWriteRegister(0x8C, (*(int *)((t0 + 0x8))));
        kmiWriteRegister(0x88, ((*(int *)((t0 + 0xC))) & 0xFFFFFFF0));
        kmiWriteRegister(0x68, (*(int *)((t0 + 0x14))));
        kmiWriteRegister(0x6C, (*(int *)((t0 + 0x18))));
        kmiWriteRegister(0x4C, (*(int *)((a5 + 0x2C))));
        if ((*(int *)0x8C3668B0) == 0) {
            kmiWriteRegister(0x60, (*(int *)((a5 + 0x1C))));
        }
        kmiWriteRegister(0x14, 0x1);
        t1 = 0x0;
    }
    return t1;
}

int FUN_8c05e6e4(int a4)
{
    FUN_8c07aa7e((*(int *)((a4 + 0x2C))), 0x32);
    FUN_8c070af4((a4 + 0x4), 0x32);
    FUN_8c070af4((a4 + 0x10), 0x32);
    FUN_8c070af4((a4 + 0x3), 0x32);
    FUN_8c070af4((a4 + 0x20), 0x32);
    FUN_8c070af4((a4 + 0x24), 0x32);
    FUN_8c070af4(a4, 0x32);
    FUN_8c070af4((a4 + 0x1), 0x32);
    FUN_8c070af4((a4 + 0x2), 0x32);
    FUN_8c070af4((a4 + 0x1C), 0x32);
    FUN_8c070af4((a4 + 0x28), 0x32);
    FUN_8c070af4(((*(int *)((a4 + 0x2C))) + 0xA0), 0x32);
    FUN_8c070af4(((*(int *)((a4 + 0x2C))) + 0xB8), 0x32);
    FUN_8c070af4(((*(int *)((a4 + 0x2C))) + 0xAC), 0x32);
    FUN_8c070af4(((*(int *)((a4 + 0x2C))) + 0xC4), 0x32);
    FUN_8c070af4(((*(int *)((a4 + 0x2C))) + 0xE0), 0x32);
    return (FUN_8c070af4(((*(int *)((a4 + 0x2C))) + 0xE4), 0x32));
}

int FUN_8c0a027a(int a4, int a5, int a6, int a7)
{
    int stk[4];
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u6;
    register float u7;
    register float u8;
    register int t57;
    register float u64;
    int t10;
    register int t11;
    register int t13;
    register float u52;
    register float u41;
    float s1;

    *(unsigned char *)(((int)stk + 0)) = a6;
    FUN_8c070352((((int)stk + 0) + 0x4), a5, (a4 + 0x44));
    u1 = *(float *)(((int)stk + 4));
    u2 = *(float *)(((int)stk + 8));
    u3 = *(float *)(((int)stk + 12));
    u4 = (((struct o38_float *)0x8C304C58)->v);
    u6 = (u2 * u2);
    u6 = u6 + u1 * u1;
    u7 = (((struct o20_float *)((*(int *)((a4 + 0xC)))))->v);
    u8 = u6;
    u8 = u8 + u3 * u3;
    t57 = 0x1;
    s1 = _builtin_sqrtf(u8);
    u64 = s1;
    if (!((u7 + u4) > s1)) {
        t10 = *(signed char *)(((int)stk + 0));
        if ((0x1 & t10) != 0) {
            t11 = 0x8C0AD666;
            if ((0x4 & t10) != 0) {
                t11 = 0x8C0AD5A0;
            }
            t13 = ((int (*)(int, int, int, int, float, float, float))(t11))(a4, (a4 + 0x44), a5, a7, u3, u2, u1);
            t57 = 0x1;
            if ((signed char)t13 == 0) {
                t57 = 0x0;
                if ((t10 & 0x2) != 0) {
                    *(unsigned char *)(((int)stk + 0)) = (FUN_8c0ad130(a4, (a4 + 0x20), a5, (*(short *)0x8C304C98), ((((struct o0_float *)0x8C304C58)->v)), ((((struct o4_float *)0x8C304C58)->v))));
                    t57 = 0x0;
                    if ((*(signed char *)(((int)stk + 0))) != 0) {
                        t57 = 0x1;
                    }
                }
            }
        } else {
            t57 = 0x0;
            if ((t10 & 0x2) != 0) {
                *(unsigned char *)(((int)stk + 0)) = (FUN_8c0ad130(a4, (a4 + 0x20), a5, (*(short *)0x8C304C98), ((((struct o0_float *)0x8C304C58)->v)), ((((struct o4_float *)0x8C304C58)->v))));
                t57 = 0x0;
                if ((*(signed char *)(((int)stk + 0))) != 0) {
                    t57 = 0x1;
                }
            } else {
                u41 = s1;
            }
            u52 = u41;
        }
        u64 = u52;
    }
    return t57;
}

int FUN_8c0b9f20(int a4)
{
    int stk[3];
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u9;
    float s1;

    (((struct o2B4_float *)(a4))->v) = ((((struct o2B0_float *)(a4))->v));
    FUN_8c07042a((0x288 + a4), (0x264 + a4));
    u2 = (((struct o27C_float *)(a4))->v);
    u3 = (((struct o280_float *)(a4))->v);
    u4 = (((struct o284_float *)(a4))->v);
    u5 = (u3 * u3);
    u5 = u5 + u2 * u2;
    u6 = u5;
    u6 = u6 + u4 * u4;
    if (0.000999999931f > u6) {
        (((struct o2B8_uchar *)(a4))->v) = 0x0;
    } else {
        u7 = (((struct o2B0_float *)(a4))->v);
        s1 = _builtin_sqrtf(u6);
        u9 = s1;
        u9 = u9 + ((1.0f + 1.0f)) * u7;
        *(float *)(((int)stk + 0)) = ((((u9 / (1.0f + 1.0f)) - u7) / s1) * ((((struct o27C_float *)(a4))->v)));
        *(float *)(((int)stk + 4)) = ((((u9 / (1.0f + 1.0f)) - u7) / s1) * ((((struct o280_float *)(a4))->v)));
        *(float *)(((int)stk + 8)) = ((((u9 / (1.0f + 1.0f)) - u7) / s1) * ((((struct o284_float *)(a4))->v)));
        FUN_8c070334((0x264 + a4), (0x264 + a4), ((int)stk + 0));
        (((struct o2B0_float *)(a4))->v) = (u9 / (1.0f + 1.0f));
        (((struct o2B8_uchar *)(a4))->v) = 0x1;
    }
    return 0x2B8;
}

int kdSetDriverMode(int a4, int a5)
{
    if (a4 != 1) {
        if (a4 != 2) {
            if (a4 != 4) {
                if (a4 != 3) {
                    if (a4 != 6) {
                        if (a4 != 5) {
                            if (a4 != 0) {
                                if (a4 != 7) {
                                    if (a4 != 8) {
                                        if (a4 != 9) {
                                            return 0xFFFFFFFF;
                                        }
                                        FUN_8c0f2a54(a5);
                                        return 0x0;
                                    }
                                    FUN_8c0f2a1a(a5);
                                    return 0x0;
                                }
                                FUN_8c0f2a06(a5);
                                return 0x0;
                            }
                            mpdrv_optimize(a5);
                            return 0x0;
                        }
                        mpdrv_swapmode(a5);
                        return 0x0;
                    }
                    FUN_8c0f29ba(a5);
                    return 0x0;
                }
                FUN_8c0f298e(a5);
                return 0x0;
            }
            FUN_8c0f29ce(a5);
            return 0x0;
        }
        mpdrv_timeout(a5);
        return 0x0;
    }
    FUN_8c0f297a(a5);
    return 0x0;
}

int FUN_8c077d74(int a4, int a5, int a6, int a7, int a8, int a9, float f4)
{
    int stk[7];
    register int t2;
    register int t37;
    register float t3;
    register float u6;
    register float u9;
    register float u12;
    register float u15;

    *(unsigned int *)(((int)stk + 8)) = a6;
    *(unsigned int *)(((int)stk + 4)) = a7;
    *(float *)(((int)stk + 12)) = f4;
    *(int *)((int)stk + 0) = a8;
    t2 = FUN_8c03ec98(a4, a5, (*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 4))), a8);
    t37 = 0x0;
    if ((unsigned char)t2 != 0) {
        t3 = FUN_8c07029c(a9, a5);
        t37 = 0x0;
        if (0.0f > t3) {
            u6 = (((FUN_8c07029c(a9, a4)) + (*(float *)(((int)stk + 12)))) / t3);
            u6 = -u6;
            t37 = 0x0;
            if (!(0.0f > u6)) {
                t37 = 0x0;
                if (!(u6 > 1.0f)) {
                    u9 = (*(float *)((a4 + 0x0)));
                    u9 = u9 + u6 * (*(float *)((a5 + 0x0)));
                    *(float *)(((int)stk + 16)) = u9;
                    u12 = ((((struct o4_float *)(a4))->v));
                    u12 = u12 + u6 * ((((struct o4_float *)(a5))->v));
                    *(float *)(((int)stk + 20)) = u12;
                    u15 = ((((struct o8_float *)(a4))->v));
                    u15 = u15 + u6 * ((((struct o8_float *)(a5))->v));
                    *(float *)(((int)stk + 24)) = u15;
                    *(int *)((int)stk + 0) = a9;
                    t37 = (FUN_8c077982((((int)stk + 0) + 0x10), (*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 4))), a8, a9));
                }
            }
        }
    }
    return t37;
}

int FUN_8c04695a(int a4)
{
    (((struct o10_float *)(a4))->v) = 0.0f;
    (((struct o14_float *)(a4))->v) = 0.0f;
    (((struct o18_float *)(a4))->v) = 0.0f;
    (((struct o1C_float *)(a4))->v) = 0.0f;
    (((struct o20_float *)(a4))->v) = 0.0f;
    (((struct o24_float *)(a4))->v) = 0.0f;
    (((struct o28_float *)(a4))->v) = 0.0f;
    (((struct o2C_float *)(a4))->v) = 0.0f;
    (((struct o30_float *)(a4))->v) = 0.0f;
    (((struct o34_float *)(a4))->v) = 0.0f;
    (((struct o38_float *)(a4))->v) = 0.0f;
    (((struct o3C_float *)(a4))->v) = 0.0f;
    (((struct o40_float *)(a4))->v) = 0.0f;
    (((struct o44_float *)(a4))->v) = 0.0f;
    (((struct o48_float *)(a4))->v) = 0.0f;
    (((struct o4C_float *)(a4))->v) = 0.0f;
    (((struct o50_float *)(a4))->v) = 0.0f;
    (((struct o54_float *)(a4))->v) = 0.0f;
    (((struct o58_float *)(a4))->v) = 0.0f;
    (((struct o5C_float *)(a4))->v) = 0.0f;
    (((struct o60_uint *)(a4))->v) = 0x0;
    (((struct o64_float *)(a4))->v) = 0.0f;
    (((struct o68_float *)(a4))->v) = 0.0f;
    (((struct o6C_float *)(a4))->v) = 0.0f;
    (((struct o70_float *)(a4))->v) = 0.0f;
    (((struct o74_uchar *)(a4))->v) = 0x0;
    (((struct o75_uchar *)(a4))->v) = 0x0;
    (((struct o76_uchar *)(a4))->v) = 0x0;
    (((struct o17C_uchar *)(a4))->v) = 0x1;
    FUN_8c054260(a4);
    *(unsigned int *)0x8C0D2D2C = 0x0;
    FUN_0c187a88((*(int *)((a4 + 0x4))), (*(int *)((a4 + 0x0))), 0x7C);
    (((struct o74_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0x74))) | 0x2);
    return 0x74;
}

int FUN_8c0472c0(int a4, int a5, float f4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register float u0;
    float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;

    FUN_8c054960(a4);
    *(float *)((a5 + 0x0)) = 0.0f;
    (((struct o4_float *)(a5))->v) = 0.0f;
    (((struct o8_float *)(a5))->v) = 0.0f;
    t2 = 0x0;
    t3 = 0x0;
    u2 = 0.0f;
    for (;;) {
        u3 = *(float *)((((0x138 + a4) + t2) + 0x0));
        if (u3 != 0.0f) {
            u4 = (*(float *)((((a4 + 0x78) + t3) + 0x0)));
            if ((u4 == 0.0f) && ((u0 = (((struct o4_float *)(((a4 + 0x78) + t3)))->v), t0 = (u4 == 0.0f), u4 = u0, u4 == 0.0f) && (u1 = (((struct o8_float *)(((a4 + 0x78) + t3)))->v), t1 = (u4 == 0.0f), u4 = u1, u4 == 0.0f))) {
                t2 = (t2 + 0x4);
                t3 = (t3 + 0xC);
                if ((unsigned int)t2 >= (unsigned int)0x20) {
                    break;
                }
                continue;
            }
            u4 = (*(float *)((((a4 + 0x78) + t3) + 0x0)));
            u2 = (u2 + u3);
            u5 = u3;
            u3 = (*(float *)((a5 + 0x0)));
            u3 = u3 + u5 * u4;
            *(float *)((a5 + 0x0)) = u3;
            u4 = ((((struct o4_float *)(((a4 + 0x78) + t3)))->v));
            u3 = ((((struct o4_float *)(a5))->v));
            u3 = u3 + u5 * u4;
            (((struct o4_float *)(a5))->v) = u3;
            u4 = ((((struct o8_float *)(((a4 + 0x78) + t3)))->v));
            u3 = ((((struct o8_float *)(a5))->v));
            u3 = u3 + u5 * u4;
            (((struct o8_float *)(a5))->v) = u3;
            if (f4 > u2) {
                t2 = (t2 + 0x4);
                t3 = (t3 + 0xC);
                if ((unsigned int)t2 >= (unsigned int)0x20) {
                    break;
                }
                continue;
            }
            break;
        }
        t2 = (t2 + 0x4);
        t3 = (t3 + 0xC);
        if ((unsigned int)t2 >= (unsigned int)0x20) {
            break;
        }
    }
    if (u2 != 0.0f) {
        *(float *)((a5 + 0x0)) = ((*(float *)((a5 + 0x0))) / u2);
        (((struct o4_float *)(a5))->v) = (((((struct o4_float *)(a5))->v)) / u2);
        (((struct o8_float *)(a5))->v) = (((((struct o8_float *)(a5))->v)) / u2);
    }
    return 0x8;
}

int FUN_8c0473a0(int a4, int a5, float f4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register float u0;
    float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;

    FUN_8c054960(a4);
    *(float *)((a5 + 0x0)) = 0.0f;
    (((struct o4_float *)(a5))->v) = 0.0f;
    (((struct o8_float *)(a5))->v) = 0.0f;
    t2 = 0x0;
    t3 = 0x0;
    u2 = 0.0f;
    for (;;) {
        u3 = *(float *)((((0x138 + a4) + t2) + 0x0));
        if (u3 != 0.0f) {
            u4 = (*(float *)((((0xD8 + a4) + t3) + 0x0)));
            if ((u4 == 0.0f) && ((u0 = (((struct o4_float *)(((0xD8 + a4) + t3)))->v), t0 = (u4 == 0.0f), u4 = u0, u4 == 0.0f) && (u1 = (((struct o8_float *)(((0xD8 + a4) + t3)))->v), t1 = (u4 == 0.0f), u4 = u1, u4 == 0.0f))) {
                t2 = (t2 + 0x4);
                t3 = (t3 + 0xC);
                if ((unsigned int)t2 >= (unsigned int)0x20) {
                    break;
                }
                continue;
            }
            u4 = (*(float *)((((0xD8 + a4) + t3) + 0x0)));
            u2 = (u2 + u3);
            u5 = u3;
            u3 = (*(float *)((a5 + 0x0)));
            u3 = u3 + u5 * u4;
            *(float *)((a5 + 0x0)) = u3;
            u4 = ((((struct o4_float *)(((0xD8 + a4) + t3)))->v));
            u3 = ((((struct o4_float *)(a5))->v));
            u3 = u3 + u5 * u4;
            (((struct o4_float *)(a5))->v) = u3;
            u4 = ((((struct o8_float *)(((0xD8 + a4) + t3)))->v));
            u3 = ((((struct o8_float *)(a5))->v));
            u3 = u3 + u5 * u4;
            (((struct o8_float *)(a5))->v) = u3;
            if (f4 > u2) {
                t2 = (t2 + 0x4);
                t3 = (t3 + 0xC);
                if ((unsigned int)t2 >= (unsigned int)0x20) {
                    break;
                }
                continue;
            }
            break;
        }
        t2 = (t2 + 0x4);
        t3 = (t3 + 0xC);
        if ((unsigned int)t2 >= (unsigned int)0x20) {
            break;
        }
    }
    if (u2 != 0.0f) {
        *(float *)((a5 + 0x0)) = ((*(float *)((a5 + 0x0))) / u2);
        (((struct o4_float *)(a5))->v) = (((((struct o4_float *)(a5))->v)) / u2);
        (((struct o8_float *)(a5))->v) = (((((struct o8_float *)(a5))->v)) / u2);
    }
    return 0x8;
}


int FUN_8c0e69ac(int a4, int a5, int a6, int a7, int a8)
{
    int stk[3];
    register int t0;
    register int t29;
    register int t23;
    register int t24;
    register int t27;
    register int t18;

    if (a4 == 2) {
        t0 = a5;
        if ((int)a5 <= (int)a6) {
            t0 = a6;
        }
        FUN_8c0e694e(t0, t0, ((int)stk + 4), (((int)stk + 4) + 0x4));
        t18 = 0x700;
    } else {
        FUN_8c0e694e(a5, a6, ((int)stk + 4), (((int)stk + 4) + 0x4));
        if (a5 != (*(int *)(((int)stk + 4)))) {
            FUN_8c0fd540(a5);
            t18 = 0xB03;
        } else {
            t18 = 0x3;
            if ((*(int *)(((int)stk + 4))) != (*(int *)(((int)stk + 8)))) {
                t18 = 0x903;
            }
        }
    }
    t29 = a8;
    if ((int)a7 > 0) {
        t23 = 0x0;
        t24 = a8;
        for (;;) {
            t27 = kmCreateTextureSurface(t24, (*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 8))), t18);
            if (t27 != 0) {
                break;
            }
            t23 = (t23 + 0x1);
            t24 = (t24 + 0x20);
            if ((int)t23 >= (int)a7) {
                return a8;
            }
        }
        *(int *)((int)stk + 0) = 0x8C11C3A8;
        FUN_8c0e462c(0x8C11C3A8);
        t29 = 0x0;
    }
    return t29;
}

int FUN_8c0fd9b4(int a4, int a5, int a6, int a7, int a8)
{
    int stk[5];
    register int t25;

    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    *(unsigned int *)(((int)stk + 8)) = a7;
    *(unsigned int *)(((int)stk + 16)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
    t25 = 0xD000001;
    if ((*(int *)0x8C11F45C) == 0) {
    } else {
        t25 = 0x7000103;
        if (a4 == 0) {
        } else {
            FUN_8c0fd8b8(a4, ((int)stk + 0));
            t25 = 0x6000001;
            if ((*(int *)(((int)stk + 0))) == 2) {
            } else {
                FUN_8c0efa10(a4, 0x0);
                FUN_8c0ef9f0(a4, (*(int *)(((int)stk + 12))));
                FUN_8c0efa18(a4, (*(int *)(((int)stk + 4))));
                FUN_8c0ef9f8(a4, (*(int *)(((int)stk + 8))), a8);
                FUN_8c0efa10(a4, 0x0);
                t25 = 0x0;
            }
        }
    }
    _builtin_set_imask(((unsigned int)((((*(int *)(((int)stk + 16))) & 0xF) << 2) << 2) >> 4));
    if (t25 != 0) {
        FUN_8c0e4588(0x8C0FD9B4, t25);
    }
    return t25;
}

void FUN_8c111d08(void)
{
    register int t0;
    register int t1;

    (((struct o0_ushort *)0x8C3748D0)->v) = 0x1F00;
    (((struct o2_ushort *)0x8C3748D0)->v) = 0x1106;
    (((struct o4_ushort *)0x8C3748D0)->v) = 0x1606;
    (((struct o6_ushort *)0x8C3748D0)->v) = 0x1A06;
    t0 = 0x8C3748D8;
    t1 = 0x2;
    for (;;) {
        if (t1 == 0) {
            break;
        }
        *(unsigned short *)((t0 + 0x0)) = 0x1E05;
        t1 = (t1 - 1);
        t0 = (t0 + 0x2);
    }
    t1 = t0;
    t0 = 0x2;
    for (;;) {
        if (t0 == 0) {
            break;
        }
        *(unsigned short *)((t1 + 0x0)) = 0x105;
        t0 = (t0 - 1);
        t1 = (t1 + 0x2);
    }
    t0 = t1;
    t1 = 0x4;
    for (;;) {
        if (t1 == 0) {
            break;
        }
        *(unsigned short *)((t0 + 0x0)) = 0x804;
        t1 = (t1 - 1);
        t0 = (t0 + 0x2);
    }
    t1 = t0;
    t0 = 0x4;
    for (;;) {
        if (t0 == 0) {
            break;
        }
        *(unsigned short *)((t1 + 0x0)) = 0xA04;
        t0 = (t0 - 1);
        t1 = (t1 + 0x2);
    }
    t0 = t1;
    t1 = 0x8;
    for (;;) {
        if (t1 == 0) {
            break;
        }
        *(unsigned short *)((t0 + 0x0)) = 0x403;
        t1 = (t1 - 1);
        t0 = (t0 + 0x2);
    }
    t1 = t0;
    t0 = 0x8;
    for (;;) {
        if (t0 == 0) {
            break;
        }
        *(unsigned short *)((t1 + 0x0)) = 0x603;
        t0 = (t0 - 1);
        t1 = (t1 + 0x2);
    }
    t0 = t1;
    t1 = 0x10;
    for (;;) {
        if (t1 == 0) {
            break;
        }
        *(unsigned short *)((t0 + 0x0)) = 0xC02;
        t1 = (t1 - 1);
        t0 = (t0 + 0x2);
    }
    t1 = t0;
    t0 = 0x10;
    for (;;) {
        if (t0 == 0) {
            break;
        }
        *(unsigned short *)((t1 + 0x0)) = 0xE02;
        t0 = (t0 - 1);
        t1 = (t1 + 0x2);
    }
}

int FUN_8c05c95e(void)
{
    int stk[10];
    register int t0;
    register int t1;
    register int t2;
    register int t10;
    register int t14;
    register int t21;
    register int t9;

    t0 = FUN_8c06d626();
    *(unsigned char *)0x8C306C10 = 0x2;
    if ((unsigned int)t0 < (unsigned int)0x1) {
        t1 = FUN_8c06da40(0x8C0C1508);
        if (t1 != 0) {
            t2 = fn_bIsActionJustPressed(t1);
            t21 = 0x1;
            if ((unsigned char)t2 == 1) {
            } else {
                *(unsigned char *)0x8C306C10 = 0x1;
                t21 = 0x0;
            }
        } else {
            *(unsigned char *)0x8C306C10 = 0x1;
            t21 = 0x0;
        }
    } else {
        if (0x1 != 0) {
            t10 = 0x2;
            for (;;) {
                if ((unsigned char)(*(signed char *)((t10 + 0x8C306C11))) == 4) {
                    *(int *)((int)stk + 4) = (t10 - 2);
                    *(int *)((int)stk + 0) = 0x8C0C14F8;
                    sprintf(((int)stk + 8), 0x2, 0x0, 0x0, 0x8C0C14F8);
                    t9 = (FUN_8c06da40(((int)stk + 8)));
                    if (t9 != 0) {
                        t14 = fn_bIsActionJustPressed(t9);
                        if ((unsigned char)t14 == 1) {
                            break;
                        }
                        t10 = (t10 + 0x1);
                        if ((unsigned int)t10 >= (unsigned int)0x12) {
                            *(unsigned char *)0x8C306C10 = 0x1;
                            return 0x0;
                        }
                        continue;
                    }
                    t10 = (t10 + 0x1);
                    if ((unsigned int)t10 >= (unsigned int)0x12) {
                        *(unsigned char *)0x8C306C10 = 0x1;
                        return 0x0;
                    }
                    continue;
                }
                t10 = (t10 + 0x1);
                if ((unsigned int)t10 >= (unsigned int)0x12) {
                    *(unsigned char *)0x8C306C10 = 0x1;
                    return 0x0;
                }
            }
            t21 = 0x1;
        } else {
            *(unsigned char *)0x8C306C10 = 0x1;
            t21 = 0x0;
        }
    }
    return t21;
}

int init_sub(void)
{
    (((struct o0_uint *)0x8C33F718)->v) = (syChainAddHandler(0x900, 0x8C0DCAA0, ((((struct o0_int *)0x8C11BF68)->v)), 0x0));
    (((struct o4_uint *)0x8C33F718)->v) = (syChainAddHandler(0xA00, 0x8C0DCAAC, ((((struct o4_int *)0x8C11BF68)->v)), 0x0));
    (((struct o8_uint *)0x8C33F718)->v) = (syChainAddHandler(0xA00, 0x8C0DCB86, ((((struct o8_int *)0x8C11BF68)->v)), 0x0));
    (((struct oC_uint *)0x8C33F718)->v) = (syChainAddHandler(0xA20, 0x8C0DCB8E, ((((struct oC_int *)0x8C11BF68)->v)), 0x0));
    *(unsigned int *)0x8C33FA20 = 0x0;
    (((struct o0_uint *)0x8C33FC6C)->v) = 0x0;
    (((struct o4_uint *)0x8C33FC6C)->v) = 0x0;
    (((struct o8_uint *)0x8C33FC6C)->v) = 0x0;
    (((struct oC_uint *)0x8C33FC6C)->v) = 0x0;
    (((struct o14_uint *)0x8C33FC6C)->v) = 0x0;
    (((struct o10_uint *)0x8C33FC6C)->v) = 0xFFFFFFFF;
    (((struct o28_uint *)0x8C33FC6C)->v) = 0x0;
    (((struct o2C_uint *)0x8C33FC6C)->v) = 0x0;
    (((struct o30_uint *)0x8C33FC6C)->v) = 0x0;
    FUN_8c020c08(0x8C33F9E8, 0x0, 0x38);
    FUN_8c020c08(0x8C33F7A8, 0x0, 0x240);
    FUN_8c020c08(0x8C33FA28, 0x0, 0x240);
    return (FUN_8c020c08(0x8C33F728, 0x0, 0x80));
}

int mpdrv_exit(void)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = syTmrGetCount();
    for (;;) {
        if (((*(int *)((((((struct o10F4_int *)((*(int *)0x8C3664AC)))->v)) + 0x18))) & 0x1) == 0) {
            break;
        }
        t1 = syTmrGetCount();
        t2 = FUN_8c0d1168(t0, t1);
        if ((int)t2 <= (int)0x186A0) continue;
        break;
    }
    *(unsigned int *)((((((struct o10F4_int *)((*(int *)0x8C3664AC)))->v)) + 0x18)) = 0x0;
    *(unsigned int *)((((((struct o10F4_int *)((*(int *)0x8C3664AC)))->v)) + 0x14)) = 0x0;
    *(unsigned int *)((((((struct o10F4_int *)((*(int *)0x8C3664AC)))->v)) + 0x10)) = 0x0;
    (((struct o8C_uint *)(((((struct o10F4_int *)((*(int *)0x8C3664AC)))->v))))->v) = 0x6155404F;
    (((struct o80_uint *)(((((struct o10F4_int *)((*(int *)0x8C3664AC)))->v))))->v) = 0xC3500000;
    *(unsigned int *)((((((struct o10F4_int *)((*(int *)0x8C3664AC)))->v)) + 0x4)) = 0xCFF0000;
    t0 = syTmrGetCount();
    for (;;) {
        if (((*(int *)((((((struct o10F4_int *)((*(int *)0x8C3664AC)))->v)) + 0x18))) & 0x1) == 0) {
            break;
        }
        t1 = syTmrGetCount();
        t2 = FUN_8c0d1168(t0, t1);
        if ((int)t2 <= (int)0x4268) continue;
        break;
    }
    return 0x0;
}

int FUN_8c0f5fc0(int a4, int a5, int a6)
{
    register int t1;
    register int t4;
    register int t5;
    register int t6;
    register int t7;

    (((struct o0_uint *)0x8C373D10)->v) = (((((struct o0_int *)0x8C373D10)->v)) & 0xFFFFFFFB);
    t1 = a5;
    if ((int)(a5 + (0x3FF & a4)) > (int)0x400) {
        t1 = (0x400 - (0x3FF & a4));
    }
    kmyMemCopy((0x8C372D10 + ((0x3FF & a4) << 2)), (a6 + ((0x3FF & a4) << 2)), (t1 << 2));
    if ((int)((((int)((t1 + (0x3FF & a4)) - 1) >> 4) - ((int)(0x3FF & a4) >> 4)) + 0x1) > 0) {
        t4 = ((int)(0x3FF & a4) >> 4);
        t5 = ((int)(0x3FF & a4) >> 4);
        t6 = (((int)(0x3FF & a4) >> 4) - 32);
        t7 = 0x0;
        for (;;) {
            t7 = (t7 + 0x1);
            if ((int)t4 >= (int)0x20) {
                (((struct o8_uint *)0x8C373D10)->v) = (((((struct o8_int *)0x8C373D10)->v)) | ((int)0x1 << (int)t6));
            } else {
                (((struct o4_uint *)0x8C373D10)->v) = (((((struct o4_int *)0x8C373D10)->v)) | ((int)0x1 << (int)t5));
            }
            t6 = (t6 + 0x1);
            t5 = (t5 + 0x1);
            t4 = (t4 + 0x1);
            if ((int)t7 >= (int)((((int)((t1 + (0x3FF & a4)) - 1) >> 4) - ((int)(0x3FF & a4) >> 4)) + 0x1)) {
                break;
            }
        }
    }
    (((struct o0_uint *)0x8C373D10)->v) = (((((struct o0_int *)0x8C373D10)->v)) | 0x4);
    return 0x0;
}

int FUN_8c0fc662(int a4, int a5, int a6, int a7)
{
    int stk[29];
    register int t5;
    register int t6;
    register int t19;
    register int t21;

    *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x4);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = a5;
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x4)) = a6;
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x8)) = a7;
    *(unsigned int *)(((int)stk + 16)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)(((int)stk + 20)) = (*(int *)((a4 + 0x4)));
    *(unsigned int *)(((int)stk + 24)) = (*(int *)((a4 + 0x8)));
    *(unsigned int *)(((int)stk + 28)) = (*(int *)((a4 + 0xC)));
    t5 = 0x0;
    t6 = (*(int *)(((int)stk + 0)));
    for (;;) {
        *(float *)((((((int)stk + 0) + 0x20) + t5) + 0x0)) = ((((struct o4_float *)((*(int *)((t6 + 0x0)))))->v));
        (((struct o4_float *)(((((int)stk + 0) + 0x20) + t5)))->v) = ((((struct o8_float *)((*(int *)((t6 + 0x0)))))->v));
        (((struct o8_float *)(((((int)stk + 0) + 0x20) + t5)))->v) = ((((struct oC_float *)((*(int *)((t6 + 0x0)))))->v));
        (((struct oC_float *)(((((int)stk + 0) + 0x20) + t5)))->v) = ((((struct o10_float *)((*(int *)((t6 + 0x0)))))->v));
        (((struct o10_float *)(((((int)stk + 0) + 0x20) + t5)))->v) = ((((struct o14_float *)((*(int *)((t6 + 0x0)))))->v));
        *(unsigned int *)((((((int)stk + 0) + 0x20) + t5) + 0x14)) = (*(int *)(((*(int *)((t6 + 0x0))) + 0x18)));
        t19 = *(int *)((t6 + 0x0));
        t6 = (t6 + 0x4);
        t21 = ((((int)stk + 0) + 0x20) + t5);
        t5 = (t5 + 0x1C);
        *(unsigned int *)((t21 + 0x18)) = (*(int *)((t19 + 0x1C)));
        if ((unsigned int)t5 >= (unsigned int)0x54) {
            break;
        }
    }
    return (kmyRegisterBGPlane((((int)stk + 0) + 0x10)));
}

int FUN_8c0fcf1a(int a4, int a5, int a6, int a7)
{
    int stk[29];
    register int t5;
    register int t6;
    register int t19;
    register int t21;

    *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x4);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = a5;
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x4)) = a6;
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x8)) = a7;
    *(unsigned int *)(((int)stk + 16)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)(((int)stk + 20)) = (*(int *)((a4 + 0x4)));
    *(unsigned int *)(((int)stk + 24)) = (*(int *)((a4 + 0x8)));
    *(unsigned int *)(((int)stk + 28)) = (*(int *)((a4 + 0xC)));
    t5 = 0x0;
    t6 = (*(int *)(((int)stk + 0)));
    for (;;) {
        *(float *)((((((int)stk + 0) + 0x20) + t5) + 0x0)) = ((((struct o4_float *)((*(int *)((t6 + 0x0)))))->v));
        (((struct o4_float *)(((((int)stk + 0) + 0x20) + t5)))->v) = ((((struct o8_float *)((*(int *)((t6 + 0x0)))))->v));
        (((struct o8_float *)(((((int)stk + 0) + 0x20) + t5)))->v) = ((((struct oC_float *)((*(int *)((t6 + 0x0)))))->v));
        (((struct oC_float *)(((((int)stk + 0) + 0x20) + t5)))->v) = ((((struct o10_float *)((*(int *)((t6 + 0x0)))))->v));
        (((struct o10_float *)(((((int)stk + 0) + 0x20) + t5)))->v) = ((((struct o14_float *)((*(int *)((t6 + 0x0)))))->v));
        *(unsigned int *)((((((int)stk + 0) + 0x20) + t5) + 0x14)) = (*(int *)(((*(int *)((t6 + 0x0))) + 0x18)));
        t19 = *(int *)((t6 + 0x0));
        t6 = (t6 + 0x4);
        t21 = ((((int)stk + 0) + 0x20) + t5);
        t5 = (t5 + 0x1C);
        *(unsigned int *)((t21 + 0x18)) = (*(int *)((t19 + 0x1C)));
        if ((unsigned int)t5 >= (unsigned int)0x54) {
            break;
        }
    }
    return (kmyRegisterBGPlane((((int)stk + 0) + 0x10)));
}

int FUN_8c082380(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11)
{
    int stk[6];
    register int t3;
    register int t24;
    register int t47;

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a7;
    *(float *)(((int)stk + 12)) = 0.0f;
    *(float *)(((int)stk + 16)) = 0.0f;
    *(float *)(((int)stk + 20)) = 0.0f;
    t3 = a6;
    if (a9 == 1) {
        FUN_8c054680((*(int *)(((int)stk + 0))), a5, a6, a7);
        t3 = a8;
    }
    if (a10 != -1) {
        if (a10 != 0) {
            if (a10 != 1) {
            } else {
                FUN_8c07042a((((int)stk + 0) + 0xC), a11);
            }
        } else {
            t24 = t3;
            if (((unsigned char)(*(signed char *)((0x74 + (*(int *)(((int)stk + 0)))))) & 1) != 0) {
                t24 = a8;
            }
            FUN_8c070334((((int)stk + 0) + 0xC), t24, a11);
        }
    } else {
        FUN_8c07042a((((int)stk + 0) + 0xC), (*(int *)(((int)stk + 8))));
    }
    FUN_8c07042a(t3, (((int)stk + 0) + 0xC));
    t47 = a9;
    if (a9 != 1) {
        FUN_8c07042a((*(int *)(((int)stk + 4))), (((int)stk + 0) + 0xC));
        t47 = (FUN_8c07042a(a8, (((int)stk + 0) + 0xC)));
    }
    return t47;
}

int FUN_8c05fc80(int a4, int a5, int a6, int a7)
{
    int stk[6];
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t8;
    register int t17;
    register int t26;
    register int t35;
    register int t40;
    register int t41;
    register int t42;
    register int t43;
    register int t48;
    register int t11;
    register int t20;
    register int t29;
    register int t38;
    register int t51;

    *(unsigned int *)(((int)stk + 0)) = a4;
    t0 = a4;
    t1 = 0xA;
    t2 = 0x8C0CC60C;
    t3 = 0x28;
    for (;;) {
        if ((*(int *)((t3 + (*(int *)(((int)stk + 0)))))) != 0) {
            t0 = (*(int *)(((int)stk + 0)));
            t8 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0xC)))))(t0, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        } else {
            t11 = t0;
        }
        t0 = t11;
        t3 = (t3 - 4);
        t1 = (t1 - 1);
        t2 = (t2 - 24);
        if ((*(int *)((t3 + (*(int *)(((int)stk + 0)))))) != 0) {
            t0 = (*(int *)(((int)stk + 0)));
            t17 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0xC)))))(t0, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        } else {
            t20 = t0;
        }
        t0 = t20;
        t3 = (t3 - 4);
        t1 = (t1 - 1);
        t2 = (t2 - 24);
        if ((*(int *)((t3 + (*(int *)(((int)stk + 0)))))) != 0) {
            t0 = (*(int *)(((int)stk + 0)));
            t26 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0xC)))))(t0, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        } else {
            t29 = t0;
        }
        t0 = t29;
        t3 = (t3 - 4);
        t1 = (t1 - 1);
        t2 = (t2 - 24);
        if ((*(int *)((t3 + (*(int *)(((int)stk + 0)))))) != 0) {
            t0 = (*(int *)(((int)stk + 0)));
            t35 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t2 + 0xC)))))(t0, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        } else {
            t38 = t0;
        }
        t1 = (t1 - 1);
        t0 = t38;
        t2 = (t2 - 24);
        t3 = (t3 - 4);
        if ((int)t1 < (int)0x4) {
            break;
        }
    }
    if ((int)t1 >= 0) {
        t40 = t0;
        t41 = t1;
        t42 = t2;
        t43 = t3;
        for (;;) {
            if ((*(int *)((t43 + (*(int *)(((int)stk + 0)))))) != 0) {
                t40 = (*(int *)(((int)stk + 0)));
                t48 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t42 + 0xC)))))(t40, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
            } else {
                t51 = t40;
            }
            t41 = (t41 - 1);
            t40 = t51;
            t42 = (t42 - 24);
            t43 = (t43 - 4);
            if ((int)t41 < 0) {
                break;
            }
        }
    }
    FUN_8c020758(((int)stk + 0));
    return (*(int *)(((int)stk + 0)));
}
