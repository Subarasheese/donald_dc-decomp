/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_y): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[4]; } Stk4;
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o13C_uint { char p[0x13C]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1FC_float { char p[0x1FC]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o32_short { char p[0x32]; short v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_float { char p[0x40]; float v; };
struct o400_int { char p[0x400]; int v; };
struct o48_float { char p[0x48]; float v; };
struct o4C_float { char p[0x4C]; float v; };
struct o4C_int { char p[0x4C]; int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o50_float { char p[0x50]; float v; };
struct o58_float { char p[0x58]; float v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o60_int { char p[0x60]; int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o88_int { char p[0x88]; int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oE_short { char p[0xE]; short v; };
struct oE_ushort { char p[0xE]; unsigned short v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
int FUN_0c187a88(int, int, int);
int FUN_8c01145c(int, int, int, int);
int FUN_8c011602(int, int);
int FUN_8c011be8(int, int);
int Erm_fn_ucInitErrMsg(int, int);
int FUN_8c014d20(void);
int FUN_8c014e20(void);
int FUN_8c014eaa(int, int, int);
int FUN_8c0156ca(int, int, int, int, int, int, int, int, int, int, int, int);
int FUN_8c0163ce(int, int);
int FUN_8c016bd6(int);
int FUN_8c016dda(int, int, int);
int FUN_8c016fa2(void);
int FUN_8c0179d2(void);
int FUN_8c017a60(void);
int FUN_8c017d4e(int, int, int, int, int);
int FUN_8c018968(int, int);
int FUN_8c026c60(int);
int FUN_8c032e60(void);
int FUN_8c0333cc(int);
int fn_p_stSimulateAllocActionTable(int, int);
int FUN_8c037134(int, int, int);
int FUN_8c03d4bc(void);
int FUN_8c044fc0(int);
int FUN_8c045f2c(void);
int FUN_8c047e8c(int, int);
int FUN_8c04a8b8(int);
int FUN_8c04bc00(int);
int FUN_8c0502ce(void);
int FUN_8c055200(int, int);
int FUN_8c055420(int);
int FUN_8c055c1a(int);
int FUN_8c05687c(int);
int FUN_8c05a2e0(void);
int FUN_8c05a3e0(int);
int FUN_8c05a40e(int);
int FUN_8c05c080(void);
int FUN_8c05cdf8(void);
int FUN_8c05d6f2(int, int);
int FUN_8c05e6ea(int, int);
int FUN_8c05e920(void);
int SAI_fn_vFirstInit(void);
int FUN_8c06023c(int);
int FUN_8c060658(int);
int FUN_8c060912(int);
int FUN_8c06120c(int, ...);
int FUN_8c0614e0(void);
int FUN_8c06152e(int);
int FUN_8c061580(int, int);
int FUN_8c061696(int, int, int, int, int, int);
int FUN_8c0617b0(int);
int FUN_8c061ac8(void);
int FUN_8c061df4(int);
int FUN_8c063360(void);
int FUN_8c063368(void);
int FUN_8c063374(void);
int FUN_8c063378(void);
int sndmem_ReportError(void);
int FUN_8c0634a0(void);
int FUN_8c063a20(void);
int FUN_8c064160(int, int);
int FUN_8c064b7e(int, int, int, int);
int FUN_8c064eb8(int);
int FUN_8c066576(int, int, int, int);
int FUN_8c0686b8(int, int, int);
int fn_p_stOperatorGetPerso(int, int, int);
int fn_vInitActionTableEntry(int, int, int, int, int);
int FUN_8c075c60(int, int);
int FUN_8c075ca0(int, int, int);
int FUN_8c076d08(int, int);
int FUN_8c080b60(int);
int FUN_8c087960(int, int);
int FUN_8c087e94(int);
int FUN_8c08fe60(int, int);
int FUN_8c091baa(int, int);
int fn_ucLoadGameTableValue(int, int);
int FUN_8c094e44(int, int);
int FUN_8c094f84(int, int);
int FUN_8c095ef8(int, int);
int FUN_8c09da7a(int, int);
int FUN_8c09daf2(int, int);
int FUN_8c0a12a0(int, int);
int FUN_8c0a1746(int);
int FUN_8c0a2160(int, int, int);
int FUN_8c0a2306(int);
int FUN_8c0a23e6(int, int, float);
int FUN_8c0a24b6(int, int);
int FUN_8c0ab456(int);
int FUN_8c0ab46c(int);
int FUN_8c0d0ebc(int);
int FUN_8c0d0ee2(int);
int FUN_8c0d1768(void);
int FUN_8c0d6fc8(int, int);
int FUN_8c0e2c70(int);
int FUN_8c0eff7c(int, int);
int FUN_8c0f0044(int, int);
int FUN_8c0f066c(int);
extern void _builtin_ftrv(float *, float *);
extern void _builtin_ld_ext(float (*)[4]);
extern void _builtin_prefetch(void *);
extern float _builtin_sqrtf(float);
extern void _builtin_st_ext(float (*)[4]);
int kbCfgIni(int, int, int);
int kmiWriteRegister(int, int);
int kmyWriteFogTable(void);
int kmyiCheckNativeHandle(int);
int pdLcdGetDirection(int);
int pdVibSetStopTime(int, int, int, int);
int pdVmsLcdWrite(int, int, int);
int sdPstmGetTotalSmpFrame(int, int, int);
int sdPstmStop(int);
int sdSetHostCmd(int);
int sprintf(int, int, int, int, int);
int syCfgIIDCheckSum(int);
int syRtcAicaSetWriteFlag(void);
int syRtcDateToCount(int, int);
int syRtcGetCountForce(void);
int syTmrGetCount(void);
int thunk_SAI_fn_vSAIUseFixMemory(void);
int FUN_8c05249a(void);
int syRtcSetDate(int a4);
int FUN_8c051a0a(int a4, int a5);
int FUN_8c016f02(int a4, int a5, int a6, int a7, int a8);
int FUN_8c0184c0(void);
int FUN_8c094ea0(int a4, int a5, int a6);
int FUN_8c094fc2(int a4, int a5, int a6);
int FUN_8c095f20(int a4, int a5, int a6);
int FUN_8c061da6(int a4);
int Erm_fn_uwCheckError(int a4, int a5, int a6, int a7);
int FUN_8c02820e(int a4, int a5);
int SAI_fn_ucLoadAllGameTableValues(int a4, int a5, int a6);
void FUN_8c094752(int a4);
void FUN_8c09488e(int a4);
int FUN_8c09db2c(int a4, int a5, int a6);
int fn_p_stIsMorphing(int a4, int a5, int a6, int a7);
int kmiInitVertexBufferDesc(int a4);
int kmyUpdateFogParameter(int a4);
int FUN_8c0f0878(int a4, int a5, int a6);
int FUN_8c018ba2(int a4, int a5);
int FUN_8c019cfe(int a4);
int fn_p_stSimulateAllocIntelligence(int a4, int a5, int a6);
int FUN_8c037d0e(int a4, int a5, int a6, int a7);
int FUN_8c03a5dc(int a4);
int FUN_8c019720(int a4);
int FUN_8c04f04c(int a4);
int FUN_8c04f096(int a4);
int FUN_8c017ae8(int a4);
int FUN_8c05bc40(int a4, int a5, int a6, int a7);
float FUN_8c05e7e8(int a4, int a5, int a6, int a7);
int FUN_8c062330(int a4, int a5, int a6, int a7);
int FUN_8c06cf8e(int a4, int a5, int a6, int a7);
int FUN_8c084346(void);
int FUN_8c093468(int a4);
int FUN_8c099b52(void);
int _lsfts(int a4, int a5, int a6);
int _rsft(int a4, int a5);
int FUN_8c016318(int a4, int a5, int a6, int a7);
int FUN_8c0198a4(Stk4 s);
int FUN_8c02831c(int a4, int a5);
int FUN_8c036e62(int a4, int a5, int a6, int a7);
int FUN_8c04bc36(void);
int FUN_8c04f494(int a4, int a5, int a6, int a7);
float FUN_8c054420(int a4);
int FUN_8c058ca0(int a4, int a5);
int FUN_8c05a68e(int a4, int a5);
int snd_GetSoundEntry(int a4);
int FUN_8c061bb8(int a4);
int FUN_8c06d4d0(int a4, int a5, int a6, int a7);
int FUN_8c06df20(int a4, int a5, int a6, int a7);
int FUN_8c087350(int a4, int a5, int a6, int a7);
int FUN_8c09508a(void);
int FUN_8c097db4(int a4, int a5);
int FUN_8c09c1c0(int a4, int a5);
int FUN_8c0b08d4(int a4);
int FUN_8c0b3c5a(int a4, int a5);
int syRtcMakeAgeOfMoon(int a4);
int kmBlankScreen(int a4);
int kmSetFogTable(int a4);
int get_data(int a4);
int FUN_8c011cc0(int a4, int a5);
int FUN_8c026bb6(int a4);
int fn_p_st_ActivationCondition(int a4, int a5, int a6);
int FUN_8c029ac4(int a4, int a5, int a6, int a7);
int FUN_8c04d5b6(void);
int FUN_8c06de9e(int a4, int a5, int a6, int a7);
int fn_vUseCurrentActionTableEntry(int a4, int a5, int a6);
int FUN_8c073654(int a4, int a5);
int FUN_8c087b00(int a4);
int FUN_8c0919ce(int a4, int a5, int a6, int a7);
int FUN_8c095040(void);
int FUN_8c09d954(int a4, int a5);
int FUN_8c0b0156(int a4, int a5, int a6);
int FUN_8c0a0c20(int a4);
int FUN_8c0b3ca2(int a4, int a5, float f4, float f5, float f6);
int syCfgGetIndividualID(int a4, int a5, int a6);
int FUN_8c015e64(int a4, int a5, int a6, int a7);
int FUN_8c0162d4(int a4, int a5, int a6, int a7);
int FUN_8c032bce(int a4, int a5, int a6, int a7);
int FUN_8c047e48(int a4, int a5);
int FUN_8c049c90(void);
int FUN_8c061a30(int a4);
int FUN_8c0645a2(int a4, int a5, int a6, int a7);
int fn_p_stModelCastOperator(int a4, int a5, int a6, int a7);
int FUN_8c07a878(int a4, int a5, int a6);
int FUN_8c0828a0(int a4, int a5, int a6, int a7);
int FUN_8c091fbe(int a4, float f4);
int kmyEnableHolizontalScaler(int a4, int a5);
int FUN_8c0f08e4(int a4);
int FUN_8c0127b4(int a4, int a5, int a6, int a7);
int FUN_8c05bfc0(int a4, int a5, int a6);
int FUN_8c082a40(void);
int FUN_8c091aa0(int a4, int a5);
int FUN_8c094540(int a4, int a5);


int FUN_8c05249a(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    if ((unsigned int)0x0 < (unsigned int)((((struct o0_int *)0x8C305CEC)->v))) {
        t0 = 0x0;
        t1 = 0x0;
        t2 = 0x0;
        t3 = 0x0;
        for (;;) {
            t5 = (((struct o4_int *)0x8C305CEC)->v);
            t4 = t5;
            if ((*(int *)(((*(int *)((t3 + t5))) + 0xC))) != 0) {
                t0 = (*(int *)((t2 + ((((struct o4_int *)0x8C305CEC)->v)))));
                t0 = (*(int *)((t0 + 0xC)));
                t0 = (*(int *)((t0 + 0x0)));
                t4 = (FUN_8c0333cc(t0));
            } else {
                t5 = t0;
            }
            t0 = t5;
            t1 = (t1 + 0x1);
            t2 = (t2 + 0x4);
            t3 = (t3 + 0x4);
            if ((unsigned int)t1 >= (unsigned int)((((struct o0_int *)0x8C305CEC)->v))) {
                break;
            }
        }
        t0 = t4;
    }
    return t0;
}



int FUN_8c051a0a(int a4, int a5)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    if ((a4 != 0) && (t0 = *(int *)((a4 + 0x0)), t0 != 0)) {
        t0 = *(int *)(((*(int *)((a4 + 0x0))) + 0x8));
        if ((*(signed char *)((a4 + 0x8))) != 0) {
            t1 = a5;
            if ((int)a5 >= (int)t0) {
                t2 = a5;
                for (;;) {
                    t2 = (t2 - t0);
                    if ((int)t2 < (int)t0) {
                        break;
                    }
                }
                t1 = t2;
            }
            t2 = t1;
            if ((int)t1 < 0) {
                t2 = (t1 + t0);
            }
            t1 = *(int *)(((*(int *)((a4 + 0x0))) + 0x0));
            t3 = t1;
            if ((int)((t0 - t2) - 1) > 0) {
                t4 = t1;
                t1 = 0x0;
                for (;;) {
                    t1 = (t1 + 0x1);
                    t4 = (*(int *)((t4 + 0x0)));
                    if ((int)t1 >= (int)((t0 - t2) - 1)) {
                        break;
                    }
                }
                t3 = t4;
            }
            return (*(int *)((t3 + 0xC)));
        }
        if (((int)a5 >= 0) && ((int)a5 < (int)t0)) {
            t1 = *(int *)(((*(int *)((a4 + 0x0))) + 0x0));
            t2 = t1;
            if ((int)((t0 - a5) - 1) > 0) {
                t3 = t1;
                t1 = 0x0;
                for (;;) {
                    t1 = (t1 + 0x1);
                    t3 = (*(int *)((t3 + 0x0)));
                    if ((int)t1 >= (int)((t0 - a5) - 1)) {
                        break;
                    }
                }
                t2 = t3;
            }
            return (*(int *)((t2 + 0xC)));
        }
        return 0x0;
    }
    return 0x0;
}


int FUN_8c016f02(int a4, int a5, int a6, int a7, int a8)
{
    int stk[17];
    register int t3;

    stk[8] = a8;
    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 8)) = a5;
    for (;;) {
        t3 = FUN_8c016dda((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 8))), (*(int *)(((((int)stk + 4) + 0x1C) + 0x0))));
        if (t3 == 0) {
            break;
        }
        if ((*(int *)(((*(int *)((t3 + 0x10))) + 0x18))) != 0) {
            FUN_8c060912((*(int *)((t3 + 0x18))));
        } else {
            FUN_8c06023c((*(int *)((t3 + 0x18))));
        }
        FUN_8c016bd6(t3);
    }
    return t3;
}


int FUN_8c094ea0(int a4, int a5, int a6)
{
    register int t0;
    register int t2;

    *(unsigned int *)((a5 + 0x28)) = ((*(int *)((a4 + 0x10))) + a6);
    t0 = *(int *)((a4 + 0x18));
    *(unsigned int *)((a5 + 0x2C)) = t0;
    t2 = *(int *)((a5 + 0x28));
    if ((int)t0 > 0) {
        t0 = 0x0;
        for (;;) {
            t0 = (t0 + 0x1);
            *(unsigned int *)((t2 + 0x0)) = (FUN_8c061bb8((*(int *)((t2 + 0x0)))));
            t2 = (t2 + 0xC);
            if ((int)t0 >= (int)(*(int *)((a5 + 0x2C)))) {
                break;
            }
        }
    }
    FUN_8c094e44(a4, a5);
    return 0x1;
}


int FUN_8c094fc2(int a4, int a5, int a6)
{
    register int t0;
    register int t2;

    *(unsigned int *)((a5 + 0x28)) = ((*(int *)((a4 + 0x10))) + a6);
    t0 = *(int *)((a4 + 0x28));
    *(unsigned int *)((a5 + 0x2C)) = t0;
    t2 = *(int *)((a5 + 0x28));
    if ((int)t0 > 0) {
        t0 = 0x0;
        for (;;) {
            t0 = (t0 + 0x1);
            *(unsigned int *)((t2 + 0xC)) = (FUN_8c061bb8((*(int *)((t2 + 0xC)))));
            t2 = (t2 + 0x10);
            if ((int)t0 >= (int)(*(int *)((a5 + 0x2C)))) {
                break;
            }
        }
    }
    FUN_8c094f84(a4, a5);
    return 0x1;
}


int FUN_8c037d0e(int a4, int a5, int a6, int a7)
{
    register int t3;

    *(float *)((((((*(int *)0x8C0CDFD0) << 2) << 2) + 0x8C1756A0) + 0x0)) = (float)a4;
    (((struct o4_float *)(((((*(int *)0x8C0CDFD0) << 2) << 2) + 0x8C1756A0)))->v) = (float)a6;
    (((struct o8_float *)(((((*(int *)0x8C0CDFD0) << 2) << 2) + 0x8C1756A0)))->v) = (float)a5;
    t3 = *(int *)0x8C0CDFD0;
    *(unsigned int *)0x8C0CDFD0 = (t3 + 0x1);
    (((struct oC_float *)((0x8C1756A0 + ((((t3 + 0x1) - 1) << 2) << 2))))->v) = (float)a7;
    return 0xC;
}


int FUN_8c05bc40(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t2;
    register int t7;

    (((struct o0_uint *)0x8C3172DC)->v) = a4;
    (((struct o14_float *)(a4))->v) = 0.0f;
    t0 = *(int *)((a4 + 0x4));
    (((struct o4_uint *)0x8C3172DC)->v) = t0;
    if (t0 != 0) {
        t2 = *(int *)((((unsigned char)(*(signed char *)((t0 + 0x0))) << 2) + 0x8C0CF868));
        t7 = 0x0;
        if (t2 != 0) {
            t7 = (((int (*)(int, int, int, int))(t2))(t0, 0x8C3172E0, a6, a7));
        }
        return t7;
    }
    return 0x0;
}


float FUN_8c05e7e8(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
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
    register float u11;
    register float u12;
    register float u13;
    register float u14;
    register float u15;
    float u16[16];
    float u23[4];

    if (a7 != 0) {
        u0 = *(float *)((a5 + 0x0));
        u1 = (((struct o4_float *)(a5))->v);
        u2 = (((struct o4_float *)((a5 + 0x4)))->v);
        u3 = (((struct o4_float *)(((a5 + 0x4) + 0x4)))->v);
        u4 = (((struct o4_float *)((((a5 + 0x4) + 0x4) + 0x4)))->v);
        u5 = (((struct o4_float *)(((((a5 + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u6 = (((struct o4_float *)((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u7 = (((struct o4_float *)(((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u8 = (((struct o4_float *)((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u9 = (((struct o4_float *)(((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u10 = (((struct o4_float *)((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u11 = (((struct o4_float *)(((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u12 = (((struct o4_float *)((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u13 = (((struct o4_float *)(((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u14 = (((struct o4_float *)((((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u15 = (((struct o4_float *)(((((((((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        _builtin_st_ext((float (*)[4])u16);
        u16[0] = u0;
        u16[1] = u1;
        u16[2] = u2;
        u16[3] = u3;
        u16[4] = u4;
        u16[5] = u5;
        u16[6] = u6;
        u16[7] = u7;
        u16[8] = u8;
        u16[9] = u9;
        u16[10] = u10;
        u16[11] = u11;
        u16[12] = u12;
        u16[13] = u13;
        u16[14] = u14;
        u16[15] = u15;
        _builtin_ld_ext((float (*)[4])u16);
        t0 = (a4 + 0x8);
        t1 = a6;
        t2 = a7;
        for (;;) {
            _builtin_prefetch((void *)t0);
            u0 = *(float *)((t1 + 0x0));
            t1 = (t1 + 0x4);
            u1 = *(float *)((t1 + 0x0));
            t1 = (t1 + 0x4);
            u2 = *(float *)((t1 + 0x0));
            t1 = (t1 + 0x4);
            t2 = (t2 - 1);
            _builtin_prefetch((void *)t1);
            u23[0] = u0;
            u23[1] = u1;
            u23[2] = u2;
            u23[3] = 1.0f;
            _builtin_ftrv(u23, u23);
            *(float *)((t0 + 0x0)) = u23[2];
            *(float *)(((t0 - 0x4) + 0x0)) = u23[1];
            t0 = (t0 - 0x4);
            *(float *)(((t0 - 0x4) + 0x0)) = u23[0];
            t0 = (t0 - 0x4);
            t0 = (t0 + 0x14);
            if (t2 == 0) {
                break;
            }
        }
        u0 = u23[0];
    }
    return u0;
}


int FUN_8c099b52(void)
{
    register int t0;
    register int t1;
    register int t3;

    t0 = 0x0;
    t1 = 0x8C317984;
    for (;;) {
        *(unsigned int *)((t1 + 0x4)) = 0x0;
        (((struct oF4_uint *)(t1))->v) = 0x0;
        FUN_8c0f066c(t1);
        t1 = (t1 + 0x100);
        *(unsigned int *)((t1 + 0x4)) = 0x0;
        (((struct oF4_uint *)(t1))->v) = 0x0;
        t3 = FUN_8c0f066c(t1);
        t0 = (t0 + 0x2);
        t1 = (t1 + 0x100);
        if ((int)(signed char)t0 >= (int)0x8) {
            break;
        }
    }
    return t3;
}


int _rsft(int a4, int a5)
{
    register int t17;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t6;
    register int t0;

    t17 = 0x0;
    if ((int)a5 > 0) {
        t1 = (0x0 + a4);
        t2 = (0x0 + a4);
        t3 = 0x0;
        t4 = 0x0;
        for (;;) {
            t6 = *(signed char *)((t1 + 0x0));
            *(unsigned char *)((t1 + 0x0)) = ((unsigned int)(unsigned char)(*(signed char *)((t1 + 0x0))) >> 1);
            if (t3 != 0) {
                t0 = (*(signed char *)((t2 + 0x0)));
                t0 = (t0 | 0x80);
                *(unsigned char *)((t2 + 0x0)) = t0;
            }
            t4 = (t4 + 0x1);
            t3 = ((unsigned char)t6 & 0x1);
            t2 = (t2 + 0x1);
            t1 = (t1 + 0x1);
            if ((int)t4 >= (int)a5) {
                break;
            }
        }
        t17 = t3;
    }
    return t17;
}


int FUN_8c016318(int a4, int a5, int a6, int a7)
{
    (((struct o28_float *)(a4))->v) = (*(float *)((a5 + 0x0)));
    (((struct o2C_float *)(a4))->v) = ((((struct o4_float *)(a5))->v));
    (((struct o30_float *)(a4))->v) = ((((struct o8_float *)(a5))->v));
    (((struct o38_float *)(a4))->v) = (*(float *)((a6 + 0x0)));
    (((struct o3C_float *)(a4))->v) = ((((struct o4_float *)(a6))->v));
    (((struct o40_float *)(a4))->v) = ((((struct o8_float *)(a6))->v));
    (((struct o48_float *)(a4))->v) = (*(float *)((a7 + 0x0)));
    (((struct o4C_float *)(a4))->v) = ((((struct o4_float *)(a7))->v));
    (((struct o50_float *)(a4))->v) = ((((struct o8_float *)(a7))->v));
    *(unsigned int *)((a4 + 0x0)) = 0x4;
    return 0x50;
}


int FUN_8c02831c(int a4, int a5)
{
    int stk[2];
    register int t1;
    register int t3;
    register int t4;
    register int t5;

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned short *)(((int)stk + 4)) = a5;
    t1 = FUN_8c05a3e0((*(int *)(((int)stk + 0))));
    if (t1 != 0) {
        t3 = FUN_8c05a40e((*(int *)(((int)stk + 0))));
        if (t3 == -1) {
            return 0x0;
        }
        t4 = FUN_8c087e94(t3);
        t5 = *(short *)(((((int)stk + 0) + 0x4) + 0x0));
        return (((((unsigned short)t4 & (unsigned short)t5) == (unsigned short)t5)) ? 1 : 0);
    }
    return 0x0;
}


float FUN_8c054420(int a4)
{
    register float u0;
    register int t1;
    register int t5;
    register int t7;
    register int t8;
    int t9;
    register int t6;

    u0 = (((struct o38_float *)(a4))->v);
    t1 = *(int *)((a4 + 0x2C));
    t7 = *(int *)((a4 + 0x4));
    t9 = (((struct oA8_int *)((*(int *)((t7 + 0x0)))))->v);
    t5 = 0xA8;
    t8 = t9;
    for (;;) {
        if (t8 == 0) {
            break;
        }
        t6 = (*(int *)((t8 + 0x0)));
        t9 = 0x10000;
        t5 = (*(int *)((t6 + 0x30)));
        t5 = (t5 & t9);
        if (t5 != t9) {
            t7 = (unsigned char)((((t1 & 0x8) == 8)) ? 1 : 0);
            t5 = 0x38;
            *(float *)((t6 + t5)) = u0;
            if (t7 != 0) {
                t9 = (*(int *)((t6 + 0x2C)));
                t9 = (t9 | 0x8);
                *(unsigned int *)((t6 + 0x2C)) = t9;
            }
        }
        t8 = (*(int *)((t8 + 0x8)));
    }
    return u0;
}


int FUN_8c05a68e(int a4, int a5)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = *(int *)((a4 + 0x20));
    t1 = t0;
    t2 = t0;
    t3 = 0x0;
    if (t0 != 0) {
        t4 = t0;
        t5 = t0;
        t0 = 0x0;
        for (;;) {
            if ((unsigned int)t5 > (unsigned int)a5) {
                t0 = 0x1;
            } else {
                t4 = t5;
                t5 = (*(int *)((t5 + 0x4)));
            }
            if ((t5 != 0) && (t0 == 0)) continue;
            break;
        }
        t1 = t4;
        t2 = t5;
        t3 = t0;
    }
    if (t3 != 0) {
        *(unsigned int *)((a5 + 0x4)) = t2;
        if (t2 != (*(int *)((a4 + 0x20)))) {
            *(unsigned int *)((t1 + 0x4)) = a5;
        } else {
            *(unsigned int *)((a4 + 0x20)) = a5;
        }
    } else {
        if ((*(int *)((a4 + 0x20))) == 0) {
            *(unsigned int *)((a5 + 0x4)) = (*(int *)((a4 + 0x20)));
            *(unsigned int *)((a4 + 0x20)) = a5;
        } else {
            *(unsigned int *)((a5 + 0x4)) = (*(int *)((t1 + 0x4)));
            *(unsigned int *)((t1 + 0x4)) = a5;
        }
    }
    return 0x1;
}


int FUN_8c06d4d0(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t1;
    register int t6;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    if ((*(int *)(((int)stk + 16))) == 8) {
        t6 = (int)(*(float *)(((int)stk + 4)));
    } else {
        t6 = (*(int *)(((int)stk + 4)));
    }
    *(unsigned int *)((a6 + 0x0)) = t6;
    if ((int)t6 > (int)0x64) {
        *(unsigned int *)((a6 + 0x0)) = 0x64;
    } else {
        if ((int)(*(int *)((a6 + 0x0))) < 0) {
            *(unsigned int *)((a6 + 0x0)) = 0x0;
        }
    }
    return t1;
}


int FUN_8c09508a(void)
{
    register int t0;
    register int t1;

    if ((unsigned int)0x8C317348 < (unsigned int)0x8C317898) {
        t0 = 0x8C317348;
        t1 = 0x8C317348;
        for (;;) {
            *(volatile int *)((t1 + 0x0));
            t1 = (t1 + 0x88);
            *(unsigned int *)((t0 + 0x0)) = 0x0;
            *(unsigned int *)((t0 + 0x8)) = 0x0;
            *(unsigned int *)((t0 + 0x1C)) = 0xFFFFFFFF;
            *(unsigned int *)((t0 + 0x20)) = 0x0;
            *(unsigned int *)((t0 + 0x24)) = 0x0;
            *(unsigned int *)((t0 + 0x28)) = 0x0;
            *(unsigned int *)((t0 + 0x2C)) = 0x0;
            (((struct o78_uint *)(t0))->v) = 0x0;
            (((struct o7C_uint *)(t0))->v) = 0x0;
            (((struct o80_uint *)(t0))->v) = 0x0;
            *(unsigned int *)((t0 + 0xC)) = 0x1;
            t0 = (t0 + 0x88);
            if ((unsigned int)t1 >= (unsigned int)0x8C317898) {
                break;
            }
        }
        t0 = 0x80;
    }
    return t0;
}


int FUN_8c09c1c0(int a4, int a5)
{
    register int t7;

    if (((short)a4 != 0) && (((short)a4 != 1) && ((short)a4 != 2))) {
        *(unsigned int *)((a5 + 0x0)) = 0x0;
        *(unsigned int *)((a5 + 0x4)) = 0x0;
        t7 = (short)a4;
    } else {
        t7 = syTmrGetCount();
        *(unsigned int *)((a5 + 0x0)) = t7;
        if ((unsigned int)t7 < (unsigned int)((((struct o0_int *)0x8C0D4350)->v))) {
            (((struct o4_uint *)0x8C0D4350)->v) = (((((struct o4_int *)0x8C0D4350)->v)) + 0x1);
        }
        (((struct o0_uint *)0x8C0D4350)->v) = (*(int *)((a5 + 0x0)));
        *(unsigned int *)((a5 + 0x4)) = ((((struct o4_int *)0x8C0D4350)->v));
    }
    return t7;
}



int FUN_8c011cc0(int a4, int a5)
{
    register int t0;
    register int t1;

    if (((((struct o4C_int *)(a4))->v)) != a5) {
        (((struct o4C_uint *)(a4))->v) = a5;
        *(unsigned int *)((a4 + 0x4)) = ((*(int *)((a4 + 0x4))) | 0x1000);
    }
    if (a5 != 0) {
        if (((*(int *)((a5 + 0x4))) & 8) != 0) {
            *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) & 0xFFFFFBFF);
        }
        t0 = *(int *)((a5 + 0x4));
        if ((t0 & 64) != 0) {
            *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) & 0xF7FFFFFF);
            t1 = t0;
        } else {
            t0 = *(int *)((a4 + 0x0));
            *(unsigned int *)((a4 + 0x0)) = (t0 | 0x8000000);
            t1 = (t0 | 0x8000000);
        }
        t0 = t1;
    } else {
        *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x8000000);
        t0 = 0x4C;
    }
    return t0;
}


int FUN_8c073654(int a4, int a5)
{
    int t0;
    int t1;
    register int t2;
    register int t3;

    if ((*(signed char *)((a4 + 0x0))) == 0) {
        return 0x0;
    }
    t3 = 0x0;
    if (((int)(unsigned char)(*(signed char *)((a4 + 0x0))) > 0) && (t0 = *(int *)((a4 + 0x4)), t0 != a5)) {
        t0 = 0x0;
        for (;;) {
            t0 = (t0 + 0x1);
            if (((int)(unsigned char)t0 < (int)(unsigned char)(*(signed char *)((a4 + 0x0)))) && (t1 = *(int *)(((((unsigned char)t0 << 2) + (a4 + 0x4)) + 0x0)), t2 = t1, t2 != a5)) continue;
            break;
        }
        t3 = t0;
    }
    return (((((int)(unsigned char)t3 >= (int)(unsigned char)(*(signed char *)((a4 + 0x0))))) ? 1 : 0) ^ 0x1);
}


int FUN_8c0919ce(int a4, int a5, int a6, int a7)
{
    register int t0;

    if (((*(int *)((a4 + 0xC))) & 4) != 0) {
        t0 = ((int (*)(int, int, int, int))(FUN_0c187a88))((a4 + 0x318), (a4 + 0x78), 0x68, a7);
        t0 = ((int (*)(int, int, int))(FUN_0c187a88))((0x2B0 + a4), (0xE0 + a4), 0x68);
    }
    return (((int (*)(int, int, int))(FUN_0c187a88))((a4 + 0x78), (0xE0 + a4), 0x68));
}


int FUN_8c095040(void)
{
    register int t0;

    if ((unsigned int)0x8C317348 < (unsigned int)0x8C317898) {
        t0 = 0x8C317348;
        for (;;) {
            *(unsigned int *)((t0 + 0x0)) = 0x0;
            *(unsigned int *)((t0 + 0x8)) = 0x0;
            *(unsigned int *)((t0 + 0x1C)) = 0xFFFFFFFF;
            *(unsigned int *)((t0 + 0x20)) = 0x0;
            *(unsigned int *)((t0 + 0x24)) = 0x0;
            *(unsigned int *)((t0 + 0x28)) = 0x0;
            *(unsigned int *)((t0 + 0x2C)) = 0x0;
            (((struct o78_uint *)(t0))->v) = 0x0;
            (((struct o7C_uint *)(t0))->v) = 0x0;
            (((struct o80_uint *)(t0))->v) = 0x0;
            *(unsigned int *)((t0 + 0xC)) = 0x1;
            t0 = (t0 + 0x88);
            if ((unsigned int)t0 >= (unsigned int)0x8C317898) {
                break;
            }
        }
    }
    (((struct o0_uint *)0x8C317898)->v) = 0x1;
    (((struct o4_uchar *)0x8C317898)->v) = 0x0;
    (((struct o8_uint *)0x8C317898)->v) = 0x0;
    return 0x3;
}


int FUN_8c09d954(int a4, int a5)
{
    int stk[5];
    register int t2;
    register int t4;
    register int t9;
    register int t10;
    register int t12;

    *(unsigned int *)(((int)stk + 0)) = a5;
    if ((*(int *)((a4 + 0x10))) != 0) {
        t2 = *(int *)((a4 + 0x4));
        *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x0)) = (*(int *)((a4 + 0x0)));
        *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x4)) = t2;
        *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x8)) = (*(int *)((a4 + 0x8)));
        t4 = *(int *)((a4 + 0x10));
        *(unsigned int *)(((int)stk + 4)) = t4;
        t12 = (FUN_8c014eaa((*(int *)(((int)stk + 0))), (*(int *)((t4 + 0x24))), (((int)stk + 0) + 0x8)));
    } else {
        t9 = *(int *)(((int)stk + 0));
        t10 = *(int *)((a4 + 0x4));
        *(unsigned int *)((t9 + 0x0)) = (*(int *)((a4 + 0x0)));
        *(unsigned int *)((t9 + 0x4)) = t10;
        *(unsigned int *)((t9 + 0x8)) = (*(int *)((a4 + 0x8)));
    }
    return t12;
}



int FUN_8c015e64(int a4, int a5, int a6, int a7)
{
    *(float *)((a5 + 0x0)) = ((((struct o4_float *)(a4))->v));
    (((struct o4_float *)(a5))->v) = ((((struct o8_float *)(a4))->v));
    (((struct o8_float *)(a5))->v) = ((((struct oC_float *)(a4))->v));
    *(float *)((a6 + 0x0)) = ((((struct o10_float *)(a4))->v));
    (((struct o4_float *)(a6))->v) = ((((struct o14_float *)(a4))->v));
    (((struct o8_float *)(a6))->v) = ((((struct o18_float *)(a4))->v));
    *(float *)((a7 + 0x0)) = ((((struct o1C_float *)(a4))->v));
    (((struct o4_float *)(a7))->v) = ((((struct o20_float *)(a4))->v));
    (((struct o8_float *)(a7))->v) = ((((struct o24_float *)(a4))->v));
    return 0x8;
}


int FUN_8c0162d4(int a4, int a5, int a6, int a7)
{
    *(float *)((a5 + 0x0)) = ((((struct o28_float *)(a4))->v));
    (((struct o4_float *)(a5))->v) = ((((struct o2C_float *)(a4))->v));
    (((struct o8_float *)(a5))->v) = ((((struct o30_float *)(a4))->v));
    *(float *)((a6 + 0x0)) = ((((struct o38_float *)(a4))->v));
    (((struct o4_float *)(a6))->v) = ((((struct o3C_float *)(a4))->v));
    (((struct o8_float *)(a6))->v) = ((((struct o40_float *)(a4))->v));
    *(float *)((a7 + 0x0)) = ((((struct o48_float *)(a4))->v));
    (((struct o4_float *)(a7))->v) = ((((struct o4C_float *)(a4))->v));
    (((struct o8_float *)(a7))->v) = ((((struct o50_float *)(a4))->v));
    return 0x8;
}


int FUN_8c047e48(int a4, int a5)
{
    if ((*(int *)(((*(int *)((a5 + 0x4))) + 0x14))) != 0) {
        if ((unsigned char)a4 != 0) {
            if ((unsigned char)a4 != 2) {
                if ((unsigned char)a4 != 1) {
                    if ((unsigned char)a4 != 3) {
                        return 0x0;
                    }
                    return (*(int *)(((*(int *)(((*(int *)((a5 + 0x4))) + 0x14))) + 0xC)));
                }
                return (*(int *)(((*(int *)(((*(int *)((a5 + 0x4))) + 0x14))) + 0x8)));
            }
            return (*(int *)(((*(int *)(((*(int *)((a5 + 0x4))) + 0x14))) + 0x4)));
        }
        return (*(int *)(((*(int *)(((*(int *)((a5 + 0x4))) + 0x14))) + 0x0)));
    }
    return 0x0;
}


int FUN_8c07a878(int a4, int a5, int a6)
{
    register int t0;
    int t1;
    register int t2;
    register int t3;

    t2 = *(int *)0x8C0CDF74;
    if ((int)t2 > 0) {
        t3 = 0x0;
        for (;;) {
            if ((a4 == (*(int *)(((((t3 << 2) << 2) + 0x8C175494) + 0x4)))) && ((t0 = *(int *)(((((t3 << 2) << 2) + 0x8C175494) + 0x8)), a5 == t0) && (t1 = *(int *)(((((t3 << 2) << 2) + 0x8C175494) + 0xC)), a6 == t1))) {
                break;
            }
            t3 = (t3 + 0x1);
            if ((int)t3 >= (int)t2) {
                return 0xFFFFFFFF;
            }
        }
        *(unsigned int *)0x8C175694 = t3;
        t0 = t3;
    } else {
        t0 = 0xFFFFFFFF;
    }
    return t0;
}


int FUN_8c0828a0(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = *(int *)((a4 + 0x0));
    t1 = (((struct oA0_int *)(t0))->v);
    t2 = 0xA0;
    if (t1 != 0) {
        t3 = (((struct oA4_int *)(t0))->v);
        if ((unsigned short)a5 != 0xFFFF) {
            (((struct o10_uchar *)((((((unsigned short)a5 << 2) + (unsigned short)a5) << 2) + t1)))->v) = a6;
            t0 = 0x10;
        } else {
            t4 = 0xA4;
            if ((unsigned int)0x0 < (unsigned int)t3) {
                t5 = t1;
                t1 = 0x0;
                for (;;) {
                    t1 = (t1 + 0x1);
                    (((struct o10_uchar *)(t5))->v) = a6;
                    t5 = (t5 + 0x14);
                    if ((unsigned int)t1 >= (unsigned int)t3) {
                        break;
                    }
                }
                t4 = 0x10;
            }
            t0 = t4;
        }
        t2 = t0;
    }
    return t2;
}


int FUN_8c091fbe(int a4, float f4)
{
    *(float *)((a4 + 0x0)) = ((float)(int)((*(float *)((a4 + 0x0))) / f4) * f4);
    (((struct o4_float *)(a4))->v) = ((float)(int)(((((struct o4_float *)(a4))->v)) / f4) * f4);
    (((struct o8_float *)(a4))->v) = ((float)(int)(((((struct o8_float *)(a4))->v)) / f4) * f4);
    return 0x8;
}



int FUN_8c082a40(void)
{
    register int t1;

    t1 = *(short *)0x8C3084C4;
    *(unsigned short *)0x8C3084C4 = (*(short *)((0x8C30826C + ((unsigned short)(*(short *)0x8C3084C4) << 1))));
    *(unsigned short *)((0x8C30826C + ((unsigned short)t1 << 1))) = 0xFFFE;
    FUN_8c076d08(((((unsigned short)t1 << 2) << 2) + 0x8C306FAC), 0x10);
    *(unsigned int *)((((((unsigned short)t1 << 2) << 2) + 0x8C306FAC) + 0x0)) = 0x0;
    *(unsigned int *)((((((unsigned short)t1 << 2) << 2) + 0x8C306FAC) + 0x4)) = 0x0;
    *(unsigned int *)((((((unsigned short)t1 << 2) << 2) + 0x8C306FAC) + 0x8)) = 0x0;
    return ((((unsigned short)t1 << 2) << 2) + 0x8C306FAC);
}


int FUN_8c094540(int a4, int a5)
{
    float u0;
    float u1;
    float u2;
    register float u3;

    u3 = *(float *)((a4 + 0x0));
    if (!(((((struct o48_float *)(a5))->v)) > u3) && (u0 = (((struct oC_float *)((a5 + 0x48)))->v), !(u3 > u0))) {
        u0 = (((struct o4_float *)(a4))->v);
        if (!(((((struct o4_float *)((a5 + 0x48)))->v)) > u0) && (u1 = (((struct o4_float *)(((a5 + 0x48) + 0xC)))->v), !(u0 > u1))) {
            u0 = (((struct o8_float *)(a4))->v);
            if (!(((((struct o8_float *)((a5 + 0x48)))->v)) > u0) && (u2 = (((struct o8_float *)(((a5 + 0x48) + 0xC)))->v), !(u0 > u2))) {
                return 0x1;
            }
            return 0x0;
        }
        return 0x0;
    }
    return 0x0;
}
