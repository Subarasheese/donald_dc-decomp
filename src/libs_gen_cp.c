/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_cp): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[5]; } Stk5;
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_short { char p[0x14]; short v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o2_short { char p[0x2]; short v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o2_ushort { char p[0x2]; unsigned short v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_short { char p[0x2C]; short v; };
struct o34_short { char p[0x34]; short v; };
struct o38_float { char p[0x38]; float v; };
struct o3E_short { char p[0x3E]; short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_short { char p[0x4]; short v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o4_ushort { char p[0x4]; unsigned short v; };
struct o40_int { char p[0x40]; int v; };
struct o44_float { char p[0x44]; float v; };
struct o48_float { char p[0x48]; float v; };
struct o48_ushort { char p[0x48]; unsigned short v; };
struct o4A_ushort { char p[0x4A]; unsigned short v; };
struct o4C_float { char p[0x4C]; float v; };
struct o4C_short { char p[0x4C]; short v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o50_float { char p[0x50]; float v; };
struct o50_ushort { char p[0x50]; unsigned short v; };
struct o54_float { char p[0x54]; float v; };
struct o58_float { char p[0x58]; float v; };
struct o5C_float { char p[0x5C]; float v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o60_float { char p[0x60]; float v; };
struct o64_float { char p[0x64]; float v; };
struct o68_float { char p[0x68]; float v; };
struct o68_int { char p[0x68]; int v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o70_float { char p[0x70]; float v; };
struct o72_short { char p[0x72]; short v; };
struct o72_ushort { char p[0x72]; unsigned short v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uchar { char p[0x8]; unsigned char v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_short { char p[0xC]; short v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC_ushort { char p[0xC]; unsigned short v; };
struct oDC_float { char p[0xDC]; float v; };
int FUN_0c187a88(int, int, int);
int FUN_8c0124d2(int, int, int, int);
int ERM_fn_vClearLastError(void);
int FUN_8c015e64(int, int, int, int);
int FUN_8c0163ce(int, int);
int FUN_8c017f2c(int, int, int, int, int);
int FUN_8c018400(int, int);
int FUN_8c0199c4(int);
int FUN_8c0199ec(int);
int FUN_8c0388c0(float);
float FUN_8c0388ea(void);
int FUN_8c038bec(int, int);
int FUN_8c03d4bc(void);
int FUN_8c03d4c0(void);
int FUN_8c044212(int);
int FUN_8c0489c0(int, int, int, int, int, int, int, int, int, int, int, int);
int FUN_8c04924a(int);
int FUN_8c04a4a0(int);
int FUN_8c04a8b8(int);
int FUN_8c04b6c0(int);
int FUN_8c04f64e(int, int);
int FUN_8c0502e0(int);
int FUN_8c054a00(int, int);
int FUN_8c055bea(int);
int FUN_8c05693a(int);
int FUN_8c058228(int);
int FUN_8c058460(int);
int FUN_8c05846e(int, int);
int FUN_8c058ce8(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e630(int);
int FUN_8c05e6ea(int, int);
int FUN_8c0646f4(int);
int FUN_8c064894(int);
int FUN_8c064a66(int);
int FUN_8c064e90(int);
int FUN_8c0686b8(int, int, int);
int FUN_8c073654(int, int);
int FUN_8c0736c0(int, int);
int FUN_8c073716(int, int);
int FUN_8c074080(int, int);
int FUN_8c0743ce(int, int, int);
int FUN_8c075c60(int, int);
int FUN_8c075ca0(int, int, int);
int FUN_8c082b20(int);
float FUN_8c084808(void);
int FUN_8c085878(int, int, int, float);
int FUN_8c090220(int, float);
int FUN_8c093416(int);
int FUN_8c0968da(int);
int FUN_8c096944(int, int);
int FUN_8c09cf24(int);
float FUN_8c09d9fe(int, int);
int FUN_8c09da7a(int, int);
int FUN_8c09db78(int, int);
int FUN_8c09df18(int, int, int, int);
int FUN_8c0a2880(int);
int FUN_8c0a2888(int);
int FUN_8c0a2b66(int, int);
int FUN_8c0b0eb2(int, int, int, int, int, int, int, float);
int FUN_8c0b1db8(int, int, int, int, int, int);
int FUN_8c0b5f08(int, int);
int FUN_8c0d41e2(void);
int FUN_8c0d54a0(int);
int FUN_8c0d6fc8(int, int);
int FUN_8c0d8e38(int, int, int, int);
int FUN_8c0da136(int, int, int);
int FUN_8c0daa20(int, int, int);
int FUN_8c0dced8(void);
int FUN_8c0dd580(int, int, int);
int FUN_8c0de778(void);
int FUN_8c0e772a(int, int, int, int);
int FUN_8c0eeeb0(int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int _lsfts(int, int, int);
int fmMngBit2Num(int, int);
int fmMngMcpy4(int, int, int);
int fmcalccrc(int, int);
int kmiFLWCTRLCheckFinishPacket(int);
int kmiFLWCTRLStartDMAEntry(int);
int kmiFLWCTRLStartDisplayEntry(int);
int kmiGuaranteeFFModeProcessOver(int, int);
int kmyConnectInterrupt(int, int, int);
int kmyEnableInterrupt(void);
int kmyFreeArea(int);
int kmyInitDMADevice(void);
int kmyInitializeDriver(int, int, int, int);
int kmyInitializeHardware(int);
int kmyInitializeInterrupt(void);
int kmyInitializeTA(int);
int kmyRegisterPALEXTCallback(int);
int kmytex_VQFreeEntry(int);
int pdVibIsReady(int);
int sdSetHostCmd(int);
int sprintf(int, int, int, int, int, int, int);
int vmsfs_fclose(int, int);
int vmsfs_fopen(int, int, int);
int vmsfs_fread1(int, int);
int vmsfs_fwrite1(int, int);
int vmsfs_memcmp(int, int);
int vmsfs_xcreate(int, int, int, int);
int vmsfs_xwrite1(int, int);
int FUN_8c06f4a0(int a4, int a5, int a6, int a7, float f4);
int _unpack(int a4, int a5, int a6, float f4, float f5);
int FUN_8c0e9fbc(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c0ea1c0(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c06475c(int a4, int a5, int a6);
int FUN_0c0f4202(int a4, int a5, int a6);
int FUN_8c019aa0(int a4, int a5, int a6, int a7);
int fmMngReadSctAllData(int a4);
int FUN_8c049f60(void);
int FUN_8c066166(int a4, int a5, int a6, int a7);
int FUN_8c074c04(int a4, int a5, int a6, int a7);
int FUN_8c0b16ea(int a4);
int FUN_8c0d394e(int a4, int a5, int a6, int a7);
int FUN_8c044b60(int a4, int a5);
int FUN_8c077ad8(int a4, int a5, int a6, int a7, int a8);
void FUN_8c087048(int a4);
void gdFsReqGdRd(int a4, int a5, int a6, int a7);
int kmiFLWCTRLRotateReadyQueue(int a4);
int FUN_8c031bb4(int a4, int a5, int a6, int a7);
int FUN_8c07adb0(int a4, int a5, float f4);
int FUN_8c09e064(int a4);
int fn_p_stListCondition(int a4, int a5, int a6, int a7);
int FUN_8c077660(int a4, int a5, int a6, int a7, int a8, float f4);
int FUN_8c0ab4c6(int a4, int a5);
int sdPstmPlay(int a4, int a5, int a6, int a7);
int FUN_8c088a80(int a4);
int FUN_8c095900(int a4, int a5, int a6, int a7);
float FUN_8c048560(int a4, int a5);
int FUN_8c0898e6(int a4);
int FUN_8c0b1dee(int a4, int a5, int a6);
int VQFBfree(int a4, int a5, int a6, Stk5 s);
int FUN_8c0612c0(int a4, int a5);

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}



int FUN_8c019aa0(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;

    t0 = 0xFFFFFFFF;
    if ((int)(a6 - a4) > 0) {
        t0 = 0x1;
    }
    t1 = 0xFFFFFFFF;
    if ((int)(a7 - a5) > 0) {
        t1 = 0x1;
    }
    if ((int)(((a6 - a4) * t0) << 1) > (int)(((a7 - a5) * t1) << 1)) {
        t2 = (int)((unsigned int)((int)((unsigned int)(((a6 - a4) * t0) << 1) + (unsigned int)0x0)) + ((((int)0x0 > (int)(((a6 - a4) * t0) << 1))) ? 1u : 0u));
        if (a4 != a6) {
            t3 = (t2 >> 1);
            t4 = 0x0;
            t5 = a4;
            t6 = a5;
            t7 = ((((a7 - a5) * t1) << 1) - (t2 >> 1));
            for (;;) {
                if (((int)t5 >= 0) && ((t3 = 0x30, (int)t5 < (int)t3) && (((int)t6 >= 0) && (t4 = 0x20, (int)t6 < (int)t4)))) {
                    t2 = t6;
                    t2 = (t2 << 1);
                    t4 = t6;
                    t2 = (t2 + t4);
                    t2 = (t2 << 2);
                    t2 = (t2 << 2);
                    t2 = (t2 + t5);
                    *(unsigned char *)((0x8C15D99C + t2)) = 0x8;
                }
                t5 = (t5 + t0);
                if ((int)t7 >= 0) {
                    t7 = (t7 - (((a6 - a4) * t0) << 1));
                    t6 = (t6 + t1);
                }
                t7 = (t7 + (((a7 - a5) * t1) << 1));
                if (t5 == a6) {
                    break;
                }
            }
            t3 = t2;
        }
        t2 = t3;
    } else {
        t3 = (int)((unsigned int)((int)((unsigned int)(((a7 - a5) * t1) << 1) + (unsigned int)0x0)) + ((((int)0x0 > (int)(((a7 - a5) * t1) << 1))) ? 1u : 0u));
        if (a5 != a7) {
            t4 = 0x0;
            t5 = (t3 >> 1);
            t6 = a4;
            t7 = a5;
            t8 = ((((a6 - a4) * t0) << 1) - (t3 >> 1));
            for (;;) {
                if (((int)t6 >= 0) && ((t5 = 0x30, (int)t6 < (int)t5) && (((int)t7 >= 0) && (t4 = 0x20, (int)t7 < (int)t4)))) {
                    t3 = t7;
                    t3 = (t3 << 1);
                    t5 = t7;
                    t3 = (t3 + t5);
                    t3 = (t3 << 2);
                    t3 = (t3 << 2);
                    t3 = (t3 + t6);
                    *(unsigned char *)((0x8C15D99C + t3)) = 0x8;
                }
                t7 = (t7 + t1);
                if ((int)t8 >= 0) {
                    t8 = (t8 - (((a7 - a5) * t1) << 1));
                    t6 = (t6 + t0);
                }
                t8 = (t8 + (((a6 - a4) * t0) << 1));
                if (t7 == a7) {
                    break;
                }
            }
            t0 = t3;
        }
        t2 = t0;
    }
    return t2;
}


int FUN_8c077660(int a4, int a5, int a6, int a7, int a8, float f4)
{
    register int t0;
    register int t1;
    register float u0;
    register float u1;
    register float u2;

    t0 = 0x0;
    t1 = 0x0;
    if (((signed char)(a8 >> 0)) == 88) {
        t0 = 0x2;
        t1 = 0x1;
    } else if (((signed char)(a8 >> 0)) == 89) {
        t0 = 0x2;
        t1 = 0x0;
    } else if (((signed char)(a8 >> 0)) == 90) {
        t0 = 0x1;
        t1 = 0x0;
    }
    u0 = *(float *)((a5 + (t1 << 2)));
    u1 = (*(float *)((a4 + (t1 << 2))));
    u1 = u1 + f4 * u0;
    if (u0 > 0.0f) {
        if (!(u1 > (*(float *)((a7 + (t1 << 2)))))) {
            if (!((*(float *)((a6 + (t1 << 2)))) > u1)) {
                u0 = *(float *)((a5 + (t0 << 2)));
                u2 = (*(float *)((a4 + (t0 << 2))));
                u2 = u2 + f4 * u0;
                if (u0 > 0.0f) {
                    if (!(u2 > (*(float *)((a7 + (t0 << 2)))))) {
                        if (!((*(float *)((a6 + (t0 << 2)))) > u2)) {
                            return 1;
                        }
                        return 2;
                    }
                    return 0;
                }
                if (!((*(float *)((a6 + (t0 << 2)))) > u2)) {
                    if (!(u2 > (*(float *)((a7 + (t0 << 2)))))) {
                        return 1;
                    }
                    return 2;
                }
                return 0;
            }
            return 2;
        }
        return 0;
    }
    if (!((*(float *)((a6 + (t1 << 2)))) > u1)) {
        if (!(u1 > (*(float *)((a7 + (t1 << 2)))))) {
            u0 = *(float *)((a5 + (t0 << 2)));
            u1 = (*(float *)((a4 + (t0 << 2))));
            u1 = u1 + f4 * u0;
            if (u0 > 0.0f) {
                if (!(u1 > (*(float *)((a7 + (t0 << 2)))))) {
                    if (!((*(float *)((a6 + (t0 << 2)))) > u1)) {
                        return 1;
                    }
                    return 2;
                }
                return 0;
            }
            if ((*(float *)((a6 + (t0 << 2)))) > u1) {
                return 0;
            }
            if (!(u1 > (*(float *)((a7 + (t0 << 2)))))) {
                return 1;
            }
            return 2;
        }
        return 2;
    }
    return 0;
}
