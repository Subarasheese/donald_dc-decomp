/* Straight-line functions with calls and guards (batch gen_bw): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o120_float { char p[0x120]; float v; };
struct o124_float { char p[0x124]; float v; };
struct o128_float { char p[0x128]; float v; };
struct o12C_float { char p[0x12C]; float v; };
struct o130_int { char p[0x130]; int v; };
struct o134_int { char p[0x134]; int v; };
struct o134_uint { char p[0x134]; unsigned int v; };
struct o138_int { char p[0x138]; int v; };
struct o13C_int { char p[0x13C]; int v; };
struct o13C_uint { char p[0x13C]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o140_int { char p[0x140]; int v; };
struct o144_float { char p[0x144]; float v; };
struct o174_float { char p[0x174]; float v; };
struct o178_float { char p[0x178]; float v; };
struct o17C_float { char p[0x17C]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o20_float { char p[0x20]; float v; };
struct o200_float { char p[0x200]; float v; };
struct o204_float { char p[0x204]; float v; };
struct o208_float { char p[0x208]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_ushort { char p[0x2C]; unsigned short v; };
struct o2E_ushort { char p[0x2E]; unsigned short v; };
struct o3_uchar { char p[0x3]; unsigned char v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o404_float { char p[0x404]; float v; };
struct o40C_float { char p[0x40C]; float v; };
struct o4C_int { char p[0x4C]; int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uchar { char p[0x8]; unsigned char v; };
struct o84_short { char p[0x84]; short v; };
struct o87_uchar { char p[0x87]; unsigned char v; };
struct o88_int { char p[0x88]; int v; };
struct o9_uchar { char p[0x9]; unsigned char v; };
struct oA_uchar { char p[0xA]; unsigned char v; };
struct oB_uchar { char p[0xB]; unsigned char v; };
struct oC_float { char p[0xC]; float v; };
struct oC_uchar { char p[0xC]; unsigned char v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_0c187a88(int, int, int);
int FUN_8c020624(int);
int FUN_8c020730(int);
int FUN_8c020758(int);
int FUN_8c020c08(int, int, int);
int FUN_8c025f20(int, int);
int FUN_8c025fa0(int, int, int, int, float);
int FUN_8c02d9c6(int);
int FUN_8c0459a0(float);
int FUN_8c04d8da(int);
int FUN_8c059ede(void);
int FUN_8c06777e(int, int, int, int);
int FUN_8c06cc20(int, int);
int FUN_8c06e6f8(void);
int FUN_8c07042a(int, int);
int FUN_8c07a660(int, int);
int FUN_8c07a6a0(int, int, int, int, int, int, int, int, int, int);
int FUN_8c07a78a(int);
int FUN_8c07a8d6(int, int, int, int);
int FUN_8c07aa00(int);
int FUN_8c08b69a(int, int, float, float, float, float, float);
int FUN_8c08daac(int, int);
int FUN_8c08dae8(int);
int FUN_8c08f578(int, int, int);
int FUN_8c08f830(int);
extern float _builtin_sqrtf(float);
int _ray2_slow_strcmp1(int, int);
int kmiReadRegister(int);
int kmiWriteRegister(int, int);
int kmtex_TextureSize(int);
int kmyMemCopy(int, int, int);
int kmyiWaitScanline0(void);
float FUN_8c015fdc(int a4, int a5, int a6, int a7, float f4);
int FUN_8c069f80(int a4, int a5);
int FUN_8c096e78(int a4, int a5);
int FUN_8c02f51a(int a4, int a5);
int FUN_8c026ec0(int a4, int a5, int a6);
int kmtex_CheckTextureFormat(int a4, int a5, int a6, int a7);
int FUN_8c08eea0(int a4, int a5, int a6);
int FUN_8c117d20(int a4, int a5, int a6, int a7, int a8);
int FUN_8c05a34a(int a4);
int kmyInitializeHardware(int a4);
int FUN_8c01aea0(float f4);

float FUN_8c015fdc(int a4, int a5, int a6, int a7, float f4)
{
    int t0;
    register int t1;
    int t2;
    int t3;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;

    if (((((struct o4C_int *)(a4))->v)) == 0) {
    } else {
        if (((((struct o130_int *)(a4))->v)) == 0) {
            *(unsigned int *)((((((struct o4C_int *)(a4))->v)) + 0x10)) = 0x0;
        } else {
            *(unsigned int *)((((((struct o4C_int *)(a4))->v)) + 0x10)) = 0x1;
            if ((((((struct o130_int *)(a4))->v)) == 1) && (t0 = (((struct o134_int *)(a4))->v), t1 = (((struct o8_int *)0x8C0C4100)->v), t0 != t1)) {
                u0 = ((((struct o120_float *)(a4))->v));
                u0 = u0 + ((((struct o0_float *)0x8C15314C)->v)) * ((((struct o128_float *)(a4))->v));
                (((struct o120_float *)(a4))->v) = u0;
                u0 = (((struct o0_float *)0x8C15314C)->v);
                u1 = ((((struct o124_float *)(a4))->v));
                u1 = u1 + u0 * ((((struct o12C_float *)(a4))->v));
                (((struct o124_float *)(a4))->v) = u1;
                if (!(0.0f > ((((struct o120_float *)(a4))->v)))) {
                    u1 = (((struct o120_float *)(a4))->v);
                    u2 = (u1 - (float)(int)u1);
                } else {
                    u1 = (((struct o120_float *)(a4))->v);
                    u2 = (u1 + (float)(int)(-u1));
                }
                (((struct o120_float *)(a4))->v) = u2;
                if (!(0.0f > ((((struct o124_float *)(a4))->v)))) {
                    u1 = (((struct o124_float *)(a4))->v);
                    u2 = (u1 - (float)(int)u1);
                } else {
                    u1 = (((struct o124_float *)(a4))->v);
                    u2 = (u1 + (float)(int)(-u1));
                }
                (((struct o124_float *)(a4))->v) = u2;
                u1 = u0;
            }
            (((struct o8_float *)(((((struct o4C_int *)(a4))->v))))->v) = ((((struct o120_float *)(a4))->v));
            (((struct oC_float *)(((((struct o4C_int *)(a4))->v))))->v) = ((((struct o124_float *)(a4))->v));
            u0 = u1;
        }
        if (((((struct o140_int *)(a4))->v)) == 0) {
        } else {
            if ((*(signed char *)((a4 + 0x148))) != 0) {
            } else {
                t0 = (((struct o8_int *)0x8C0C4100)->v);
                if (((((struct o134_int *)(a4))->v)) == t0) {
                } else {
                    (((struct oC_uchar *)0x8C0C4100)->v) = 0x0;
                    if ((*(signed char *)0x8C0C410D) != 0) {
                        (((struct o13C_uint *)(a4))->v) = ((((struct o138_int *)(a4))->v));
                        u1 = *(float *)0x8C15DFA8;
                        u2 = (((((struct o4_float *)(((((struct o13C_int *)(a4))->v))))->v)) * ((((struct o0_float *)0x8C0C4100)->v)));
                        u3 = (((struct o4_float *)0x8C0C4100)->v);
                        u4 = (((struct o4_float *)0x8C15314C)->v);
                        if (!((u3 - u4) > (u2 * u1))) {
                        } else {
                            t1 = t0;
                            u5 = (u3 - u4);
                            u3 = (u2 * u1);
                            for (;;) {
                                (((struct o4_float *)0x8C15314C)->v) = (((((struct o4_float *)0x8C15314C)->v)) + u3);
                                if ((*(int *)((((((struct o13C_int *)(a4))->v)) + 0x8))) != 0) {
                                    (((struct o13C_uint *)(a4))->v) = (*(int *)((((((struct o13C_int *)(a4))->v)) + 0x8)));
                                    t1 = ((((struct o13C_int *)(a4))->v));
                                    u5 = ((((struct o4_float *)(t1))->v));
                                    u5 = (u5 * ((((struct o0_float *)0x8C0C4100)->v)));
                                    u3 = u5;
                                    u3 = (u3 * (*(float *)0x8C15DFA8));
                                    u5 = ((((struct o4_float *)0x8C0C4100)->v));
                                    u5 = (u5 - ((((struct o4_float *)0x8C15314C)->v)));
                                    if (!(u5 > u3)) {
                                        if (((*(int *)((((((struct o13C_int *)(a4))->v)) + 0x0))) != 0) && (t2 = (((struct o4C_int *)(a4))->v), t2 != 0)) {
                                            t1 = ((((struct o4C_int *)(a4))->v));
                                            (((struct o8_float *)((*(int *)((((((struct o13C_int *)(a4))->v)) + 0x0)))))->v) = ((((struct o8_float *)(t1))->v));
                                            t1 = ((((struct o4C_int *)(a4))->v));
                                            (((struct oC_float *)((*(int *)((((((struct o13C_int *)(a4))->v)) + 0x0)))))->v) = ((((struct oC_float *)(t1))->v));
                                            t1 = ((((struct o4C_int *)(a4))->v));
                                            *(unsigned int *)(((*(int *)((((((struct o13C_int *)(a4))->v)) + 0x0))) + 0x10)) = (*(int *)((t1 + 0x10)));
                                        }
                                        t1 = ((((struct o4C_int *)(a4))->v));
                                        if (t1 != (*(int *)((((((struct o13C_int *)(a4))->v)) + 0x0)))) {
                                            (((struct o4C_uint *)(a4))->v) = (*(int *)((((((struct o13C_int *)(a4))->v)) + 0x0)));
                                            t1 = (*(int *)((a4 + 0x4)));
                                            t1 = (t1 | 0x1000);
                                            *(unsigned int *)((a4 + 0x4)) = t1;
                                        }
                                        if ((*(signed char *)0x8C0C410D) == 0) {
                                            (((struct o134_uint *)(a4))->v) = ((((struct o8_int *)0x8C0C4100)->v));
                                            return u0;
                                        }
                                        return u0;
                                    }
                                    continue;
                                }
                                break;
                            }
                            if ((*(signed char *)0x8C0C410E) != 0) {
                                (((struct oC_uchar *)0x8C0C4100)->v) = 0x1;
                            } else {
                                (((struct o13C_uint *)(a4))->v) = ((((struct o138_int *)(a4))->v));
                            }
                        }
                    } else {
                        if (((((struct o4_float *)(((((struct o13C_int *)(a4))->v))))->v)) > 0.0f) {
                            u1 = (((struct o0_float *)0x8C0C4100)->v);
                            t0 = (((struct o13C_int *)(a4))->v);
                            u2 = (((struct o4_float *)(t0))->v);
                            if ((((((struct o4_float *)0x8C0C4100)->v)) - ((((struct o144_float *)(a4))->v))) > (u2 * u1)) {
                                t1 = t0;
                                u3 = (u2 * u1);
                                for (;;) {
                                    (((struct o144_float *)(a4))->v) = (((((struct o144_float *)(a4))->v)) + u3);
                                    if ((*(int *)((((((struct o13C_int *)(a4))->v)) + 0x8))) != 0) {
                                        (((struct o13C_uint *)(a4))->v) = (*(int *)((((((struct o13C_int *)(a4))->v)) + 0x8)));
                                    } else {
                                        t1 = ((((struct o138_int *)(a4))->v));
                                        (((struct o13C_uint *)(a4))->v) = t1;
                                    }
                                    u3 = ((((struct o4_float *)(((((struct o13C_int *)(a4))->v))))->v));
                                    u3 = (u3 * ((((struct o0_float *)0x8C0C4100)->v)));
                                    if (!((((((struct o4_float *)0x8C0C4100)->v)) - ((((struct o144_float *)(a4))->v))) > u3)) {
                                        break;
                                    }
                                }
                            }
                        }
                    }
                    if (((*(int *)((((((struct o13C_int *)(a4))->v)) + 0x0))) != 0) && (t3 = (((struct o4C_int *)(a4))->v), t3 != 0)) {
                        (((struct o8_float *)((*(int *)((((((struct o13C_int *)(a4))->v)) + 0x0)))))->v) = ((((struct o8_float *)(((((struct o4C_int *)(a4))->v))))->v));
                        (((struct oC_float *)((*(int *)((((((struct o13C_int *)(a4))->v)) + 0x0)))))->v) = ((((struct oC_float *)(((((struct o4C_int *)(a4))->v))))->v));
                        *(unsigned int *)(((*(int *)((((((struct o13C_int *)(a4))->v)) + 0x0))) + 0x10)) = (*(int *)((((((struct o4C_int *)(a4))->v)) + 0x10)));
                    }
                    if (((((struct o4C_int *)(a4))->v)) != (*(int *)((((((struct o13C_int *)(a4))->v)) + 0x0)))) {
                        (((struct o4C_uint *)(a4))->v) = (*(int *)((((((struct o13C_int *)(a4))->v)) + 0x0)));
                        *(unsigned int *)((a4 + 0x4)) = ((*(int *)((a4 + 0x4))) | 0x1000);
                    }
                }
            }
        }
        u1 = u0;
    }
    if ((*(signed char *)0x8C0C410D) == 0) {
        (((struct o134_uint *)(a4))->v) = ((((struct o8_int *)0x8C0C4100)->v));
    }
    return u1;
}

int FUN_8c069f80(int a4, int a5)
{
    int stk[8];
    register int t13;
    register int t37;
    register int t57;
    register int t3;
    register int t19;
    register int t42;
    register int t63;
    register int t82;

    *(unsigned short *)(((int)stk + 28)) = a4;
    *(unsigned short *)(((int)stk + 24)) = a5;
    if ((*(int *)0x8C0CCD50) != 0) {
        t3 = (FUN_8c020730(0x44));
    } else {
        t3 = (FUN_8c020624(0x44));
    }
    if (t3 == 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0x117;
        *(int *)((int)stk + 16) = 0x8C0C13D0;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0CF3BC), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C13D0, 0x117);
    }
    FUN_8c020c08(t3, 0x0, 0x44);
    (((struct o2E_ushort *)(t3))->v) = (*(short *)(((int)stk + 24)));
    (((struct o2C_ushort *)(t3))->v) = (*(short *)(((int)stk + 28)));
    t13 = *(short *)(((int)stk + 24));
    if ((t13 << 1) != 0) {
        if ((*(int *)0x8C0CCD50) != 0) {
            t19 = (FUN_8c020730((t13 << 1)));
        } else {
            t19 = (FUN_8c020624((t13 << 1)));
        }
        *(unsigned int *)((t3 + 0x10)) = t19;
    }
    if ((*(int *)((t3 + 0x10))) == 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0x11E;
        *(int *)((int)stk + 16) = 0x8C0C13D0;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0CF3BC), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C13D0, 0x11E);
    }
    FUN_8c020c08((*(int *)((t3 + 0x10))), 0x0, (t13 << 1));
    t37 = *(short *)(((int)stk + 24));
    if ((t37 << 2) != 0) {
        if ((*(int *)0x8C0CCD50) != 0) {
            t42 = (FUN_8c020730((t37 << 2)));
        } else {
            t42 = (FUN_8c020624((t37 << 2)));
        }
        *(unsigned int *)((t3 + 0x14)) = t42;
    }
    if ((*(int *)((t3 + 0x14))) == 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0x121;
        *(int *)((int)stk + 16) = 0x8C0C13D0;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0CF3BC), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C13D0, 0x121);
    }
    FUN_8c020c08((*(int *)((t3 + 0x14))), 0x0, (t37 << 2));
    t57 = *(short *)(((int)stk + 28));
    if ((((t57 << 1) + t57) << 2) != 0) {
        if ((*(int *)0x8C0CCD50) != 0) {
            t63 = (FUN_8c020730((((t57 << 1) + t57) << 2)));
        } else {
            t63 = (FUN_8c020624((((t57 << 1) + t57) << 2)));
        }
        *(unsigned int *)((t3 + 0x0)) = t63;
    }
    if ((*(int *)((t3 + 0x0))) == 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0x125;
        *(int *)((int)stk + 16) = 0x8C0C13D0;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0CF3BC), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C13D0, 0x125);
    }
    FUN_8c020c08((*(int *)((t3 + 0x0))), 0x0, (((t57 << 1) + t57) << 2));
    if ((((t57 << 1) + t57) << 2) != 0) {
        if ((*(int *)0x8C0CCD50) != 0) {
            t82 = (FUN_8c020730((((t57 << 1) + t57) << 2)));
        } else {
            t82 = (FUN_8c020624((((t57 << 1) + t57) << 2)));
        }
        *(unsigned int *)((t3 + 0x4)) = t82;
    }
    if ((*(int *)((t3 + 0x4))) == 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0x129;
        *(int *)((int)stk + 16) = 0x8C0C13D0;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0CF3BC), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C13D0, 0x129);
    }
    FUN_8c020c08((*(int *)((t3 + 0x4))), 0x0, (((t57 << 1) + t57) << 2));
    return t3;
}

int FUN_8c096e78(int a4, int a5)
{
    register int t0;
    register float u0;
    register float u1;

    if (((*(int *)((a5 + 0x4))) & 0x1) != 0) {
        t0 = ((*(int *)((a4 + 0x8))) | 0x1);
    } else {
        t0 = ((*(int *)((a4 + 0x8))) & 0xFFFFFFFE);
    }
    *(unsigned int *)((a4 + 0x8)) = t0;
    if (((*(int *)((a5 + 0x4))) & 0x2) != 0) {
        t0 = ((*(int *)((a4 + 0x8))) | 0x2);
    } else {
        t0 = ((*(int *)((a4 + 0x8))) & 0xFFFFFFFD);
    }
    *(unsigned int *)((a4 + 0x8)) = t0;
    if (((*(int *)((a5 + 0x4))) & 0x4) != 0) {
        t0 = ((*(int *)((a4 + 0x8))) | 0x4);
    } else {
        t0 = ((*(int *)((a4 + 0x8))) & 0xFFFFFFFB);
    }
    *(unsigned int *)((a4 + 0x8)) = t0;
    if (((*(int *)((a5 + 0x4))) & 0x8) != 0) {
        t0 = ((*(int *)((a4 + 0x8))) | 0x8);
    } else {
        t0 = ((*(int *)((a4 + 0x8))) & 0xFFFFFFF7);
    }
    *(unsigned int *)((a4 + 0x8)) = t0;
    if (((*(int *)((a5 + 0x4))) & 0x10) != 0) {
        t0 = ((*(int *)((a4 + 0x8))) | 0x10);
    } else {
        t0 = ((*(int *)((a4 + 0x8))) & 0xFFFFFFEF);
    }
    *(unsigned int *)((a4 + 0x8)) = t0;
    if (((*(int *)((a5 + 0x4))) & 0x20) != 0) {
        t0 = ((*(int *)((a4 + 0x8))) | 0x20);
    } else {
        t0 = ((*(int *)((a4 + 0x8))) & 0xFFFFFFDF);
    }
    *(unsigned int *)((a4 + 0x8)) = t0;
    if (((*(int *)((a5 + 0x4))) & 0x40) != 0) {
        t0 = ((*(int *)((a4 + 0x8))) | 0x40);
    } else {
        t0 = ((*(int *)((a4 + 0x8))) & 0xFFFFFFBF);
    }
    *(unsigned int *)((a4 + 0x8)) = t0;
    if (((*(int *)((a5 + 0x4))) & 0x80) != 0) {
        t0 = ((*(int *)((a4 + 0xC))) | 0x100);
    } else {
        t0 = ((*(int *)((a4 + 0xC))) & 0xFFFFFEFF);
    }
    *(unsigned int *)((a4 + 0xC)) = t0;
    if (((*(int *)((a5 + 0x4))) & 0x100) != 0) {
        t0 = ((*(int *)((a4 + 0xC))) | 0x200);
    } else {
        t0 = ((*(int *)((a4 + 0xC))) & 0xFFFFFDFF);
    }
    *(unsigned int *)((a4 + 0xC)) = t0;
    if (((*(int *)((a5 + 0x4))) & 0x20000) != 0) {
        t0 = ((*(int *)((a4 + 0xC))) | 0x100000);
    } else {
        t0 = ((*(int *)((a4 + 0xC))) & 0xFFEFFFFF);
    }
    *(unsigned int *)((a4 + 0xC)) = t0;
    if (((*(int *)((a5 + 0x4))) & 0x200) != 0) {
        t0 = ((*(int *)((a4 + 0x8))) | 0x80);
    } else {
        t0 = ((*(int *)((a4 + 0x8))) & 0xFFFFFF7F);
    }
    *(unsigned int *)((a4 + 0x8)) = t0;
    if (((*(int *)((a5 + 0x4))) & 0x400) != 0) {
        t0 = ((*(int *)((a4 + 0x8))) | 0x100);
    } else {
        t0 = ((*(int *)((a4 + 0x8))) & 0xFFFFFEFF);
    }
    *(unsigned int *)((a4 + 0x8)) = t0;
    if (((*(int *)((a5 + 0x4))) & 0x800) != 0) {
        t0 = ((*(int *)((a4 + 0x8))) | 0x200);
    } else {
        t0 = ((*(int *)((a4 + 0x8))) & 0xFFFFFDFF);
    }
    *(unsigned int *)((a4 + 0x8)) = t0;
    if (((*(int *)((a5 + 0x4))) & 0x1000) != 0) {
        t0 = ((*(int *)((a4 + 0x8))) | 0x400);
    } else {
        t0 = ((*(int *)((a4 + 0x8))) & 0xFFFFFBFF);
    }
    *(unsigned int *)((a4 + 0x8)) = t0;
    if (((*(int *)((a5 + 0x4))) & 0x2000) != 0) {
        t0 = ((*(int *)((a4 + 0x8))) | 0x800);
    } else {
        t0 = ((*(int *)((a4 + 0x8))) & 0xFFFFF7FF);
    }
    *(unsigned int *)((a4 + 0x8)) = t0;
    if (((*(int *)((a5 + 0x4))) & 0x4000) != 0) {
        t0 = ((*(int *)((a4 + 0x8))) | 0x1000);
    } else {
        t0 = ((*(int *)((a4 + 0x8))) & 0xFFFFEFFF);
    }
    *(unsigned int *)((a4 + 0x8)) = t0;
    if (((*(int *)((a5 + 0x4))) & 0x8000) != 0) {
        t0 = ((*(int *)((a4 + 0x8))) | 0x2000);
    } else {
        t0 = ((*(int *)((a4 + 0x8))) & 0xFFFFDFFF);
    }
    *(unsigned int *)((a4 + 0x8)) = t0;
    (((struct o10_float *)(a4))->v) = ((((struct o8_float *)(a5))->v));
    (((struct o14_float *)(a4))->v) = ((((struct o14_float *)(a5))->v));
    *(unsigned int *)((a4 + 0xC)) = ((*(int *)((a4 + 0xC))) | 0x10);
    *(unsigned int *)((a4 + 0xC)) = ((*(int *)((a4 + 0xC))) & 0xFFDFFFFF);
    *(unsigned int *)((a4 + 0xC)) = ((*(int *)((a4 + 0xC))) & 0xFDFFFFFF);
    u0 = (((struct o14_float *)(a4))->v);
    u1 = 1.0f;
    u1 = u1 + u0 * u0;
    (((struct o18_float *)(a4))->v) = _builtin_sqrtf((1.0f / u1));
    if ((0x2 & (*(int *)((a4 + 0xC)))) != 0) {
        (((struct o1C_float *)(a4))->v) = ((((struct oC_float *)(a5))->v));
        (((struct o20_float *)(a4))->v) = ((((struct o10_float *)(a5))->v));
        (((struct o174_float *)(a4))->v) = ((((struct o18_float *)(a5))->v));
        (((struct o178_float *)(a4))->v) = ((((struct o1C_float *)(a5))->v));
        (((struct o17C_float *)(a4))->v) = ((((struct o20_float *)(a5))->v));
        FUN_8c07042a((0x198 + a4), (a5 + 0x30));
        t0 = (FUN_8c07042a((a4 + 0x1C8), ((0xE0 + a4) + 0x58)));
    } else {
        t0 = 0x18;
        if ((0x4 & (*(int *)((a4 + 0xC)))) != 0) {
            (((struct o200_float *)(a4))->v) = ((((struct o24_float *)(a5))->v));
            (((struct o204_float *)(a4))->v) = ((((struct o28_float *)(a5))->v));
            (((struct o208_float *)(a4))->v) = ((((struct o2C_float *)(a5))->v));
            t0 = 0x208;
        }
        _builtin_sqrtf((1.0f / u1));
        _builtin_sqrtf((1.0f / u1));
    }
    return t0;
}

int FUN_8c02f51a(int a4, int a5)
{
    register int t0;
    int t1;
    int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t11;
    register int t12;
    register int t13;
    register int t14;
    register int t15;
    register int t16;
    register int t17;
    register int t18;
    register int t19;
    register int t20;
    register int t21;
    register int t22;
    register int t23;
    register int t24;
    register int t25;
    register int t26;
    register int t27;
    register int t28;
    register int t29;
    register int t30;
    register int t31;
    register int t32;
    register int t33;
    register int t34;
    register int t35;
    register int t36;
    register int t37;
    register int t38;
    register int t39;
    register int t40;
    register int t41;
    register int t42;
    register int t43;
    register int t44;
    register int t45;
    register int t46;
    register int t47;
    register int t48;
    register int t49;
    register int t50;
    register int t51;
    register int t52;
    register int t53;
    register int t54;
    register int t55;
    register int t56;
    register int t57;
    register int t58;
    register int t59;
    register int t60;
    register int t61;
    register int t62;
    register int t63;
    register int t64;
    register int t65;
    register int t66;
    register int t67;
    register int t68;
    register int t69;
    register int t70;
    register int t71;
    int t72;
    register int t73;
    register int t74;

    t68 = *(signed char *)((a4 + 0x0));
    t69 = t68;
    if (t68 != 0) {
        t70 = t68;
        t68 = 0x0;
        for (;;) {
            t72 = *(signed char *)((a4 + t68));
            if ((t72 != 0) && (t72 != 86)) {
                t68 = (t68 + 0x1);
                continue;
            }
            t72 = (*(signed char *)(((t68 + a4) + 0x0)));
            if ((t72 != 0) && ((t0 = *(signed char *)(((t68 + a4) + 0x1)), t0 == 77) && (t1 = *(signed char *)(((t68 + a4) + 0x2)), t1 == 83))) {
                t72 = ((((struct o0_int *)0x8C0C3E04)->v));
                if (t72 == 0) {
                    t70 = t68;
                    t70 = (t70 + a4);
                    *(unsigned char *)((t70 + 0x2)) = 0x55;
                } else {
                    t72 = (t68 + 0x2);
                    t72 = (t72 + a4);
                    t73 = (t68 + 0x2);
                    if ((*(signed char *)((t72 + 0x1))) != 0) {
                        t72 = (t68 + 0x2);
                        for (;;) {
                            t71 = t72;
                            t71 = (t71 + a4);
                            t72 = (t72 + 0x1);
                            t70 = t72;
                            t70 = (t70 + a4);
                            *(unsigned char *)((t71 + 0x0)) = (*(signed char *)((t71 + 0x1)));
                            if ((*(signed char *)((t70 + 0x1))) == 0) {
                                break;
                            }
                        }
                        t73 = t72;
                    }
                    *(unsigned char *)((a4 + t73)) = 0x0;
                }
            }
            t70 = (*(signed char *)((a4 + t68)));
            if (t70 != 0) {
                t68 = (t68 + 0x1);
            }
            t70 = (*(signed char *)((a4 + t68)));
            if (t70 == 0) {
                break;
            }
        }
        t0 = t68;
        t1 = t71;
        t69 = t70;
    }
    t68 = (((struct o0_int *)0x8C0C3E04)->v);
    if (t68 != 0) {
        t70 = t0;
    } else {
        t0 = t68;
        t68 = t69;
        t69 = 0xFFFFFFFF;
        t71 = t1;
        for (;;) {
            t69 = (t69 + 0x1);
            t1 = t69;
            for (;;) {
                t72 = *(signed char *)((a4 + t1));
                if ((t72 != 0) && (t2 = 0x8C0CCE78, t68 = (signed char)t72, t3 = *(int *)((t2 + 0x0)), t0 = t3, t4 = *(signed char *)((t0 + 0x0)), t0 = t4, t68 != t0)) {
                    t1 = (t1 + 0x1);
                    continue;
                }
                break;
            }
            t68 = (*(signed char *)((a4 + t1)));
            t69 = t1;
            if (t68 != 0) {
                t72 = t1;
                t73 = (t1 + 0x1);
                t1 = 0x1;
                for (;;) {
                    t71 = (*(signed char *)((t73 + a4)));
                    if ((t71 != 0) && ((t68 = 0x8C0CCE78, t5 = *(int *)((t68 + 0x0)), t6 = *(signed char *)((t1 + t5)), t0 = t6, t0 != 0) && (t7 = *(signed char *)((t1 + t5)), t2 = t7, t0 = (signed char)t71, t0 == t2))) {
                        t1 = (t1 + 0x1);
                        t73 = (t73 + 0x1);
                        continue;
                    }
                    break;
                }
                t68 = (*(signed char *)((t1 + (*(int *)0x8C0CCE78))));
                if (t68 == 0) {
                    t68 = 0x8C0BF2CC;
                    t2 = (*(signed char *)((t68 + 0x0)));
                    t68 = (t68 + 0x1);
                    t0 = (t72 + a4);
                    *(unsigned char *)((t0 + 0x0)) = t2;
                    t0 = (t0 + 0x1);
                    t2 = (*(signed char *)((t68 + 0x0)));
                    t68 = (t68 + 0x1);
                    *(unsigned char *)((t0 + 0x0)) = t2;
                    t0 = (t0 + 0x1);
                    t2 = (*(signed char *)((t68 + 0x0)));
                    t68 = (t68 + 0x1);
                    *(unsigned char *)((t0 + 0x0)) = t2;
                    t0 = (t0 + 0x1);
                    t2 = (*(signed char *)((t68 + 0x0)));
                    t68 = (t68 + 0x1);
                    *(unsigned char *)((t0 + 0x0)) = t2;
                    t0 = (t0 + 0x1);
                    t2 = (*(signed char *)((t68 + 0x0)));
                    t68 = (t68 + 0x1);
                    *(unsigned char *)((t0 + 0x0)) = t2;
                    t0 = (t0 + 0x1);
                    t2 = (*(signed char *)((t68 + 0x0)));
                    t68 = (t68 + 0x1);
                    *(unsigned char *)((t0 + 0x0)) = t2;
                    t0 = (t0 + 0x1);
                    t2 = (*(signed char *)((t68 + 0x0)));
                    t68 = (t68 + 0x1);
                    *(unsigned char *)((t0 + 0x0)) = t2;
                    t0 = (t0 + 0x1);
                    t2 = (*(signed char *)((t68 + 0x0)));
                    t68 = (t68 + 0x1);
                    *(unsigned char *)((t0 + 0x0)) = t2;
                    t0 = (t0 + 0x1);
                    t2 = (*(signed char *)((t68 + 0x0)));
                    t68 = (t68 + 0x1);
                    *(unsigned char *)((t0 + 0x0)) = t2;
                    t0 = (t0 + 0x1);
                    t2 = (*(signed char *)((t68 + 0x0)));
                    t68 = (t68 + 0x1);
                    *(unsigned char *)((t0 + 0x0)) = t2;
                    t0 = (*(signed char *)(((t72 + a4) + 0x0)));
                    t1 = t72;
                    if (t0 != 0) {
                        t73 = t72;
                        for (;;) {
                            t73 = (t73 + 0x1);
                            t68 = (*(signed char *)((a4 + t73)));
                            if (t68 == 0) {
                                break;
                            }
                        }
                        t1 = t73;
                    }
                    t68 = (*(signed char *)((a4 + (t1 + 0x5))));
                    t72 = t1;
                    if (t68 != 0) {
                        t73 = t1;
                        t74 = (t1 + 0x5);
                        for (;;) {
                            t68 = (*(signed char *)((t74 + a4)));
                            t74 = (t74 + 0x1);
                            *(unsigned char *)((t73 + a4)) = t68;
                            t68 = (*(signed char *)((a4 + t74)));
                            t73 = (t73 + 0x1);
                            if (t68 == 0) {
                                break;
                            }
                        }
                        t72 = t73;
                    }
                    *(unsigned char *)((a4 + t72)) = 0x0;
                }
            }
            t68 = (*(signed char *)((a4 + t69)));
            if (t68 != 0) continue;
            break;
        }
        t70 = t69;
    }
    t0 = *(signed char *)0x8C0CC938;
    if (t0 != 0) {
        t1 = (((struct o4_int *)0x8C0C3E04)->v);
        if (t1 == 2) {
            t2 = _ray2_slow_strcmp1(a4, 0x8C0BF2D8);
            if (t2 == 0) {
                {
                unsigned t10 = a4;
                unsigned t11 = 0x8C0CD3B2;
                t2 = -1;
                if (((t10 | t11) & 3) == 0) {
                    unsigned t8 = *(unsigned int *)t11;
                    while (((t8 - 0x01010101u) & ~t8 & 0x80808080u) == 0) {
                        unsigned t9 = *(unsigned int *)(t11 + 4);
                        *(unsigned int *)t10 = t8;
                        t8 = t9;
                        t11 += 4;
                        t10 += 4;
                    }
                    t2 = 4;
                }
                while (t2 != 0) {
                    unsigned char t140 = *(unsigned char *)t11;
                    *(unsigned char *)t10 = t140;
                    if (t140 == 0) break;
                    t11++;
                    t10++;
                    if (t2 > 0) t2--;
                }
                }
                t2 = a4;
            } else {
                t3 = _ray2_slow_strcmp1(a4, 0x8C0BF380);
                if (t3 == 0) {
                    {
                    unsigned t14 = a4;
                    unsigned t15 = 0x8C0CD441;
                    t3 = -1;
                    if (((t14 | t15) & 3) == 0) {
                        unsigned t12 = *(unsigned int *)t15;
                        while (((t12 - 0x01010101u) & ~t12 & 0x80808080u) == 0) {
                            unsigned t13 = *(unsigned int *)(t15 + 4);
                            *(unsigned int *)t14 = t12;
                            t12 = t13;
                            t15 += 4;
                            t14 += 4;
                        }
                        t3 = 4;
                    }
                    while (t3 != 0) {
                        unsigned char t147 = *(unsigned char *)t15;
                        *(unsigned char *)t14 = t147;
                        if (t147 == 0) break;
                        t15++;
                        t14++;
                        if (t3 > 0) t3--;
                    }
                    }
                    t3 = a4;
                } else {
                    t4 = _ray2_slow_strcmp1(a4, 0x8C0BF3CC);
                    if (t4 == 0) {
                        {
                        unsigned t18 = a4;
                        unsigned t19 = 0x8C0CD480;
                        t4 = -1;
                        if (((t18 | t19) & 3) == 0) {
                            unsigned t16 = *(unsigned int *)t19;
                            while (((t16 - 0x01010101u) & ~t16 & 0x80808080u) == 0) {
                                unsigned t17 = *(unsigned int *)(t19 + 4);
                                *(unsigned int *)t18 = t16;
                                t16 = t17;
                                t19 += 4;
                                t18 += 4;
                            }
                            t4 = 4;
                        }
                        while (t4 != 0) {
                            unsigned char t154 = *(unsigned char *)t19;
                            *(unsigned char *)t18 = t154;
                            if (t154 == 0) break;
                            t19++;
                            t18++;
                            if (t4 > 0) t4--;
                        }
                        }
                        t4 = a4;
                    } else {
                        t5 = _ray2_slow_strcmp1(a4, 0x8C0BF610);
                        if (t5 == 0) {
                            {
                            unsigned t22 = a4;
                            unsigned t23 = 0x8C0CD68C;
                            t5 = -1;
                            if (((t22 | t23) & 3) == 0) {
                                unsigned t20 = *(unsigned int *)t23;
                                while (((t20 - 0x01010101u) & ~t20 & 0x80808080u) == 0) {
                                    unsigned t21 = *(unsigned int *)(t23 + 4);
                                    *(unsigned int *)t22 = t20;
                                    t20 = t21;
                                    t23 += 4;
                                    t22 += 4;
                                }
                                t5 = 4;
                            }
                            while (t5 != 0) {
                                unsigned char t161 = *(unsigned char *)t23;
                                *(unsigned char *)t22 = t161;
                                if (t161 == 0) break;
                                t23++;
                                t22++;
                                if (t5 > 0) t5--;
                            }
                            }
                            t5 = a4;
                        } else {
                            t6 = _ray2_slow_strcmp1(a4, 0x8C0BF744);
                            t7 = t6;
                            if (t6 != 0) {
                            } else {
                                {
                                unsigned t26 = a4;
                                unsigned t27 = 0x8C0CD7B4;
                                t6 = -1;
                                if (((t26 | t27) & 3) == 0) {
                                    unsigned t24 = *(unsigned int *)t27;
                                    while (((t24 - 0x01010101u) & ~t24 & 0x80808080u) == 0) {
                                        unsigned t25 = *(unsigned int *)(t27 + 4);
                                        *(unsigned int *)t26 = t24;
                                        t24 = t25;
                                        t27 += 4;
                                        t26 += 4;
                                    }
                                    t6 = 4;
                                }
                                while (t6 != 0) {
                                    unsigned char t168 = *(unsigned char *)t27;
                                    *(unsigned char *)t26 = t168;
                                    if (t168 == 0) break;
                                    t27++;
                                    t26++;
                                    if (t6 > 0) t6--;
                                }
                                }
                                t7 = a4;
                            }
                            t5 = t7;
                        }
                        t4 = t5;
                    }
                    t3 = t4;
                }
                t2 = t3;
            }
            t3 = t2;
        } else {
            t2 = t1;
            if ((signed char)t0 != 0) {
                t1 = (((struct o4_int *)0x8C0C3E04)->v);
                t4 = t1;
                if (t1 == 3) {
                    t1 = _ray2_slow_strcmp1(a4, 0x8C0CD3B2);
                    if (t1 == 0) {
                        {
                        unsigned t30 = a4;
                        unsigned t31 = 0x8C0BF2D8;
                        t1 = -1;
                        if (((t30 | t31) & 3) == 0) {
                            unsigned t28 = *(unsigned int *)t31;
                            while (((t28 - 0x01010101u) & ~t28 & 0x80808080u) == 0) {
                                unsigned t29 = *(unsigned int *)(t31 + 4);
                                *(unsigned int *)t30 = t28;
                                t28 = t29;
                                t31 += 4;
                                t30 += 4;
                            }
                            t1 = 4;
                        }
                        while (t1 != 0) {
                            unsigned char t192 = *(unsigned char *)t31;
                            *(unsigned char *)t30 = t192;
                            if (t192 == 0) break;
                            t31++;
                            t30++;
                            if (t1 > 0) t1--;
                        }
                        }
                        t1 = a4;
                    } else {
                        t5 = _ray2_slow_strcmp1(a4, 0x8C0CD441);
                        if (t5 == 0) {
                            {
                            unsigned t34 = a4;
                            unsigned t35 = 0x8C0BF380;
                            t5 = -1;
                            if (((t34 | t35) & 3) == 0) {
                                unsigned t32 = *(unsigned int *)t35;
                                while (((t32 - 0x01010101u) & ~t32 & 0x80808080u) == 0) {
                                    unsigned t33 = *(unsigned int *)(t35 + 4);
                                    *(unsigned int *)t34 = t32;
                                    t32 = t33;
                                    t35 += 4;
                                    t34 += 4;
                                }
                                t5 = 4;
                            }
                            while (t5 != 0) {
                                unsigned char t199 = *(unsigned char *)t35;
                                *(unsigned char *)t34 = t199;
                                if (t199 == 0) break;
                                t35++;
                                t34++;
                                if (t5 > 0) t5--;
                            }
                            }
                            t5 = a4;
                        } else {
                            t6 = _ray2_slow_strcmp1(a4, 0x8C0CD480);
                            if (t6 == 0) {
                                {
                                unsigned t38 = a4;
                                unsigned t39 = 0x8C0BF3CC;
                                t6 = -1;
                                if (((t38 | t39) & 3) == 0) {
                                    unsigned t36 = *(unsigned int *)t39;
                                    while (((t36 - 0x01010101u) & ~t36 & 0x80808080u) == 0) {
                                        unsigned t37 = *(unsigned int *)(t39 + 4);
                                        *(unsigned int *)t38 = t36;
                                        t36 = t37;
                                        t39 += 4;
                                        t38 += 4;
                                    }
                                    t6 = 4;
                                }
                                while (t6 != 0) {
                                    unsigned char t206 = *(unsigned char *)t39;
                                    *(unsigned char *)t38 = t206;
                                    if (t206 == 0) break;
                                    t39++;
                                    t38++;
                                    if (t6 > 0) t6--;
                                }
                                }
                                t6 = a4;
                            } else {
                                t7 = _ray2_slow_strcmp1(a4, 0x8C0CD68C);
                                if (t7 == 0) {
                                    {
                                    unsigned t42 = a4;
                                    unsigned t43 = 0x8C0BF610;
                                    t7 = -1;
                                    if (((t42 | t43) & 3) == 0) {
                                        unsigned t40 = *(unsigned int *)t43;
                                        while (((t40 - 0x01010101u) & ~t40 & 0x80808080u) == 0) {
                                            unsigned t41 = *(unsigned int *)(t43 + 4);
                                            *(unsigned int *)t42 = t40;
                                            t40 = t41;
                                            t43 += 4;
                                            t42 += 4;
                                        }
                                        t7 = 4;
                                    }
                                    while (t7 != 0) {
                                        unsigned char t213 = *(unsigned char *)t43;
                                        *(unsigned char *)t42 = t213;
                                        if (t213 == 0) break;
                                        t43++;
                                        t42++;
                                        if (t7 > 0) t7--;
                                    }
                                    }
                                    t7 = a4;
                                } else {
                                    t8 = _ray2_slow_strcmp1(a4, 0x8C0CD7B4);
                                    t9 = t8;
                                    if (t8 == 0) {
                                        {
                                        unsigned t46 = a4;
                                        unsigned t47 = 0x8C0BF744;
                                        t8 = -1;
                                        if (((t46 | t47) & 3) == 0) {
                                            unsigned t44 = *(unsigned int *)t47;
                                            while (((t44 - 0x01010101u) & ~t44 & 0x80808080u) == 0) {
                                                unsigned t45 = *(unsigned int *)(t47 + 4);
                                                *(unsigned int *)t46 = t44;
                                                t44 = t45;
                                                t47 += 4;
                                                t46 += 4;
                                            }
                                            t8 = 4;
                                        }
                                        while (t8 != 0) {
                                            unsigned char t220 = *(unsigned char *)t47;
                                            *(unsigned char *)t46 = t220;
                                            if (t220 == 0) break;
                                            t47++;
                                            t46++;
                                            if (t8 > 0) t8--;
                                        }
                                        }
                                        t9 = a4;
                                    }
                                    t7 = t9;
                                }
                                t6 = t7;
                            }
                            t5 = t6;
                        }
                        t1 = t5;
                    }
                    t4 = t1;
                }
                t2 = t4;
            }
            t3 = t2;
        }
        t1 = t3;
    } else {
        t2 = t70;
        if ((signed char)t0 != 0) {
            t0 = (((struct o4_int *)0x8C0C3E04)->v);
            t3 = t0;
            if (t0 == 3) {
                t0 = _ray2_slow_strcmp1(a4, 0x8C0CD3B2);
                if (t0 == 0) {
                    {
                    unsigned t50 = a4;
                    unsigned t51 = 0x8C0BF2D8;
                    t0 = -1;
                    if (((t50 | t51) & 3) == 0) {
                        unsigned t48 = *(unsigned int *)t51;
                        while (((t48 - 0x01010101u) & ~t48 & 0x80808080u) == 0) {
                            unsigned t49 = *(unsigned int *)(t51 + 4);
                            *(unsigned int *)t50 = t48;
                            t48 = t49;
                            t51 += 4;
                            t50 += 4;
                        }
                        t0 = 4;
                    }
                    while (t0 != 0) {
                        unsigned char t271 = *(unsigned char *)t51;
                        *(unsigned char *)t50 = t271;
                        if (t271 == 0) break;
                        t51++;
                        t50++;
                        if (t0 > 0) t0--;
                    }
                    }
                    t0 = a4;
                } else {
                    t4 = _ray2_slow_strcmp1(a4, 0x8C0CD441);
                    if (t4 == 0) {
                        {
                        unsigned t54 = a4;
                        unsigned t55 = 0x8C0BF380;
                        t4 = -1;
                        if (((t54 | t55) & 3) == 0) {
                            unsigned t52 = *(unsigned int *)t55;
                            while (((t52 - 0x01010101u) & ~t52 & 0x80808080u) == 0) {
                                unsigned t53 = *(unsigned int *)(t55 + 4);
                                *(unsigned int *)t54 = t52;
                                t52 = t53;
                                t55 += 4;
                                t54 += 4;
                            }
                            t4 = 4;
                        }
                        while (t4 != 0) {
                            unsigned char t278 = *(unsigned char *)t55;
                            *(unsigned char *)t54 = t278;
                            if (t278 == 0) break;
                            t55++;
                            t54++;
                            if (t4 > 0) t4--;
                        }
                        }
                        t4 = a4;
                    } else {
                        t5 = _ray2_slow_strcmp1(a4, 0x8C0CD480);
                        if (t5 == 0) {
                            {
                            unsigned t58 = a4;
                            unsigned t59 = 0x8C0BF3CC;
                            t5 = -1;
                            if (((t58 | t59) & 3) == 0) {
                                unsigned t56 = *(unsigned int *)t59;
                                while (((t56 - 0x01010101u) & ~t56 & 0x80808080u) == 0) {
                                    unsigned t57 = *(unsigned int *)(t59 + 4);
                                    *(unsigned int *)t58 = t56;
                                    t56 = t57;
                                    t59 += 4;
                                    t58 += 4;
                                }
                                t5 = 4;
                            }
                            while (t5 != 0) {
                                unsigned char t285 = *(unsigned char *)t59;
                                *(unsigned char *)t58 = t285;
                                if (t285 == 0) break;
                                t59++;
                                t58++;
                                if (t5 > 0) t5--;
                            }
                            }
                            t5 = a4;
                        } else {
                            t6 = _ray2_slow_strcmp1(a4, 0x8C0CD68C);
                            if (t6 == 0) {
                                {
                                unsigned t62 = a4;
                                unsigned t63 = 0x8C0BF610;
                                t6 = -1;
                                if (((t62 | t63) & 3) == 0) {
                                    unsigned t60 = *(unsigned int *)t63;
                                    while (((t60 - 0x01010101u) & ~t60 & 0x80808080u) == 0) {
                                        unsigned t61 = *(unsigned int *)(t63 + 4);
                                        *(unsigned int *)t62 = t60;
                                        t60 = t61;
                                        t63 += 4;
                                        t62 += 4;
                                    }
                                    t6 = 4;
                                }
                                while (t6 != 0) {
                                    unsigned char t292 = *(unsigned char *)t63;
                                    *(unsigned char *)t62 = t292;
                                    if (t292 == 0) break;
                                    t63++;
                                    t62++;
                                    if (t6 > 0) t6--;
                                }
                                }
                                t6 = a4;
                            } else {
                                t7 = _ray2_slow_strcmp1(a4, 0x8C0CD7B4);
                                t8 = t7;
                                if (t7 == 0) {
                                    {
                                    unsigned t66 = a4;
                                    unsigned t67 = 0x8C0BF744;
                                    t7 = -1;
                                    if (((t66 | t67) & 3) == 0) {
                                        unsigned t64 = *(unsigned int *)t67;
                                        while (((t64 - 0x01010101u) & ~t64 & 0x80808080u) == 0) {
                                            unsigned t65 = *(unsigned int *)(t67 + 4);
                                            *(unsigned int *)t66 = t64;
                                            t64 = t65;
                                            t67 += 4;
                                            t66 += 4;
                                        }
                                        t7 = 4;
                                    }
                                    while (t7 != 0) {
                                        unsigned char t299 = *(unsigned char *)t67;
                                        *(unsigned char *)t66 = t299;
                                        if (t299 == 0) break;
                                        t67++;
                                        t66++;
                                        if (t7 > 0) t7--;
                                    }
                                    }
                                    t8 = a4;
                                }
                                t6 = t8;
                            }
                            t5 = t6;
                        }
                        t4 = t5;
                    }
                    t0 = t4;
                }
                t3 = t0;
            }
            t2 = t3;
        }
        t1 = t2;
    }
    return t1;
}

int FUN_8c026ec0(int a4, int a5, int a6)
{
    int stk[6];

    register int R1;
    register int R2;
    register int R3;
    register int R7;
    register float F0;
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
    register int v0_9;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    register float w0_3;
    register float w0_4;
    v0_7 = a4;
    v0_0 = a5;
    v0_1 = a6;
    v0_0 = (v0_0);
    v0_1 = (v0_1);
    v0_2 = (0x0);
    v0_3 = (v0_7);
    v0_4 = (0x0);
    w0_1 = (0.0f);
    if (((*(signed char *)0x8C0D2EAC) == 0)) goto L_8C02E9E6;
    w0_0 = ((*(float *)0x8C0D2EB4) * 1000.0f);
    w0_1 = (((1000.0f - w0_0) * 0.5f));
    L_8C02E9E6:;
    w0_3 = (((struct o404_float *)(v0_3))->v);
    w0_0 = (((struct o4_float *)0x8C0CCDB0)->v);
    w0_2 = (((((((struct o4_float *)((0x404 + v0_3)))->v)) * 0.099999994f)) + -50.0f);
    w0_4 = 50.0f;
    w0_4 = w0_4 + ((((struct o0_float *)0x8C0CCDB0)->v)) * w0_2;
    *(float *)((v0_0 + 0x0)) = (w0_1 + w0_3);
    *(float *)((v0_1 + 0x0)) = (w0_1 + w0_3);
    *(unsigned int *)(((int)stk + 0)) = (v0_1 + 0x4);
    w0_2 = (w0_4 * 10.0f);
    w0_2 = w0_2 + 10.0f * w0_0;
    *(unsigned int *)(((int)stk + 12)) = (v0_0 + 0x4);
    (((struct o4_float *)(v0_0))->v) = w0_2;
    (((struct o4_float *)(v0_1))->v) = w0_2;
    FUN_8c025fa0((((int)stk + 0) + 0x4), (((int)stk + 0) + 0x8), (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x14), ((((struct o40C_float *)(v0_3))->v)));
    v0_8 = FUN_8c02d9c6((unsigned char)(*(signed char *)((v0_3 + 0x0))));
    v0_5 = (0x3E8);
    v0_6 = (v0_3);
    v0_7 = (v0_8);
    w0_0 = (0.099999994f);
    w0_2 = (w0_2);
    w0_3 = ((w0_1 + w0_3));
    if (((signed char)v0_8 != 0)) goto L_8C02EA5C;
    L_8C02EC4E:;
    *(float *)((v0_0 + 0x0)) = (((*(float *)((v0_0 + 0x0))) + -10.0f) * w0_0);
    v0_0 = *(int *)(((int)stk + 12));
    *(float *)((v0_0 + 0x0)) = (((*(float *)((v0_0 + 0x0))) + -10.0f) * w0_0);
    *(float *)((v0_1 + 0x0)) = (((*(float *)((v0_1 + 0x0))) + 10.0f) * w0_0);
    v0_0 = *(int *)(((int)stk + 8));
    v0_1 = *(int *)(((int)stk + 0));
    w0_1 = *(float *)((v0_1 + 0x0));
    *(float *)((v0_1 + 0x0)) = (((w0_1 + (float)v0_0) + 10.0f) * w0_0);
    v0_8 = (0x8C02ECD0);
    w0_0 = ((((w0_1 + (float)v0_0) + 10.0f) * w0_0));
    FPUL_ = (v0_0);
    L_8C02EC86:;
    return v0_8;
    L_8C02EA5C:;
    if (((signed char)v0_7 == 47)) goto L_8C02EA66;
    v0_8 = *(int *)(((int)stk + 4));
    w0_4 = ((float)v0_8);
    FPUL_ = (v0_8);
    if (((signed char)v0_7 != 32)) goto L_8C02EC2C;
    w0_3 = ((w0_3 + ((float)(int)(w0_4 * 0.599999964f))));
    FPUL_ = ((int)(w0_4 * 0.599999964f));
    L_8C02EC2E:;
    if ((!(w0_3 > (*(float *)((v0_1 + 0x0)))))) goto L_8C02EC36;
    *(float *)((v0_1 + 0x0)) = w0_3;
    L_8C02EC36:;
    v0_8 = FUN_8c02d9c6((unsigned char)(*(signed char *)((v0_6 + (v0_2 + 0x1)))));
    v0_2 = ((v0_2 + 0x1));
    v0_7 = (v0_8);
    if (((signed char)v0_8 == 0)) goto L_8C02EC4E;
    goto L_8C02EA5C;
    L_8C02EC2C:;
    w0_3 = ((w0_3 + w0_4));
    goto L_8C02EC2E;
    L_8C02EA66:;
    v0_9 = FUN_8c02d9c6((unsigned char)(*(signed char *)((v0_6 + (v0_2 + 0x1)))));
    v0_8 = (v0_9);
    v0_2 = ((v0_2 + 0x1));
    v0_7 = (v0_9);
    if (((signed char)v0_9 != 0)) goto L_8C02EA7E;
    goto L_8C02EC86;
    L_8C02EA7E:;
    v0_8 = ((signed char)v0_7);
    if (((signed char)v0_7 != 76)) goto L_8C02EB2E;
    v0_9 = *(signed char *)((v0_6 + (v0_2 + 0x1)));
    v0_8 = ((v0_2 + 0x1));
    v0_2 = ((v0_2 + 0x1));
    v0_7 = (v0_9);
    if ((v0_9 != 0)) goto L_8C02EA92;
    goto L_8C02EC86;
    L_8C02EA92:;
    v0_8 = ((signed char)v0_7);
    if (((signed char)v0_7 == 58)) goto L_8C02EA9C;
    goto L_8C02EC86;
    L_8C02EA9C:;
    if ((v0_4 == 0)) goto L_8C02EB00;
    v0_7 = FUN_8c025f20(((v0_2 + v0_6) + 0x1), (*(int *)(((int)stk + 4))));
    w0_3 = ((float)(((-v0_7) + v0_5) >> 1));
    FPUL_ = ((((-v0_7) + v0_5) >> 1));
    L_8C02EB0C:;
    if ((!((*(float *)((v0_0 + 0x0))) > w0_3))) goto L_8C02EB14;
    *(float *)((v0_0 + 0x0)) = w0_3;
    L_8C02EB14:;
    v0_7 = *(int *)(((int)stk + 8));
    v0_8 = (w0_2 + (float)v0_7) > (*(float *)(((*(int *)(((int)stk + 0))) + 0x0)));
    w0_2 = ((w0_2 + (float)v0_7));
    FPUL_ = (v0_7);
    if (v0_8) goto L_8C02EB28;
    goto L_8C02EC2E;
    L_8C02EB28:;
    *(float *)(((*(int *)(((int)stk + 0))) + 0x0)) = w0_2;
    goto L_8C02EC2E;
    L_8C02EB00:;
    w0_3 = w0_1;
    w0_3 = w0_3 + (*(float *)0x8C0D2EB4) * ((((struct o404_float *)(v0_3))->v));
    w0_3 = (w0_3);
    goto L_8C02EB0C;
    L_8C02EB2E:;
    if ((v0_8 != 79)) goto L_8C02EBA0;
    v0_9 = *(signed char *)((v0_6 + (v0_2 + 0x1)));
    v0_8 = ((v0_2 + 0x1));
    v0_2 = ((v0_2 + 0x1));
    v0_7 = (v0_9);
    if ((v0_9 != 0)) goto L_8C02EB40;
    goto L_8C02EC86;
    L_8C02EB40:;
    if (((signed char)v0_7 != 58)) goto L_8C02EB4A;
    goto L_8C02EC2E;
    L_8C02EB4A:;
    v0_9 = *(signed char *)((v0_6 + (v0_2 + 0x1)));
    v0_8 = ((v0_2 + 0x1));
    v0_2 = ((v0_2 + 0x1));
    v0_7 = (v0_9);
    if ((v0_9 != 0)) goto L_8C02EB58;
    goto L_8C02EC86;
    L_8C02EB58:;
    if (((signed char)v0_7 != 58)) goto L_8C02EB4A;
    goto L_8C02EC2E;
    L_8C02EBA0:;
    if (((signed char)v0_7 != 67)) goto L_8C02EBE8;
    v0_9 = *(signed char *)((v0_6 + (v0_2 + 0x1)));
    v0_8 = ((v0_2 + 0x1));
    v0_2 = ((v0_2 + 0x1));
    v0_7 = (v0_9);
    if ((v0_9 == 0)) goto L_8C02EC86;
    v0_8 = ((signed char)v0_7);
    if (((signed char)v0_7 != 58)) goto L_8C02EC86;
    v0_7 = (v0_4 ^ 0x1) == 0;
    v0_4 = ((v0_4 ^ 0x1));
    if (v0_7) goto L_8C02EC2E;
    v0_7 = FUN_8c025f20(((v0_2 + v0_6) + 0x1), (*(int *)(((int)stk + 4))));
    w0_3 = ((float)(((-v0_7) + v0_5) >> 1));
    FPUL_ = ((((-v0_7) + v0_5) >> 1));
    if ((!((*(float *)((v0_0 + 0x0))) > (float)(((-v0_7) + v0_5) >> 1)))) goto L_8C02EBDE;
    *(float *)((v0_0 + 0x0)) = w0_3;
    L_8C02EBDE:;
    if ((!(w0_3 > (*(float *)((v0_1 + 0x0)))))) goto L_8C02EC36;
    *(float *)((v0_1 + 0x0)) = w0_3;
    goto L_8C02EC2E;
    L_8C02EBE8:;
    v0_9 = *(signed char *)((v0_6 + (v0_2 + 0x1)));
    v0_8 = ((v0_2 + 0x1));
    v0_2 = ((v0_2 + 0x1));
    v0_7 = (v0_9);
    if ((v0_9 == 0)) goto L_8C02EC86;
    if (((signed char)v0_7 == 58)) goto L_8C02EC2E;
    L_8C02EBF8:;
    v0_9 = *(signed char *)((v0_6 + (v0_2 + 0x1)));
    v0_8 = ((v0_2 + 0x1));
    v0_2 = ((v0_2 + 0x1));
    v0_7 = (v0_9);
    if ((v0_9 == 0)) goto L_8C02EC86;
    if (((signed char)v0_7 != 58)) goto L_8C02EBF8;
    goto L_8C02EC2E;
}

int kmtex_CheckTextureFormat(int a4, int a5, int a6, int a7)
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
    register int t13;
    register int t14;
    register int t15;

    if (((0xFF00 & a7) != 0x1000) && ((0xFF00 & a7) != 0x1100)) {
        *(unsigned int *)((a4 + 0x0)) = 0x2;
    } else {
        *(unsigned int *)((a4 + 0x0)) = 0x3;
    }
    if (((0xFF00 & a7) != 0x500) && ((0xFF00 & a7) != 0x600)) {
        if (((0xFF00 & a7) != 0x700) && ((0xFF00 & a7) != 0x800)) {
            *(unsigned int *)((a4 + 0x4)) = 0x1;
            if ((unsigned char)a7 != 0) {
                if ((unsigned char)a7 != 1) {
                    if ((unsigned char)a7 != 2) {
                        if ((unsigned char)a7 != 3) {
                            t0 = 0x4;
                            if ((unsigned char)a7 != 4) {
                            } else {
                                *(unsigned int *)((a4 + 0x8)) = 0x20000000;
                                t0 = 0x0;
                            }
                            t1 = t0;
                        } else {
                            *(unsigned int *)((a4 + 0x8)) = 0x18000000;
                            t1 = 0x0;
                        }
                        t0 = t1;
                    } else {
                        *(unsigned int *)((a4 + 0x8)) = 0x10000000;
                        t0 = 0x0;
                    }
                    t1 = t0;
                } else {
                    *(unsigned int *)((a4 + 0x8)) = 0x8000000;
                    t1 = 0x0;
                }
                t0 = t1;
            } else {
                *(unsigned int *)((a4 + 0x8)) = 0x0;
                t0 = 0x0;
            }
            t1 = t0;
        } else {
            *(unsigned int *)((a4 + 0x4)) = 0x1;
            *(unsigned int *)((a4 + 0x8)) = 0x30000000;
            t1 = 0x0;
        }
        t0 = t1;
    } else {
        *(unsigned int *)((a4 + 0x4)) = 0x1;
        *(unsigned int *)((a4 + 0x8)) = 0x28000000;
        t0 = 0x0;
    }
    *(unsigned int *)((a4 + 0xC)) = a5;
    *(unsigned int *)((a4 + 0x10)) = a6;
    t1 = t0;
    t2 = 0x0;
    if (a5 != 8) {
        t3 = t0;
        t4 = 0x8;
        if (a5 != 16) {
            t5 = t0;
            t6 = 0x10;
            if (a5 != 32) {
                t7 = t0;
                t8 = 0x18;
                if (a5 != 64) {
                    t9 = t0;
                    t10 = 0x20;
                    if (a5 != 0x80) {
                        t11 = t0;
                        t12 = 0x28;
                        if (a5 != 0x100) {
                            t13 = t0;
                            t14 = 0x30;
                            if (a5 != 0x200) {
                                t15 = t0;
                                t0 = 0x38;
                                if (a5 != 0x400) {
                                    t15 = 0x4;
                                    t0 = 0x0;
                                }
                                t13 = t15;
                                t14 = t0;
                            }
                            t11 = t13;
                            t12 = t14;
                        }
                        t9 = t11;
                        t10 = t12;
                    }
                    t7 = t9;
                    t8 = t10;
                }
                t5 = t7;
                t6 = t8;
            }
            t3 = t5;
            t4 = t6;
        }
        t1 = t3;
        t2 = t4;
    }
    t0 = t1;
    t3 = t2;
    if (a6 != 8) {
        t4 = t1;
        t5 = (t2 | 0x1);
        if (a6 != 16) {
            t6 = t1;
            t7 = (t2 | 0x2);
            if (a6 != 32) {
                t8 = t1;
                t9 = (t2 | 0x3);
                if (a6 != 64) {
                    t10 = t1;
                    t11 = (t2 | 0x4);
                    if (a6 != 0x80) {
                        t12 = t1;
                        t13 = (t2 | 0x5);
                        if (a6 != 0x100) {
                            t14 = t1;
                            t15 = (t2 | 0x6);
                            if (a6 != 0x200) {
                                t14 = t1;
                                t1 = (t2 | 0x7);
                                if (a6 != 0x400) {
                                    t14 = 0x4;
                                    t1 = t2;
                                }
                                t15 = t1;
                            }
                            t12 = t14;
                            t13 = t15;
                        }
                        t10 = t12;
                        t11 = t13;
                    }
                    t8 = t10;
                    t9 = t11;
                }
                t6 = t8;
                t7 = t9;
            }
            t4 = t6;
            t5 = t7;
        }
        t0 = t4;
        t3 = t5;
    }
    t1 = t0;
    if (((0xFF00 & a7) != 0x900) && (((0xFF00 & a7) != 0xB00) && (((0xFF00 & a7) != 0xD00) && (((0xFF00 & a7) != 0x500) && (((0xFF00 & a7) != 0x700) && (a5 != a6)))))) {
        t1 = 0x4;
    }
    *(unsigned int *)((a4 + 0x18)) = 0x0;
    if (((0xFF00 & a7) == 0xF00) || (((0xFF00 & a7) == 0x200) || (((0xFF00 & a7) == 0x400) || (((0xFF00 & a7) == 0x1100) || (((0xFF00 & a7) == 0x600) || ((0xFF00 & a7) == 0x800)))))) {
        *(unsigned int *)((a4 + 0x18)) = ((*(int *)((a4 + 0x18))) | 0x80000000);
    }
    if (((0xFF00 & a7) == 0xB00) || ((0xFF00 & a7) == 0x900)) {
        *(unsigned int *)((a4 + 0x18)) = ((*(int *)((a4 + 0x18))) | 0x4000000);
    }
    if (((0xFF00 & a7) == 0x300) || (((0xFF00 & a7) == 0x400) || (((0xFF00 & a7) == 0x1000) || ((0xFF00 & a7) == 0x1100)))) {
        *(unsigned int *)((a4 + 0x18)) = ((*(int *)((a4 + 0x18))) | 0x40000000);
    }
    if ((0xFF00 & a7) == 0xB00) {
        *(unsigned int *)((a4 + 0x18)) = ((*(int *)((a4 + 0x18))) | 0x2000000);
    }
    if (((0xFF00 & a7) == 0x500) || (((0xFF00 & a7) == 0x600) || (((0xFF00 & a7) == 0x700) || ((0xFF00 & a7) == 0x800)))) {
        *(unsigned int *)((a4 + 0x18)) = ((*(int *)((a4 + 0x18))) | 0x8000);
    }
    *(unsigned int *)((a4 + 0x18)) = ((*(int *)((a4 + 0x18))) | t3);
    kmtex_TextureSize(a4);
    return t1;
}

int FUN_8c08eea0(int a4, int a5, int a6)
{
    int stk[8];

    register int R0;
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
    v0_1 = a4;
    v0_0 = a5;
    v0_2 = a6;
    *(unsigned int *)(((int)stk + 12)) = v0_1;
    *(unsigned int *)(((int)stk + 0)) = v0_0;
    *(unsigned int *)(((int)stk + 8)) = v0_2;
    v0_0 = *(int *)(((*(int *)(((*(int *)(((int)stk + 12))) + 0x4))) + 0x0));
    v0_2 = *(int *)((v0_0 + 0x4));
    v0_0 = (v0_0);
    v0_1 = (v0_2);
    if ((v0_2 != 0)) goto L_8C08EEC8;
    L_8C08F174:;
    return R0;
    L_8C08EEC8:;
    v0_3 = FUN_8c08f830(v0_1);
    v0_1 = (v0_3);
    v0_2 = (0x0);
    if (!((v0_3 != 0))) goto L_8C08F15A;
    if (((*(signed char *)((v0_1 + 0x1A))) != 0)) goto L_8C08EEE6;
    goto L_8C08F15A;
    L_8C08F15A:;
    (((struct o87_uchar *)(v0_0))->v) = v0_2;
    R0 = (0x88);
    if ((((((struct o88_int *)(v0_0))->v)) == 0)) goto L_8C08F174;
    R0 = ((FUN_8c020758((0x88 + v0_0))));
    goto L_8C08F174;
    L_8C08EEE6:;
    v0_3 = (((struct o84_short *)(v0_0))->v);
    v0_4 = (int)(unsigned short)v0_3 < (int)(unsigned short)(*(short *)((v0_1 + 0x0)));
    *(volatile int *)((v0_0 + 0x10));
    v0_3 = (v0_3);
    if (v0_4) goto L_8C08EEFC;
    v0_3 = (((*(short *)((v0_1 + 0x0))) + 0xFFFF));
    L_8C08EEFC:;
    *(unsigned int *)(((int)stk + 16)) = (unsigned short)v0_3;
    v0_3 = (FUN_8c08dae8(v0_1)) != 0;
    v0_5 = (0x8C08DAE8);
    if (v0_3) goto L_8C08EF10;
    goto L_8C08F15A;
    L_8C08EF10:;
    if (((*(int *)(((int)stk + 8))) != 0)) goto L_8C08EF1A;
    goto L_8C08F15A;
    L_8C08EF1A:;
    if (((*(int *)(((int)stk + 0))) != 0)) goto L_8C08EF24;
    goto L_8C08F15A;
    L_8C08EF24:;
    v0_4 = FUN_8c08f830((*(int *)(((int)stk + 0))));
    *(unsigned int *)(((int)stk + 0)) = v0_4;
    R0 = (v0_4);
    v0_3 = (0x8C08DAAC);
    v0_3 = (0xFF);
    if (!((v0_4 != 0))) goto L_8C08F120;
    if (((*(signed char *)((0x1A + R0))) != 0)) goto L_8C08EF44;
    goto L_8C08F120;
    L_8C08F120:;
    *(volatile int *)((v0_0 + 0x10));
    v0_4 = FUN_8c08dae8(v0_1);
    *(unsigned int *)(((int)stk + 0)) = v0_2;
    v0_4 = (v0_4);
    L_8C08F14E:;
    if (((int)(*(int *)(((int)stk + 0))) < (int)(unsigned char)(*(signed char *)((v0_1 + 0x1A))))) goto L_8C08F12E;
    goto L_8C08F15A;
    L_8C08F12E:;
    v0_5 = (unsigned char)(*(signed char *)(((FUN_8c08daac(v0_0, v0_4)) + 0x6))) != v0_3;
    if (v0_5) goto L_8C08F146;
    FUN_8c08f578(v0_4, 0x2, (*(int *)(((int)stk + 12))));
    L_8C08F146:;
    *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) + 0x1);
    v0_4 = ((v0_4 + 0x6));
    goto L_8C08F14E;
    L_8C08EF44:;
    *(volatile int *)((v0_0 + 0x10));
    v0_5 = FUN_8c08dae8((*(int *)(((int)stk + 0))));
    v0_4 = (v0_5);
    if ((v0_5 != 0)) goto L_8C08EF56;
    *(volatile int *)((v0_0 + 0x10));
    v0_4 = FUN_8c08dae8(v0_1);
    *(unsigned int *)(((int)stk + 0)) = v0_2;
    v0_4 = (v0_4);
    L_8C08F0DE:;
    if (((int)(*(int *)(((int)stk + 0))) < (int)(unsigned char)(*(signed char *)((v0_1 + 0x1A))))) goto L_8C08F0BE;
    goto L_8C08F15A;
    L_8C08F0BE:;
    v0_5 = (unsigned char)(*(signed char *)(((FUN_8c08daac(v0_0, v0_4)) + 0x6))) != v0_3;
    if (v0_5) goto L_8C08F0D6;
    FUN_8c08f578(v0_4, 0x2, (*(int *)(((int)stk + 12))));
    L_8C08F0D6:;
    *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) + 0x1);
    v0_4 = ((v0_4 + 0x6));
    goto L_8C08F0DE;
    L_8C08EF56:;
    if (((*(int *)0x8C0CCD50) == 0)) goto L_8C08EFC0;
    v0_5 = *(signed char *)(((*(int *)(((int)stk + 0))) + 0x1A));
    R0 = ((FUN_8c020730((((unsigned char)v0_5 << 1) + ((unsigned char)v0_5 << 2)))));
    L_8C08EFD8:;
    *(unsigned int *)(((int)stk + 4)) = R0;
    v0_5 = *(signed char *)(((*(int *)(((int)stk + 0))) + 0x1A));
    FUN_0c187a88(R0, v0_4, (((unsigned char)v0_5 << 1) + ((unsigned char)v0_5 << 2)));
    *(volatile int *)(((int)stk + 16));
    *(volatile int *)((v0_0 + 0x10));
    *(unsigned int *)(((int)stk + 8)) = (FUN_8c08dae8(v0_1));
    *(unsigned int *)(((int)stk + 20)) = v0_2;
    L_8C08F094:;
    if (!(((int)(*(int *)(((int)stk + 20))) < (int)(unsigned char)(*(signed char *)((v0_1 + 0x1A)))))) goto L_8C08F0A0;
    *(unsigned int *)(((int)stk + 28)) = v0_2;
    v0_5 = FUN_8c08daac(v0_0, (*(int *)(((int)stk + 8))));
    v0_4 = (v0_5);
    if (((unsigned char)(*(signed char *)((v0_5 + 0x6))) != v0_3)) goto L_8C08F0A0;
    *(unsigned int *)(((int)stk + 24)) = (*(int *)(((int)stk + 4)));
    *(unsigned int *)(((int)stk + 16)) = v0_2;
    goto L_8C08F06C;
    L_8C08F0A0:;
    FUN_8c020758((((int)stk + 0) + 0x4));
    goto L_8C08F15A;
    L_8C08F06C:;
    if (!(((int)(*(int *)(((int)stk + 16))) < (int)(unsigned char)(*(signed char *)(((*(int *)(((int)stk + 0))) + 0x1A)))))) goto L_8C08F07A;
    v0_6 = FUN_8c08daac(v0_0, (*(int *)(((int)stk + 24))));
    v0_5 = (v0_6);
    if (((unsigned char)(*(signed char *)((v0_6 + 0x6))) != v0_3)) goto L_8C08F07A;
    if (((*(int *)((v0_4 + 0x0))) != (*(int *)((v0_5 + 0x0))))) goto L_8C08F060;
    *(unsigned int *)(((int)stk + 28)) = 0x1;
    goto L_8C08F07A;
    L_8C08F07A:;
    if (((*(int *)(((int)stk + 28))) != 0)) goto L_8C08F088;
    FUN_8c08f578((*(int *)(((int)stk + 8))), 0x2, (*(int *)(((int)stk + 12))));
    L_8C08F088:;
    *(unsigned int *)(((int)stk + 20)) = ((*(int *)(((int)stk + 20))) + 0x1);
    *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((int)stk + 8))) + 0x6);
    goto L_8C08F094;
    L_8C08F060:;
    *(unsigned int *)(((int)stk + 16)) = ((*(int *)(((int)stk + 16))) + 0x1);
    *(unsigned int *)(((int)stk + 24)) = ((*(int *)(((int)stk + 24))) + 0x6);
    goto L_8C08F06C;
    L_8C08EFC0:;
    v0_5 = *(signed char *)(((*(int *)(((int)stk + 0))) + 0x1A));
    R0 = ((FUN_8c020624((((unsigned char)v0_5 << 1) + ((unsigned char)v0_5 << 2)))));
    goto L_8C08EFD8;
}

int FUN_8c117d20(int a4, int a5, int a6, int a7, int a8)
{
    int stk[3];
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t75;
    register int t16;
    register int t18;
    register int t19;
    int t20;
    register int t21;
    register int t22;
    register int t23;
    register int t24;
    register int t25;
    register int t26;
    register int t27;
    register int t28;
    register int t35;
    register int t46;
    register int t47;
    register int t48;
    register int t49;
    register int t50;
    register int t51;
    register int t52;
    register int t53;
    register int t55;
    register int t56;
    register int t57;
    register int t59;
    register int t60;
    int t13;
    register int t67;

    *(unsigned int *)(((int)stk + 8)) = (((((unsigned char)(*(signed char *)((a4 + 0x1))) << 8) | ((unsigned char)(*(signed char *)((a4 + 0x2))) << 16)) | (((unsigned char)(*(signed char *)((a4 + 0x3))) << 16) << 8)) | (unsigned char)(*(signed char *)((a4 + 0x0))));
    t4 = *(signed char *)(((a4 + 0x4) + 0x1));
    t5 = *(signed char *)(((a4 + 0x4) + 0x2));
    t6 = *(signed char *)(((a4 + 0x4) + 0x3));
    t7 = *(signed char *)(((a4 + 0x4) + 0x0));
    *(unsigned int *)(((int)stk + 4)) = ((((unsigned char)(signed char)((unsigned int)((unsigned int)(((((unsigned char)t4 << 8) | ((unsigned char)t5 << 16)) | (((unsigned char)t6 << 16) << 8)) | (unsigned char)t7) >> 16) >> 8) | (((int)(((((unsigned char)t4 << 8) | ((unsigned char)t5 << 16)) | (((unsigned char)t6 << 16) << 8)) | (unsigned char)t7) >> 8) & 0xFF00)) | (((((((unsigned char)t4 << 8) | ((unsigned char)t5 << 16)) | (((unsigned char)t6 << 16) << 8)) | (unsigned char)t7) << 8) & 0xFF0000)) | (((((((unsigned char)t4 << 8) | ((unsigned char)t5 << 16)) | (((unsigned char)t6 << 16) << 8)) | (unsigned char)t7) << 16) << 8));
    *(unsigned int *)(((int)stk + 0)) = (((((unsigned char)(*(signed char *)(((a4 + 0x8) + 0x1))) << 8) | ((unsigned char)(*(signed char *)(((a4 + 0x8) + 0x2))) << 16)) | (((unsigned char)(*(signed char *)(((a4 + 0x8) + 0x3))) << 16) << 8)) | (unsigned char)(*(signed char *)(((a4 + 0x8) + 0x0))));
    t75 = 0x0;
    if (((*(int *)(((int)stk + 8))) == 0x4D524F46) && (t13 = *(int *)(((int)stk + 0)), t13 == 0x46464941)) {
        t16 = *(int *)(((int)stk + 4));
        if ((unsigned int)(a4 + 0xC) >= (unsigned int)((t16 + (a4 + 0xC)) - 4)) {
            t67 = (*(int *)(((int)stk + 8)));
        } else {
            t18 = (a4 + 0xC);
            t19 = 0x0;
            t20 = 0x0;
            for (;;) {
                t21 = *(signed char *)((t18 + 0x1));
                t22 = *(signed char *)((t18 + 0x0));
                t23 = *(signed char *)((t18 + 0x2));
                t24 = *(signed char *)((t18 + 0x3));
                t18 = (t18 + 0x4);
                *(unsigned int *)(((int)stk + 4)) = (((((unsigned char)t21 << 8) | ((unsigned char)t23 << 16)) | (((unsigned char)t24 << 16) << 8)) | (unsigned char)t22);
                t25 = *(signed char *)((t18 + 0x1));
                t26 = *(signed char *)((t18 + 0x0));
                t27 = *(signed char *)((t18 + 0x2));
                t28 = *(signed char *)((t18 + 0x3));
                *(unsigned int *)(((int)stk + 0)) = ((((unsigned char)(signed char)((unsigned int)((unsigned int)(((((unsigned char)t25 << 8) | ((unsigned char)t27 << 16)) | (((unsigned char)t28 << 16) << 8)) | (unsigned char)t26) >> 16) >> 8) | (((int)(((((unsigned char)t25 << 8) | ((unsigned char)t27 << 16)) | (((unsigned char)t28 << 16) << 8)) | (unsigned char)t26) >> 8) & 0xFF00)) | (((((((unsigned char)t25 << 8) | ((unsigned char)t27 << 16)) | (((unsigned char)t28 << 16) << 8)) | (unsigned char)t26) << 8) & 0xFF0000)) | (((((((unsigned char)t25 << 8) | ((unsigned char)t27 << 16)) | (((unsigned char)t28 << 16) << 8)) | (unsigned char)t26) << 16) << 8));
                t18 = (t18 + 0x4);
                if ((((((unsigned char)t21 << 8) | ((unsigned char)t23 << 16)) | (((unsigned char)t24 << 16) << 8)) | (unsigned char)t22) != 0x4D4D4F43) {
                    if ((((((unsigned char)t21 << 8) | ((unsigned char)t23 << 16)) | (((unsigned char)t24 << 16) << 8)) | (unsigned char)t22) == 0x444E5353) {
                        if (t20 == 0) {
                            t20 = ((unsigned char)(*(signed char *)((t18 + 0x1))) << 8);
                            t20 = (t20 | ((unsigned char)(*(signed char *)((t18 + 0x2))) << 16));
                            t20 = (t20 | (((unsigned char)(*(signed char *)((t18 + 0x3))) << 16) << 8));
                            t20 = (t20 | (unsigned char)(*(signed char *)((t18 + 0x0))));
                            t35 = (t20 << 16);
                            t20 = (((unsigned char)((unsigned int)((unsigned int)t20 >> 16) >> 8) | (((unsigned int)t20 >> 8) & 0xFF00)) | ((t20 << 8) & 0xFF0000));
                            t18 = (t18 + 0x4);
                            t20 = (t20 | (t35 << 8));
                            t20 = (t20 + t18);
                            *(unsigned int *)(((int)stk + 8)) = t20;
                            t20 = 0x1;
                            if ((t19 != 0) && (t20 != 0)) {
                                return (*(int *)(((int)stk + 8)));
                            }
                        }
                    } else {
                        t18 = (t18 + (((*(int *)(((int)stk + 0))) + 0x1) & 0xFFFFFFFE));
                    }
                } else {
                    if (!(t19 != 0)) {
                        t19 = 0x12;
                        if ((int)(*(int *)(((int)stk + 0))) < (int)t19) {
                            break;
                        }
                        t46 = *(signed char *)((t18 + 0x1));
                        t47 = *(signed char *)((t18 + 0x0));
                        t18 = (t18 + 0x2);
                        t19 = (((unsigned char)t46 << 8) | (unsigned char)t47);
                        *(unsigned int *)((a6 + 0x0)) = ((unsigned char)((int)(((unsigned char)t46 << 8) | (unsigned char)t47) >> 8) | (((((unsigned char)t46 << 8) | (unsigned char)t47) << 8) & 0xFF00));
                        t48 = *(signed char *)((t18 + 0x1));
                        t49 = *(signed char *)((t18 + 0x0));
                        t50 = *(signed char *)((t18 + 0x2));
                        t51 = *(signed char *)((t18 + 0x3));
                        t19 = (((((unsigned char)t48 << 8) | ((unsigned char)t50 << 16)) | (((unsigned char)t51 << 16) << 8)) | (unsigned char)t49);
                        t18 = (t18 + 0x4);
                        *(unsigned int *)((a8 + 0x0)) = ((((unsigned char)(signed char)((unsigned int)((unsigned int)(((((unsigned char)t48 << 8) | ((unsigned char)t50 << 16)) | (((unsigned char)t51 << 16) << 8)) | (unsigned char)t49) >> 16) >> 8) | (((int)t19 >> 8) & 0xFF00)) | ((t19 << 8) & 0xFF0000)) | ((t19 << 16) << 8));
                        t52 = *(signed char *)((t18 + 0x1));
                        t53 = *(signed char *)((t18 + 0x0));
                        t19 = (((unsigned char)t52 << 8) | (unsigned char)t53);
                        t18 = (t18 + 0x2);
                        *(unsigned int *)((a7 + 0x0)) = ((unsigned char)((int)(((unsigned char)t52 << 8) | (unsigned char)t53) >> 8) | (((((unsigned char)t52 << 8) | (unsigned char)t53) << 8) & 0xFF00));
                        t55 = *(signed char *)((t18 + 0x1));
                        t56 = *(signed char *)((t18 + 0x0));
                        t18 = (t18 + 0x2);
                        t19 = (unsigned short)(((unsigned char)t55 << 8) | (unsigned char)t56);
                        *(unsigned short *)(((int)stk + 0)) = (((unsigned char)t55 << 8) | (unsigned char)t56);
                        t57 = *(signed char *)((t18 + 0x1));
                        t59 = t19;
                        t19 = (unsigned char)((int)t19 >> 8);
                        t60 = *(signed char *)((t18 + 0x0));
                        *(unsigned short *)(((int)stk + 4)) = (((unsigned char)t57 << 8) | (unsigned char)t60);
                        t19 = (t19 | ((t59 << 8) & 0xFF00));
                        *(unsigned int *)(((int)stk + 0)) = (unsigned short)(((unsigned char)t57 << 8) | (unsigned char)t60);
                        t19 = (unsigned short)t19;
                        *(unsigned short *)(((int)stk + 0)) = ((unsigned char)((int)(unsigned short)(((unsigned char)t57 << 8) | (unsigned char)t60) >> 8) | (((*(int *)(((int)stk + 0))) << 8) & 0xFF00));
                        t18 = (t18 + 0x8);
                        *(unsigned int *)((a5 + 0x0)) = ((unsigned int)(unsigned short)(*(short *)(((int)stk + 0))) << (int)(-(0x400E - t19)));
                        t19 = 0x1;
                        if ((t19 != 0) && (t20 != 0)) {
                            return (*(int *)(((int)stk + 8)));
                        }
                    }
                }
                if ((unsigned int)t18 < (unsigned int)((t16 + (a4 + 0xC)) - 4)) continue;
                return (*(int *)(((int)stk + 8)));
            }
            t67 = 0x0;
        }
        t75 = t67;
    }
    return t75;
}

int FUN_8c05a34a(int a4)
{
    int stk[16];
    register int t81;
    register int t1;
    register int t16;
    register int t18;
    register int t20;
    register int t30;
    register int t31;
    register int t41;
    register int t57;

    t81 = 0x0;
    if ((*(int *)0x8C0CE7D4) == 0) {
        t1 = FUN_8c04d8da(0x0);
        if (t1 == 0) {
            *(unsigned int *)0x8C0CE7D4 = 0x1;
            t81 = 0x0;
        } else {
            if ((int)t1 < 0) {
                *(unsigned int *)0x8C0CE7D4 = 0x1;
                t81 = 0x2;
            } else {
                FUN_8c06cc20(0x8C0C48B0, 0xA);
                (((struct o0_uchar *)0x8C305228)->v) = (*(signed char *)0x8C0C0D90);
                (((struct o1_uchar *)0x8C305228)->v) = (*(signed char *)0x8C0C0D91);
                (((struct o2_uchar *)0x8C305228)->v) = (*(signed char *)0x8C0C0D92);
                (((struct o3_uchar *)0x8C305228)->v) = (*(signed char *)0x8C0C0D93);
                (((struct o4_uchar *)0x8C305228)->v) = (*(signed char *)0x8C0C0D94);
                (((struct o5_uchar *)0x8C305228)->v) = (*(signed char *)0x8C0C0D95);
                (((struct o6_uchar *)0x8C305228)->v) = (*(signed char *)0x8C0C0D96);
                (((struct o7_uchar *)0x8C305228)->v) = (*(signed char *)0x8C0C0D97);
                (((struct o8_uchar *)0x8C305228)->v) = (*(signed char *)0x8C0C0D98);
                (((struct o9_uchar *)0x8C305228)->v) = (*(signed char *)0x8C0C0D99);
                (((struct oA_uchar *)0x8C305228)->v) = (*(signed char *)0x8C0C0D9A);
                (((struct oB_uchar *)0x8C305228)->v) = (*(signed char *)0x8C0C0D9B);
                (((struct oC_uchar *)0x8C305228)->v) = (*(signed char *)0x8C0C0D9C);
                t16 = FUN_8c06e6f8();
                *(unsigned int *)(((int)stk + 60)) = t16;
                t18 = FUN_8c07a660((*(int *)(((t16 << 2) + 0x8C0C261C))), 0x8C305228);
                if (t18 != 0) {
                    t81 = (FUN_8c059ede());
                } else {
                    t20 = FUN_8c07a78a(0x8C305228);
                    if (t20 == 0) {
                        *(unsigned int *)0x8C0CE7D4 = 0x1;
                        t81 = 0x3;
                    } else {
                        FUN_8c06777e((((int)stk + 24) + 0x1C), 0x1, 0x4, t20);
                        FUN_8c06777e((((int)stk + 24) + 0x18), 0x1, 0x4, t20);
                        FUN_8c06777e((((int)stk + 24) + 0x14), 0x1, 0x4, t20);
                        FUN_8c06777e((((int)stk + 24) + 0x10), 0x1, 0x4, t20);
                        FUN_8c06777e((((int)stk + 24) + 0xC), 0x1, 0x4, t20);
                        FUN_8c06777e((((int)stk + 24) + 0x8), 0x1, 0x4, t20);
                        FUN_8c06777e((((int)stk + 24) + 0x20), 0x1, 0x4, t20);
                        FUN_8c06777e((((int)stk + 24) + 0x4), 0x1, 0x4, t20);
                        FUN_8c06777e(((int)stk + 24), 0x1, 0x4, t20);
                        t30 = FUN_8c07aa00(t20);
                        if (t30 == 0) {
                            *(unsigned int *)0x8C0CE7D4 = 0x1;
                            t81 = 0x2;
                        } else {
                            *(int *)((int)stk + 20) = 0x0;
                            *(int *)((int)stk + 16) = 0x0;
                            *(int *)((int)stk + 12) = 0x0;
                            *(int *)((int)stk + 8) = 0x1;
                            *(int *)((int)stk + 4) = 0x8C0CEA1C;
                            *(int *)((int)stk + 0) = 0x8C0CEC1C;
                            t31 = FUN_8c07a6a0(0x8C305228, 0x8C0C0DA0, 0x8C0C0DB0, 0x8C0C0DBC, 0x8C0CEC1C, 0x8C0CEA1C, 0x1, 0x0, 0x0, 0x0);
                            if (t31 != 0) {
                                FUN_8c07a8d6((((int)stk + 24) + 0x1C), 0x1, 0x4, t31);
                                FUN_8c07a8d6((((int)stk + 24) + 0x18), 0x1, 0x4, t31);
                                FUN_8c07a8d6((((int)stk + 24) + 0x14), 0x1, 0x4, t31);
                                FUN_8c07a8d6((((int)stk + 24) + 0x10), 0x1, 0x4, t31);
                                FUN_8c07a8d6((((int)stk + 24) + 0xC), 0x1, 0x4, t31);
                                FUN_8c07a8d6((((int)stk + 24) + 0x8), 0x1, 0x4, t31);
                                FUN_8c07a8d6(0x8C0CE7D8, 0x1, 0x4, t31);
                                FUN_8c07a8d6((((int)stk + 24) + 0x4), 0x1, 0x4, t31);
                                FUN_8c07a8d6(((int)stk + 24), 0x1, 0x4, t31);
                                t41 = FUN_8c07aa00(t31);
                                t81 = 0x0;
                                if (t41 != 0) {
                                } else {
                                    *(unsigned int *)0x8C0CE7D4 = 0x1;
                                    t81 = 0x2;
                                }
                            } else {
                                *(unsigned int *)0x8C0CE7D4 = 0x1;
                                t81 = 0x2;
                            }
                        }
                    }
                    t57 = 0x8C0C60B0;
                    if (t81 == 0) {
                        t57 = 0x8C0C54B0;
                    }
                    FUN_8c06cc20(t57, 0xA);
                }
            }
        }
    }
    return t81;
}

int FUN_8c01aea0(float f4)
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
    register int t13;
    register int t14;
    register int t15;
    register int t16;
    register int t17;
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

    u0 = 0.0f;
    u1 = f4;
    if ((*(signed char *)0x8C0D2EAC) != 0) {
        u2 = ((*(float *)0x8C0D2EB4) * 100.0f);
        u0 = ((100.0f - u2) * 0.5f);
        u3 = (100.0f - u2);
        u2 = 0.5f;
        u1 = 100.0f;
    }
    t13 = 0x8C0D2EAC;
    t14 = 0x0;
    u4 = u3;
    u3 = u2;
    u2 = u1;
    for (;;) {
        if ((((*(signed char *)0x8C1589F2) != 0) && (((int)t14 <= (int)0xE) || (t0 = 0x19, (int)t14 >= (int)t0))) || (t13 = t14, t1 = (int)(((unsigned int)t13) >> 31), t13 = (t13 << 1), t13 = (t13 + t14), t13 = (t13 << 2), t2 = (int)(((unsigned int)t13) >> 31), t13 = (t13 << 1), t13 = (t13 + 0x8C16512C), t3 = *(int *)((t13 + 0x14)), t0 = t3, (int)t0 <= 0)) {
            t16 = t0;
            t17 = t13;
            u1 = u4;
            u5 = u3;
            u6 = u2;
        } else {
            t13 = t14;
            t13 = (t13 << 1);
            t13 = (t13 + t14);
            t13 = (t13 << 2);
            t13 = (t13 << 1);
            t13 = (t13 + 0x8C16512C);
            u3 = (float)(*(int *)((t13 + 0x14)));
            u2 = u3;
            FUN_8c0459a0(u2);
            u2 = u0;
            u7 = *(float *)0x8C0D2EB4;
            u3 = ((((struct o8_float *)(t13))->v));
            u8 = u0;
            u8 = u8 + u7 * u3;
            u3 = (*(float *)((t13 + 0x0)));
            u9 = u2;
            u9 = u9 + u7 * u3;
            u2 = u9;
            FUN_8c08b69a((*(int *)((t13 + 0x10))), 0x0, u2, ((((struct o4_float *)(t13))->v)), u8, ((((struct oC_float *)(t13))->v)), 512.0f);
        }
        u4 = u1;
        u3 = u5;
        u2 = u6;
        t0 = t16;
        t13 = t17;
        t14 = (t14 + 0x1);
        if ((((*(signed char *)0x8C1589F2) != 0) && (((int)t14 <= (int)0xE) || (t0 = 0x19, (int)t14 >= (int)t0))) || (t13 = t14, t4 = (int)(((unsigned int)t13) >> 31), t13 = (t13 << 1), t13 = (t13 + t14), t13 = (t13 << 2), t5 = (int)(((unsigned int)t13) >> 31), t13 = (t13 << 1), t13 = (t13 + 0x8C16512C), t6 = *(int *)((t13 + 0x14)), t0 = t6, (int)t0 <= 0)) {
            t16 = t0;
            t17 = t13;
            u1 = u4;
            u5 = u3;
            u6 = u2;
        } else {
            t13 = t14;
            t13 = (t13 << 1);
            t13 = (t13 + t14);
            t13 = (t13 << 2);
            t13 = (t13 << 1);
            t13 = (t13 + 0x8C16512C);
            u3 = (float)(*(int *)((t13 + 0x14)));
            u2 = u3;
            FUN_8c0459a0(u2);
            u2 = u0;
            u7 = *(float *)0x8C0D2EB4;
            u3 = ((((struct o8_float *)(t13))->v));
            u8 = u0;
            u8 = u8 + u7 * u3;
            u3 = (*(float *)((t13 + 0x0)));
            u9 = u2;
            u9 = u9 + u7 * u3;
            u2 = u9;
            FUN_8c08b69a((*(int *)((t13 + 0x10))), 0x0, u2, ((((struct o4_float *)(t13))->v)), u8, ((((struct oC_float *)(t13))->v)), 512.0f);
        }
        u4 = u1;
        u3 = u5;
        u2 = u6;
        t0 = t16;
        t13 = t17;
        t14 = (t14 + 0x1);
        u1 = u4;
        u5 = u3;
        u6 = u2;
        if (((*(signed char *)0x8C1589F2) != 0) && (((int)t14 <= (int)0xE) || (t0 = 0x19, (int)t14 >= (int)t0))) {
            t16 = t0;
            t17 = t13;
        } else {
            t13 = t14;
            t13 = (t13 << 1);
            t13 = (t13 + t14);
            t13 = (t13 << 2);
            t13 = (t13 << 1);
            t13 = (t13 + 0x8C16512C);
            t0 = (*(int *)((t13 + 0x14)));
            if ((int)t0 > 0) {
                t13 = t14;
                t13 = (t13 << 1);
                t13 = (t13 + t14);
                t13 = (t13 << 2);
                t13 = (t13 << 1);
                t13 = (t13 + 0x8C16512C);
                u3 = (float)(*(int *)((t13 + 0x14)));
                u2 = u3;
                FUN_8c0459a0(u2);
                u2 = u0;
                u7 = *(float *)0x8C0D2EB4;
                u3 = ((((struct o8_float *)(t13))->v));
                u8 = u0;
                u8 = u8 + u7 * u3;
                u3 = (*(float *)((t13 + 0x0)));
                u9 = u2;
                u9 = u9 + u7 * u3;
                u2 = u9;
                FUN_8c08b69a((*(int *)((t13 + 0x10))), 0x0, u2, ((((struct o4_float *)(t13))->v)), u8, ((((struct oC_float *)(t13))->v)), 512.0f);
            } else {
                t16 = t0;
                t17 = t13;
                u7 = u4;
                u8 = u3;
                u9 = u2;
            }
            u1 = u7;
            u5 = u8;
            u6 = u9;
        }
        u4 = u1;
        u3 = u5;
        u2 = u6;
        t0 = t16;
        t13 = t17;
        t14 = (t14 + 0x1);
        t15 = 0xC36;
        if ((((*(signed char *)0x8C1589F2) != 0) && (((int)t14 <= (int)0xE) || (t0 = 0x19, (int)t14 >= (int)t0))) || (t13 = t14, t7 = (int)(((unsigned int)t13) >> 31), t13 = (t13 << 1), t13 = (t13 + t14), t13 = (t13 << 2), t8 = (int)(((unsigned int)t13) >> 31), t13 = (t13 << 1), t13 = (t13 + 0x8C16512C), t9 = *(int *)((t13 + 0x14)), t0 = t9, (int)t0 <= 0)) {
            t16 = t0;
            t17 = t13;
            u1 = u4;
            u5 = u3;
            u6 = u2;
        } else {
            t13 = t14;
            t13 = (t13 << 1);
            t13 = (t13 + t14);
            t13 = (t13 << 2);
            t13 = (t13 << 1);
            t13 = (t13 + 0x8C16512C);
            u3 = (float)(*(int *)((t13 + 0x14)));
            u2 = u3;
            FUN_8c0459a0(u2);
            u2 = u0;
            u7 = *(float *)0x8C0D2EB4;
            u3 = ((((struct o8_float *)(t13))->v));
            u8 = u0;
            u8 = u8 + u7 * u3;
            u3 = (*(float *)((t13 + 0x0)));
            u9 = u2;
            u9 = u9 + u7 * u3;
            u2 = u9;
            t15 = (FUN_8c08b69a((*(int *)((t13 + 0x10))), 0x0, u2, ((((struct o4_float *)(t13))->v)), u8, ((((struct oC_float *)(t13))->v)), 512.0f));
        }
        u4 = u1;
        u3 = u5;
        u2 = u6;
        t0 = t16;
        t14 = (t14 + 0x1);
        t13 = t17;
        if ((int)t14 < (int)0x1F) continue;
        break;
    }
    t0 = t15;
    if ((int)t14 < (int)0x23) {
        t1 = 0x23;
        t2 = 0x1F;
        t3 = t14;
        u1 = u4;
        u4 = u3;
        u3 = u2;
        for (;;) {
            t4 = 0xC36;
            if ((((*(signed char *)0x8C1589F2) != 0) && (((int)t3 <= (int)0xE) || ((int)t3 >= (int)0x19))) || (t2 = t3, t10 = (int)(((unsigned int)t2) >> 31), t2 = (t2 << 1), t2 = (t2 + t3), t2 = (t2 << 2), t11 = (int)(((unsigned int)t2) >> 31), t2 = (t2 << 1), t2 = (t2 + 0x8C16512C), t12 = *(int *)((t2 + 0x14)), t1 = t12, (int)t1 <= 0)) {
                t5 = t1;
                u2 = u1;
                u5 = u4;
                u6 = u3;
            } else {
                u4 = (float)(*(int *)((t2 + 0x14)));
                u3 = u4;
                FUN_8c0459a0(u3);
                t1 = t2;
                u4 = u0;
                u7 = *(float *)0x8C0D2EB4;
                u1 = ((((struct o8_float *)(t1))->v));
                u8 = u4;
                u8 = u8 + u7 * u1;
                u4 = u8;
                u1 = (*(float *)((t1 + 0x0)));
                u8 = u4;
                u4 = u0;
                u9 = u4;
                u9 = u9 + u7 * u1;
                u4 = u9;
                u3 = u4;
                t4 = (FUN_8c08b69a((*(int *)((t2 + 0x10))), 0x0, u3, ((((struct o4_float *)(t1))->v)), u8, ((((struct oC_float *)(t2))->v)), 512.0f));
            }
            u1 = u2;
            u4 = u5;
            u3 = u6;
            t1 = t5;
            t3 = (t3 + 0x1);
            if ((int)t3 >= (int)0x23) {
                break;
            }
        }
        t0 = t4;
    }
    return t0;
}
