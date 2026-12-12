/* Straight-line functions with calls and guards (batch gen_ai): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[16]; } Stk16;
typedef struct { int w[2]; } Stk2;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o20_float { char p[0x20]; float v; };
struct o200_float { char p[0x200]; float v; };
struct o204_float { char p[0x204]; float v; };
struct o208_float { char p[0x208]; float v; };
struct o20C_float { char p[0x20C]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o25_uchar { char p[0x25]; unsigned char v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_short { char p[0x2C]; short v; };
struct o2C_ushort { char p[0x2C]; unsigned short v; };
struct o2E_short { char p[0x2E]; short v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_float { char p[0x40]; float v; };
struct o40_int { char p[0x40]; int v; };
struct o44_float { char p[0x44]; float v; };
struct o44_int { char p[0x44]; int v; };
struct o48_float { char p[0x48]; float v; };
struct o48_short { char p[0x48]; short v; };
struct o4A_short { char p[0x4A]; short v; };
struct o4C_float { char p[0x4C]; float v; };
struct o50_float { char p[0x50]; float v; };
struct o50_int { char p[0x50]; int v; };
struct o54_float { char p[0x54]; float v; };
struct o58_float { char p[0x58]; float v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_float { char p[0x5C]; float v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_float { char p[0x60]; float v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_float { char p[0x64]; float v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_float { char p[0x68]; float v; };
struct o68_int { char p[0x68]; int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o7C_ushort { char p[0x7C]; unsigned short v; };
struct o7E_ushort { char p[0x7E]; unsigned short v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o90_int { char p[0x90]; int v; };
struct o94_int { char p[0x94]; int v; };
struct o98_int { char p[0x98]; int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_ushort { char p[0xA8]; unsigned short v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_0c187a88(int, int, int);
int FUN_8c015816(int, int, float);
float FUN_8c0163e6(int);
int FUN_8c019260(int, int, int, int, int);
int FUN_8c01a7c8(int, int, int, int);
int FUN_8c01d132(int);
int FUN_8c020c08(int, int, int);
int FUN_8c0215c0(int, int, int, int, float, float, float);
int FUN_8c0459a0(float);
int FUN_8c045f78(void);
int FUN_8c048480(void);
float FUN_8c0484da(float);
int FUN_8c06b6a6(int);
int FUN_8c06b6e0(int, int);
float FUN_8c07029c(int, int);
int FUN_8c070334(int, int, int);
int FUN_8c070352(int, int, int);
int FUN_8c07042a(int, int);
int FUN_8c0749c0(int);
float FUN_8c075fb2(int, int, int);
int FUN_8c078100(int, int, int, float);
float FUN_8c07b958(float);
int FUN_8c07bae0(void);
float FUN_8c07bb0c(float);
int FUN_8c083dac(int, int);
int FUN_8c083e44(int, int, int);
int FUN_8c085f20(int, int, float);
int FUN_8c088240(int, int);
int FUN_8c0882f2(int, int, int);
int FUN_8c0884c0(int, int, int, int);
int FUN_8c089118(int, int, int, int, int, int, int, int, int, int, int, int);
int FUN_8c08b1ec(int, int, int, int);
int FUN_8c08b69a(int, int, float, float, float, float, float);
int FUN_8c08bad0(int);
int FUN_8c09df82(int, ...);
int FUN_8c0a2d6e(void);
float FUN_8c0a4704(float, float);
int FUN_8c0aa5c0(int, int);
int FUN_8c0e0460(int, int);
int FUN_8c0fab60(int, int);
int FUN_8c0face0(int, int);
int FUN_8c113ab0(int, int, int, int, int, int, int, int, int, int);
int FUN_8c113bd0(int, int, int);
int FUN_8c113c36(int, int, int, int, int, int, int, int, int);
int FUN_8c119806(int, int, int);
int FUN_8c119836(int);
extern void _builtin_prefetch(void *);
extern float _builtin_sqrtf(float);
static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}
int kmyMemCopy(int, int, int);
int FUN_8c06afcc(int a4, int a5, int a6, int a7);
int FUN_8c0aae80(int a4, int a5);
int FUN_8c025960(int a4, int a5, int a6);
int FUN_8c045d40(int a4, int a5);
int FUN_8c026d00(int a4, int a5, int a6);
int FUN_8c080400(int a4, int a5, int a6, int a7, int a8);
int FUN_8c0261a0(int a4, int a5, int a6, float f4);
int FUN_8c0218a6(int a4, int a5, int a6);
int FUN_8c02ce80(void);
int FUN_8c08ca62(int a4, int a5, float f4, float f5, float f6);
int FUN_8c05fd40(int a4, int a5, int a6, int a7);
int FUN_8c0770a0(int a4, int a5, int a6, int a7);
int FUN_8c028f84(int a4, int a5, int a6, float f4);
int FUN_8c047f60(void);
int FUN_8c0a2f0e(int a4, int a5, int a6);
int FUN_8c0b6960(int a4);
int FUN_8c09da80(int a4, int a5, Stk2 s);
int FUN_8c026a60(int a4, int a5, int a6);
int FUN_8c086240(int a4);
int FUN_8c118814(int a4, int a5, int a6, int a7);
int FUN_8c0e708e(int a4);
int FUN_8c09caa0(Stk2 s);
int FUN_8c113344(int a4, int a5, int a6);
int FUN_8c0437d6(int a4, int a5, Stk16 packet, float f4);
int vmsfs_setwork(int a4, int a5, int a6);

int FUN_8c06afcc(int a4, int a5, int a6, int a7)
{
    int stk[8];
    register int t0;
    register int t94;
    register int t8;
    register int t9;
    register int t10;
    register int t11;
    register int t12;
    register int t13;
    register int t14;
    register int t15;
    register int t18;
    register int t22;
    register int t25;
    register int t30;
    register int t36;
    register int t37;
    register int t39;
    register int t45;
    register int t63;
    register int t65;
    register int t87;
    register int t88;
    register int t54;
    register int t55;
    register int t72;

    t0 = *(int *)((a4 + 0x14));
    *(unsigned int *)(((int)stk + 16)) = (*(int *)((t0 + 0x0)));
    t8 = *(int *)(((t0 + 0x4) + 0x0));
    *(unsigned int *)(((int)stk + 20)) = t8;
    t15 = *(int *)((t8 + 0x0));
    t14 = *(int *)(((*(int *)(((int)stk + 16))) + 0x0));
    *(unsigned short *)(((*(int *)(((int)stk + 16))) + 0x4)) = 0x0;
    *(unsigned short *)(((*(int *)(((int)stk + 20))) + 0x4)) = 0x0;
    *(unsigned int *)(((int)stk + 28)) = (((short)a6 << 2) + a5);
    t94 = 0x0;
    if ((unsigned int)a5 >= (unsigned int)(((short)a6 << 2) + a5)) {
    } else {
        t9 = 0x0;
        t10 = a5;
        t11 = (((short)a6 << 2) + a5);
        t12 = a5;
        t13 = 0x0;
        for (;;) {
            *(unsigned short *)(((int)stk + 24)) = ((((struct o2C_short *)((*(int *)((t12 + 0x0)))))->v));
            t18 = *(short *)(((int)stk + 24));
            if ((((t18 << 1) + t18) << 2) == 0) {
                t87 = t10;
                t88 = t11;
            } else {
                t9 = (short)t13;
                t10 = (*(int *)((t12 + 0x0)));
                t22 = t9;
                t9 = (t9 << 1);
                t9 = (t9 + t22);
                t10 = (*(int *)((t10 + 0x0)));
                t9 = (t9 << 2);
                t11 = (((t18 << 1) + t18) << 2);
                *(unsigned int *)(((int)stk + 0)) = t9;
                t9 = (t9 + (*(int *)((a4 + 0x0))));
                t25 = ((int (*)(int, int, int, int))(FUN_0c187a88))(t9, t10, t11, a7);
                t10 = (*(int *)((t12 + 0x0)));
                t11 = (((t18 << 1) + t18) << 2);
                t9 = (*(int *)((a4 + 0x4)));
                t10 = (*(int *)((t10 + 0x4)));
                t9 = (t9 + (*(int *)(((int)stk + 0))));
                t30 = ((int (*)(int, int, int))(FUN_0c187a88))(t9, t10, t11);
                t9 = (*(int *)((t12 + 0x0)));
                t37 = *(int *)((t9 + 0x14));
                *(unsigned int *)(((int)stk + 12)) = ((((((struct o2E_short *)(t9))->v)) << 2) + t37);
                t8 = (*(int *)((t9 + 0x10)));
                *(unsigned int *)(((int)stk + 8)) = t8;
                t36 = *(int *)(((int)stk + 12));
                if ((unsigned int)t37 < (unsigned int)t36) {
                    for (;;) {
                        t39 = *(short *)(((*(int *)(((int)stk + 8))) + 0x0));
                        if (t39 != 7) {
                            if (t39 == 8) {
                                t9 = (*(int *)((t37 + 0x0)));
                                t10 = (*(int *)((t9 + 0x0)));
                                *(unsigned short *)(((int)stk + 4)) = (*(short *)((t9 + 0x4)));
                                t11 = (*(short *)(((int)stk + 4)));
                                t11 = (t11 << 2);
                                t11 = (t11 << 1);
                                *(unsigned int *)(((int)stk + 0)) = t11;
                                t9 = t15;
                                t45 = ((int (*)(int, int, int))(FUN_0c187a88))(t9, t10, t11);
                                t36 = (short)t13;
                                if (t36 != 0) {
                                    t9 = (*(int *)(((int)stk + 0)));
                                    t9 = (t9 + t15);
                                    if ((unsigned int)t15 < (unsigned int)t9) {
                                        for (;;) {
                                            t8 = (*(short *)((t15 + 0x0)));
                                            t8 = (t8 + t13);
                                            *(unsigned short *)((t15 + 0x0)) = t8;
                                            *(unsigned short *)((t15 + 0x2)) = ((*(short *)((t15 + 0x2))) + t13);
                                            t15 = (t15 + 0x8);
                                            if ((unsigned int)t15 >= (unsigned int)t9) {
                                                break;
                                            }
                                        }
                                        t54 = t8;
                                    }
                                    t55 = t9;
                                } else {
                                    t36 = (*(int *)(((int)stk + 0)));
                                    t15 = (t15 + t36);
                                }
                                t8 = t54;
                                t9 = t55;
                                t8 = (*(int *)(((int)stk + 20)));
                                t36 = (*(short *)(((int)stk + 4)));
                                *(unsigned short *)((t8 + 0x4)) = ((*(short *)((t8 + 0x4))) + t36);
                            }
                        } else {
                            t9 = (*(int *)((t37 + 0x0)));
                            t10 = (*(int *)((t9 + 0x0)));
                            *(unsigned short *)(((int)stk + 4)) = (*(short *)((t9 + 0x4)));
                            t63 = *(short *)(((int)stk + 4));
                            t36 = t63;
                            t11 = (((t63 << 1) + t36) << 2);
                            *(unsigned int *)(((int)stk + 0)) = (((t63 << 1) + t36) << 2);
                            t9 = t14;
                            t65 = ((int (*)(int, int, int))(FUN_0c187a88))(t9, t10, t11);
                            t36 = (short)t13;
                            if (t36 != 0) {
                                t9 = (*(int *)(((int)stk + 0)));
                                t9 = (t9 + t14);
                                if ((unsigned int)t14 < (unsigned int)t9) {
                                    for (;;) {
                                        *(unsigned short *)((t14 + 0x8)) = ((*(short *)((t14 + 0x8))) + t13);
                                        t14 = (t14 + 0xC);
                                        if ((unsigned int)t14 >= (unsigned int)t9) {
                                            break;
                                        }
                                    }
                                }
                                t72 = t9;
                            } else {
                                t36 = (*(int *)(((int)stk + 0)));
                                t14 = (t14 + t36);
                            }
                            t9 = t72;
                            t8 = (*(int *)(((int)stk + 16)));
                            t36 = (*(short *)(((int)stk + 4)));
                            *(unsigned short *)((t8 + 0x4)) = ((*(short *)((t8 + 0x4))) + t36);
                        }
                        t36 = (*(int *)(((int)stk + 8)));
                        t37 = (t37 + 0x4);
                        t36 = (t36 + 0x2);
                        *(unsigned int *)(((int)stk + 8)) = t36;
                        t8 = (*(int *)(((int)stk + 12)));
                        if ((unsigned int)t37 >= (unsigned int)t8) {
                            break;
                        }
                    }
                }
                t13 = (t13 + (*(short *)(((int)stk + 24))));
            }
            t10 = t87;
            t11 = t88;
            t12 = (t12 + 0x4);
            if ((unsigned int)t12 < (unsigned int)(*(int *)(((int)stk + 28)))) continue;
            break;
        }
        t94 = t13;
    }
    (((struct o2C_ushort *)(a4))->v) = t94;
    return a4;
}

int FUN_8c0aae80(int a4, int a5)
{
    int stk[13];
    register int t2;
    register int t58;
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u9;
    register float u10;
    register float t13;
    register float u14;
    register float u17;
    register float u18;
    register float u19;
    register float u20;
    register float u21;
    register float u22;
    register float t26;
    register float u37;
    register float u38;
    register float u41;
    register float u40;
    register float u35;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t2 = FUN_8c083dac(((((struct o68_int *)((*(int *)((a4 + 0xC)))))->v)), (((int)stk + 0) + 0x4));
    t58 = 0x0;
    if ((unsigned char)t2 == 0) {
    } else {
        FUN_8c0aa5c0(a4, (((int)stk + 0) + 0x10));
        FUN_8c083e44((((int)stk + 0) + 0x28), (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4));
        u5 = *(float *)(((int)stk + 40));
        u6 = *(float *)(((int)stk + 44));
        u7 = *(float *)(((int)stk + 48));
        u8 = (u6 * u6);
        u8 = u8 + u5 * u5;
        u9 = u8;
        u9 = u9 + u7 * u7;
        u10 = iaFsrra(u9);
        *(float *)(((int)stk + 40)) = (u10 * u5);
        *(float *)(((int)stk + 44)) = (u10 * (*(float *)(((int)stk + 44))));
        *(float *)(((int)stk + 48)) = (u10 * (*(float *)(((int)stk + 48))));
        *(float *)(((int)stk + 28)) = 0.0f;
        *(float *)(((int)stk + 32)) = 0.0f;
        *(float *)(((int)stk + 36)) = 1.0f;
        t13 = FUN_8c075fb2((((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x28), 0x0);
        u14 = *(float *)0x8C0AB02C;
        FUN_8c070352((((int)stk + 0) + 0x1C), (a4 + 0x50), (*(int *)(((int)stk + 0))));
        u17 = *(float *)(((int)stk + 28));
        u18 = *(float *)(((int)stk + 32));
        u19 = *(float *)(((int)stk + 36));
        u20 = (u18 * u18);
        u20 = u20 + u17 * u17;
        u21 = u20;
        u21 = u21 + u19 * u19;
        u22 = iaFsrra(u21);
        *(float *)(((int)stk + 28)) = (u22 * (*(float *)(((int)stk + 28))));
        *(float *)(((int)stk + 32)) = (u22 * (*(float *)(((int)stk + 32))));
        *(float *)(((int)stk + 36)) = (u22 * (*(float *)(((int)stk + 36))));
        t26 = FUN_8c07029c((((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x28));
        if (((unsigned char)(*(signed char *)((0x75 + (*(int *)((a4 + 0x8)))))) & 2) != 0) {
            u35 = ((((struct o30_float *)((*(int *)((a4 + 0x18)))))->v));
        } else {
            u35 = ((((struct o30_float *)((*(int *)((a4 + 0xC)))))->v));
        }
        u37 = ((t13 + u14) * t26);
        if (!(0.0f > (u37 * u35))) {
            u38 = (-u35);
            if (u35 > 0.0f) {
                u38 = u35;
            }
            u41 = ((t13 + u14) * t26);
            if (((t13 + u14) * t26) > 0.0f) {
            } else {
                u40 = ((t13 + u14) * t26);
                u40 = -u40;
                u41 = u40;
            }
            t58 = 0x0;
            if (!(u38 > u41)) {
                (((struct o30_float *)((*(int *)((a4 + 0xC)))))->v) = (((((t13 + u14) * t26)) - u35) + u35);
                t58 = 0x1;
            }
        } else {
            (((struct o30_float *)((*(int *)((a4 + 0xC)))))->v) = ((((t13 + u14) * t26)) + u35);
            t58 = 0x1;
        }
    }
    return t58;
}

int FUN_8c025960(int a4, int a5, int a6)
{
    int stk[9];
    register float u8;
    register float u9;
    register float u10;
    register float u11;
    register int t12;
    register float u21;
    register float u22;
    register float u34;
    register float u35;
    register int t38;
    register int t39;

    *(unsigned int *)(((int)stk + 0)) = a6;
    if ((*(signed char *)0x8C0CCDF4) != 0) {
    } else {
        (((struct o18_float *)(((int)stk + 0)))->v) = (*(float *)((a4 + 0x0)));
        (((struct o1C_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(a4))->v));
        (((struct o20_float *)(((int)stk + 0)))->v) = ((((struct o8_float *)(a4))->v));
        (((struct oC_float *)(((int)stk + 0)))->v) = (*(float *)((a5 + 0x0)));
        (((struct o10_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(a5))->v));
        (((struct o14_float *)(((int)stk + 0)))->v) = ((((struct o8_float *)(a5))->v));
        *(unsigned int *)0x8C0CCDCC = (*(int *)(((int)stk + 0)));
        u8 = (((struct o0_float *)0x8C025BCC)->v);
        u9 = (((struct o4_float *)0x8C025BCC)->v);
        u10 = (((struct o8_float *)0x8C025BCC)->v);
        u11 = (((struct o10_float *)0x8C025BCC)->v);
        t12 = 0xA;
        for (;;) {
            (((struct oC_float *)(((int)stk + 0)))->v) = (((((float)(FUN_8c07bae0()) * u9) / u11)) + u8);
            (((struct o10_float *)(((int)stk + 0)))->v) = (((((float)(FUN_8c07bae0()) * u9) / u11)) + u8);
            (((struct o14_float *)(((int)stk + 0)))->v) = (((((float)(FUN_8c07bae0()) * u10) / u11)) + u10);
            u21 = (((struct o18_float *)0x8C025BCC)->v);
            u22 = (((float)(FUN_8c07bae0()) * ((((struct o14_float *)0x8C025BCC)->v))) / u11);
            *(float *)(((int)stk + 8)) = (u22 + u21);
            FUN_8c0215c0(0x21001, (((int)stk + 0) + 0x18), (((int)stk + 0) + 0xC), (*(int *)(((int)stk + 0))), ((((struct o20_float *)(((int)stk + 0)))->v)), (u22 + u21), (u22 + u21));
            (((struct oC_float *)(((int)stk + 0)))->v) = (((((float)(FUN_8c07bae0()) * u9) / u11)) + u8);
            (((struct o10_float *)(((int)stk + 0)))->v) = (((((float)(FUN_8c07bae0()) * u9) / u11)) + u8);
            (((struct o14_float *)(((int)stk + 0)))->v) = (((((float)(FUN_8c07bae0()) * u10) / u11)) + u10);
            u34 = (((struct o18_float *)0x8C025BCC)->v);
            u35 = (((float)(FUN_8c07bae0()) * ((((struct o14_float *)0x8C025BCC)->v))) / u11);
            *(float *)(((int)stk + 4)) = (u35 + u34);
            t38 = FUN_8c0215c0(0x21001, (((int)stk + 0) + 0x18), (((int)stk + 0) + 0xC), (*(int *)(((int)stk + 0))), ((((struct o20_float *)(((int)stk + 0)))->v)), (u35 + u34), (u35 + u34));
            t12 = (t12 - 2);
            if (t12 == 0) {
                break;
            }
        }
        t39 = t38;
    }
    return t39;
}

int FUN_8c045d40(int a4, int a5)
{
    int stk[26];
    register int t1;
    register int t14;
    register int t15;
    register int t20;
    register int t21;
    register int t22;
    register int t23;
    register int t32;
    register int t34;
    register int t36;
    register int t68;
    register int t71;
    int t50;
    register int t59;
    register int t60;
    int t61;

    *(unsigned int *)(((int)_builtin_get_gbr() + 72)) = ((*(int *)(((int)_builtin_get_gbr() + 88))) + 0x10);
    *(unsigned int *)(((int)_builtin_get_gbr() + 24)) = (a5 | 0x100000);
    *(unsigned int *)(((int)_builtin_get_gbr() + 32)) = 0x0;
    *(unsigned int *)(((int)_builtin_get_gbr() + 16)) = a4;
    t1 = FUN_8c06b6a6(a4);
    if ((unsigned char)t1 != 0) {
        FUN_0c187a88(((int)stk + 0), (*(int *)0x8C31BD54), 0x68);
        FUN_8c06b6e0(a4, (*(int *)0x8C31BD54));
    }
    *(unsigned int *)(((int)_builtin_get_gbr() + 76)) = (*(int *)0x8C31BD54);
    FUN_8c089118((a5 | 0x100000), 0x0, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28));
    *(float *)(((*(int *)(((int)_builtin_get_gbr() + 64))) + 0x0)) = 0.0f;
    (((struct o4_float *)((*(int *)(((int)_builtin_get_gbr() + 64)))))->v) = 0.0f;
    (((struct o8_float *)((*(int *)(((int)_builtin_get_gbr() + 64)))))->v) = 0.0f;
    (((struct oC_float *)((*(int *)(((int)_builtin_get_gbr() + 64)))))->v) = 0.0f;
    t14 = (((struct o0_int *)0x8C178328)->v);
    t15 = *(int *)(((int)_builtin_get_gbr() + 16));
    if (t14 != 0) {
        FUN_8c0882f2(t14, 0x0, ((((struct o2C_short *)(t15))->v)));
        (((struct o0_uint *)0x8C178328)->v) = 0x0;
    } else {
        t20 = *(int *)(((int)_builtin_get_gbr() + 60));
        t21 = (((struct o2C_short *)(t15))->v);
        if ((unsigned int)t20 < (unsigned int)(((t21 << 2) << 2) + t20)) {
            t22 = (((t21 << 2) << 2) + t20);
            t23 = (((t21 << 2) << 2) + t20);
            for (;;) {
                *(float *)(((t22 - 0x4) + 0x0)) = 0.0f;
                t22 = (t22 - 0x4);
                t23 = (t23 - 16);
                *(float *)(((t22 - 0x4) + 0x0)) = 0.0f;
                t22 = (t22 - 0x4);
                *(float *)(((t22 - 0x4) + 0x0)) = 0.0f;
                t22 = (t22 - 0x4);
                *(float *)(((t22 - 0x4) + 0x0)) = 0.0f;
                t22 = (t22 - 0x4);
                if ((unsigned int)t20 >= (unsigned int)t23) {
                    break;
                }
            }
        }
        FUN_8c088240(0x8C312218, (*(int *)0x8C3126C8));
    }
    if (((*(int *)(((int)_builtin_get_gbr() + 92))) & 2) != 0) {
        t32 = *(int *)(((int)_builtin_get_gbr() + 48));
        t34 = (((struct o2C_short *)((*(int *)(((int)_builtin_get_gbr() + 16)))))->v);
        if ((unsigned int)t32 < (unsigned int)((((t34 << 1) + t34) << 2) + t32)) {
            t36 = t32;
            for (;;) {
                (((struct o8_float *)(t36))->v) = (((((struct o8_float *)(t36))->v)) + 4.0f);
                t36 = (t36 + 0xC);
                if ((unsigned int)t36 >= (unsigned int)((((t34 << 1) + t34) << 2) + t32)) {
                    break;
                }
            }
        }
    }
    FUN_8c045f78();
    if (((*(int *)0x8C0CE12C) == 0) && (t50 = (((struct o8_int *)0x8C178328)->v), t50 == 1)) {
        (((struct oC_uint *)0x8C178328)->v) = 0x64;
    }
    if (((((struct oC_int *)0x8C178328)->v)) != 0) {
        (((struct oC_uint *)0x8C178328)->v) = (((((struct oC_int *)0x8C178328)->v)) - 1);
    }
    if ((((((struct oC_int *)0x8C178328)->v)) == 0) && ((t59 = *(signed char *)0x8C308E6C, t59 != 0) && ((t60 = (((struct o8_int *)0x8C178328)->v), t60 != 0) && (t61 = *(int *)0x8C0CFD80, t61 != 0)))) {
        FUN_8c01d132(0x8C178334);
    }
    *(unsigned int *)0x8C0CE12C = ((((struct o8_int *)0x8C178328)->v));
    t68 = FUN_8c06b6a6(a4);
    t71 = (unsigned char)t68;
    if ((unsigned char)t68 != 0) {
        t71 = (FUN_0c187a88((*(int *)0x8C31BD54), ((int)stk + 0), 0x68));
    }
    return t71;
}

int FUN_8c026d00(int a4, int a5, int a6)
{
    int stk[9];
    register int t0;
    register int t10;
    register float u19;
    register float u30;
    register int t32;

    *(unsigned int *)(((int)stk + 0)) = a6;
    t0 = 0x0;
    for (;;) {
        *(float *)((a4 + t0)) = ((*(float *)((a4 + t0))) + (*(float *)((a5 + t0))));
        t0 = (t0 + 0x4);
        *(float *)((a4 + t0)) = ((*(float *)((a4 + t0))) + (*(float *)((a5 + t0))));
        t0 = (t0 + 0x4);
        *(float *)((a4 + t0)) = ((*(float *)((a4 + t0))) + (*(float *)((a5 + t0))));
        t0 = (t0 + 0x4);
        if ((unsigned int)t0 >= (unsigned int)0xC) {
            break;
        }
    }
    (((struct o18_float *)(((int)stk + 0)))->v) = (*(float *)((a4 + 0x0)));
    (((struct o1C_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(a4))->v));
    (((struct o20_float *)(((int)stk + 0)))->v) = ((((struct o8_float *)(a4))->v));
    t10 = 0x8;
    for (;;) {
        *(float *)(((int)stk + 4)) = (((((float)(FUN_8c07bae0()) * 0.0199999996f) / 32767.0f)) + 0.0399999991f);
        (((struct oC_float *)(((int)stk + 0)))->v) = (((((float)(FUN_8c07bae0()) * 6.0f) / 32767.0f)) + -3.0f);
        (((struct o10_float *)(((int)stk + 0)))->v) = (((((float)(FUN_8c07bae0()) * 6.0f) / 32767.0f)) + -3.0f);
        (((struct o14_float *)(((int)stk + 0)))->v) = (((((float)(FUN_8c07bae0()) * 6.0f) / 32767.0f)) + -3.0f);
        u19 = *(float *)(((int)stk + 4));
        FUN_8c0215c0(0x5001, (((int)stk + 0) + 0x18), (((int)stk + 0) + 0xC), (*(int *)(((int)stk + 0))), 0.5f, u19, u19);
        *(float *)(((int)stk + 8)) = (((((float)(FUN_8c07bae0()) * 0.0199999996f) / 32767.0f)) + 0.0399999991f);
        (((struct oC_float *)(((int)stk + 0)))->v) = (((((float)(FUN_8c07bae0()) * 6.0f) / 32767.0f)) + -3.0f);
        (((struct o10_float *)(((int)stk + 0)))->v) = (((((float)(FUN_8c07bae0()) * 6.0f) / 32767.0f)) + -3.0f);
        (((struct o14_float *)(((int)stk + 0)))->v) = (((((float)(FUN_8c07bae0()) * 6.0f) / 32767.0f)) + -3.0f);
        u30 = *(float *)(((int)stk + 8));
        t32 = FUN_8c0215c0(0x5001, (((int)stk + 0) + 0x18), (((int)stk + 0) + 0xC), (*(int *)(((int)stk + 0))), 0.5f, u30, u30);
        t10 = (t10 - 2);
        if (t10 == 0) {
            break;
        }
    }
    return t32;
}

int FUN_8c080400(int a4, int a5, int a6, int a7, int a8)
{
    int stk[38];
    register float u0;
    register int t1;
    register int t39;

    u0 = *(float *)((a4 + 0x0));
    t1 = *(int *)(((int)_builtin_get_gbr() + 88));
    (((struct o5C_float *)(((int)stk + 0)))->v) = u0;
    *(unsigned int *)(((int)stk + 20)) = (a4 + 0x4);
    (((struct o4_float *)((((int)stk + 0) + 0x5C)))->v) = ((((struct o4_float *)(a4))->v));
    *(unsigned int *)(((int)stk + 28)) = (a4 + 0x8);
    (((struct o8_float *)((((int)stk + 0) + 0x5C)))->v) = ((((struct o8_float *)(a4))->v));
    (((struct o68_float *)(((int)stk + 0)))->v) = (*(float *)((a5 + 0x0)));
    *(unsigned int *)(((int)stk + 24)) = (a5 + 0x4);
    (((struct o4_float *)((((int)stk + 0) + 0x68)))->v) = ((((struct o4_float *)(a5))->v));
    *(unsigned int *)(((int)stk + 0)) = (a5 + 0x8);
    (((struct o8_float *)((((int)stk + 0) + 0x68)))->v) = ((((struct o8_float *)(a5))->v));
    (((struct o74_float *)(((int)stk + 0)))->v) = (*(float *)((a6 + 0x0)));
    *(unsigned int *)(((int)stk + 16)) = (a6 + 0x4);
    (((struct o4_float *)((((int)stk + 0) + 0x74)))->v) = ((((struct o4_float *)(a6))->v));
    *(unsigned int *)(((int)stk + 4)) = (a6 + 0x8);
    (((struct o8_float *)((((int)stk + 0) + 0x74)))->v) = ((((struct o8_float *)(a6))->v));
    (((struct o80_float *)(((int)stk + 0)))->v) = (*(float *)((a7 + 0x0)));
    *(unsigned int *)(((int)stk + 12)) = (a7 + 0x4);
    (((struct o4_float *)((((int)stk + 0) + 0x80)))->v) = ((((struct o4_float *)(a7))->v));
    *(unsigned int *)(((int)stk + 8)) = (a7 + 0x8);
    (((struct o8_float *)((((int)stk + 0) + 0x80)))->v) = ((((struct o8_float *)(a7))->v));
    (((struct o8C_float *)(((int)stk + 0)))->v) = (((((*(float *)((a4 + 0x0))) + (*(float *)((a5 + 0x0)))) + (*(float *)((a6 + 0x0)))) + (*(float *)((a7 + 0x0)))) * 0.25f);
    (((struct o4_float *)((((int)stk + 0) + 0x8C)))->v) = (((((*(float *)(((*(int *)(((int)stk + 20))) + 0x0))) + (*(float *)(((*(int *)(((int)stk + 24))) + 0x0)))) + (*(float *)(((*(int *)(((int)stk + 16))) + 0x0)))) + (*(float *)(((*(int *)(((int)stk + 12))) + 0x0)))) * 0.25f);
    (((struct o8_float *)((((int)stk + 0) + 0x8C)))->v) = (((((*(float *)(((*(int *)(((int)stk + 28))) + 0x0))) + (*(float *)(((*(int *)(((int)stk + 0))) + 0x0)))) + (*(float *)(((*(int *)(((int)stk + 4))) + 0x0)))) + (*(float *)(((*(int *)(((int)stk + 8))) + 0x0)))) * 0.25f);
    FUN_8c0884c0(0x5, (((int)stk + 0) + 0x5C), (*(int *)(((int)_builtin_get_gbr() + 44))), (t1 + 0x10));
    FUN_8c08b1ec(t1, 0x5, (*(int *)(((int)_builtin_get_gbr() + 44))), (((int)stk + 0) + 0x20));
    (((struct o1_uchar *)0x8C0C410C)->v) = 0x1;
    *(float *)0x8C153150 = 1.0f;
    (((struct o2_uchar *)0x8C0C410C)->v) = 0x1;
    (((struct o0_uchar *)0x8C0C410C)->v) = 0x0;
    FUN_8c08bad0(a8);
    *(unsigned char *)0x8C0D304D = 0x1;
    t39 = FUN_8c085f20((((int)stk + 0) + 0x20), 0x1, ((((struct o38_float *)((((int)stk + 0) + 0x20)))->v)));
    *(unsigned char *)0x8C0D304D = 0x0;
    (((struct o1_uchar *)0x8C0C410C)->v) = 0x0;
    (((struct o2_uchar *)0x8C0C410C)->v) = 0x0;
    return t39;
}

int FUN_8c0261a0(int a4, int a5, int a6, float f4)
{
    int stk[7];
    register int t0;
    register float u1;
    register float u2;
    register int t3;
    register float u4;
    register float u5;
    register int t6;
    register float u8;
    register float u9;
    register int t10;
    register float u12;
    register int t13;
    register int t14;
    register int t16;
    register float u20;
    register int t22;
    register float u26;
    register int t28;
    register float u32;
    register int t34;
    register float u35;
    register int t36;
    register float u51;
    register float u52;

    *(unsigned int *)(((int)stk + 0)) = a6;
    t0 = 0x0;
    for (;;) {
        u1 = *(float *)((a4 + t0));
        u2 = *(float *)((a5 + t0));
        t3 = t0;
        t0 = (t0 + 0x4);
        u4 = (1.0f / (f4 * 0.699999988f));
        *(float *)(((((int)stk + 0) + 0x4) + t3)) = ((u2 - u1) * u4);
        u5 = *(float *)((a4 + t0));
        t6 = t0;
        t0 = (t0 + 0x4);
        u8 = (1.0f / (f4 * 0.699999988f));
        *(float *)(((((int)stk + 0) + 0x4) + t6)) = (((*(float *)((a5 + t6))) - u5) * u8);
        u9 = *(float *)((a4 + t0));
        t10 = t0;
        t0 = (t0 + 0x4);
        u12 = (1.0f / (f4 * 0.699999988f));
        *(float *)(((((int)stk + 0) + 0x4) + t10)) = (((*(float *)((a5 + t10))) - u9) * u12);
        if ((unsigned int)t0 >= (unsigned int)0xC) {
            break;
        }
    }
    if ((f4 * 0.699999988f) > 0.0f) {
        t13 = 0x0;
        for (;;) {
            t14 = 0x0;
            for (;;) {
                t16 = t14;
                t14 = (t14 + 0x4);
                u20 = (*(float *)((a4 + t16)));
                u20 = u20 + (((float)t13 + ((((struct o1C_float *)0x8C0CCE0C)->v)))) * (*(float *)(((((int)stk + 0) + 0x4) + t16)));
                *(float *)(((((int)stk + 0) + 0x10) + t16)) = u20;
                t22 = t14;
                t14 = (t14 + 0x4);
                u26 = (*(float *)((a4 + t22)));
                u26 = u26 + (((float)t13 + ((((struct o1C_float *)0x8C0CCE0C)->v)))) * (*(float *)(((((int)stk + 0) + 0x4) + t22)));
                *(float *)(((((int)stk + 0) + 0x10) + t22)) = u26;
                t28 = t14;
                t14 = (t14 + 0x4);
                u32 = (*(float *)((a4 + t28)));
                u32 = u32 + (((float)t13 + ((((struct o1C_float *)0x8C0CCE0C)->v)))) * (*(float *)(((((int)stk + 0) + 0x4) + t28)));
                *(float *)(((((int)stk + 0) + 0x10) + t28)) = u32;
                if ((unsigned int)t14 >= (unsigned int)0xC) {
                    break;
                }
            }
            t34 = *(int *)(((int)stk + 0));
            u35 = (((float)(FUN_8c07bae0()) * 0.150000006f) / 32767.0f);
            t36 = FUN_8c0215c0(0x6000, (((int)stk + 0) + 0x10), 0x0, t34, (1.0f + 1.0f), (u35 + 0.199999988f), (u35 + 0.199999988f));
            t13 = (t13 + 0x1);
            if (t36 != 0) {
                (((struct o58_float *)(t36))->v) = 260.0f;
            }
            if (!((f4 * 0.699999988f) > (float)t13)) {
                break;
            }
        }
    }
    u51 = ((((struct o1C_float *)0x8C0CCE0C)->v));
    u51 = u51 + 9.18518257f * ((((struct o0_float *)0x8C0CCE0C)->v));
    (((struct o1C_float *)0x8C0CCE0C)->v) = u51;
    if (!(1.0f > u51)) {
        for (;;) {
            u52 = (((struct o1C_float *)0x8C0CCE0C)->v);
            (((struct o1C_float *)0x8C0CCE0C)->v) = (u52 - 1.0f);
            if (1.0f > (u52 - 1.0f)) {
                break;
            }
        }
    }
    if (-1.0f > ((((struct o1C_float *)0x8C0CCE0C)->v))) {
        (((struct o1C_float *)0x8C0CCE0C)->v) = -1.0f;
    }
    return 0x8C026324;
}

int FUN_8c0218a6(int a4, int a5, int a6)
{
    int stk[8];
    register int t5;
    register int t24;
    register float u25;
    register int t26;
    register int t34;

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a6;
    if ((int)((((struct o0_int *)0x8C0CCE44)->v)) < (int)((((struct o4_int *)0x8C0CCE44)->v))) {
        (((struct o0_uint *)0x8C0CCE44)->v) = (((((struct o0_int *)0x8C0CCE44)->v)) + 0x1);
    } else {
        (((struct o0_uint *)0x8C0CCE44)->v) = 0x0;
        (((struct o4_uint *)0x8C0CCE44)->v) = (int)(((((float)(FUN_8c07bae0()) * 14.0f) / 32767.0f)) + 6.0f);
        t5 = *(int *)(((int)stk + 0));
        (((struct o14_float *)(((int)stk + 0)))->v) = (*(float *)((t5 + 0x0)));
        (((struct o18_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(t5))->v));
        (((struct o1C_float *)(((int)stk + 0)))->v) = ((((struct o8_float *)(t5))->v));
        (((struct o1C_float *)(((int)stk + 0)))->v) = (((((struct o1C_float *)(((int)stk + 0)))->v)) + 0.5f);
        (((struct o14_float *)(((int)stk + 0)))->v) = (((((struct o14_float *)(((int)stk + 0)))->v)) - ((((((struct o0_float *)0x8C1650B0)->v)) * 1.29999995f)));
        (((struct o4_float *)((((int)stk + 0) + 0x14)))->v) = (((((struct o4_float *)((((int)stk + 0) + 0x14)))->v)) - ((((((struct o4_float *)0x8C1650B0)->v)) * 1.29999995f)));
        *(unsigned int *)(((int)stk + 0)) = 0x8C1650B8;
        (((struct o1C_float *)(((int)stk + 0)))->v) = (((((struct o1C_float *)(((int)stk + 0)))->v)) - ((((((struct o8_float *)0x8C1650B0)->v)) * 1.29999995f)));
        (((struct o8_float *)(((int)stk + 0)))->v) = (((((struct o0_float *)0x8C1650B0)->v)) * 0.299999982f);
        (((struct o4_float *)((((int)stk + 0) + 0x8)))->v) = (((((struct o4_float *)0x8C1650B0)->v)) * 0.299999982f);
        (((struct o8_float *)((((int)stk + 0) + 0x8)))->v) = ((*(float *)(((*(int *)(((int)stk + 0))) + 0x0))) * 0.299999982f);
        t24 = *(int *)(((int)stk + 4));
        u25 = (((float)(FUN_8c07bae0()) * 0.49999994f) / 32767.0f);
        t26 = FUN_8c0215c0(0x3, (((int)stk + 0) + 0x14), (((int)stk + 0) + 0x8), t24, 0.5f, (u25 + 0.699999988f), (u25 + 0.699999988f));
        t34 = t26;
        if (t26 != 0) {
            (((struct o58_float *)(t26))->v) = (((((float)(FUN_8c07bae0()) * 40.0f) / 32767.0f)) + 160.0f);
            (((struct o48_float *)(t26))->v) = (((((float)(FUN_8c07bae0()) * 0.299999982f) / 32767.0f)) + 0.299999982f);
            t34 = 0x48;
        }
    }
    return t34;
}

int FUN_8c02ce80(void)
{
    int stk[4];
    register int t0;
    register int t41;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register int t6;
    register float u9;
    register int t12;
    register float u15;
    register int t21;
    register float u22;
    register float u24;
    register int t25;
    register int t26;
    register float u27;
    register int t30;
    register int t34;
    register int t38;

    t0 = *(int *)(((int)_builtin_get_gbr() + 12));
    t41 = t0;
    if ((*(signed char *)0x8C1589F2) == 0) {
        u2 = (((struct o8_float *)0x8C16511C)->v);
        u3 = (((struct o0_float *)0x8C16511C)->v);
        u4 = (((struct o4_float *)0x8C16511C)->v);
        *(float *)(((int)stk + 12)) = ((u2 - u3) / 6.0f);
        *(float *)(((int)stk + 8)) = ((u2 - u3) / 6.0f);
        u5 = (((struct oC_float *)0x8C16511C)->v);
        *(float *)(((int)stk + 4)) = ((u5 - u4) / 3.0f);
        t6 = *(int *)((t0 + 0xC));
        u9 = (float)t6;
        if ((int)t6 < 0) {
            u9 = ((float)t6 + 4.2949673e+09f);
        }
        t12 = *(int *)((t0 + 0x14));
        u15 = (float)t12;
        if ((int)t12 < 0) {
            u15 = ((float)t12 + 4.2949673e+09f);
        }
        *(float *)(((int)stk + 8)) = ((*(float *)(((int)stk + 8))) - (220.0f / u15));
        FUN_8c0459a0((*(float *)0x8C0CCE18));
        t21 = 0x0;
        u22 = u3;
        for (;;) {
            u24 = (((struct o4_float *)0x8C16511C)->v);
            *(float *)(((int)stk + 0)) = (u22 + (*(float *)(((int)stk + 12))));
            t25 = 0x0;
            t26 = ((t21 << 2) + 0x8C1650D4);
            u27 = u24;
            for (;;) {
                t30 = *(int *)((t26 + 0x0));
                t26 = (t26 + 0x4);
                FUN_8c08b69a(t30, 0x0, u22, u27, (*(float *)(((int)stk + 0))), (u27 + (*(float *)(((int)stk + 4)))), 512.0f);
                u27 = (u27 + (((u5 - u4) / 3.0f) - (220.0f / u9)));
                t34 = *(int *)((t26 + 0x0));
                t26 = (t26 + 0x4);
                FUN_8c08b69a(t34, 0x0, u22, u27, (*(float *)(((int)stk + 0))), (u27 + (*(float *)(((int)stk + 4)))), 512.0f);
                u27 = (u27 + (((u5 - u4) / 3.0f) - (220.0f / u9)));
                t38 = *(int *)((t26 + 0x0));
                t26 = (t26 + 0x4);
                FUN_8c08b69a(t38, 0x0, u22, u27, (*(float *)(((int)stk + 0))), (u27 + (*(float *)(((int)stk + 4)))), 512.0f);
                t25 = (t25 + 0x3);
                u27 = (u27 + (((u5 - u4) / 3.0f) - (220.0f / u9)));
                if ((int)t25 >= (int)0x3) {
                    break;
                }
            }
            t21 = (t21 + 0x3);
            u22 = (u22 + (*(float *)(((int)stk + 8))));
            if ((int)t21 >= (int)0x12) {
                break;
            }
        }
        t41 = 0x8;
    }
    return t41;
}

int FUN_8c05fd40(int a4, int a5, int a6, int a7)
{
    int t0;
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

    if (((*(int *)((a4 + 0x0))) != 0) && (t0 = *(int *)((a4 + 0x4)), t0 != 0)) {
    } else {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0CC63C), 0x0, 0xC, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C10C0, 0x79);
    }
    t0 = *(int *)((a4 + 0x4));
    t2 = *(int *)((t0 + 0x0));
    if (t2 == -1) {
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0CC63C), 0x0, 0x47, 0xFFFFFFFF, 0x0, 0x0, 0x0, 0x8C0C10C0, 0x7C);
        ERM_fn_vClearLastError();
    } else {
        t3 = t2;
        t2 = t0;
    }
    t0 = t3;
    t3 = t2;
    t2 = 0x0;
    t4 = 0x8C0CC51C;
    t5 = (0x0 + a4);
    for (;;) {
        t7 = *(int *)((t5 + 0x0));
        if (t7 != 0) {
            t3 = a5;
            t0 = a4;
            t8 = ((int (*)(int, int, int, int))((*(int *)((t4 + 0x10)))))(t0, t3, a6, a7);
        } else {
            t8 = t1;
            t9 = t7;
            t7 = t0;
            t10 = t3;
        }
        t5 = (t5 + 0x4);
        t1 = t8;
        t0 = t7;
        t3 = t10;
        t1 = (*(int *)((t5 + 0x0)));
        t2 = (t2 + 0x1);
        t4 = (t4 + 0x18);
        if (t1 != 0) {
            t3 = a5;
            t0 = a4;
            t7 = ((int (*)(int, int, int, int))((*(int *)((t4 + 0x10)))))(t0, t3, a6, a7);
        } else {
            t7 = t1;
            t8 = t9;
            t9 = t0;
            t10 = t3;
        }
        t5 = (t5 + 0x4);
        t1 = t7;
        t0 = t9;
        t3 = t10;
        t1 = (*(int *)((t5 + 0x0)));
        t2 = (t2 + 0x1);
        t4 = (t4 + 0x18);
        if (t1 != 0) {
            t3 = a5;
            t0 = a4;
            t7 = ((int (*)(int, int, int, int))((*(int *)((t4 + 0x10)))))(t0, t3, a6, a7);
        } else {
            t7 = t1;
            t9 = t8;
            t8 = t0;
            t10 = t3;
        }
        t5 = (t5 + 0x4);
        t1 = t7;
        t0 = t8;
        t3 = t10;
        t1 = (*(int *)((t5 + 0x0)));
        t2 = (t2 + 0x1);
        t4 = (t4 + 0x18);
        if (t1 != 0) {
            t3 = a5;
            t0 = a4;
            t7 = ((int (*)(int, int, int, int))((*(int *)((t4 + 0x10)))))(t0, t3, a6, a7);
        } else {
            t7 = t1;
            t6 = t9;
            t8 = t0;
            t9 = t3;
        }
        t2 = (t2 + 0x1);
        t1 = t7;
        t0 = t8;
        t3 = t9;
        t4 = (t4 + 0x18);
        t5 = (t5 + 0x4);
        if ((unsigned int)t2 >= (unsigned int)0x7) {
            break;
        }
    }
    if ((unsigned int)t2 < (unsigned int)0xB) {
        t1 = t6;
        t6 = t0;
        t0 = t3;
        t3 = t2;
        t2 = t4;
        t4 = t5;
        for (;;) {
            if ((*(int *)((t4 + 0x0))) != 0) {
                t1 = (*(int *)((t2 + 0x10)));
                t0 = a5;
                t6 = a4;
                t5 = ((int (*)(int, int, int, int))(t1))(t6, t0, a6, a7);
            } else {
                t5 = t1;
                t7 = t6;
                t8 = t0;
            }
            t3 = (t3 + 0x1);
            t1 = t5;
            t6 = t7;
            t0 = t8;
            t2 = (t2 + 0x18);
            t4 = (t4 + 0x4);
            if ((unsigned int)t3 >= (unsigned int)0xB) {
                break;
            }
        }
    }
    t0 = a5;
    if (a5 == 1) {
        t1 = *(int *)((a4 + 0x4));
        (((struct o25_uchar *)(t1))->v) = ((*(signed char *)((t1 + 0x25))) | 0x8);
        t0 = 0x25;
    }
    return t0;
}

int FUN_8c0770a0(int a4, int a5, int a6, int a7)
{
    int stk[8];
    register float u5;
    register float u8;
    register float u13;
    register float u16;
    register float u21;
    register float u27;
    register float u30;
    register float u35;
    register float u38;
    register float u43;
    register float u56;
    register float t58;
    register float u51;
    register float u53;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    if (a7 == (((int)stk + 0) + 0x14)) {
        FUN_8c07042a((((int)stk + 0) + 0x8), a7);
        u5 = (((((struct o10_float *)(a4))->v)) * (*(float *)(((int)stk + 12))));
        u5 = u5 + (*(float *)(((int)stk + 8))) * ((((struct o4_float *)(a4))->v));
        u8 = u5;
        u8 = u8 + (*(float *)(((int)stk + 16))) * ((((struct o1C_float *)(a4))->v));
        *(float *)(((int)stk + 20)) = u8;
        u13 = (((((struct o14_float *)(a4))->v)) * (*(float *)(((int)stk + 12))));
        u13 = u13 + (*(float *)(((int)stk + 8))) * ((((struct o8_float *)(a4))->v));
        u16 = u13;
        u16 = u16 + (*(float *)(((int)stk + 16))) * ((((struct o20_float *)(a4))->v));
        *(float *)(((int)stk + 24)) = u16;
        u21 = (((((struct o18_float *)(a4))->v)) * (*(float *)(((int)stk + 12))));
        u21 = u21 + (*(float *)(((int)stk + 8))) * ((((struct oC_float *)(a4))->v));
        u51 = (*(float *)(((int)stk + 16)));
        u53 = u21;
    } else {
        u27 = (((((struct o10_float *)(a4))->v)) * ((((struct o4_float *)(a7))->v)));
        u27 = u27 + (*(float *)((a7 + 0x0))) * ((((struct o4_float *)(a4))->v));
        u30 = u27;
        u30 = u30 + ((((struct o8_float *)(a7))->v)) * ((((struct o1C_float *)(a4))->v));
        *(float *)(((int)stk + 20)) = u30;
        u35 = (((((struct o14_float *)(a4))->v)) * ((((struct o4_float *)(a7))->v)));
        u35 = u35 + (*(float *)((a7 + 0x0))) * ((((struct o8_float *)(a4))->v));
        u38 = u35;
        u38 = u38 + ((((struct o8_float *)(a7))->v)) * ((((struct o20_float *)(a4))->v));
        *(float *)(((int)stk + 24)) = u38;
        u43 = (((((struct o18_float *)(a4))->v)) * ((((struct o4_float *)(a7))->v)));
        u43 = u43 + (*(float *)((a7 + 0x0))) * ((((struct oC_float *)(a4))->v));
        u51 = ((((struct o8_float *)(a7))->v));
        u53 = u43;
    }
    u56 = u53;
    u56 = u56 + u51 * ((((struct o24_float *)(a4))->v));
    *(float *)(((int)stk + 28)) = u56;
    FUN_8c070334((((int)stk + 0) + 0x14), (a4 + 0x58), (((int)stk + 0) + 0x14));
    t58 = FUN_8c0163e6(a4);
    return (FUN_8c078100((*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x14), (((((struct oC_float *)(a7))->v)) * t58)));
}

int FUN_8c028f84(int a4, int a5, int a6, float f4)
{
    int stk[9];
    register float u2;
    register float u6;
    register float u7;
    register float u10;
    register float u14;
    register float u15;
    register float u18;
    register float u20;
    register float u22;
    register float u23;
    register float u24;
    register float u25;

    *(unsigned int *)(((int)stk + 8)) = a6;
    *(float *)(((int)stk + 4)) = f4;
    u2 = (*(float *)((a4 + 0x0)));
    u2 = u2 + 8.0f * (*(float *)((a5 + 0x0)));
    *(float *)(((int)stk + 0)) = u2;
    u6 = (((((float)(FUN_8c07bae0()) * 4.0f) / 32767.0f)) + -2.0f);
    u7 = u2;
    u7 = u7 + ((1.0f + 1.0f)) * u6;
    (((struct o14_float *)(((int)stk + 4)))->v) = u7;
    u10 = ((((struct o4_float *)(a4))->v));
    u10 = u10 + 8.0f * ((((struct o4_float *)(a5))->v));
    *(float *)(((int)stk + 0)) = u10;
    u14 = (((((float)(FUN_8c07bae0()) * 4.0f) / 32767.0f)) + -2.0f);
    u15 = u10;
    u15 = u15 + ((1.0f + 1.0f)) * u14;
    (((struct o4_float *)((((int)stk + 4) + 0x14)))->v) = u15;
    u18 = ((((struct o8_float *)(a4))->v));
    u18 = u18 + 8.0f * ((((struct o8_float *)(a5))->v));
    (((struct o8_float *)((((int)stk + 4) + 0x14)))->v) = (u18 + -4.0f);
    u20 = *(float *)(((int)stk + 4));
    u22 = ((*(float *)(((int)stk + 4))) * 0.0699999928f);
    u23 = (u20 * 0.060999997f);
    u24 = (((float)(FUN_8c07bae0()) * (u22 - u23)) / 32767.0f);
    u25 = (u20 * 0.060999997f);
    (((struct o8_float *)(((int)stk + 4)))->v) = (((((float)(FUN_8c07bae0()) * 0.399999976f) / 32767.0f)) + -0.199999988f);
    (((struct o4_float *)((((int)stk + 4) + 0x8)))->v) = (((((float)(FUN_8c07bae0()) * 0.399999976f) / 32767.0f)) + -0.199999988f);
    (((struct o8_float *)((((int)stk + 4) + 0x8)))->v) = (((((float)(FUN_8c07bae0()) * (1.0f + 1.0f)) / 32767.0f)) + 2.5f);
    return (FUN_8c0215c0(0x87007, (((int)stk + 4) + 0x14), (((int)stk + 4) + 0x8), (*(int *)(((int)stk + 8))), 0.5f, (u24 + u25), (u24 + u25)));
}

int FUN_8c047f60(void)
{
    register int t0;
    register int t1;
    register float u0;
    register float u1;

    (((struct o8_float *)0x8C23FDA8)->v) = ((FUN_8c0a4704((1.0f + 1.0f), ((((struct o0_float *)0x8C0480C0)->v)))) * ((((struct o8_float *)0x8C0480C0)->v)));
    if ((*(signed char *)0x8C0CE244) != 0) {
        u0 = (((struct o1C_float *)0x8C0480C0)->v);
        t0 = 0x0;
        for (;;) {
            u1 = FUN_8c07b958(((float)t0 * u0));
            t1 = ((t0 << 2) + 0x8C23FBA8);
            t0 = (t0 + 0x1);
            *(float *)((t1 + 0x0)) = (u1 * (1.0f + 1.0f));
            u1 = FUN_8c07b958(((float)t0 * u0));
            t1 = ((t0 << 2) + 0x8C23FBA8);
            t0 = (t0 + 0x1);
            *(float *)((t1 + 0x0)) = (u1 * (1.0f + 1.0f));
            if ((int)t0 >= (int)0x40) {
                break;
            }
        }
        FUN_8c048480();
    }
    (((struct o10_uchar *)0x8C0CE234)->v) = 0x0;
    (((struct o10_uint *)0x8C23FDA8)->v) = 0x0;
    (((struct o0_uint *)0x8C23FDA8)->v) = 0x0;
    (((struct o4_uint *)0x8C23FDA8)->v) = 0x20;
    (((struct o24_float *)0x8C23FDA8)->v) = ((((struct o30_float *)0x8C0480C0)->v));
    (((struct o28_float *)0x8C23FDA8)->v) = ((((struct o34_float *)0x8C0480C0)->v));
    (((struct o2C_float *)0x8C23FDA8)->v) = ((((struct o38_float *)0x8C0480C0)->v));
    (((struct o0_float *)0x8C0CE234)->v) = ((((struct o3C_float *)0x8C0480C0)->v));
    (((struct o4_float *)0x8C0CE234)->v) = ((((struct o0_float *)0x8C048104)->v));
    (((struct o8_float *)0x8C0CE234)->v) = ((((struct o8_float *)0x8C048104)->v));
    (((struct oC_float *)0x8C0CE234)->v) = ((((struct o10_float *)0x8C048104)->v));
    (((struct o14_float *)0x8C23FDA8)->v) = 0.0f;
    (((struct o1C_float *)0x8C23FDA8)->v) = 0.0f;
    (((struct o18_float *)0x8C23FDA8)->v) = 1.0f;
    (((struct o20_float *)0x8C23FDA8)->v) = 0.0f;
    (((struct oC_float *)0x8C23FDE8)->v) = 1.0f;
    (((struct o10_float *)0x8C23FDE8)->v) = 0.0f;
    (((struct o14_float *)0x8C23FDE8)->v) = 0.0f;
    (((struct o0_uint *)0x8C23FDE8)->v) = 0x1;
    (((struct o4_uint *)0x8C23FDE8)->v) = 0x0;
    (((struct o8_uint *)0x8C23FDE8)->v) = 0x0;
    (((struct o34_float *)0x8C23FDA8)->v) = 0.0f;
    (((struct o38_float *)0x8C23FDA8)->v) = 0.0f;
    (((struct o3C_float *)0x8C23FDA8)->v) = 0.0f;
    (((struct o24_float *)0x8C23FDE8)->v) = ((((struct o2C_float *)0x8C048104)->v));
    (((struct o0_uchar *)0x8C23FBA4)->v) = 0x0;
    (((struct o1_uchar *)0x8C23FBA4)->v) = 0x0;
    return 0x8C048130;
}

int FUN_8c0a2f0e(int a4, int a5, int a6)
{
    int stk[7];
    register float u0;
    register float t1;
    register float t2;
    register int t3;
    register float u9;
    register float u15;
    register float u21;
    register float t25;
    register float u28;
    register float u30;
    register float u32;

    *(unsigned int *)(((int)stk + 0)) = a4;
    u0 = *(float *)((a4 + 0x0));
    t1 = FUN_8c07b958(u0);
    t2 = FUN_8c07bb0c(u0);
    t3 = *(int *)(((int)stk + 0));
    u9 = (((((struct o8_float *)((t3 + 0x4)))->v)) * ((((struct o4_float *)(a5))->v)));
    *(float *)(((int)stk + 16)) = (((((((struct o4_float *)((t3 + 0x4)))->v)) * ((((struct o8_float *)(a5))->v)))) - u9);
    u15 = (((((struct o4_float *)(t3))->v)) * ((((struct o8_float *)(a5))->v)));
    *(float *)(((int)stk + 20)) = (((((((struct o8_float *)((t3 + 0x4)))->v)) * (*(float *)((a5 + 0x0))))) - u15);
    u21 = (((((struct o4_float *)((t3 + 0x4)))->v)) * (*(float *)((a5 + 0x0))));
    *(float *)(((int)stk + 24)) = (((((((struct o4_float *)(t3))->v)) * ((((struct o4_float *)(a5))->v)))) - u21);
    *(float *)(((int)stk + 16)) = (t2 * (*(float *)(((int)stk + 16))));
    *(float *)(((int)stk + 20)) = (t2 * (*(float *)(((int)stk + 20))));
    *(float *)(((int)stk + 24)) = (t2 * (*(float *)(((int)stk + 24))));
    t25 = FUN_8c07029c((t3 + 0x4), a5);
    FUN_8c07042a((((int)stk + 0) + 0x4), (t3 + 0x4));
    u28 = (t25 * (1.0f - t1));
    *(float *)(((int)stk + 4)) = (u28 * (*(float *)(((int)stk + 4))));
    u30 = (t25 * (1.0f - t1));
    *(float *)(((int)stk + 8)) = (u30 * (*(float *)(((int)stk + 8))));
    u32 = (t25 * (1.0f - t1));
    *(float *)(((int)stk + 12)) = (u32 * (*(float *)(((int)stk + 12))));
    if (a5 != a6) {
        FUN_8c07042a(a6, a5);
    }
    *(float *)((a6 + 0x0)) = (t1 * (*(float *)((a6 + 0x0))));
    (((struct o4_float *)(a6))->v) = (t1 * ((((struct o4_float *)(a6))->v)));
    (((struct o8_float *)(a6))->v) = (t1 * ((((struct o8_float *)(a6))->v)));
    FUN_8c070334(a6, a6, (((int)stk + 0) + 0x4));
    FUN_8c070334(a6, a6, (((int)stk + 0) + 0x10));
    return a6;
}

int FUN_8c0b6960(int a4)
{
    int stk[15];
    register float u0;
    register float u7;
    register float u8;
    register float u9;
    register float u10;
    register float u11;
    register float u12;
    register float u13;
    register float u14;
    register float u16;
    register int t31;

    u0 = (((struct o204_float *)(a4))->v);
    FUN_8c01a7c8((a4 + 0x78), (((int)stk + 0) + 0x8), (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x14));
    FUN_8c01a7c8((0xE0 + a4), (((int)stk + 0) + 0xC), (((int)stk + 0) + 0x4), ((int)stk + 0));
    u7 = (((struct o3C_float *)(a4))->v);
    u8 = (((struct o40_float *)(a4))->v);
    u9 = (((struct o44_float *)(a4))->v);
    u10 = (u8 * u8);
    u10 = u10 + u7 * u7;
    u11 = u10;
    u11 = u11 + u9 * u9;
    u12 = ((FUN_8c07029c((*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 4))))) * ((((struct o200_float *)(a4))->v)));
    u13 = (((struct o20C_float *)(a4))->v);
    u14 = ((u12 * _builtin_sqrtf(u11)) / 10.0f);
    u16 = (u13 * u0);
    u16 = u16 + u14 * ((1.0f - u0));
    t31 = 0x20C;
    if ((u16 - u13) != 0.0f) {
        (((struct o20C_float *)(a4))->v) = u16;
        *(float *)(((int)stk + 36)) = 0.0f;
        *(float *)(((int)stk + 40)) = 1.0f;
        *(float *)(((int)stk + 44)) = 0.0f;
        *(float *)(((int)stk + 24)) = (((((struct o208_float *)(a4))->v)) * (*(float *)(((*(int *)(((int)stk + 0))) + 0x0))));
        *(float *)(((int)stk + 28)) = (((((struct o208_float *)(a4))->v)) * ((((struct o4_float *)((*(int *)(((int)stk + 0)))))->v)));
        *(float *)(((int)stk + 32)) = (((((struct o208_float *)(a4))->v)) * ((((struct o8_float *)((*(int *)(((int)stk + 0)))))->v)));
        FUN_8c07042a((((int)stk + 0) + 0x30), ((0xE0 + a4) + 0x58));
        FUN_8c07042a(((0xE0 + a4) + 0x58), (((int)stk + 0) + 0x18));
        FUN_8c015816((0xE0 + a4), (((int)stk + 0) + 0x24), (u16 - u13));
        FUN_8c070352((((int)stk + 0) + 0x24), ((0xE0 + a4) + 0x58), (((int)stk + 0) + 0x18));
        t31 = (FUN_8c070334(((0xE0 + a4) + 0x58), (((int)stk + 0) + 0x30), (((int)stk + 0) + 0x24)));
    }
    return t31;
}

int FUN_8c09da80(int a4, int a5, Stk2 s)
{
    int stk[4];

    register int R0;
    register int R1;
    register int R2;
    register int R3;
    register int R6;
    register int R7;
    register int R9;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    v0_5 = a4;
    v0_7 = a5;
    *(unsigned int *)(((int)stk + 8)) = v0_7;
    *(unsigned int *)(((int)stk + 4)) = 0x0;
    *(unsigned int *)(((((int)stk + 4) + 0x8) + 0x0)) = s.w[1];
    v0_1 = (v0_5);
    v0_2 = (0x1);
    v0_3 = (0x0);
    v0_0 = ((((int)stk + 4) + 0x8));
    v0_4 = (0x1);
    if ((s.w[1] == 0)) goto L_8C09DB66;
    v0_5 = (*(int *)((v0_0 + 0x0)));
    *(int *)((int)stk + 0) = v0_5;
    v0_5 = FUN_8c09df82(v0_5);
    R0 = (v0_5);
    if ((v0_5 == 0)) goto L_8C09DB66;
    L_8C09DAB8:;
    v0_5 = *(signed char *)(((*(int *)((v0_0 + 0x0))) + 0xC));
    *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) + 0x1);
    v0_6 = *(int *)((v0_1 + 0x20));
    R0 = (v0_6);
    v0_4 = ((v0_4 * (unsigned char)v0_5));
    if (((v0_6 & 32) == 0)) goto L_8C09DAEC;
    v0_5 = *(int *)((v0_1 + 0x24));
    v0_6 = (*(int *)((v0_0 + 0x0)));
    *(int *)((int)stk + 0) = v0_6;
    v0_5 = FUN_8c019260(((((struct o40_int *)(((((v0_5 - 2) << 2) << 1) + v0_1)))->v)), (*(int *)(((((((v0_5 - 2) << 2) << 1) + v0_1) + 0x40) + 0x4))), R6, R7, v0_6);
    R0 = (v0_5);
    v0_6 = (v0_5);
    L_8C09DAF0:;
    v0_8 = *(int *)((v0_0 + 0x0));
    v0_5 = ((v0_8 + 0x14));
    v0_7 = ((*(int *)(((v0_8 + 0x14) + 0x0))));
    R6 = (v0_3);
    R7 = (v0_3);
    if (((int)(*(int *)(((v0_8 + 0x14) + 0x4))) <= 0)) goto L_8C09DB18;
    L_8C09DB00:;
    if (((*(int *)((v0_7 + 0x4))) != v0_6)) goto L_8C09DB0E;
    *(unsigned int *)((v0_0 + 0x0)) = (*(int *)((v0_7 + 0x0)));
    R7 = (v0_2);
    L_8C09DB18:;
    v0_6 = ((*(int *)((v0_0 + 0x0))));
    if ((R7 != 0)) goto L_8C09DB54;
    v0_7 = *(int *)((v0_6 + 0x24));
    R0 = (v0_7);
    if ((v0_7 == -1)) goto L_8C09DB52;
    v0_7 = ((*(int *)((v0_5 + 0x0))));
    R6 = (v0_3);
    R7 = (v0_3);
    if (((int)(*(int *)((v0_5 + 0x4))) <= 0)) goto L_8C09DB4A;
    L_8C09DB30:;
    if (((*(int *)((v0_7 + 0x4))) != (*(int *)((v0_6 + 0x24))))) goto L_8C09DB40;
    v0_5 = *(int *)((v0_7 + 0x0));
    *(unsigned int *)((v0_0 + 0x0)) = v0_5;
    R0 = (v0_5);
    R7 = (v0_2);
    L_8C09DB4A:;
    if ((R7 != 0)) goto L_8C09DB54;
    *(unsigned int *)((v0_0 + 0x0)) = v0_3;
    L_8C09DB54:;
    if (((*(int *)((v0_0 + 0x0))) == 0)) goto L_8C09DB66;
    v0_5 = (*(int *)((v0_0 + 0x0)));
    *(int *)((int)stk + 0) = v0_5;
    v0_5 = FUN_8c09df82(v0_5);
    R0 = (v0_5);
    if ((v0_5 != 0)) goto L_8C09DAB8;
    L_8C09DB66:;
    if (((int)(*(int *)(((int)stk + 4))) <= (int)v0_2)) goto L_8C09DB7A;
    v0_1 = (int)((unsigned int)v0_4 / (unsigned int)(*(int *)(((int)stk + 4))));
    *(unsigned char *)(((*(int *)(((int)stk + 8))) + 0x0)) = v0_1;
    R0 = (v0_1);
    L_8C09DB7E:;
    *(unsigned int *)((s.w[0] + 0x0)) = (*(int *)((v0_0 + 0x0)));
    return R0;
    L_8C09DB7A:;
    *(unsigned char *)(((*(int *)(((int)stk + 8))) + 0x0)) = v0_4;
    goto L_8C09DB7E;
    L_8C09DB40:;
    v0_8 = (int)(R6 + 0x1) < (int)(*(int *)((v0_5 + 0x4)));
    v0_7 = ((v0_7 + 0x8));
    R6 = ((R6 + 0x1));
    if (v0_8) goto L_8C09DB30;
    goto L_8C09DB4A;
    L_8C09DB52:;
    *(unsigned int *)((v0_0 + 0x0)) = v0_3;
    goto L_8C09DB54;
    L_8C09DB0E:;
    v0_8 = (int)(R6 + 0x1) < (int)(*(int *)((v0_5 + 0x4)));
    v0_7 = ((v0_7 + 0x8));
    R6 = ((R6 + 0x1));
    if (v0_8) goto L_8C09DB00;
    goto L_8C09DB18;
    L_8C09DAEC:;
    v0_6 = ((*(int *)(((*(int *)((v0_0 + 0x0))) + 0x24))));
    goto L_8C09DAF0;
}

int FUN_8c026a60(int a4, int a5, int a6)
{
    int stk[11];
    register float u6;
    register int t9;
    register float u10;
    register int t11;
    register int t21;
    register float u22;
    register int t23;
    register int t24;

    *(unsigned int *)(((int)stk + 4)) = a6;
    *(float *)(((int)stk + 0)) = ((*(float *)0x8C0CCE04) * 10.0f);
    (((struct o20_float *)(((int)stk + 0)))->v) = (*(float *)((a4 + 0x0)));
    (((struct o24_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(a4))->v));
    (((struct o28_float *)(((int)stk + 0)))->v) = ((((struct o8_float *)(a4))->v));
    *(unsigned int *)(((int)stk + 8)) = (((int)stk + 0) + 0x14);
    (((struct o14_float *)(((int)stk + 0)))->v) = ((FUN_8c0484da((*(float *)(((int)stk + 0))))) * 5.0f);
    *(unsigned int *)(((int)stk + 12)) = (((int)stk + 0) + 0x18);
    (((struct o18_float *)(((int)stk + 0)))->v) = 0.0f;
    *(unsigned int *)(((int)stk + 16)) = (((int)stk + 0) + 0x1C);
    u6 = *(float *)(((int)stk + 0));
    (((struct o1C_float *)(((int)stk + 0)))->v) = ((FUN_8c0484da((u6 + -1.57079625f))) * 5.0f);
    t9 = *(int *)(((int)stk + 4));
    u10 = (((float)(FUN_8c07bae0()) * 0.0699999928f) / 32767.0f);
    t11 = FUN_8c0215c0(0x4001, (((int)stk + 0) + 0x20), (((int)stk + 0) + 0x14), t9, 0.5f, (u10 + 0.0799999982f), (u10 + 0.0799999982f));
    if (t11 != 0) {
        (((struct o58_float *)(t11))->v) = 190.0f;
    }
    *(float *)(((*(int *)(((int)stk + 8))) + 0x0)) = 0.0f;
    *(float *)(((*(int *)(((int)stk + 12))) + 0x0)) = ((FUN_8c0484da((u6 + -1.57079625f))) * 5.0f);
    *(float *)(((*(int *)(((int)stk + 16))) + 0x0)) = ((FUN_8c0484da((*(float *)(((int)stk + 0))))) * 5.0f);
    t21 = *(int *)(((int)stk + 4));
    u22 = (((float)(FUN_8c07bae0()) * 0.0699999928f) / 32767.0f);
    t23 = FUN_8c0215c0(0x4001, (((int)stk + 0) + 0x20), (((int)stk + 0) + 0x14), t21, 0.5f, (u22 + 0.0799999982f), (u22 + 0.0799999982f));
    t24 = t23;
    if (t23 != 0) {
        (((struct o58_float *)(t23))->v) = 190.0f;
        t24 = 0x58;
    }
    return t24;
}

int FUN_8c086240(int a4)
{
    int stk[53];
    register int t3;
    register int t5;
    int t6;

    *(unsigned int *)(((int)stk + 68)) = 0x90;
    FUN_8c0face0(0x1100, (((int)stk + 0) + 0x44));
    FUN_8c0fab60((((int)stk + 0) + 0x4), (((int)stk + 0) + 0x44));
    FUN_8c0e0460((((int)stk + 0) + 0x4), 0x7);
    t3 = *(int *)(((int)stk + 4));
    *(unsigned int *)((((((struct o8_int *)0x8C12EA4C)->v)) + 0x0)) = (0x7 & ((unsigned int)((unsigned int)t3 >> 16) >> 8));
    t5 = (((struct o0_int *)0x8C12EA4C)->v);
    t6 = *(int *)(((((0x7 & ((unsigned int)((unsigned int)t3 >> 16) >> 8)) << 2) + t5) + 0x0));
    *(unsigned int *)(((int)stk + 0)) = ((0x3FFFFFF & t6) | 0xE0000000);
    *(volatile unsigned int *)0xFF00003C = ((unsigned int)((unsigned int)t6 >> 16) >> 8);
    *(volatile unsigned int *)0xFF000038 = ((unsigned int)((unsigned int)t6 >> 16) >> 8);
    kmyMemCopy(((0x3FFFFFF & t6) | 0xE0000000), (((int)stk + 0) + 0x4), 0x20);
    _builtin_prefetch((void *)((0x3FFFFFF & t6) | 0xE0000000));
    *(unsigned int *)((((((0x3FFFFFF & t6) | 0xE0000000) + 0x3C) - 0x4) + 0x0)) = 0x0;
    *(float *)((((((((0x3FFFFFF & t6) | 0xE0000000) + 0x3C) - 0x4) - 8) - 0x4) + 0x0)) = 700.0f;
    *(float *)(((((((((0x3FFFFFF & t6) | 0xE0000000) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(a4))->v));
    *(float *)((((((((((0x3FFFFFF & t6) | 0xE0000000) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(float *)((((a4 + 0x4) - 4) + 0x0)));
    *(unsigned int *)(((((((((((0x3FFFFFF & t6) | 0xE0000000) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
    _builtin_prefetch((void *)(((((((((0x3FFFFFF & t6) | 0xE0000000) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
    *(unsigned int *)(((((((((((((0x3FFFFFF & t6) | 0xE0000000) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) + 0x0)) = 0x0;
    *(float *)(((((((((((((((0x3FFFFFF & t6) | 0xE0000000) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) + 0x0)) = 700.0f;
    *(float *)((((((((((((((((0x3FFFFFF & t6) | 0xE0000000) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o10_float *)(a4))->v));
    *(float *)(((((((((((((((((0x3FFFFFF & t6) | 0xE0000000) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(float *)((((a4 + 0x10) - 4) + 0x0)));
    *(unsigned int *)((((((((((((((((((0x3FFFFFF & t6) | 0xE0000000) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
    _builtin_prefetch((void *)((((((((((((((((0x3FFFFFF & t6) | 0xE0000000) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
    *(unsigned int *)((((((((((((((((((((0x3FFFFFF & t6) | 0xE0000000) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) + 0x0)) = 0x0;
    *(float *)((((((((((((((((((((((0x3FFFFFF & t6) | 0xE0000000) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) + 0x0)) = 700.0f;
    *(float *)(((((((((((((((((((((((0x3FFFFFF & t6) | 0xE0000000) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o1C_float *)(a4))->v));
    *(float *)((((((((((((((((((((((((0x3FFFFFF & t6) | 0xE0000000) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(float *)((((a4 + 0x1C) - 4) + 0x0)));
    *(unsigned int *)(((((((((((((((((((((((((0x3FFFFFF & t6) | 0xE0000000) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
    _builtin_prefetch((void *)(((((((((((((((((((((((0x3FFFFFF & t6) | 0xE0000000) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
    *(unsigned int *)(((((((((((((((((((((((((((0x3FFFFFF & t6) | 0xE0000000) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) + 0x0)) = 0x0;
    *(float *)(((((((((((((((((((((((((((((0x3FFFFFF & t6) | 0xE0000000) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) + 0x0)) = 700.0f;
    *(float *)((((((((((((((((((((((((((((((0x3FFFFFF & t6) | 0xE0000000) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o28_float *)(a4))->v));
    *(float *)(((((((((((((((((((((((((((((((0x3FFFFFF & t6) | 0xE0000000) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(float *)((((a4 + 0x28) - 4) + 0x0)));
    *(unsigned int *)((((((((((((((((((((((((((((((((0x3FFFFFF & t6) | 0xE0000000) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xF0000000;
    _builtin_prefetch((void *)((((((((((((((((((((((((((((((0x3FFFFFF & t6) | 0xE0000000) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
    *(unsigned int *)(((((0x7 & ((unsigned int)((unsigned int)t3 >> 16) >> 8)) << 2) + t5) + 0x0)) = ((*(int *)(((((0x7 & ((unsigned int)((unsigned int)t3 >> 16) >> 8)) << 2) + t5) + 0x0))) + ((((((((((((((((((((((((((((((((0x3FFFFFF & t6) | 0xE0000000) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - (*(int *)(((int)stk + 0)))));
    return (FUN_8c0e0460((((int)stk + 0) + 0x4), 0x6));
}

int FUN_8c118814(int a4, int a5, int a6, int a7)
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
    register int t12;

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
                t7 = 0x0;
                if ((int)t3 > 0) {
                    t8 = 0x0;
                    t9 = 0x0;
                    t10 = 0x0;
                    for (;;) {
                        t11 = *(short *)((t0 + (t9 << 1)));
                        t10 = (t10 + 0x1);
                        *(unsigned short *)((((t4 << 1) + t2) + t8)) = (((unsigned short)t11 << 8) | ((int)(unsigned short)t11 >> 8));
                        t11 = *(short *)((t0 + ((t9 + 0x1) << 1)));
                        t12 = t8;
                        t8 = (t8 + 0x2);
                        *(unsigned short *)(((((t5 + t6) << 1) + t2) + t12)) = (((unsigned short)t11 << 8) | ((int)(unsigned short)t11 >> 8));
                        t9 = (t9 + 0x2);
                        if ((int)t10 >= (int)t3) {
                            break;
                        }
                    }
                    t7 = t10;
                }
                t5 = t7;
            } else {
                if ((int)t3 > 0) {
                    t6 = 0x0;
                    t7 = 0x0;
                    for (;;) {
                        t8 = *(short *)((t0 + t6));
                        t7 = (t7 + 0x1);
                        *(unsigned short *)((((t4 << 1) + t2) + t6)) = (((unsigned short)t8 << 8) | ((int)(unsigned short)t8 >> 8));
                        t6 = (t6 + 0x2);
                        if ((int)t7 >= (int)t3) {
                            break;
                        }
                    }
                    t0 = (unsigned short)t8;
                }
                t5 = t0;
            }
            (((struct oA0_uint *)(a4))->v) = t3;
            (((struct oA4_uint *)(a4))->v) = ((t3 * (*(signed char *)((a4 + 0xE)))) << 1);
            *(unsigned int *)((a4 + 0x4)) = 0x2;
            t0 = t5;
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

int FUN_8c0e708e(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t39;
    register float u4;
    register float u5;

    t0 = (((struct o68_int *)(a4))->v);
    t1 = (((struct o6C_int *)(a4))->v);
    t2 = (((struct o98_int *)(a4))->v);
    t3 = 0x0;
    for (;;) {
        switch (t3) {
        case 0:
            *(unsigned int *)((((((t3 << 2) << 2) << 1) + t2) + 0x0)) = 0x0;
            u5 = ((((struct o44_float *)(a4))->v));
            (((struct o4_float *)(((((t3 << 2) << 2) << 1) + t2)))->v) = u5;
            u5 = ((((struct o48_float *)(a4))->v));
            (((struct o8_float *)(((((t3 << 2) << 2) << 1) + t2)))->v) = u5;
            u5 = ((((struct o58_float *)(a4))->v));
            (((struct o10_float *)(((((t3 << 2) << 2) << 1) + t2)))->v) = u5;
            u5 = ((((struct o5C_float *)(a4))->v));
            (((struct o14_float *)(((((t3 << 2) << 2) << 1) + t2)))->v) = u5;
            *(unsigned int *)((((((t3 << 2) << 2) << 1) + t2) + 0x18)) = t0;
            *(unsigned int *)((((((t3 << 2) << 2) << 1) + t2) + 0x1C)) = t1;
            break;
        case 1:
            *(unsigned int *)((((((t3 << 2) << 2) << 1) + t2) + 0x0)) = 0x0;
            u5 = ((((struct o50_float *)(a4))->v));
            u4 = ((((struct o44_float *)(a4))->v));
            u4 = (u4 + u5);
            (((struct o4_float *)(((((t3 << 2) << 2) << 1) + t2)))->v) = u4;
            u5 = ((((struct o48_float *)(a4))->v));
            (((struct o8_float *)(((((t3 << 2) << 2) << 1) + t2)))->v) = u5;
            u5 = ((((struct o60_float *)(a4))->v));
            u4 = ((((struct o58_float *)(a4))->v));
            u4 = (u4 + u5);
            (((struct o10_float *)(((((t3 << 2) << 2) << 1) + t2)))->v) = u4;
            u5 = ((((struct o5C_float *)(a4))->v));
            (((struct o14_float *)(((((t3 << 2) << 2) << 1) + t2)))->v) = u5;
            *(unsigned int *)((((((t3 << 2) << 2) << 1) + t2) + 0x18)) = t0;
            *(unsigned int *)((((((t3 << 2) << 2) << 1) + t2) + 0x1C)) = t1;
            break;
        case 2:
            *(unsigned int *)((((((t3 << 2) << 2) << 1) + t2) + 0x0)) = 0x0;
            u5 = ((((struct o44_float *)(a4))->v));
            (((struct o4_float *)(((((t3 << 2) << 2) << 1) + t2)))->v) = u5;
            u5 = ((((struct o54_float *)(a4))->v));
            u4 = ((((struct o48_float *)(a4))->v));
            u4 = (u4 + u5);
            (((struct o8_float *)(((((t3 << 2) << 2) << 1) + t2)))->v) = u4;
            u5 = ((((struct o58_float *)(a4))->v));
            (((struct o10_float *)(((((t3 << 2) << 2) << 1) + t2)))->v) = u5;
            u5 = ((((struct o64_float *)(a4))->v));
            u4 = ((((struct o5C_float *)(a4))->v));
            u4 = (u4 + u5);
            (((struct o14_float *)(((((t3 << 2) << 2) << 1) + t2)))->v) = u4;
            *(unsigned int *)((((((t3 << 2) << 2) << 1) + t2) + 0x18)) = t0;
            *(unsigned int *)((((((t3 << 2) << 2) << 1) + t2) + 0x1C)) = t1;
            break;
        case 3:
            *(unsigned int *)((((((t3 << 2) << 2) << 1) + t2) + 0x0)) = 0x1;
            u5 = ((((struct o50_float *)(a4))->v));
            u4 = ((((struct o44_float *)(a4))->v));
            u4 = (u4 + u5);
            (((struct o4_float *)(((((t3 << 2) << 2) << 1) + t2)))->v) = u4;
            u5 = ((((struct o54_float *)(a4))->v));
            u4 = ((((struct o48_float *)(a4))->v));
            u4 = (u4 + u5);
            (((struct o8_float *)(((((t3 << 2) << 2) << 1) + t2)))->v) = u4;
            u5 = ((((struct o60_float *)(a4))->v));
            u4 = ((((struct o58_float *)(a4))->v));
            u4 = (u4 + u5);
            (((struct o10_float *)(((((t3 << 2) << 2) << 1) + t2)))->v) = u4;
            u5 = ((((struct o64_float *)(a4))->v));
            u4 = ((((struct o5C_float *)(a4))->v));
            u4 = (u4 + u5);
            (((struct o14_float *)(((((t3 << 2) << 2) << 1) + t2)))->v) = u4;
            *(unsigned int *)((((((t3 << 2) << 2) << 1) + t2) + 0x18)) = t0;
            *(unsigned int *)((((((t3 << 2) << 2) << 1) + t2) + 0x1C)) = t1;
            break;
        }
        t39 = ((((t3 << 2) << 2) << 1) + t2);
        t3 = (t3 + 0x1);
        u5 = ((((struct o4C_float *)(a4))->v));
        (((struct oC_float *)(t39))->v) = u5;
        if ((int)t3 >= (int)0x4) {
            break;
        }
    }
    return 0xC;
}

int FUN_8c09caa0(Stk2 s)
{
    int stk[21];

    register int R1;
    register int R2;
    register int R3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_10;
    register int v0_11;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register int v0_9;
    stk[11] = s.w[0];
    stk[12] = s.w[1];
    v0_4 = *(int *)(((((int)stk + 4) + 0x2C) + 0x0));
    *(unsigned int *)(((((int)stk + 4) + 0x4) + 0x0)) = v0_4;
    *(unsigned int *)(((int)stk + 4)) = 0xFFFFFFFE;
    v0_6 = *(int *)(((((int)stk + 4) + 0x2C) + 0x0));
    v0_0 = ((((int)stk + 4) + 0x2C));
    v0_3 = (v0_6);
    v0_1 = (0xFFFFFFFF);
    v0_2 = ((((int)stk + 4) + 0x4));
    v0_4 = ((v0_4 + 0x14));
    v0_5 = (0xFFFFFFFE);
    if (((int)(*(int *)((v0_6 + 0x24))) < 0)) goto L_8C09CAEC;
    v0_6 = *(int *)((v0_3 + 0x24));
    if (((*(int *)((((((v0_6 << 1) + v0_6) << 2) + (*(int *)((v0_4 + 0x14)))) + 0x8))) != 0)) goto L_8C09CAEC;
    *(unsigned int *)(((int)stk + 4)) = (*(int *)((v0_3 + 0x24)));
    L_8C09CAEC:;
    if (((int)(*(int *)((v0_3 + 0x20))) < 0)) goto L_8C09CB0A;
    v0_6 = *(int *)((v0_3 + 0x20));
    if (((*(int *)((((((v0_6 << 1) + v0_6) << 2) + (*(int *)((v0_4 + 0x14)))) + 0x8))) != 0)) goto L_8C09CB18;
    v0_5 = ((*(int *)((v0_3 + 0x20))));
    L_8C09CB18:;
    v0_8 = FUN_8c0749c0(0x10000);
    v0_3 = (0x0);
    v0_7 = (v0_8);
    v0_6 = (0x0);
    if (((int)v0_8 >= (int)(*(int *)((v0_4 + 0x4))))) goto L_8C09CB32;
    if ((v0_5 != -1)) goto L_8C09CB7E;
    L_8C09CB32:;
    v0_8 = ((*(int *)((v0_4 + 0x14))));
    v0_9 = (v0_6);
    v0_10 = (0x1);
    v0_7 = ((v0_7 - (*(int *)((v0_4 + 0x4)))));
    if (((int)(*(int *)((v0_4 + 0x18))) <= 0)) goto L_8C09CB66;
    L_8C09CB42:;
    if (((int)v0_7 > (int)(*(int *)((v0_8 + 0x4))))) goto L_8C09CB58;
    if (((*(int *)(((int)stk + 4))) == v0_9)) goto L_8C09CB58;
    *(unsigned int *)((v0_2 + 0x0)) = (*(int *)((v0_8 + 0x0)));
    v0_3 = (v0_10);
    v0_1 = (v0_9);
    L_8C09CB66:;
    if ((v0_3 != 0)) goto L_8C09CB86;
    v0_3 = (v0_10);
    if ((v0_5 == 0)) goto L_8C09CB7A;
    *(unsigned int *)((v0_2 + 0x0)) = (*(int *)(((*(int *)((v0_4 + 0x14))) + 0x0)));
    v0_1 = (v0_6);
    L_8C09CB7E:;
    if ((v0_3 != 0)) goto L_8C09CB86;
    *(unsigned int *)((v0_2 + 0x0)) = v0_6;
    v0_1 = (0xFFFFFFFF);
    L_8C09CB86:;
    *(unsigned int *)(((*(int *)((v0_0 + 0x0))) + 0x20)) = v0_1;
    v0_3 = (v0_1);
    if ((v0_1 == -1)) goto L_8C09CB94;
    *(unsigned int *)(((*(int *)((v0_0 + 0x0))) + 0x24)) = v0_1;
    L_8C09CB94:;
    *(unsigned int *)((s.w[0] + 0x0)) = (*(int *)((v0_2 + 0x0)));
    return v0_3;
    L_8C09CB7A:;
    *(unsigned int *)((v0_2 + 0x0)) = v0_6;
    v0_1 = (0xFFFFFFFF);
    goto L_8C09CB7E;
    L_8C09CB58:;
    v0_11 = (int)(v0_9 + 0x1) < (int)(*(int *)((v0_4 + 0x18)));
    v0_7 = (v0_7 - (*(int *)((v0_8 + 0x4))));
    v0_8 = ((v0_8 + 0xC));
    v0_9 = ((v0_9 + 0x1));
    v0_7 = v0_7;
    if (v0_11) goto L_8C09CB42;
    goto L_8C09CB66;
    L_8C09CB0A:;
    if (((*(int *)((v0_3 + 0x20))) != -1)) goto L_8C09CB18;
    if (((*(int *)((v0_3 + 0x1C))) != 0)) goto L_8C09CB18;
    v0_5 = (0xFFFFFFFF);
    goto L_8C09CB18;
}

int FUN_8c113344(int a4, int a5, int a6)
{
    int stk[7];
    register int t0;
    register int t20;
    register int t1;

    *(unsigned short *)((a4 + 0x2)) = 0x1;
    *(int *)((int)stk + 20) = (a4 + 0x10);
    *(int *)((int)stk + 16) = (a4 + 0x18);
    *(int *)((int)stk + 12) = (a4 + 0x14);
    *(int *)((int)stk + 8) = (a4 + 0xE);
    *(int *)((int)stk + 4) = (a4 + 0xF);
    *(int *)((int)stk + 0) = (a4 + 0xD);
    t0 = FUN_8c113ab0(a5, a6, (((int)stk + 0) + 0x18), (a4 + 0xC), stk[0], stk[1], stk[2], stk[3], stk[4], stk[5]);
    t20 = 0x0;
    if ((int)t0 >= 0) {
        t1 = FUN_8c113bd0(a5, a6, (a4 + 0x1C));
        t20 = 0x0;
        if ((int)t1 < 0) {
        } else {
            FUN_8c119806((*(int *)((a4 + 0x8))), (*(int *)((a4 + 0x14))), (*(short *)((a4 + 0x1C))));
            *(int *)((int)stk + 20) = (a4 + 0x34);
            *(int *)((int)stk + 16) = (a4 + 0x30);
            *(int *)((int)stk + 12) = (a4 + 0x2C);
            *(int *)((int)stk + 8) = (a4 + 0x28);
            *(int *)((int)stk + 4) = (a4 + 0x26);
            FUN_8c113c36(a5, a6, (a4 + 0x20), (a4 + 0x24), (a4 + 0x26), (a4 + 0x28), (a4 + 0x2C), (a4 + 0x30), (a4 + 0x34));
            (((struct o58_uint *)(a4))->v) = (*(signed char *)((a4 + 0xE)));
            (((struct o5C_uint *)(a4))->v) = (*(signed char *)((a4 + 0xF)));
            (((struct o60_uint *)(a4))->v) = (*(int *)((a4 + 0x10)));
            (((struct o64_uint *)(a4))->v) = (*(int *)((a4 + 0x3C)));
            (((struct o68_uint *)(a4))->v) = ((((struct o40_int *)(a4))->v));
            (((struct o6C_uint *)(a4))->v) = ((((struct o44_int *)(a4))->v));
            (((struct o7C_ushort *)(a4))->v) = ((((struct o48_short *)(a4))->v));
            (((struct o7E_ushort *)(a4))->v) = ((((struct o4A_short *)(a4))->v));
            (((struct o80_uint *)(a4))->v) = (a4 + 0x4C);
            (((struct o9C_uint *)(a4))->v) = 0x0;
            (((struct oA8_ushort *)(a4))->v) = 0x0;
            FUN_8c020c08((a4 + 0x4C), 0x0, 0x4);
            t20 = (*(short *)(((int)stk + 24)));
        }
    }
    return t20;
}

int FUN_8c0437d6(int a4, int a5, Stk16 packet, float f4)
{
    int stk[3];
    register int t1;
    int t2;
    register float u5;

    *(float *)(((int)stk + 8)) = f4;
    *(unsigned int *)((((((struct o8_int *)0x8C12EA4C)->v)) + 0x0)) = (0x7 & ((unsigned int)((unsigned int)packet.w[0] >> 16) >> 8));
    t1 = (((struct o0_int *)0x8C12EA4C)->v);
    t2 = *(int *)(((((0x7 & ((unsigned int)((unsigned int)packet.w[0] >> 16) >> 8)) << 2) + t1) + 0x0));
    *(unsigned int *)(((int)stk + 4)) = ((0x3FFFFFF & t2) | 0xE0000000);
    *(volatile unsigned int *)0xFF00003C = ((unsigned int)((unsigned int)t2 >> 16) >> 8);
    *(volatile unsigned int *)0xFF000038 = ((unsigned int)((unsigned int)t2 >> 16) >> 8);
    kmyMemCopy(((0x3FFFFFF & t2) | 0xE0000000), (int)packet.w, 0x20);
    _builtin_prefetch((void *)((0x3FFFFFF & t2) | 0xE0000000));
    *(unsigned int *)((((((0x3FFFFFF & t2) | 0xE0000000) + 0x40) - 0x4) + 0x0)) = 0x0;
    *(unsigned int *)(((((((0x3FFFFFF & t2) | 0xE0000000) + 0x40) - 0x4) - 0x4) + 0x0)) = a5;
    *(float *)((((((((0x3FFFFFF & t2) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
    *(float *)(((((((((0x3FFFFFF & t2) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
    *(float *)((((((((((0x3FFFFFF & t2) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)(a4))->v));
    u5 = *(float *)(((int)stk + 8));
    *(float *)(((((((((((0x3FFFFFF & t2) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (((((struct o4_float *)(a4))->v)) + (u5 / (1.0f + 1.0f)));
    *(float *)((((((((((((0x3FFFFFF & t2) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((*(float *)((a4 + 0x0))) + (u5 / (1.0f + 1.0f)));
    *(unsigned int *)(((((((((((((0x3FFFFFF & t2) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
    _builtin_prefetch((void *)(((((((((((0x3FFFFFF & t2) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    *(unsigned int *)(((((((((((((((0x3FFFFFF & t2) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) + 0x0)) = 0x0;
    *(unsigned int *)((((((((((((((((0x3FFFFFF & t2) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) + 0x0)) = a5;
    *(float *)(((((((((((((((((0x3FFFFFF & t2) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
    *(float *)((((((((((((((((((0x3FFFFFF & t2) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 1.0f;
    *(float *)(((((((((((((((((((0x3FFFFFF & t2) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)(a4))->v));
    *(float *)((((((((((((((((((((0x3FFFFFF & t2) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (((((struct o4_float *)(a4))->v)) + (u5 / (1.0f + 1.0f)));
    *(float *)(((((((((((((((((((((0x3FFFFFF & t2) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((*(float *)((a4 + 0x0))) - (u5 / (1.0f + 1.0f)));
    *(unsigned int *)((((((((((((((((((((((0x3FFFFFF & t2) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
    _builtin_prefetch((void *)((((((((((((((((((((0x3FFFFFF & t2) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    *(unsigned int *)((((((((((((((((((((((((0x3FFFFFF & t2) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) + 0x0)) = 0x0;
    *(unsigned int *)(((((((((((((((((((((((((0x3FFFFFF & t2) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) + 0x0)) = a5;
    *(float *)((((((((((((((((((((((((((0x3FFFFFF & t2) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) + 0x0)) = 1.0f;
    *(float *)(((((((((((((((((((((((((((0x3FFFFFF & t2) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
    *(float *)((((((((((((((((((((((((((((0x3FFFFFF & t2) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)(a4))->v));
    *(float *)(((((((((((((((((((((((((((((0x3FFFFFF & t2) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (((((struct o4_float *)(a4))->v)) - (u5 / (1.0f + 1.0f)));
    *(float *)((((((((((((((((((((((((((((((0x3FFFFFF & t2) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((*(float *)((a4 + 0x0))) + (u5 / (1.0f + 1.0f)));
    *(unsigned int *)(((((((((((((((((((((((((((((((0x3FFFFFF & t2) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
    _builtin_prefetch((void *)(((((((((((((((((((((((((((((0x3FFFFFF & t2) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    *(unsigned int *)(((((((((((((((((((((((((((((((((0x3FFFFFF & t2) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) + 0x0)) = 0x0;
    *(unsigned int *)((((((((((((((((((((((((((((((((((0x3FFFFFF & t2) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) + 0x0)) = a5;
    *(float *)(((((((((((((((((((((((((((((((((((0x3FFFFFF & t2) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) + 0x0)) = 1.0f;
    *(float *)((((((((((((((((((((((((((((((((((((0x3FFFFFF & t2) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 1.0f;
    *(float *)(((((((((((((((((((((((((((((((((((((0x3FFFFFF & t2) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)(a4))->v));
    *(float *)((((((((((((((((((((((((((((((((((((((0x3FFFFFF & t2) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (((((struct o4_float *)(a4))->v)) - (u5 / (1.0f + 1.0f)));
    *(float *)(((((((((((((((((((((((((((((((((((((((0x3FFFFFF & t2) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((*(float *)((a4 + 0x0))) - (u5 / (1.0f + 1.0f)));
    *(unsigned int *)((((((((((((((((((((((((((((((((((((((((0x3FFFFFF & t2) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xF0000000;
    _builtin_prefetch((void *)((((((((((((((((((((((((((((((((((((((0x3FFFFFF & t2) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    *(unsigned int *)(((((0x7 & ((unsigned int)((unsigned int)packet.w[0] >> 16) >> 8)) << 2) + t1) + 0x0)) = ((*(int *)(((((0x7 & ((unsigned int)((unsigned int)packet.w[0] >> 16) >> 8)) << 2) + t1) + 0x0))) + ((((((((((((((((((((((((((((((((((((((((0x3FFFFFF & t2) | 0xE0000000) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - (*(int *)(((int)stk + 4)))));
    return 0x4;
}

int vmsfs_setwork(int a4, int a5, int a6)
{

    register int R1;
    register int R2;
    register int R3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    v0_1 = a4;
    v0_2 = a5;
    v0_3 = a6;
    if (((*(int *)(((*(int *)0x8C36C79C) + 0x8))) == 0)) goto L_8C106E20;
    if ((v0_2 == 0)) goto L_8C106E20;
    v0_5 = *(int *)((((v0_1 * 0x148) + 0x8C36C7A0) + 0x4));
    v0_6 = (v0_5);
    v0_7 = (0x8C1203AC);
    v0_0 = (((v0_1 * 0x148) + 0x8C36C7A0));
    v0_4 = (0x8C12039C);
    if ((v0_5 == 0)) goto L_8C106DF8;
    if ((v0_6 == 1)) goto L_8C106DFE;
    if ((v0_6 == 2)) goto L_8C106E04;
    if ((v0_6 == 3)) goto L_8C106E0A;
    L_8C106E20:;
    v0_6 = (0xFFFFFF00);
    L_8C106EB4:;
    return v0_6;
    L_8C106E0A:;
    v0_5 = ((*(int *)((v0_7 + 0xC))));
    v0_4 = ((*(int *)((v0_4 + 0xC))));
    L_8C106E0E:;
    if (((int)(((((v0_4 + v0_5) + 0x1) << 8) << 1) + 0x20) <= (int)v0_3)) goto L_8C106E26;
    goto L_8C106E20;
    L_8C106E26:;
    *(unsigned char *)((v0_0 + 0x2)) = 0x1;
    *(unsigned short *)((v0_0 + 0x0)) = v0_1;
    *(unsigned int *)((v0_0 + 0x1C)) = ((v0_1 * 0x4C) + 0x8C371200);
    *(unsigned char *)((v0_0 + 0xA)) = 0x0;
    *(unsigned char *)((v0_0 + 0xB)) = 0x0;
    *(unsigned char *)((v0_0 + 0xC)) = 0x0;
    *(unsigned int *)((v0_0 + 0x2C)) = v0_2;
    *(unsigned int *)((v0_0 + 0x20)) = (v0_2 + 0x20);
    *(unsigned int *)((v0_0 + 0x24)) = (0x220 + v0_2);
    *(unsigned int *)((v0_0 + 0x28)) = (((((v0_4 + 0x1) << 8) << 1) + v0_2) + 0x20);
    *(unsigned short *)((v0_0 + 0xE)) = 0x1;
    *(unsigned short *)((v0_0 + 0x10)) = v0_4;
    *(unsigned short *)((v0_0 + 0x12)) = v0_5;
    *(unsigned short *)((v0_0 + 0x14)) = 0x20;
    FUN_8c020c08((v0_0 + 0x38), 0x0, 0x10);
    FUN_8c020c08((v0_0 + 0x48), 0x0, 0x100);
    FUN_8c020c08((*(int *)((v0_0 + 0x2C))), 0x47, 0x20);
    FUN_8c020c08((*(int *)((v0_0 + 0x20))), 0x53, 0x20);
    FUN_8c020c08((*(int *)((v0_0 + 0x24))), 0x46, 0x20);
    FUN_8c020c08((*(int *)((v0_0 + 0x28))), 0x44, 0x20);
    v0_1 = *(int *)((v0_0 + 0x1C));
    *(unsigned int *)((v0_1 + 0x30)) = (*(int *)((v0_1 + 0x1C)));
    *(unsigned char *)((v0_0 + 0x8)) = 0x1;
    *(unsigned char *)((v0_0 + 0x9)) = 0x1;
    v0_6 = (0x0);
    goto L_8C106EB4;
    L_8C106E04:;
    v0_5 = ((*(int *)((v0_7 + 0x8))));
    v0_4 = ((*(int *)((v0_4 + 0x8))));
    goto L_8C106E0E;
    L_8C106DFE:;
    v0_5 = ((*(int *)((v0_7 + 0x4))));
    v0_4 = ((*(int *)((v0_4 + 0x4))));
    goto L_8C106E0E;
    L_8C106DF8:;
    v0_5 = ((*(int *)((v0_7 + 0x0))));
    v0_4 = ((*(int *)((v0_4 + 0x0))));
    goto L_8C106E0E;
}
