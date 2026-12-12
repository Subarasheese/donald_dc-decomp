/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_r): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o11_uchar { char p[0x11]; unsigned char v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o148_float { char p[0x148]; float v; };
struct o170_int { char p[0x170]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o1B8_int { char p[0x1B8]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o224_int { char p[0x224]; int v; };
struct o224_uint { char p[0x224]; unsigned int v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o2E_short { char p[0x2E]; short v; };
struct o34_int { char p[0x34]; int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_int { char p[0x38]; int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_int { char p[0x44]; int v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o58_float { char p[0x58]; float v; };
struct o58_int { char p[0x58]; int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_float { char p[0x5C]; float v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o84_ushort { char p[0x84]; unsigned short v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9E_uchar { char p[0x9E]; unsigned char v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oD8_ushort { char p[0xD8]; unsigned short v; };
struct oF1_uchar { char p[0xF1]; unsigned char v; };
int FUN_0c187a88(int, int, int);
int FUN_8c010080(void);
int FUN_8c010094(void);
int FUN_8c0102a4(void);
int FUN_8c010334(int, int, int);
int FUN_8c010fa0(int, int);
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c015c9c(int, int, int, int);
int FUN_8c015e64(int, int, int, int);
int FUN_8c016bd6(int);
int FUN_8c017f2c(int, int, int, int, int);
int FUN_8c0199c4(int);
int AI_v_InternalChangeComportProcedure(int, int, int);
int FUN_8c03aa9a(int, int, int);
int FUN_8c043806(int, int);
int FUN_8c044fc0(int);
int FUN_8c046e40(int, int, int, int);
int FUN_8c0472c0(int, int, float);
int FUN_8c04a8b8(int);
int FUN_8c04d74a(int);
int FUN_8c04fb24(int);
int FUN_8c051500(void);
int FUN_8c051a0a(int, int);
int FUN_8c0527e0(int, int);
int FUN_8c0588a0(int, int, int);
int FUN_8c058aee(int);
int FUN_8c059d00(int, int, int, int, int);
int FUN_8c059dc0(int, int, int, int, int, int);
int FUN_8c05a402(int);
int FUN_8c05cade(int);
int FUN_8c05cdb4(int);
int FUN_8c05cdf8(void);
int FUN_8c05d4ca(int);
int FUN_8c05d7e2(int, int, int, int);
int FUN_8c05e6ea(int, int);
int FUN_8c060912(int, int, int, int);
int FUN_8c061bb8(int);
int sndmem_ReportError(void);
int FUN_8c063d46(int, int);
int FUN_8c064160(int, int);
int FUN_8c064e90(int);
int FUN_8c064eb8(int);
int FUN_8c065166(int);
int FUN_8c070bd6(int, int, int, int, int, int);
int fn_vInitActionTableEntry(int, int, int, int, int);
int FUN_8c080920(int);
int FUN_8c080b60(int);
int FUN_8c080b96(int, int, int);
int FUN_8c082d38(int, int);
int FUN_8c083500(int, int, int);
int FUN_8c0836a0(int, int);
int FUN_8c0841b8(int);
int FUN_8c0852ea(int, int);
int FUN_8c089b34(int, int);
int FUN_8c0931fe(int);
int FUN_8c094ea0(int, int, int);
int FUN_8c094fc2(int, int, int);
int FUN_8c095f20(int, int, int);
int FUN_8c095f6e(int, int, int, int);
int FUN_8c0963b4(int, int);
int FUN_8c09647c(void);
int FUN_8c0970ae(int, int, int);
int FUN_8c0970c0(int, int, int, int);
int FUN_8c097ee2(int, int);
int FUN_8c09da7a(int, int);
int FUN_8c0ab456(int);
int FUN_8c0ab46c(int);
int FUN_8c0ac1a4(int, int);
float FUN_8c0b3a6c(float);
int FUN_8c0cd1dc(void);
int FUN_8c0cf0a0(int, int, int);
int FUN_8c0cf6c0(int);
int FUN_8c0d6fc8(int, int);
int FUN_8c0dcb80(void);
int FUN_8c0e2a7c(int);
int FUN_8c0e2c38(int, int);
int FUN_8c0e2c70(int);
int FUN_8c0e4928(void);
int FUN_8c0e493c(void);
int FUN_8c0e4950(void);
int FUN_8c0e497c(void);
int FUN_8c0e4990(void);
int FUN_8c0e49aa(void);
int FUN_8c0e49c8(void);
int FUN_8c0e49dc(void);
int FUN_8c0e4a16(void);
int FUN_8c0eff7c(int, int);
int FUN_8c0f0044(int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
extern float _builtin_sqrtf(float);
int kdExecGun(void);
int kdRecvFrame(void);
int kmiReadRegister(int);
int kmiWriteRegister(int, int);
int kmyGetFrameBufferSize(int);
int kmyRequestCallback(int);
int kmyiCheckNativeHandle(int);
int mpdrv_get_timeout(void);
int pdGetPeripheral(int);
int sdPstmStop(int);
int sdSetHostCmd(int);
int sprintf(int, int, int, int, int);
int syBtExit(void);
int syG2Read(int, int, int, int, int, int);
int syG2Write(int, int, int, int, int, int);
void FUN_8c0628a8(int a4, int a5, int a6, int a7);
int FUN_8c0124d2(int a4, int a5, int a6, int a7);
int FUN_8c0963dc(int a4, int a5, int a6);
int FUN_8c0973d2(int a4, int a5, int a6, int a7);
int kmWaitVBlank(void);
int FUN_8c05d772(int a4, int a5, int a6, int a7);
int FUN_8c0a29c0(int a4);
void syMallocStat(int a4, int a5);
int sdPstmGetTotalSmpFrame(int a4, int a5, int a6);
int FUN_8c016fa2(int a4, int a5, int a6, int a7);
int FUN_8c060400(int a4, int a5, int a6, int a7);
int fn_vUnuseAllRulesWhichHaveGreaterNumRule(int a4, int a5);
int FUN_8c074360(int a4, int a5, int a6, int a7, int a8, int a9, int a10, float f4);
int FUN_8c0880d6(int a4, int a5);
int FUN_8c08b780(int a4);
int FUN_8c0aaa94(int a4);
int FUN_8c0ab394(int a4);
int kmiCalculateWorkSize(int a4);
int kdGetDriverMode(int a4);
void kmiRegisterPhIntHandler(int a4);
int FUN_8c0e29f8(int a4, int a5);
int FUN_8c0120da(int a4);
int FUN_8c03ad54(void);
int FUN_8c03adc0(void);
int FUN_8c04a4a0(int a4, int a5, int a6);
int FUN_8c051a5a(int a4, int a5, int a6);
int FUN_8c055080(int a4, int a5);
int FUN_8c055cc0(int a4, int a5);
int FUN_8c06d882(int a4, int a5, int a6, int a7);
int FUN_8c075da0(int a4, int a5);
float FUN_8c091130(int a4, int a5, float f4);
float FUN_8c09119c(int a4, int a5, float f4);
int FUN_8c0964f6(int a4, int a5);
int FUN_8c097e00(int a4, int a5, int a6, int a7, int a8);
int FUN_8c0b097e(int a4);
int sdMoveWrkMemToSndMem(int a4, int a5, int a6, int a7, int a8);
int FUN_8c030f40(int a4, int a5, int a6, int a7);
int fn_p_st_SinusEffect_SetFreq(int a4, int a5, int a6, int a7);
int FUN_8c059f20(int a4, int a5, int a6, int a7, int a8);
int FUN_8c0605d0(int a4, int a5, int a6, int a7);
int FUN_8c05b1f2(int a4, int a5);
int FUN_8c06262c(int a4, int a5, int a6, int a7, int a8);
int FUN_8c085280(int a4, int a5, int a6, int a7);
int kmyContinueTA(int a4);
void kmiUnregisterInterruptHandler(void);
int FUN_8c0f06bc(int a4, int a5, int a6, int a7);
int sdARM7ResetRel(void);
int FUN_8c0100a8(void);
int FUN_8c02d586(int a4, int a5, int a6, int a7);
int FUN_8c030420(int a4, int a5, int a6, int a7);
int fn_p_stChangeMyComportIntelligenceAndReflexProcedure(int a4, int a5, int a6, int a7);
int FUN_8c043b70(int a4);
int FUN_8c04dbc8(int a4);
int FUN_8c04ea20(void);
int FUN_8c04fe20(int a4);
int FUN_8c04fef0(int a4);
int FUN_8c04ff58(int a4);
int FUN_8c04fe88(int a4);
int FUN_8c04ffc0(int a4);
int FUN_8c050060(int a4);
int FUN_8c05159a(void);
int FUN_8c05cd4c(void);
int FUN_8c0646f4(int a4, int a5, int a6, int a7);
int FUN_8c075e8c(int a4, int a5);
int FUN_8c08ae26(int a4, int a5, int a6, int a7);
void kdDmaEndHandler0(int a4, int a5, int a6, int a7);
int FUN_8c012a66(int a4);



int FUN_8c0963dc(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t3;

    t0 = *(int *)((a4 + 0x10));
    *(unsigned int *)((a5 + 0x2C)) = (t0 + a6);
    t1 = *(int *)((a4 + 0x24));
    *(unsigned int *)((a5 + 0x30)) = t1;
    t3 = *(int *)((a5 + 0x2C));
    if ((int)t1 > 0) {
        t1 = 0x0;
        for (;;) {
            t1 = (t1 + 0x1);
            *(unsigned int *)((t3 + 0x0)) = (FUN_8c061bb8((*(int *)((t3 + 0x0)))));
            t3 = (t3 + 0x18);
            if ((int)t1 >= (int)(*(int *)((a5 + 0x30)))) {
                break;
            }
        }
    }
    if ((*(int *)((a4 + 0x28))) != -1) {
        t1 = *(int *)((a4 + 0x28));
        *(unsigned int *)((a5 + 0x20)) = ((t0 + a6) + t1);
        *(unsigned int *)((((t0 + a6) + t1) + 0x0)) = (FUN_8c061bb8((*(int *)((((t0 + a6) + t1) + 0x0)))));
    } else {
        *(unsigned int *)((a5 + 0x20)) = 0x0;
    }
    FUN_8c0963b4(a4, a5);
    return 0x1;
}


int FUN_8c074360(int a4, int a5, int a6, int a7, int a8, int a9, int a10, float f4)
{
    register int t0;
    register float u0;
    register float u1;

    t0 = a6;
    if (a9 == 1) {
        FUN_8c046e40(a4, a5, a6, a7);
        t0 = a8;
    }
    if (a10 != -1) {
        if (a10 != 0) {
            u0 = f4;
            if (a10 != 1) {
                u0 = 0.0f;
            }
            u1 = u0;
        } else {
            if (((unsigned char)(*(signed char *)((0x74 + a4))) & 1) != 0) {
                u0 = (*(float *)((a8 + 0x0)));
            } else {
                u0 = (*(float *)((t0 + 0x0)));
            }
            u1 = (u0 + f4);
        }
        u0 = u1;
    } else {
        u0 = (*(float *)((a5 + 0x0)));
    }
    *(float *)((t0 + 0x0)) = u0;
    if (a9 != 1) {
        *(float *)((a7 + 0x0)) = u0;
        *(float *)((a8 + 0x0)) = u0;
    }
    return a9;
}


int FUN_8c0880d6(int a4, int a5)
{
    int stk[2];
    register int t0;
    register int t2;
    register int t5;
    register int t21;
    register int t7;
    register int t9;

    *(unsigned short *)(((int)stk + 4)) = a4;
    t0 = *(short *)(((int)stk + 4));
    *(unsigned int *)(((int)stk + 0)) = ((t0 << 2) + 0x8C306B80);
    t2 = pdGetPeripheral((*(int *)((((t0 << 2) + 0x8C306B80) + 0x0))));
    t5 = FUN_8c0cf6c0((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))));
    t21 = 0x7FFF;
    if (t5 != 0) {
    } else {
        t7 = FUN_8c0ac1a4((*(int *)((t2 + 0x24))), 0x8C0C30E8);
        t21 = 0x7FFD;
        if (t7 != 0) {
            t9 = FUN_8c0ac1a4((*(int *)((t2 + 0x24))), 0x8C0C3108);
            t21 = 0x7FFD;
            if (t9 == 0) {
            } else {
                *(unsigned int *)((a5 + 0x4)) = ((*(int *)((t2 + 0x8))) & 0xFFFFFEFE);
                *(unsigned short *)((a5 + 0x14)) = (*(short *)((t2 + 0x1C)));
                *(unsigned short *)((a5 + 0x16)) = (*(short *)((t2 + 0x1E)));
                t21 = 0x7FFE;
            }
        }
    }
    return t21;
}


int FUN_8c0aaa94(int a4)
{
    int stk[10];

    *(unsigned int *)(((int)stk + 0)) = (0xE0 + a4);
    *(float *)(((int)stk + 28)) = ((((struct o148_float *)(a4))->v));
    *(float *)(((int)stk + 32)) = ((((struct o4_float *)((a4 + 0x148)))->v));
    *(float *)(((int)stk + 36)) = ((((struct o8_float *)((a4 + 0x148)))->v));
    *(float *)(((int)stk + 16)) = ((((struct oC_float *)((a4 + 0x148)))->v));
    *(float *)(((int)stk + 20)) = ((((struct o10_float *)((a4 + 0x148)))->v));
    *(float *)(((int)stk + 24)) = ((((struct o14_float *)((a4 + 0x148)))->v));
    *(float *)(((int)stk + 4)) = ((((struct o18_float *)((a4 + 0x148)))->v));
    *(float *)(((int)stk + 8)) = ((((struct o1C_float *)((a4 + 0x148)))->v));
    *(float *)(((int)stk + 12)) = ((((struct o20_float *)((a4 + 0x148)))->v));
    return (FUN_8c015c9c((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4)));
}


int FUN_8c0ab394(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register float u0;

    t0 = 0x1F;
    if ((0x80000000 & a4) == 0) {
        t1 = 0x80000000;
        t2 = 0x1F;
        for (;;) {
            t1 = ((unsigned int)t1 >> 1);
            t2 = (t2 - 1);
            if ((t1 & a4) != 0) {
                break;
            }
        }
        t0 = t2;
    }
    u0 = FUN_8c0b3a6c(((float)a4 / (float)((int)0x1 << (int)((short)(t0 - 16) + 0x10))));
    t1 = ((int)((u0 * 3072.0f) / 0.693099976f) + (((((t0 - 16) << 1) + (t0 - 16)) << 8) << 2));
    if ((int)(short)((int)((u0 * 3072.0f) / 0.693099976f) + (((((t0 - 16) << 1) + (t0 - 16)) << 8) << 2)) < (int)0xFFFFE701) {
        t1 = 0xFFFFE701;
    }
    t0 = t1;
    if ((int)(short)t1 > (int)0x18FF) {
        t0 = 0x18FF;
    }
    return t0;
}


int FUN_8c055080(int a4, int a5)
{
    register int t1;
    register int t12;
    register int t5;

    t1 = *(int *)(((*(int *)((a4 + 0x4))) + 0x0));
    t12 = 0x0;
    if ((*(int *)(((*(int *)((t1 + 0x14))) + 0x10))) == 0) {
    } else {
        (((struct o9E_uchar *)(t1))->v) = 0x0;
        (((struct oF1_uchar *)(t1))->v) = 0x1;
        (((struct o84_ushort *)(t1))->v) = 0x0;
        (((struct oD8_ushort *)(t1))->v) = 0x0;
        (((struct o98_uint *)(t1))->v) = a5;
        *(unsigned int *)((t1 + 0x4)) = a5;
        FUN_8c058aee(a4);
        *(unsigned int *)((t1 + 0x8)) = a5;
        t5 = FUN_8c0841b8(a5);
        FUN_8c043806(t1, t5);
        if ((*(int *)((a5 + 0x0))) != 0) {
            FUN_8c0836a0(a4, 0x0);
        }
        t12 = 0x1;
    }
    return t12;
}


float FUN_8c091130(int a4, int a5, float f4)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register float u0;
    register float u1;
    register float u2;

    u0 = 0.0f;
    if (a5 == 0) {
    } else {
        t2 = *(int *)((a5 + 0x20));
        t3 = 0x0;
        if (t2 != 0) {
            t3 = (FUN_8c05a402(t2));
        }
        u1 = 0.0f;
        if (t2 != 0) {
            t4 = 0x0;
            if (((*(int *)((t2 + 0xC))) != -1) && (t0 = *(int *)((t2 + 0xC)), t1 = *(short *)((t0 + 0x2)), ((unsigned short)t1 & 0x1) == 1)) {
                t4 = 0x1;
            }
            u2 = 0.0f;
            if ((unsigned char)t4 != 0) {
                u2 = 1.0f;
            }
            u1 = u2;
        }
        u2 = u1;
        if (t3 != 0) {
            u2 = ((((struct o58_float *)(a5))->v));
        }
        u1 = u2;
        if (((*(int *)((a4 + 0x8))) & 128) != 0) {
            u1 = ((((struct o1C_float *)(a4))->v));
        }
        u0 = u1;
    }
    return u0;
}


float FUN_8c09119c(int a4, int a5, float f4)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register float u0;
    register float u1;
    register float u2;

    u0 = 0.0f;
    if (a5 == 0) {
    } else {
        t2 = *(int *)((a5 + 0x20));
        t3 = 0x0;
        if (t2 != 0) {
            t3 = (FUN_8c05a402(t2));
        }
        u1 = 0.0f;
        if (t2 != 0) {
            t4 = 0x0;
            if (((*(int *)((t2 + 0xC))) != -1) && (t0 = *(int *)((t2 + 0xC)), t1 = *(short *)((t0 + 0x2)), ((unsigned short)t1 & 0x2) == 2)) {
                t4 = 0x1;
            }
            u2 = 0.0f;
            if ((unsigned char)t4 != 0) {
                u2 = 1.0f;
            }
            u1 = u2;
        }
        u2 = u1;
        if (t3 != 0) {
            u2 = ((((struct o5C_float *)(a5))->v));
        }
        u1 = u2;
        if (((*(int *)((a4 + 0x8))) & 128) != 0) {
            u1 = ((((struct o20_float *)(a4))->v));
        }
        u0 = u1;
    }
    return u0;
}


int FUN_8c097e00(int a4, int a5, int a6, int a7, int a8)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(short *)((a8 + 0x14));
    t1 = 0xFFFFFFFF;
    if ((*(int *)((a8 + 0x20))) == -1) {
    } else {
        t1 = (*(int *)((a8 + 0x20)));
    }
    t2 = FUN_8c0ab456((*(signed char *)((a4 + 0x5))));
    FUN_8c0eff7c(t2, (t2 - 128));
    t2 = FUN_8c0ab46c((*(signed char *)((a4 + 0x4))));
    FUN_8c0f0044(t2, t2);
    FUN_8c0cf0a0(t0, t0, t1);
    *(unsigned int *)0x8C0D4144 = 0x0;
    return 0x1;
}


int FUN_8c059f20(int a4, int a5, int a6, int a7, int a8)
{
    int stk[5];
    register int t0;
    register int t5;
    register int t12;

    *(unsigned char *)(((int)stk + 12)) = a6;
    *(unsigned int *)(((int)stk + 16)) = a7;
    t0 = *(short *)((a8 + 0x0));
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    if ((unsigned char)a5 != 0) {
        *(int *)((int)stk + 4) = ((int)stk + 8);
        t12 = (FUN_8c059d00(a4, (*(signed char *)(((int)stk + 12))), (*(int *)(((int)stk + 16))), (unsigned short)t0, ((int)stk + 8)));
    } else {
        t5 = FUN_8c0588a0(a4, 0x0, ((*(signed char *)(((int)stk + 12))) + 0xFF));
        t12 = t5;
        if (t5 != 0) {
            *(int *)((int)stk + 4) = ((int)stk + 8);
            *(int *)((int)stk + 0) = (unsigned short)t0;
            t12 = (FUN_8c059dc0(a4, t5, (*(int *)((a4 + 0x24))), (*(int *)(((int)stk + 16))), (unsigned short)t0, ((int)stk + 8)));
        }
    }
    *(unsigned short *)((a8 + 0x0)) = (*(int *)(((int)stk + 8)));
    return t12;
}


int FUN_8c085280(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t1;
    register int t21;
    register int t17;
    register int t11;

    *(unsigned short *)(((int)stk + 0)) = a6;
    *(unsigned short *)(((int)stk + 4)) = a7;
    if ((int)((((struct o2E_short *)(a4))->v)) > 0) {
        t1 = 0x0;
        for (;;) {
            if ((*(short *)((((short)t1 << 1) + (*(int *)((a4 + 0x10)))))) != 0) {
                t1 = (t1 + 0x1);
                if ((int)(short)t1 >= (int)((((struct o2E_short *)(a4))->v))) {
                    break;
                }
                continue;
            }
            break;
        }
        t11 = t1;
    } else {
        t11 = 0x0;
    }
    t21 = 0x2E;
    if ((short)t11 != ((((struct o2E_short *)(a4))->v))) {
        *(unsigned short *)((((short)t11 << 1) + (*(int *)((a4 + 0x10))))) = 0x1;
        *(unsigned short *)((a5 + 0x0)) = t11;
        t17 = *(int *)((a4 + 0x14));
        t21 = FUN_8c0852ea((*(short *)(((int)stk + 0))), (*(short *)(((int)stk + 4))));
        *(unsigned int *)(((t17 + ((short)t11 << 2)) + 0x0)) = t21;
    }
    return t21;
}



int FUN_8c0100a8(void)
{
    int stk[1];
    register int t1;

    *(unsigned int *)(((int)stk + 0)) = 0x0;
    if (((((struct o4_int *)0x8C0C3CE0)->v)) == 0) {
        t1 = FUN_8c010334(0x1, 0x4, 0x8C0C3CE0);
        *(unsigned int *)(((int)stk + 0)) = t1;
        if (t1 != 0) {
            FUN_8c010080();
            *(unsigned int *)((((((struct o0_int *)0x8C0C3CE0)->v)) + 0x4)) = 0xDEAD0000;
            *(unsigned int *)((((((struct o0_int *)0x8C0C3CE0)->v)) + 0x18)) = 0x0;
            FUN_8c0102a4();
            *(volatile int *)((((((struct o0_int *)0x8C0C3CE0)->v)) + 0x18));
            
            *(unsigned int *)((((((struct o0_int *)0x8C0C3CE0)->v)) + 0x4)) = 0xFFFFFFFF;
            *(unsigned int *)((((((struct o0_int *)0x8C0C3CE0)->v)) + 0x18)) = 0x0;
            FUN_8c010094();
        }
        (((struct o4_uint *)0x8C0C3CE0)->v) = 0x1;
    }
    return (*(int *)(((int)stk + 0)));
}


int FUN_8c043b70(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = 0x0;
    t1 = 0x8C0CE3CC;
    t2 = 0x8C0CE3CC;
    for (;;) {
        if ((unsigned char)a4 != 0) {
            *(unsigned int *)((t2 + 0xC)) = 0x0;
        }
        t3 = *(int *)((t1 + 0xC));
        *(unsigned int *)((t1 + 0x4)) = t3;
        t0 = (t0 + 0x1);
        *(unsigned int *)((t1 + 0x0)) = t3;
        t1 = (t1 + 0x10);
        t2 = (t2 + 0x10);
        if ((unsigned char)a4 != 0) {
            *(unsigned int *)((t2 + 0xC)) = 0x0;
        }
        t3 = *(int *)((t1 + 0xC));
        *(unsigned int *)((t1 + 0x4)) = t3;
        t0 = (t0 + 0x1);
        *(unsigned int *)((t1 + 0x0)) = t3;
        t1 = (t1 + 0x10);
        t2 = (t2 + 0x10);
        if ((unsigned char)a4 != 0) {
            *(unsigned int *)((t2 + 0xC)) = 0x0;
        }
        t3 = *(int *)((t1 + 0xC));
        *(unsigned int *)((t1 + 0x4)) = t3;
        t0 = (t0 + 0x1);
        *(unsigned int *)((t1 + 0x0)) = t3;
        t1 = (t1 + 0x10);
        t2 = (t2 + 0x10);
        if ((unsigned char)a4 != 0) {
            *(unsigned int *)((t2 + 0xC)) = 0x0;
        }
        t3 = *(int *)((t1 + 0xC));
        t0 = (t0 + 0x1);
        *(unsigned int *)((t1 + 0x4)) = t3;
        *(unsigned int *)((t1 + 0x0)) = t3;
        t1 = (t1 + 0x10);
        t2 = (t2 + 0x10);
        if ((int)(unsigned short)t0 >= (int)0xC) {
            break;
        }
    }
    return 0xC;
}


int FUN_8c0646f4(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    t0 = *(int *)((a4 + 0x30));
    t1 = (t0 & 0x20);
    if ((t0 & 0x20) == 32) {
        t2 = *(int *)((a4 + 0x30));
        *(unsigned int *)((a4 + 0x30)) = (t2 & 0xFFFFFFDE);
        t3 = (t0 & 0x20);
        if ((*(short *)0x8C0D42A0) != 0) {
            t4 = 0x0;
            t5 = (t2 & 0xFFFFFFDE);
            t2 = 0x8C31BD58;
            t6 = 0x8C31BD58;
            for (;;) {
                if ((*(int *)((t2 + 0x0))) == a4) {
                    break;
                }
                t4 = (t4 + 0x1);
                t5 = (short)t4;
                t6 = (t6 + 0x4);
                t2 = (t2 + 0x4);
                if ((int)t5 >= (int)0x20) {
                    return (t0 & 0x20);
                }
            }
            *(unsigned short *)0x8C0D42A0 = ((*(short *)0x8C0D42A0) - 1);
            if ((*(short *)0x8C0D42A0) != 0) {
                *(unsigned int *)((t6 + 0x0)) = (*(int *)((0x8C31BD58 + ((*(short *)0x8C0D42A0) << 2))));
            }
            t0 = *(short *)0x8C0D42A0;
            *(unsigned int *)((0x8C31BD58 + (t0 << 2))) = 0x0;
            t3 = (t0 << 2);
        }
        t1 = t3;
    }
    return t1;
}
