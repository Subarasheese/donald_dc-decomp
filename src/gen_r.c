/* Straight-line functions with calls and guards (batch gen_r): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[4]; } Stk4;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o10C8_int { char p[0x10C8]; int v; };
struct o120_float { char p[0x120]; float v; };
struct o13C_uint { char p[0x13C]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o170_int { char p[0x170]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1A4_int { char p[0x1A4]; int v; };
struct o1A4_uint { char p[0x1A4]; unsigned int v; };
struct o1A8_uint { char p[0x1A8]; unsigned int v; };
struct o1AC_uint { char p[0x1AC]; unsigned int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C0_int { char p[0x1C0]; int v; };
struct o1C0_uint { char p[0x1C0]; unsigned int v; };
struct o20_int { char p[0x20]; int v; };
struct o28_int { char p[0x28]; int v; };
struct o30_float { char p[0x30]; float v; };
struct o32_short { char p[0x32]; short v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_float { char p[0x40]; float v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o400_int { char p[0x400]; int v; };
struct o44_float { char p[0x44]; float v; };
struct o44_int { char p[0x44]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_int { char p[0x48]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o4EC_int { char p[0x4EC]; int v; };
struct o4F0_int { char p[0x4F0]; int v; };
struct o4F4_int { char p[0x4F4]; int v; };
struct o4F8_int { char p[0x4F8]; int v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o58_float { char p[0x58]; float v; };
struct o58_int { char p[0x58]; int v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o60_int { char p[0x60]; int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_int { char p[0x68]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_int { char p[0x90]; int v; };
struct o98_int { char p[0x98]; int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA34_int { char p[0xA34]; int v; };
struct oAAC_int { char p[0xAAC]; int v; };
struct oBC_int { char p[0xBC]; int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_short { char p[0xC]; short v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC_ushort { char p[0xC]; unsigned short v; };
struct oD08_int { char p[0xD08]; int v; };
struct oE_short { char p[0xE]; short v; };
struct oE_ushort { char p[0xE]; unsigned short v; };
int Erm_fn_ucInitErrMsg(int, int);
extern int FUN_0c187a88();
int FUN_8c01136e(int);
int FUN_8c011602(int, int);
int FUN_8c014e20(void);
int FUN_8c0152dc(int, int, int, int);
int FUN_8c015a68(int, int);
int FUN_8c0179d2(void);
int FUN_8c019fea(int, int, int);
int FUN_8c01daa2(void);
int FUN_8c01e560(void);
int FUN_8c020758(int);
int FUN_8c020c08(int, int, int);
int FUN_8c026c60(int);
int FUN_8c0337f4(int, int);
int FUN_8c03bb20(void);
int FUN_8c03c1aa(int, int);
int FUN_8c052800(int);
int FUN_8c0580f8(int);
int FUN_8c0596e0(int);
int FUN_8c063b9a(int);
int FUN_8c064b7e(int, int, int, int);
int FUN_8c0695c0(void);
int FUN_8c06b460(int, int);
int FUN_8c06d980(void);
int FUN_8c06e6f8(void);
int FUN_8c070352(int, int, int);
int FUN_8c07042a(int, int);
int FUN_8c0707a0(void);
int FUN_8c072f5a(void);
int FUN_8c073e00(void);
int FUN_8c073e4e(int);
int FUN_8c0744c8(void);
int FUN_8c0749c0(void);
int FUN_8c075d80(void);
int FUN_8c075d88(void);
int FUN_8c075d94(void);
int FUN_8c075d98(void);
int FUN_8c075ec0(void);
int FUN_8c076440(void);
int FUN_8c079796(int, int, int, int, int);
int FUN_8c07ae48(int);
int FUN_8c080b60(int);
int fn_SetActorPositionAndSector(int, int);
int FUN_8c083bc0(int, int, int);
float FUN_8c08419c(float);
int FUN_8c085654(int, int, int);
int FUN_8c095040(void);
int FUN_8c095ef8(int, int);
int FUN_8c098540(int, int);
int FUN_8c09a28a(int, int);
int FUN_8c09d638(int);
int FUN_8c09e340(void);
int FUN_8c09f180(int);
int FUN_8c09fd44(void);
int FUN_8c09ff34(void);
int FUN_8c0a24b6(int, int);
int FUN_8c0aae80(int, int);
int FUN_8c0ab040(int);
int FUN_8c0ae6a0(int, int);
int FUN_8c0ae9e6(int);
int FUN_8c0d1168(int, int);
int FUN_8c0d7e4c(int);
int FUN_8c0de17c(void);
int FUN_8c0e4588(int, int);
int FUN_8c0e45dc(int);
int FUN_8c0e45f4(int);
int FUN_8c0e462c(int, ...);
int FUN_8c0e5690(int);
int FUN_8c0e593e(int);
int FUN_8c0e5a7c(int);
int FUN_8c0e5a94(int);
int FUN_8c0e5dee(int, int, int);
int FUN_8c0e6464(int);
int FUN_8c0e719e(int, int);
int FUN_8c0e788a(int, int, int, int);
int FUN_8c0e7ef4(int);
int FUN_8c0e973a(int, int, int);
int FUN_8c0e9ea4(int, int, int, int);
int FUN_8c0ea006(int, int);
int FUN_8c0eab2e(int, int);
int FUN_8c0eac36(int);
int FUN_8c0eb3e4(int, int);
int FUN_8c0ebbdc(int, int, int, int);
int FUN_8c0ebeba(int, int);
int FUN_8c0ebf04(int, int, int, int, int);
int FUN_8c0ed3aa(int, int);
int FUN_8c0ed764(int);
int FUN_8c0edc4e(int);
int FUN_8c0ee110(int, int);
int FUN_8c0ee470(int);
int FUN_8c0ee540(int, int, int, int, int, int, int);
int FUN_8c0ee7ee(int);
int FUN_8c0ee828(int, int, int);
int FUN_8c0eea48(int, int);
int FUN_8c0eeefa(int);
int FUN_8c0ef446(int, int, int, int);
int FUN_8c0fdb30(int);
int FUN_8c0feafc(int);
int FUN_8c0feb14(int);
int FUN_8c0feb4a(int, ...);
int FUN_8c0ffb7c(int, int, int, int);
int FUN_8c0ffbac(int, int, int, int);
int FUN_8c0ffbe8(int, int, int);
int FUN_8c0ffdb4(int, int, int);
int FUN_8c0ffe00(void);
int FUN_8c100dc4(int, int, int, int, int, int);
int FUN_8c100df6(int, int, int, int, int, int, int);
int FUN_8c100f94(int);
int FUN_8c100f9e(int, int);
int FUN_8c101060(int, int, int);
int FUN_8c1010b0(int);
int FUN_8c10116e(int);
int FUN_8c101178(int);
int FUN_8c10118c(int);
int FUN_8c1011a0(int, int);
int FUN_8c1012fa(int, int, int);
int FUN_8c102d84(int, int, int);
int FUN_8c10314a(int, int, int, int);
int FUN_8c103810(int, int);
int FUN_8c103830(int, int);
int FUN_8c1039d2(int);
int FUN_8c103a4a(int);
int FUN_8c103d2e(int, int);
int FUN_8c1043e8(int, int, int);
int FUN_8c10444c(int, int, int);
int FUN_8c10452e(int, int, int);
int FUN_8c10453e(int, int);
int FUN_8c10454e(int, int);
int FUN_8c110fe4(int, int, int);
int FUN_8c113ab0(int, int, int, int, int, int, int, int, int, int);
int FUN_8c1149da(int, int, int, int);
int FUN_8c119556(void);
int SAI_fn_vFirstInit(void);
float _in_atans(float);
int _pd_peripheral_set_null(int);
int gdFsStopRd(int);
int kbCfgIni(int, int, int);
int kdExitSystem(void);
int kmFreeTexture(int);
int kmiWriteRegister(int, int);
int sdPstmGetTotalSmpFrame(int, int, int);
int sdPstmPlay(int, int, int, int);
int sdPstmStop(int);
int sdSetHostCmd(int);
int syBtExit(void);
int syCblCheck(void);
int syCfgIIDCheckSum(int);
int syTmrGetCount(void);
int thunk_FUN_8c0708d8(void);
int thunk_FUN_8c0b76d2(void);
int vsprintf(int, int, int);
int FUN_8c100f40(void);
int FUN_8c0e7ad8(int a4, int a5, int a6, int a7);
int FUN_8c0ebb8c(int a4, int a5, int a6, int a7);
int FUN_8c01efc0(void);
int FUN_8c09dec0(int a4, int a5, int a6);
int FUN_8c114ac8(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c1174a0(int a4, int a5);
int FUN_8c1173b8(int a4, int a5);
int FUN_8c02820e(int a4, int a5);
float FUN_8c03ab4c(int a4);
void FUN_8c071bd2(int a4);
void FUN_8c071d0e(int a4);
int FUN_8c083d60(int a4, int a5);
float FUN_8c0761ce(int a4, int a5, int a6);
int FUN_8c091960(int a4);
int FUN_8c098740(int a4, int a5, float f4);
int FUN_8c0a948c(int a4, int a5, int a6);
int kmiInitVertexBufferDesc(int a4);
int FUN_8c0e467a(int a4, int a5);
int FUN_8c0e480e(int a4, int a5);
int FUN_8c0e474c(int a4, int a5);
int FUN_8c0e4912(int a4, int a5);
int FUN_8c0e756c(int a4);
int FUN_8c0eb57c(int a4, int a5, int a6, int a7);
int FUN_8c0ed31c(int a4, int a5);
int FUN_8c0ee074(int a4, int a5, int a6);
int FUN_8c0fe908(int a4, int a5, int a6, int a7);
int FUN_8c110c28(int a4, int a5, int a6);
int FUN_8c114444(int a4, int a5, int a6, int a7);
int GAM_dc_fn_vFirstInit(void);
int fn_p_stSimulateAllocIntelligence(int a4, int a5, int a6);
int FUN_8c04f096(int a4);
int FUN_8c017ae8(int a4);
int FUN_8c0a2a30(int a4, int a5, int a6);
int FUN_8c074d50(int a4, int a5, int a6, int a7);
int _lsfts(int a4, int a5, int a6);
int FUN_8c0e6b00(int a4, int a5);
int FUN_8c0e868e(int a4, int a5, int a6, int a7);
int FUN_8c0e9ac4(int a4, int a5, int a6);
int FUN_8c0e9b0e(int a4, int a5, int a6);
int FUN_8c0e97d6(int a4, int a5, int a6, int a7);
int FUN_8c0ee426(void);
int FUN_8c0ee87e(int a4, int a5, int a6, int a7);
int FUN_8c0eec7c(int a4, int a5, int a6, int a7);
int FUN_8c017436(void);
int FUN_8c0174a0(void);
int FUN_8c04bc36(void);
int FUN_8c06ae50(int a4, int a5, int a6, int a7);
int FUN_8c06da40(int a4);
int snd_GetSoundEntry(int a4);
int FUN_8c061bb8(int a4);
int FUN_8c036e62(int a4, int a5, int a6, int a7);
int FUN_8c060658(int a4);
int pdExitPeripheral(void);
int kmBlankScreen(int a4);
int FUN_8c0e8034(void);
int FUN_8c0ecbba(int a4, int a5, int a6);
int mpdrv_dpf(int a4, int a5, int a6, int a7, int a8, int a9, int a10);
int FUN_8c0fe5ea(int a4, int a5, int a6, int a7);
int FUN_8c101018(int a4, int a5, int a6);
int FUN_8c011420(void);
int FUN_8c01e3b0(Stk4 s);
int FUN_8c026bb6(int a4);
int FUN_8c031764(int a4, int a5, int a6, int a7);
int FUN_8c04d5b6(void);
int FUN_8c087b00(int a4);
int FUN_8c0b0156(int a4, int a5, int a6);
int FUN_8c0ae020(int a4);
float _in_atan2s(float f4, float f5);
int syCfgGetIndividualID(int a4, int a5, int a6);
int FUN_8c0eb28a(int a4);
int FUN_8c0eb39e(int a4);
int FUN_8c0eb440(int a4, int a5);
int FUN_8c0ed6d4(int a4);
void FUN_8c103908(int a4, int a5, int a6);
int FUN_8c104356(int a4, int a5);
int FUN_8c10439c(int a4, int a5);
int FUN_8c0574d0(void);
int FUN_8c0645a2(int a4);
int FUN_8c0d8bf0(int a4, int a5, int a6, int a7);
int FUN_8c0e5d5a(int a4, int a5, int a6, int a7);
int FUN_8c0e624c(int a4, int a5, float f4, float f5);
int FUN_8c0e6710(int a4);
int FUN_8c0e985a(int a4, int a5, int a6, int a7);
int FUN_8c0eae0c(int a4, int a5, int a6, int a7);
int FUN_8c0eb35a(int a4);
int FUN_8c0ec0c6(int a4);
int FUN_8c0ec6dc(int a4);
int FUN_8c0ee00c(int a4, int a5, int a6);
int FUN_8c0ef498(int a4);
int FUN_8c0ef90c(int a4, int a5, int a6, int a7);
int FUN_8c10112a(int a4);
int FUN_8c103e88(int a4, int a5, int a6);
int FUN_8c103e44(int a4, int a5, int a6);
int FUN_8c103f38(int a4, int a5);
int FUN_8c1106e8(int a4, int a5, int a6, int a7);
int FUN_8c110c94(int a4);
int FUN_8c1143a0(int a4, int a5, int a6);
int FUN_8c117354(int a4);
int FUN_8c0127b4(int a4, int a5, int a6, int a7);
int FUN_8c091aa0(int a4, int a5);
int FUN_8c09ea62(int a4);
int copy_device(void);
int FUN_8c0ed368(int a4, int a5);
int FUN_8c0eeb08(int a4, int a5, int a6);
int FUN_8c0eeeb8(int a4);

int FUN_8c100f40(void)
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

    t0 = *(int *)0x8C368058;
    t1 = (((struct o4C_int *)(t0))->v);
    t2 = 0x4C;
    t3 = 0x8C368058;
    t4 = (0x0 + (t0 + 0x50));
    t5 = (t0 + 0x50);
    t6 = 0x0;
    t7 = (0x0 + (t0 + 0x50));
    t8 = (0x0 + (t0 + 0x50));
    for (;;) {
        if ((int)t6 >= (int)t1) {
            break;
        }
        t2 = (*(int *)((t8 + 0x0)));
        if (t2 != 1) {
            t4 = t7;
            t2 = (FUN_8c1011a0(t4, t5));
        } else {
            t0 = t3;
            t9 = t4;
            t10 = t5;
        }
        t8 = (t8 + 0xBC);
        t3 = t0;
        t4 = t9;
        t5 = t10;
        t7 = (t7 + 0xBC);
        t6 = (t6 + 0x1);
    }
    FUN_8c0ffe00();
    return ((int (*)(void))(0x8C100DC0))();
}

int FUN_8c0e7ad8(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    *(unsigned int *)0x8C11F4E8 = 0x0;
    t0 = 0x0;
    t1 = 0x0;
    for (;;) {
        if ((int)t1 >= (int)0xC8) {
            break;
        }
        t0 = a4;
        t2 = (FUN_8c0e788a(t0, a5, a6, a7));
        if (t2 != 1) {
            t0 = 0x1388;
            for (;;) {
                t0 = (t0 - 0x1);
                if (t0 == 0) {
                    break;
                }
            }
            t3 = (*(int *)0x8C11F4E8);
            t1 = (t1 + 0x1);
            t3 = (t3 + 0x1);
            *(unsigned int *)0x8C11F4E8 = t3;
            continue;
        }
        break;
    }
    t0 = t2;
    if (t1 == 0xC8) {
        t0 = (FUN_8c0feb4a(0x8C11C580));
    }
    return t0;
}

int FUN_8c0ebb8c(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register int t0;
    register int t3;
    register int t5;
    register int t8;
    int t6;

    for (;;) {
        t0 = FUN_8c0ebbdc(a4, (((int)stk + 4) + 0x8), (((int)stk + 4) + 0xC), a7);
        if (t0 == 0) {
            *(int *)((int)stk + 0) = (((int)stk + 4) + 0x4);
            t3 = FUN_8c0ebf04(a4, (*(int *)(((int)stk + 12))), (*(int *)(((int)stk + 16))), (((int)stk + 0) + 0x4), (((int)stk + 4) + 0x4));
            if (t3 == 0) {
                t5 = FUN_8c0ebeba(a4, (*(int *)(((int)stk + 4))));
                if ((t5 == 0) && (t6 = *(int *)(((int)stk + 8)), t6 != 0)) continue;
                t8 = t5; break;
            }
            t8 = t3; break;
        }
        t8 = t0; break;
    }
    return t8;
}

int FUN_8c01efc0(void)
{
    register int t4;
    register int t7;

    FUN_8c075d88();
    FUN_8c075d98();
    FUN_8c01daa2();
    if ((int)(*(int *)0x8C0CCB54) > 0) {
        t4 = 0x0;
        for (;;) {
            t7 = (t4 * 0x74);
            t4 = (t4 + 0x1);
            (((struct o64_uint *)((t7 + (*(int *)0x8C15D978))))->v) = 0x7F;
            if ((int)t4 >= (int)(*(int *)0x8C0CCB54)) {
                break;
            }
        }
    }
    return FUN_8c075d94();
}

int FUN_8c09dec0(int a4, int a5, int a6)
{
    register int t0;
    register int t2;

    *(unsigned int *)((a5 + 0x14)) = ((*(int *)((a4 + 0x10))) + a6);
    t0 = *(int *)((a4 + 0x20));
    *(unsigned int *)((a5 + 0x18)) = t0;
    t2 = *(int *)((a5 + 0x14));
    if ((int)t0 > 0) {
        t0 = 0x0;
        for (;;) {
            t0 = (t0 + 0x1);
            *(unsigned int *)((t2 + 0x0)) = (FUN_8c061bb8((*(int *)((t2 + 0x0)))));
            t2 = (t2 + 0x8);
            if ((int)t0 >= (int)(*(int *)((a5 + 0x18)))) {
                break;
            }
        }
    }
    FUN_8c095ef8(a4, a5);
    return 0x1;
}

int FUN_8c114ac8(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[14];
    register int t0;

    *(unsigned int *)(((int)stk + 48)) = a6;
    *(unsigned int *)(((int)stk + 52)) = a7;
    *(int *)((int)stk + 20) = (((int)stk + 24) + 0x14);
    *(int *)((int)stk + 16) = a9;
    *(int *)((int)stk + 12) = a8;
    *(int *)((int)stk + 8) = (((int)stk + 12) + 0x10);
    *(int *)((int)stk + 4) = (((int)stk + 8) + 0x20);
    *(int *)((int)stk + 0) = (((int)stk + 4) + 0x14);
    t0 = FUN_8c113ab0(a4, a5, (((int)stk + 0) + 0x20), (((int)stk + 0) + 0x24), stk[0], stk[1], stk[2], stk[3], stk[4], stk[5]);
    *(unsigned int *)(((*(int *)(((int)stk + 52))) + 0x0)) = (*(signed char *)(((int)stk + 28)));
    *(unsigned int *)(((*(int *)(((int)stk + 48))) + 0x0)) = (*(signed char *)(((int)stk + 24)));
    return t0;
}

int FUN_8c02820e(int a4, int a5)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;

    t3 = *(int *)0x8C0CD7D8;
    t4 = 0x0;
    if ((unsigned int)0x0 < (unsigned int)t3) {
        t5 = 0x0;
        if ((*(int *)0x8C174D88) != a4) {
            t6 = 0x0;
            t7 = 0x0;
            for (;;) {
                t7 = (t7 + 0x1);
                if (((unsigned int)t7 < (unsigned int)t3) && (t0 = t7, t0 = (t0 << 2), t1 = (int)(((unsigned int)t0) >> 31), t0 = (t0 << 1), t2 = *(int *)((t0 + 0x8C174D88)), t6 = t2, t6 != a4)) continue;
                break;
            }
            t5 = t7;
        }
        t0 = 0x8C174D88;
        t4 = t5;
    }
    if ((int)t4 < (int)0xF) {
        *(unsigned int *)(((((t4 << 2) << 1) + 0x8C174D88) + 0x0)) = a4;
        *(unsigned int *)(((((t4 << 2) << 1) + 0x8C174D88) + 0x4)) = a5;
        if (t4 == (*(int *)0x8C0CD7D8)) {
            *(unsigned int *)0x8C0CD7D8 = ((*(int *)0x8C0CD7D8) + 0x1);
        }
    }
    return t0;
}

float FUN_8c03ab4c(int a4)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;

    u0 = (float)a4;
    if ((int)a4 < 0) {
        u0 = ((float)a4 + 4.2949673e+09f);
    }
    u1 = *(float *)0x8C04830C;
    *(float *)0x8C300660 = (u0 * u1);
    u2 = (u0 * u1);
    u3 = ((((struct o0_float *)0x8C23FDDC)->v));
    u3 = u3 + u2 * (float)((((struct oC_int *)0x8C23FDDC)->v));
    (((struct o0_float *)0x8C23FDDC)->v) = u3;
    u2 = (u0 * u1);
    u3 = ((((struct o4_float *)0x8C23FDDC)->v));
    u3 = u3 + u2 * (float)((((struct o10_int *)0x8C23FDDC)->v));
    (((struct o4_float *)0x8C23FDDC)->v) = u3;
    u2 = (u0 * u1);
    u3 = ((((struct o8_float *)0x8C23FDDC)->v));
    u3 = u3 + u2 * (float)((((struct o14_int *)0x8C23FDDC)->v));
    (((struct o8_float *)0x8C23FDDC)->v) = u3;
    return (u0 * u1);
}

void FUN_8c071bd2(int a4)
{
    register int t13;

    if ((*(int *)((a4 + 0x4))) != 0) {
        *(unsigned int *)(((*(int *)((a4 + 0x4))) + 0x8)) = (*(int *)((a4 + 0x8)));
    }
    if ((*(int *)((a4 + 0x8))) != 0) {
        *(unsigned int *)(((*(int *)((a4 + 0x8))) + 0x4)) = (*(int *)((a4 + 0x4)));
    }
    if ((*(int *)((a4 + 0xC))) != 0) {
        t13 = *(int *)((a4 + 0xC));
        *(unsigned int *)((t13 + 0x8)) = ((*(int *)((t13 + 0x8))) - 1);
        if ((*(int *)(((*(int *)((a4 + 0xC))) + 0x0))) == a4) {
            *(unsigned int *)(((*(int *)((a4 + 0xC))) + 0x0)) = (*(int *)((a4 + 0x4)));
        }
        if ((*(int *)(((*(int *)((a4 + 0xC))) + 0x4))) == a4) {
            *(unsigned int *)(((*(int *)((a4 + 0xC))) + 0x4)) = (*(int *)((a4 + 0x8)));
        }
    }
    *(unsigned int *)((a4 + 0x4)) = 0x0;
    *(unsigned int *)((a4 + 0x8)) = 0x0;
    *(unsigned int *)((a4 + 0xC)) = 0x0;
}

void FUN_8c071d0e(int a4)
{
    register int t13;

    if ((*(int *)((a4 + 0x4))) != 0) {
        *(unsigned int *)(((*(int *)((a4 + 0x4))) + 0x8)) = (*(int *)((a4 + 0x8)));
    }
    if ((*(int *)((a4 + 0x8))) != 0) {
        *(unsigned int *)(((*(int *)((a4 + 0x8))) + 0x4)) = (*(int *)((a4 + 0x4)));
    }
    if ((*(int *)((a4 + 0xC))) != 0) {
        t13 = *(int *)((a4 + 0xC));
        *(unsigned int *)((t13 + 0x8)) = ((*(int *)((t13 + 0x8))) - 1);
        if ((*(int *)(((*(int *)((a4 + 0xC))) + 0x0))) == a4) {
            *(unsigned int *)(((*(int *)((a4 + 0xC))) + 0x0)) = (*(int *)((a4 + 0x4)));
        }
        if ((*(int *)(((*(int *)((a4 + 0xC))) + 0x4))) == a4) {
            *(unsigned int *)(((*(int *)((a4 + 0xC))) + 0x4)) = (*(int *)((a4 + 0x8)));
        }
    }
    *(unsigned int *)((a4 + 0x4)) = 0x0;
    *(unsigned int *)((a4 + 0x8)) = 0x0;
    *(unsigned int *)((a4 + 0xC)) = 0x0;
}

int FUN_8c083d60(int a4, int a5)
{
    register int t3;
    register int t4;
    register int t5;
    float u6;
    register float u7;

    if (a5 != 0) {
        *(float *)((a5 + 0x0)) = 0.0f;
    }
    t3 = *(int *)(((*(int *)((a4 + 0x4))) + 0x8));
    if (t3 != 0) {
        t4 = FUN_8c0580f8(t3);
        if ((t4 != 0) && ((t5 = (((struct o170_int *)(t4))->v), t5 != 0) && (u6 = *(float *)0x8C304C80, u7 = (((struct o120_float *)(t5))->v), u7 > u6))) {
            if (a5 != 0) {
                *(float *)((a5 + 0x0)) = u7;
            }
            return 0x1;
        }
        return 0x0;
    }
    return 0x0;
}

float FUN_8c0761ce(int a4, int a5, int a6)
{
    register float u0;
    register float u1;
    register float u2;

    *(volatile float *)((a5 + 0x0));
    u0 = *(float *)((a6 + 0x0));
    u1 = u0;
    if (!(u0 > 0.0f)) {
        u1 = (-u0);
    }
    if (u1 > ((((struct o0_float *)0x8C0841C4)->v))) {
        u0 = *(float *)((a6 + 0x0));
        if (u0 > 0.0f) {
            u1 = ((((struct o4_float *)0x8C0841C4)->v));
            u2 = (*(float *)((a6 + 0x0)));
        } else {
            u1 = ((((struct o8_float *)0x8C0841C4)->v));
            u2 = u0;
        }
        *(float *)((a6 + 0x0)) = (u1 - u2);
    }
    *(float *)((a5 + 0x0)) = (FUN_8c08419c((*(float *)((a5 + 0x0)))));
    u0 = FUN_8c08419c((*(float *)((a6 + 0x0))));
    *(float *)((a6 + 0x0)) = u0;
    return u0;
}

int FUN_8c091960(int a4)
{
    if (((((struct o0_short *)0x8C0D35A4)->v)) == 0) {
        *(unsigned int *)0x8C317220 = 0x1001;
        return 0x7FFF;
    }
    if (((int)(short)a4 >= 0) && ((int)(short)a4 <= (int)0xB)) {
        if ((*(int *)((((short)a4 << 2) + 0x8C317224))) == 0) {
            *(unsigned int *)0x8C317220 = 0x100C;
            return 0x7FFF;
        }
        (((struct oC_ushort *)0x8C0D35A4)->v) = (((((struct oC_short *)0x8C0D35A4)->v)) | ((int)0x1 << (int)(short)a4));
        return 0x0;
    }
    *(unsigned int *)0x8C317220 = 0x1005;
    return 0x7FFF;
}

int FUN_8c098740(int a4, int a5, float f4)
{
    int stk[4];
    register int t0;
    register int t4;

    t0 = *(int *)((a4 + 0xC));
    t4 = t0;
    if ((t0 & 128) == 0) {
        *(unsigned int *)((a4 + 0x8)) = ((*(int *)((a4 + 0x8))) | 0x80000000);
        *(unsigned int *)(((int)stk + 0)) = ((0xE0 + a4) + 0x58);
        FUN_8c070352((((int)stk + 0) + 0x4), a5, ((0xE0 + a4) + 0x58));
        FUN_8c07042a((a4 + 0x6C), (((int)stk + 0) + 0x4));
        (((struct o3C_float *)(a4))->v) = 0.0f;
        (((struct o40_float *)(a4))->v) = 0.0f;
        (((struct o44_float *)(a4))->v) = 0.0f;
        t4 = 0x44;
    }
    return t4;
}

int FUN_8c0a948c(int a4, int a5, int a6)
{
    int stk[6];
    register int t0;
    register int t1;
    register int t2;
    register int t8;
    register int t9;
    register int t12;
    register int t6;

    *(unsigned char *)(((int)stk + 8)) = a4;
    *(unsigned int *)(((int)stk + 12)) = a6;
    t0 = *(int *)((a5 + 0x4));
    *(unsigned int *)(((int)stk + 4)) = t0;
    t1 = *(int *)((t0 + 0xC));
    *(unsigned int *)(((int)stk + 0)) = t1;
    t2 = *(int *)((t1 + 0x0));
    if ((*(signed char *)((t2 + 0x10))) != 0) {
        t6 = (*(int *)((t2 + 0x4)));
    } else {
        t6 = (*(int *)((t2 + 0x8)));
    }
    *(unsigned int *)(((int)stk + 20)) = t6;
    t8 = *(int *)((t6 + 0x10));
    t9 = *(int *)(((int)stk + 12));
    *(unsigned int *)(((int)stk + 16)) = t8;
    t12 = *(signed char *)(((int)stk + 8));
    return FUN_8c07042a((((*(int *)((t8 + 0x0))) + ((unsigned short)(unsigned char)(*(signed char *)((t8 + 0x6))) * (unsigned short)0x68)) + ((((unsigned char)t12 << 1) + (unsigned char)t12) << 2)), t9);
}

int kmiInitVertexBufferDesc(int a4)
{
    register int t0;

    t0 = *(int *)((a4 + 0x24));
    (((struct oC_uint *)0x8C34031C)->v) = 0x0;
    (((struct o8_uint *)0x8C34031C)->v) = 0x0;
    (((struct o4_uint *)0x8C34031C)->v) = 0x0;
    (((struct o10_uint *)0x8C34031C)->v) = 0x0;
    (((struct o0_uint *)0x8C34031C)->v) = 0x0;
    (((struct o18_uint *)0x8C34031C)->v) = 0x0;
    *(unsigned int *)((t0 + 0x0)) = 0x8C340398;
    *(unsigned int *)((t0 + 0x10)) = 0x8C340398;
    *(unsigned int *)((t0 + 0x4)) = 0x8C340340;
    *(unsigned int *)((t0 + 0x8)) = 0x8C34031C;
    *(unsigned int *)((t0 + 0xC)) = 0x8C340438;
    *(unsigned int *)((t0 + 0x18)) = (a4 + 0x38);
    return 0x0;
}

int FUN_8c0e467a(int a4, int a5)
{
    int stk[4];
    register int t1;

    *(unsigned int *)(((int)stk + 12)) = a4;
    *(unsigned int *)(((int)stk + 8)) = a5;
    FUN_8c0e45dc(((int)stk + 4));
    t1 = 0x0;
    for (;;) {
        if ((int)t1 >= (int)0x10) {
            if (t1 == 16) {
                *(int *)((int)stk + 0) = 0x8C11C250;
                FUN_8c0e462c(0x8C11C250);
            }
            t1 = ((int)stk + 4);
            return (FUN_8c0e45f4(t1));
        }
        if ((*(int *)(((((t1 << 2) << 1) + 0x8C341B30) + 0x0))) == 0) {
            break;
        }
        t1 = (t1 + 0x1);
    }
    *(unsigned int *)(((((t1 << 2) << 1) + 0x8C341B30) + 0x0)) = (*(int *)(((int)stk + 12)));
    *(unsigned int *)(((((t1 << 2) << 1) + 0x8C341B30) + 0x4)) = (*(int *)(((int)stk + 8)));
    if (t1 == 16) {
        *(int *)((int)stk + 0) = 0x8C11C250;
        FUN_8c0e462c(0x8C11C250);
    }
    return (FUN_8c0e45f4(((int)stk + 4)));
}

int FUN_8c0e480e(int a4, int a5)
{
    int stk[4];
    register int t1;

    *(unsigned int *)(((int)stk + 12)) = a4;
    *(unsigned int *)(((int)stk + 8)) = a5;
    FUN_8c0e45dc(((int)stk + 4));
    t1 = 0x0;
    for (;;) {
        if ((int)t1 >= (int)0x10) {
            if (t1 == 16) {
                *(int *)((int)stk + 0) = 0x8C11C250;
                FUN_8c0e462c(0x8C11C250);
            }
            t1 = ((int)stk + 4);
            return (FUN_8c0e45f4(t1));
        }
        if ((*(int *)(((((t1 << 2) << 1) + 0x8C341C30) + 0x0))) == 0) {
            break;
        }
        t1 = (t1 + 0x1);
    }
    *(unsigned int *)(((((t1 << 2) << 1) + 0x8C341C30) + 0x0)) = (*(int *)(((int)stk + 12)));
    *(unsigned int *)(((((t1 << 2) << 1) + 0x8C341C30) + 0x4)) = (*(int *)(((int)stk + 8)));
    if (t1 == 16) {
        *(int *)((int)stk + 0) = 0x8C11C250;
        FUN_8c0e462c(0x8C11C250);
    }
    return (FUN_8c0e45f4(((int)stk + 4)));
}

int FUN_8c0e474c(int a4, int a5)
{
    int stk[4];
    register int t1;

    *(unsigned int *)(((int)stk + 12)) = a4;
    *(unsigned int *)(((int)stk + 8)) = a5;
    FUN_8c0e45dc(((int)stk + 4));
    t1 = 0x0;
    for (;;) {
        if ((int)t1 >= (int)0x10) {
            if (t1 == 16) {
                *(int *)((int)stk + 0) = 0x8C11C250;
                FUN_8c0e462c(0x8C11C250);
            }
            t1 = ((int)stk + 4);
            return (FUN_8c0e45f4(t1));
        }
        if ((*(int *)(((((t1 << 2) << 1) + 0x8C341BB0) + 0x0))) == 0) {
            break;
        }
        t1 = (t1 + 0x1);
    }
    *(unsigned int *)(((((t1 << 2) << 1) + 0x8C341BB0) + 0x0)) = (*(int *)(((int)stk + 12)));
    *(unsigned int *)(((((t1 << 2) << 1) + 0x8C341BB0) + 0x4)) = (*(int *)(((int)stk + 8)));
    if (t1 == 16) {
        *(int *)((int)stk + 0) = 0x8C11C250;
        FUN_8c0e462c(0x8C11C250);
    }
    return (FUN_8c0e45f4(((int)stk + 4)));
}

int FUN_8c0e4912(int a4, int a5)
{
    int stk[4];
    register int t1;

    *(unsigned int *)(((int)stk + 12)) = a4;
    *(unsigned int *)(((int)stk + 8)) = a5;
    FUN_8c0e45dc(((int)stk + 4));
    t1 = 0x0;
    for (;;) {
        if ((int)t1 >= (int)0x10) {
            if (t1 == 16) {
                *(int *)((int)stk + 0) = 0x8C11C250;
                FUN_8c0e462c(0x8C11C250);
            }
            t1 = ((int)stk + 4);
            return (FUN_8c0e45f4(t1));
        }
        if ((*(int *)(((((t1 << 2) << 1) + 0x8C341CB0) + 0x0))) == 0) {
            break;
        }
        t1 = (t1 + 0x1);
    }
    *(unsigned int *)(((((t1 << 2) << 1) + 0x8C341CB0) + 0x0)) = (*(int *)(((int)stk + 12)));
    *(unsigned int *)(((((t1 << 2) << 1) + 0x8C341CB0) + 0x4)) = (*(int *)(((int)stk + 8)));
    if (t1 == 16) {
        *(int *)((int)stk + 0) = 0x8C11C250;
        FUN_8c0e462c(0x8C11C250);
    }
    return (FUN_8c0e45f4(((int)stk + 4)));
}

int FUN_8c0e756c(int a4)
{
    *(unsigned char *)((a4 + 0x1)) = 0x0;
    *(unsigned char *)((a4 + 0x4)) = 0x0;
    *(unsigned char *)((a4 + 0x5)) = 0x0;
    *(unsigned char *)((a4 + 0x6)) = 0x0;
    *(unsigned int *)((a4 + 0x34)) = 0x0;
    *(unsigned int *)((a4 + 0x2C)) = 0x0;
    *(unsigned int *)((a4 + 0x30)) = 0x0;
    (((struct o40_uint *)(a4))->v) = 0x2000;
    (((struct o44_uint *)(a4))->v) = 0x2000;
    (((struct o48_uint *)(a4))->v) = 0x0;
    (((struct o60_uint *)(a4))->v) = 0x0;
    (((struct o6C_uint *)(a4))->v) = 0xFFFFFFFF;
    (((struct o70_uint *)(a4))->v) = 0x0;
    (((struct o74_uint *)(a4))->v) = 0x0;
    (((struct o78_uint *)(a4))->v) = 0x0;
    (((struct o7C_uint *)(a4))->v) = 0x0;
    (((struct o80_uint *)(a4))->v) = 0x0;
    (((struct o8C_uint *)(a4))->v) = 0x0;
    *(unsigned char *)((a4 + 0x7)) = 0x0;
    (((struct o88_uint *)(a4))->v) = 0x0;
    return 0x88;
}

int FUN_8c0eb57c(int a4, int a5, int a6, int a7)
{
    int stk[11];
    register int t0;
    register int t2;
    register int t4;

    t0 = *(int *)(((a4 + 0x29F0) + 0x8));
    FUN_8c100dc4(t0, (((int)stk + 0) + 0x20), a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4));
    t2 = *(int *)(((int)stk + 40));
    if ((t2 != -1) && ((int)t2 > 0)) {
        *(unsigned int *)(((0x85C + a4) + 0x18)) = t2;
    }
    FUN_8c100df6(t0, ((int)stk + 0), 0x1, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8));
    t4 = *(int *)(((int)stk + 16));
    if (t4 != -1) {
        *(unsigned int *)(((0x85C + a4) + 0x1C)) = t4;
    }
    return t4;
}

int FUN_8c0ed31c(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0eac36(a4);
    if (t0 != 0) {
        return FUN_8c0eab2e(0x0, 0xFF000142);
    }
    t0 = (((struct o48_int *)(a4))->v);
    t1 = 0x0;
    if (a5 == 0) {
    } else {
        t1 = 0x2;
        if (t0 == 0) {
            t1 = 0x1;
        }
    }
    (((struct o48_uint *)(a4))->v) = a5;
    return (FUN_8c0ed368(a4, t1));
}

int FUN_8c0ee074(int a4, int a5, int a6)
{
    register int t0;

    if ((a5 == 6) && (a6 == 1)) {
        t0 = FUN_8c10454e(a4, 0x3);
        if (t0 != 0) {
            if ((a5 == 5) && (a6 == 1)) {
                t0 = FUN_8c10454e(a4, 0x2);
                if (t0 == 0) {
                    return 0x0;
                }
                return 0x1;
            }
            return 0x1;
        }
        return 0x0;
    }
    if ((a5 == 5) && (a6 == 1)) {
        t0 = FUN_8c10454e(a4, 0x2);
        if (t0 == 0) {
            return 0x0;
        }
        return 0x1;
    }
    return 0x1;
}

int GAM_dc_fn_vFirstInit(void)
{
    if ((unsigned char)(*(signed char *)0x8C0CC63C) == 0xFF) {
        *(unsigned char *)0x8C0CC63C = (Erm_fn_ucInitErrMsg(0x8C0CC640, 0x8C0CC650));
    }
    *(unsigned char *)0x8C157DBC = 0x1;
    FUN_8c0695c0();
    FUN_8c06d980();
    FUN_8c0707a0();
    SAI_fn_vFirstInit();
    FUN_8c03bb20();
    FUN_8c014e20();
    return thunk_FUN_8c0708d8();
}

int fn_p_stSimulateAllocIntelligence(int a4, int a5, int a6)
{
    int stk[1];
    register int t10;

    *(unsigned char *)(((int)stk + 0)) = a6;
    t10 = 0x0;
    if ((*(int *)(((*(int *)((a5 + 0x0))) + 0x4))) != 0) {
        t10 = *(int *)((a4 + 0x0));
        FUN_8c020c08(t10, 0x0, 0x18);
        *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) + 0x18);
        *(unsigned int *)((t10 + 0x0)) = a5;
        *(unsigned int *)((t10 + 0x14)) = (*(int *)(((*(int *)((a5 + 0x0))) + 0x8)));
        *(unsigned int *)((t10 + 0x10)) = (FUN_8c03c1aa(a4, (*(signed char *)(((int)stk + 0)))));
    }
    return t10;
}

int FUN_8c04f096(int a4)
{
    int stk[5];
    register int t5;

    *(unsigned int *)(((int)stk + 0)) = a4;
    if ((*(int *)(((*(int *)((a4 + 0x4))) + 0x8))) != 0) {
        t5 = FUN_8c0580f8((*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x8))));
        *(unsigned int *)(((int)stk + 4)) = t5;
        if (t5 == 0) {
            return 0x0;
        }
        FUN_8c07042a((((int)stk + 0) + 0x8), ((*(int *)(((int)stk + 4))) + 0x3C));
        return (int)((*(float *)(((int)stk + 12))) * (*(float *)0x8C05D0A4));
    }
    return 0x0;
}

int FUN_8c017ae8(int a4)
{
    register int t6;

    FUN_8c075d80();
    FUN_8c075ec0();
    FUN_8c076440();
    FUN_8c073e00();
    FUN_8c0179d2();
    FUN_8c01e560();
    t6 = FUN_8c060658(a4);
    FUN_8c0744c8();
    FUN_8c075d94();
    *(unsigned int *)0x8C0CCBE4 = 0x1;
    return t6;
}

int FUN_8c0a2a30(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;

    if ((unsigned int)a4 < (unsigned int)(((a6 << 2) << 2) + a4)) {
        t0 = a5;
        t1 = a4;
        for (;;) {
            t2 = *(short *)((t0 + 0x0));
            t0 = (t0 + 0x2);
            *(float *)((t1 + 0x0)) = ((float)t2 * 0.00390625f);
            t1 = (t1 + 0x4);
            t2 = *(short *)((t0 + 0x0));
            t0 = (t0 + 0x2);
            *(float *)((t1 + 0x0)) = ((float)t2 * 0.00390625f);
            t1 = (t1 + 0x4);
            t2 = *(short *)((t0 + 0x0));
            t0 = (t0 + 0x2);
            *(float *)((t1 + 0x0)) = ((float)t2 * 0.00390625f);
            t1 = (t1 + 0x4);
            t2 = *(short *)((t0 + 0x0));
            t0 = (t0 + 0x2);
            *(float *)((t1 + 0x0)) = ((float)t2 * 0.00390625f);
            t1 = (t1 + 0x4);
            if ((unsigned int)t1 >= (unsigned int)(((a6 << 2) << 2) + a4)) {
                break;
            }
        }
    }
    return 0x8C06E9D0;
}

int FUN_8c074d50(int a4, int a5, int a6, int a7)
{
    int stk[3];
    register int t3;
    register int t4;
    register int t18;

    t3 = *(int *)(((int)stk + 0));
    t4 = (((struct o14_int *)0x8C3097A0)->v);
    t18 = (sdPstmGetTotalSmpFrame(((((struct o4_int *)0x8C3097A0)->v)), ((((struct o0_int *)0x8C3097F0)->v)), ((int)stk + 0)));
    if ((unsigned int)t3 > (unsigned int)t4) {
        sdPstmStop(((((struct o4_int *)0x8C3097A0)->v)));
        FUN_8c0fdb30(((((struct o4_int *)0x8C3097A0)->v)));
        FUN_8c080b60(((((struct o28_int *)0x8C3097A0)->v)));
        t18 = 0x6C;
        if (((((struct o1C_int *)0x8C3097F0)->v)) != 0) {
            t18 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o1C_int *)0x8C3097F0)->v))))(((((struct o20_int *)0x8C3097F0)->v)), a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        }
        (((struct o0_uint *)0x8C3097A0)->v) = 0x0;
    }
    return t18;
}

int _lsfts(int a4, int a5, int a6)
{
    register int t10;
    register int t0;
    register int t1;
    register int t3;

    if ((short)(0x8 - a6) != 0) {
        t10 = 0x0;
        if ((unsigned int)((a5 - 1) + a4) >= (unsigned int)a4) {
            t0 = ((a5 - 1) + a4);
            t1 = 0x0;
            for (;;) {
                t3 = *(signed char *)((t0 + 0x0));
                *(unsigned char *)((t0 + 0x0)) = ((unsigned int)(*(signed char *)((t0 + 0x0))) << (int)(short)a6);
                *(unsigned char *)((t0 + 0x0)) = ((*(signed char *)((t0 + 0x0))) | t1);
                t0 = (t0 - 1);
                t1 = (unsigned char)(t3 & ((int)0xFF << (int)(short)(0x8 - a6)));
                t1 = ((unsigned int)t1 << (int)(-(short)(0x8 - a6)));
                if ((unsigned int)t0 < (unsigned int)a4) {
                    break;
                }
            }
            t10 = t1;
        }
        if ((unsigned char)t10 != 0) {
            return 0x1;
        }
        return 0x0;
    }
    return 0;
}

int FUN_8c0e6b00(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    if ((int)a5 > 0) {
        t0 = 0x0;
        t1 = (0x0 + a4);
        for (;;) {
            t2 = kmFreeTexture(t1);
            if (t2 != 0) {
                break;
            }
            t0 = (t0 + 0x1);
            t1 = (t1 + 0x20);
            if ((int)t0 >= (int)a5) {
                return t2;
            }
        }
        t0 = (FUN_8c0e462c(0x8C11C3D4));
    }
    return t0;
}

int FUN_8c0e868e(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if (a4 == 0) {
        t0 = (FUN_8c0feb4a(0x8C11C534));
    } else {
        t1 = 0x0;
        if ((int)a5 >= 0) {
        } else {
            t2 = a5;
            if ((int)a5 <= (int)0xFFFFFC19) {
                t2 = 0xFFFFFC19;
            }
            t1 = t2;
        }
        t2 = *(int *)((a4 + 0x38));
        t3 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t2 + 0x0))) + 0x34)))))(t2, t1, a6, a7);
        (((struct o60_uint *)(a4))->v) = t1;
        t0 = 0x60;
    }
    return t0;
}

int FUN_8c0e9ac4(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = (((struct oBC_int *)(a4))->v);
    *(unsigned int *)((a6 + 0x0)) = t0;
    if (t0 != 0) {
        t0 = *(int *)(((a4 + 0xBC) + 0x20));
        t1 = FUN_8c102d84(t0, a5, (*(int *)(((a4 + 0xBC) + 0x24))));
        (((struct o0_uint *)0x8C350094)->v) = t0;
        (((struct o4_uint *)0x8C350094)->v) = t1;
        t0 = t1;
    } else {
        t1 = 0xFFFFFFFF;
        if ((int)(*(int *)(((0x94 + a4) + 0x20))) >= 0) {
            t2 = *(int *)(((0x94 + a4) + 0x20));
            t1 = FUN_8c102d84(t2, a5, (*(int *)(((0x94 + a4) + 0x24))));
            (((struct o0_uint *)0x8C350094)->v) = t2;
            (((struct o4_uint *)0x8C350094)->v) = t1;
        }
        t0 = t1;
    }
    return t0;
}

int FUN_8c0e9b0e(int a4, int a5, int a6)
{
    int stk[1];
    register int t0;
    register int t1;
    register int t2;
    register int t5;

    *(unsigned int *)((a6 + 0x0)) = 0x0;
    if ((int)a5 > 0) {
        t0 = a4;
        t1 = 0x0;
        for (;;) {
            t2 = FUN_8c0e973a(t0, 0x12, ((int)stk + 0));
            if (t2 != 0) {
                break;
            }
            t1 = (t1 + 0x12);
            t0 = (t0 + 0x12);
            if ((int)t1 >= (int)a5) {
                return t1;
            }
        }
        *(unsigned int *)((a6 + 0x0)) = 0x1;
        t5 = t1;
    } else {
        t5 = 0x0;
    }
    return t5;
}

int FUN_8c0e97d6(int a4, int a5, int a6, int a7)
{
    int stk[6];
    register int t0;
    register int t9;
    register int t5;

    *(unsigned int *)(((int)stk + 12)) = ((0x24F4 + a4) + 0xEFC);
    t0 = FUN_8c0e9ea4(a4, (((int)stk + 0) + 0x4), (((int)stk + 0) + 0x8), a7);
    t9 = t0;
    if (t0 == 0) {
        t5 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)(((int)stk + 12))) + 0x3C)))))(a4, (*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 8))), ((int)stk + 0), *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        t9 = (FUN_8c0ea006(a4, (*(int *)(((int)stk + 0)))));
    }
    return t9;
}

int FUN_8c0ee426(void)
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

    t0 = *(int *)0x8C35020C;
    *(unsigned int *)0x8C35020C = (t0 + 0x1);
    t1 = (((struct o0_int *)0x8C350258)->v);
    t2 = (((struct o4_int *)0x8C350258)->v);
    t3 = 0x1B8;
    t4 = (t0 + 0x1);
    t0 = 0x8C3500A4;
    t5 = t2;
    t6 = 0x0;
    t7 = (0x0 + t2);
    for (;;) {
        if ((int)t6 >= (int)t1) {
            break;
        }
        t3 = 0x40;
        t0 = t7;
        t2 = (*(int *)((t0 + t3)));
        if (t2 != 0) {
            t3 = (FUN_8c0ee470(t0));
        } else {
            t8 = t2;
            t9 = t4;
            t10 = t0;
            t11 = t5;
        }
        t7 = (t7 + 0x51E0);
        t2 = t8;
        t4 = t9;
        t0 = t10;
        t5 = t11;
        t6 = (t6 + 0x1);
    }
    return t3;
}

int FUN_8c0ee87e(int a4, int a5, int a6, int a7)
{
    *(unsigned int *)((a6 + 0x0)) = (((((a4 * (*(int *)((a5 + 0x8)))) * 0xE10) + ((a4 * (*(int *)((a5 + 0xC)))) * 0x3C)) + (a4 * (*(int *)((a5 + 0x10))))) + (((*(int *)((a5 + 0x14))) + (*(int *)((a5 + 0x18)))) * 0x3E8));
    *(unsigned int *)((a7 + 0x0)) = a4;
    return 0x3C;
}

int FUN_8c0eec7c(int a4, int a5, int a6, int a7)
{
    register int t3;

    if ((int)((((struct o1C0_int *)((a4 + 0x9F0)))->v)) < 0) {
        (((struct o1C0_uint *)((a4 + 0x9F0)))->v) = 0x0;
        *(unsigned int *)((a7 + 0x0)) = 0x1;
        return 0x1C0;
    }
    t3 = FUN_8c0ffbac(a5, a6, ((((struct o1C0_int *)((a4 + 0x9F0)))->v)), (*(int *)0x8C350214));
    if (t3 != 0) {
        *(unsigned int *)((a7 + 0x0)) = 0x1;
        return t3;
    }
    *(unsigned int *)((a7 + 0x0)) = 0x0;
    return t3;
}

int FUN_8c017436(void)
{
    register int t0;
    register int t1;

    t0 = *(signed char *)0x8C1589F0;
    if ((unsigned char)t0 != 0) {
        if ((unsigned char)t0 != 1) {
            if ((unsigned char)t0 != 2) {
                if ((unsigned char)t0 != 3) {
                    t1 = (unsigned char)t0;
                    if ((unsigned char)t0 != 4) {
                    } else {
                        t1 = (FUN_8c01136e(0x8C0BDC90));
                    }
                    t0 = t1;
                } else {
                    t0 = (FUN_8c01136e(0x8C0BDC84));
                }
                t1 = t0;
            } else {
                t1 = (FUN_8c01136e(0x8C0BDC78));
            }
            t0 = t1;
        } else {
            t0 = (FUN_8c01136e(0x8C0BDC6C));
        }
        t1 = t0;
    } else {
        t1 = (FUN_8c01136e(0x8C0BDC60));
    }
    return t1;
}

int FUN_8c0174a0(void)
{
    register int t0;
    register int t1;

    t0 = *(signed char *)0x8C1589F0;
    if ((unsigned char)t0 != 0) {
        if ((unsigned char)t0 != 1) {
            if ((unsigned char)t0 != 2) {
                if ((unsigned char)t0 != 3) {
                    t1 = (unsigned char)t0;
                    if ((unsigned char)t0 != 4) {
                    } else {
                        t1 = (FUN_8c01136e(0x8C0BDCCC));
                    }
                    t0 = t1;
                } else {
                    t0 = (FUN_8c01136e(0x8C0BDCC0));
                }
                t1 = t0;
            } else {
                t1 = (FUN_8c01136e(0x8C0BDCB4));
            }
            t0 = t1;
        } else {
            t0 = (FUN_8c01136e(0x8C0BDCA8));
        }
        t1 = t0;
    } else {
        t1 = (FUN_8c01136e(0x8C0BDC9C));
    }
    return t1;
}

int FUN_8c06ae50(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t2;
    register int t4;
    register int t5;

    *(unsigned short *)(((int)stk + 0)) = a6;
    *(float *)((a7 + 0x0)) = 0.0f;
    (((struct o4_float *)(a7))->v) = 0.0f;
    (((struct o8_float *)(a7))->v) = 0.0f;
    t2 = *(short *)(((*(int *)((a4 + 0x10))) + ((short)a5 << 1)));
    if (t2 == 1) {
        t4 = *(int *)((((short)a5 << 2) + (*(int *)((a4 + 0x14)))));
        *(unsigned int *)(((int)stk + 4)) = t4;
        t5 = *(short *)(((int)stk + 0));
        return FUN_8c07042a(a7, ((((t5 << 1) + t5) << 2) + (*(int *)((t4 + 0x10)))));
    }
    return t2;
}

int FUN_8c06da40(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = (((struct o0_int *)0x8C306E88)->v);
    t1 = (((struct o4_int *)0x8C306E88)->v);
    t2 = 0x0;
    if ((int)(t0 - 1) >= 0) {
        t3 = 0x27C;
        t4 = (t0 - 1);
        t0 = t1;
        for (;;) {
            t1 = *(int *)((t0 + 0x8));
            if (t1 != 0) {
                t3 = (FUN_8c0337f4(t1, a4));
                if (t3 == 0) {
                    break;
                }
                t4 = (t4 - 1);
                t0 = (t0 + 0x1C);
                if ((int)t4 < 0) {
                    t3 = 0x0;
                    return t3;
                }
                continue;
            }
            t4 = (t4 - 1);
            t0 = (t0 + 0x1C);
            if ((int)t4 < 0) {
                t3 = 0x0;
                return t3;
            }
        }
        t2 = t0;
    }
    return t2;
}

int snd_GetSoundEntry(int a4)
{
    register int t0;
    register int t1;

    if (a4 != -1) {
        t0 = FUN_8c073e4e(((unsigned int)a4 >> 16));
        if (t0 != 0) {
            t1 = *(int *)((t0 + 0x20));
            t0 = 0x0;
            if ((int)(unsigned short)a4 < (int)(*(int *)((t1 + 0x8)))) {
                t0 = ((*(int *)((t1 + 0x4))) + ((((unsigned short)a4 << 2) << 2) << 1));
            }
            return t0;
        }
        return 0x0;
    }
    return 0x0;
}

int FUN_8c061bb8(int a4)
{
    register int t0;
    register int t1;

    if (a4 != -1) {
        t0 = FUN_8c073e4e(((unsigned int)a4 >> 16));
        if (t0 != 0) {
            t1 = *(int *)((t0 + 0x20));
            t0 = 0x0;
            if ((int)(unsigned short)a4 < (int)(*(int *)((t1 + 0x10)))) {
                t0 = ((*(int *)((t1 + 0xC))) + ((unsigned short)a4 * 0x64));
            }
            return t0;
        }
        return 0x0;
    }
    return 0x0;
}

int FUN_8c036e62(int a4, int a5, int a6, int a7)
{
    int stk[34];
    register int t0;
    register int t10;
    register int t2;
    register int t4;

    *(unsigned short *)(((int)stk + 0)) = a5;
    t0 = FUN_8c0152dc(a4, (((int)stk + 0) + 0x6C), a6, a7);
    t10 = t0;
    if (t0 != 0) {
        t2 = FUN_8c011602((*(short *)(((int)stk + 0))), (((int)stk + 0) + 0x4));
        t10 = t2;
        if (t2 != 0) {
            if (a6 == 0) {
                t4 = (*(int *)0x8C312204);
            } else {
                *(unsigned int *)0x8C312204 = a6;
                t4 = a6;
            }
            t10 = (FUN_8c085654((((int)stk + 0) + 0x6C), (((int)stk + 0) + 0x4), t4));
        }
    }
    return t10;
}

int FUN_8c060658(int a4)
{
    int stk[2];

    FUN_8c072f5a();
    (((struct o0_uint *)0x8C309760)->v) = (FUN_8c09f180(a4));
    FUN_8c09d638(((int)stk + 0));
    thunk_FUN_8c0b76d2();
    (((struct o8_uint *)0x8C309760)->v) = (FUN_8c09ff34());
    (((struct o4_uint *)0x8C309760)->v) = (FUN_8c09fd44());
    FUN_8c095040();
    FUN_8c09e340();
    return 0x3;
}

int pdExitPeripheral(void)
{
    register int t7;
    register int t8;
    register int t9;

    if ((*(int *)0x8C31FA24) != 0) {
        kdExitSystem();
    }
    FUN_8c020c08(0x8C31FA2C, 0x0, 0x4E0);
    t7 = 0x8C31FF0C;
    t8 = 0x8C31FA2C;
    for (;;) {
        t9 = _pd_peripheral_set_null(t8);
        t8 = (t8 + 0x34);
        *(unsigned int *)((t7 + 0x0)) = 0x0;
        t7 = (t7 + 0x4);
        if ((unsigned int)t8 >= (unsigned int)0x8C31FF0C) {
            break;
        }
    }
    return t9;
}

int kmBlankScreen(int a4)
{
    register int t7;

    if (a4 == 1) {
        kmiWriteRegister(0x44, (((((struct o0_int *)0x8C366818)->v)) & 0xFFFFFFFE));
        t7 = (((((struct o3C_int *)0x8C366818)->v)) | 0x8);
    } else {
        kmiWriteRegister(0x44, (((((struct o0_int *)0x8C366818)->v)) & 0xFFFFFFFE));
        t7 = ((((struct o3C_int *)0x8C366818)->v));
    }
    kmiWriteRegister(0xE8, t7);
    kmiWriteRegister(0x44, ((((struct o0_int *)0x8C366818)->v)));
    return 0x0;
}

int FUN_8c0e8034(void)
{
    int stk[1];
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t8;
    register int t9;

    FUN_8c0feafc(((int)stk + 0));
    t1 = 0x8C34CF2C;
    t2 = 0x8C34CF2C;
    t3 = 0x8C34CF2C;
    t4 = 0x8C34CF2C;
    for (;;) {
        if ((unsigned char)(*(signed char *)((t4 + 0x0))) == 1) {
            t1 = t3;
            FUN_8c0e7ef4(t1);
        } else {
            t8 = t1;
            t9 = t2;
        }
        t4 = (t4 + 0x90);
        t1 = t8;
        t2 = t9;
        t3 = (t3 + 0x90);
        if ((unsigned int)t4 >= (unsigned int)0x8C34D3AC) {
            break;
        }
    }
    return (FUN_8c0feb14(((int)stk + 0)));
}

int FUN_8c0ecbba(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = *(int *)((a4 + 0x4));
    t1 = *(int *)((a4 + 0x0));
    t2 = FUN_8c1012fa(t1, t0, a6);
    t3 = (t0 - 3);
    if (t2 != 0) {
        t3 = (t2 - t1);
    }
    *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + t3);
    *(unsigned int *)((a4 + 0x0)) = (t1 + t3);
    *(unsigned int *)((a4 + 0x4)) = (t0 - t3);
    return t2;
}

int mpdrv_dpf(int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
    int stk[14];
    register int t10;
    register int t2;
    register int t5;

    stk[3] = a8;
    stk[4] = a9;
    stk[5] = a10;
    t10 = 0x10C8;
    if (((((struct o10C8_int *)((*(int *)0x8C3664AC)))->v)) != 0) {
        t2 = (((int)stk + 4) + 0xC);
        if ((0x3 & (((int)stk + 4) + 0xC)) != 0) {
            t2 = (((int)stk + 4) + 0x10);
        }
        t10 = (vsprintf(0x8C3652B0, a8, t2));
        t5 = *(int *)0x8C12009C;
        if (t5 != 0) {
            t10 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(t5))(0x8C3652B0, a5, a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
        }
    }
    return t10;
}

int FUN_8c0fe5ea(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = (((struct o40_int *)(a4))->v);
    t1 = FUN_8c0e593e(t0);
    if (t1 != 0) {
        return FUN_8c0e5690(0xFFFFFF95);
    }
    t1 = FUN_8c110fe4(t0, a5, a6);
    if ((int)t1 < 0) {
        return FUN_8c0e5690(0xFFFFFF93);
    }
    *(unsigned int *)((a7 + 0x0)) = t1;
    return 0x0;
}

int FUN_8c101018(int a4, int a5, int a6)
{
    register int t2;

    if (a4 == 0) {
        FUN_8c101060(((*(int *)0x8C368058) + 0x40), a5, a6);
        return 0x0;
    }
    t2 = FUN_8c1010b0(a4);
    if (t2 != 0) {
        return FUN_8c100f9e(0x0, 0xFF020101);
    }
    FUN_8c101060((a4 + 0x4), a5, a6);
    return 0x0;
}

int FUN_8c011420(void)
{
    register int t0;
    register float u1;

    t0 = syCblCheck();
    u1 = *(float *)0x8C0114E8;
    if (t0 != 1) {
        if (t0 != 0) {
            if (t0 != 2) {
                return syBtExit();
            }
            *(unsigned int *)0x8C0C3E08 = 0x3;
        } else {
            *(unsigned int *)0x8C0C3E08 = 0x1;
        }
        *(float *)0x8C0C4100 = u1;
        return 0x38;
    }
    *(unsigned int *)0x8C0C3E08 = 0x0;
    *(float *)0x8C0C4100 = u1;
    return 0x31;
}


int FUN_8c026bb6(int a4)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;

    t2 = 0x0;
    if ((*(int *)0x8C16674C) != a4) {
        t3 = 0x0;
        for (;;) {
            t3 = (t3 + 0x1);
            if (((int)t3 < (int)0x32) && (t0 = (((struct o400_int *)(((t3 * 0x41C) + 0x8C16634C)))->v), t1 = t0, t1 != a4)) continue;
            break;
        }
        t2 = t3;
    }
    t0 = t2;
    if (t2 == 50) {
        t0 = (FUN_8c026c60(a4));
    }
    return t0;
}

int FUN_8c031764(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t1;
    register int t7;
    register int t2;
    int t3;
    register int t4;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned char *)(((int)stk + 4)) = a7;
    FUN_8c064b7e(a4, a5, a6, a7);
    t1 = *(signed char *)(((int)stk + 4));
    if ((t1 != 0) && ((t2 = *(int *)(((int)stk + 0)), t2 != 0) && (t3 = *(int *)((a4 + 0x4)), t4 = *(int *)((t3 + 0x8)), t4 != 0))) {
        t7 = FUN_8c0580f8((*(int *)(((*(int *)((a4 + 0x4))) + 0x8))));
        return FUN_8c098540(t7, (*(int *)(((int)stk + 0))));
    }
    return t1;
}

int FUN_8c04d5b6(void)
{
    int stk[11];
    register int t0;
    register int t1;

    { struct mvb17 { char b[17]; }; *(struct mvb17 *)((((int)stk + 4) + 0x14)) = *(struct mvb17 *)(0x8C0C0E72); }
    t0 = FUN_8c06e6f8();
    if ((int)t0 >= 0) {
        *(int *)((int)stk + 0) = 0x8C0CE81C;
        t1 = FUN_8c079796(t0, (((int)stk + 0) + 0x18), 0x8C0CC0B0, 0x8C0CEC1C, stk[0]);
        if (t1 == 0) {
            return 0x1;
        }
        return 0x0;
    }
    return 0x0;
}

int FUN_8c087b00(int a4)
{
    register int t11;

    if (((((struct o32_short *)(a4))->v)) != 0) {
        if ((*(int *)((a4 + 0x24))) == 0) {
            FUN_8c06b460(a4, ((((struct o32_short *)(a4))->v)));
        }
        if ((int)((((struct o32_short *)(a4))->v)) > 0) {
            t11 = 0x0;
            for (;;) {
                FUN_8c0a24b6(a4, t11);
                t11 = (t11 + 0x1);
                if ((int)(short)t11 >= (int)((((struct o32_short *)(a4))->v))) {
                    break;
                }
            }
        }
    }
    return 0x32;
}

int FUN_8c0b0156(int a4, int a5, int a6)
{
    int stk[3];
    register int t0;
    register int t7;

    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = *(int *)0x8C0CD978;
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0CD978 = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
    }
    t7 = 0x0;
    if ((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) != 2) {
    } else {
        t7 = (*(int *)(((*(int *)(((int)stk + 0))) + 0x4)));
    }
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = (FUN_8c0ae9e6(t7));
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0xC)) = 0x2B;
    return (*(int *)(((int)stk + 8)));
}

int FUN_8c0ae020(int a4)
{
    register int t1;

    t1 = (((struct o60_int *)((*(int *)((a4 + 0x8)))))->v);
    if (t1 == 2) {
        fn_SetActorPositionAndSector((*(int *)((a4 + 0x1C))), ((*(int *)((a4 + 0x8))) + 0x1C));
        FUN_8c083bc0((*(int *)((a4 + 0x1C))), (0xA0 + a4), (0xB8 + a4));
        FUN_8c07042a((a4 + 0x20), ((*(int *)((a4 + 0x8))) + 0x1C));
        return FUN_8c0ae6a0(a4, ((*(int *)((a4 + 0x8))) + 0x1C));
    }
    return t1;
}

float _in_atan2s(float f4, float f5)
{
    int stk[2];
    register float t1;
    register float u15;
    register float u9;

    (((struct o4_float *)(((int)stk + 0)))->v) = f4;
    *(float *)(((int)stk + 0)) = f5;
    t1 = _in_atans(((*(float *)(((int)stk + 4))) / f5));
    u15 = t1;
    if (((*(int *)((((int)stk + 0) + 0x0))) & 0x80000000) != 0) {
        if ((0x80000000 & (*(int *)(((((int)stk + 0) + 0x4) + 0x0)))) != 0) {
            u9 = ((((struct o30_float *)0x8C0C3A5C)->v));
        } else {
            u9 = ((((struct o0_float *)0x8C0C3A5C)->v));
        }
        u15 = (u9 + t1);
    }
    return u15;
}

int FUN_8c0eb28a(int a4)
{
    register int t1;
    int t3;
    int t5;

    t1 = FUN_8c103830(a4, ((((struct o4F4_int *)(((0x24F4 + a4) + 0x4FC)))->v)));
    t3 = FUN_8c103830(a4, ((((struct o4F0_int *)(((0x24F4 + a4) + 0x4FC)))->v)));
    t5 = FUN_8c103830(a4, ((((struct o4F8_int *)(((0x24F4 + a4) + 0x4FC)))->v)));
    return ((t1 & t3) & t5);
}

int FUN_8c0eb39e(int a4)
{
    register int t1;
    register int t3;
    register int t5;

    t1 = FUN_8c103810(a4, ((((struct o4F4_int *)(((0x24F4 + a4) + 0x4FC)))->v)));
    t3 = FUN_8c103810(a4, ((((struct o4F0_int *)(((0x24F4 + a4) + 0x4FC)))->v)));
    t5 = FUN_8c103810(a4, ((((struct o4F8_int *)(((0x24F4 + a4) + 0x4FC)))->v)));
    return ((t1 | t3) | t5);
}

int FUN_8c0eb440(int a4, int a5)
{
    int stk[8];
    register int t0;
    register int t1;
    register int t2;
    register int t4;
    int t5;
    register int t6;

    *(unsigned int *)(((int)stk + 0)) = a4;
    t0 = *(int *)((a4 + 0x8));
    t1 = (((struct o58_int *)((0x8F0 + a4)))->v);
    t2 = t1;
    if ((int)t0 < (int)t1) {
        t2 = t0;
    }
    *(unsigned int *)(((int)stk + 0)) = t2;
    t4 = FUN_8c10314a(a4, a5, (((int)stk + 0) + 0x4), t1);
    if ((t4 == 0) && (t5 = *(int *)(((int)stk + 0)), t6 = *(int *)(((int)stk + 24)), (int)t6 >= (int)t5)) {
        return 0x1;
    }
    return 0x0;
}

int FUN_8c0ed6d4(int a4)
{
    int t1;
    register int t2;
    register int t5;

    t5 = (((struct o40_int *)(a4))->v);
    t1 = (((struct o44_int *)(a4))->v);
    t2 = 0x2;
    if (t1 != 2) {
        t2 = 0x3;
        if (t1 != 3) {
            t2 = t5;
            if ((t1 != 4) && (t1 != 6)) {
            } else {
                t1 = FUN_8c0ed764(a4);
                if (t1 != 0) {
                    FUN_8c0edc4e(a4);
                    t5 = 0x4;
                }
                t2 = t5;
            }
        }
    }
    return t2;
}

void FUN_8c103908(int a4, int a5, int a6)
{
    register int t1;

    if (((((struct o4C_int *)(a4))->v)) == 0) {
        t1 = 0x800;
        if ((int)a6 < (int)0x800) {
            t1 = a6;
        }
        FUN_8c0ffbe8((a4 + 0x5C), a5, t1);
        *(unsigned int *)(((a4 + 0x4C) + 0xC)) = t1;
        FUN_8c103a4a((a4 + 0x4C));
        FUN_8c1039d2(a4);
    return;
    }
}

int FUN_8c104356(int a4, int a5)
{
    register int t8;

    FUN_8c10444c(a4, 0x1, 0x2);
    FUN_8c1043e8(a4, 0x2, 0x3);
    t8 = 0x3;
    if ((*(int *)((a5 + 0x10))) != 0) {
        FUN_8c10444c(a4, 0x3, 0x4);
        FUN_8c1043e8(a4, 0x4, 0x5);
        t8 = 0x5;
    }
    return FUN_8c10444c(a4, t8, 0x6);
}

int FUN_8c10439c(int a4, int a5)
{
    register int t8;

    FUN_8c10444c(a4, 0x2, 0x3);
    FUN_8c1043e8(a4, 0x3, 0x4);
    t8 = 0x4;
    if ((*(int *)((a5 + 0x14))) != 0) {
        FUN_8c10444c(a4, 0x4, 0x5);
        FUN_8c1043e8(a4, 0x5, 0x6);
        t8 = 0x6;
    }
    return FUN_8c10444c(a4, t8, 0x7);
}

int FUN_8c0574d0(void)
{
    register int t0;

    (((struct o0_ushort *)0x8C0CE688)->v) = 0x0;
    if ((unsigned short)((((struct oE_short *)0x8C0CE688)->v)) == 1) {
        (((struct oE_ushort *)0x8C0CE688)->v) = 0x0;
        FUN_8c052800(0x6);
    }
    t0 = (((struct o0_int *)0x8C304D74)->v);
    if (t0 != 0) {
        (((struct o13C_uint *)(t0))->v) = ((((struct o4_int *)0x8C304D74)->v));
    }
    t0 = (((struct o8_int *)0x8C304D74)->v);
    if (t0 != 0) {
        FUN_8c015a68(t0, 0x0);
    }
    return FUN_8c020758(0x8C0CE664);
}

int FUN_8c0645a2(int a4)
{
    register int t2;
    register int t3;

    t2 = FUN_8c019fea((((*(int *)0x8C3116A8) * 0x68) + 0x8C3101F0), ((((*(int *)0x8C3116A8) - 1) * 0x68) + 0x8C3101F0), a4);
    t3 = *(int *)0x8C3116A8;
    *(unsigned int *)0x8C3116A8 = (t3 + 0x1);
    *(unsigned int *)0x8C31BD54 = ((((t3 + 0x1) - 1) * 0x68) + 0x8C3101F0);
    return t2;
}

int FUN_8c0d8bf0(int a4, int a5, int a6, int a7)
{
    int stk[4];
    register int t1;
    register int t4;

    t1 = FUN_8c0ee540((*(int *)((a4 + 0x34))), a5, a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8));
    t4 = t1;
    if (t1 != 0) {
        FUN_8c0d7e4c(0xFFFFFECB);
        *(int *)((int)stk + 0) = 0x8C11B8C0;
        t4 = FUN_8c0e462c(0x8C11B8C0);
        *(unsigned int *)((a5 + 0x0)) = 0x0;
        *(unsigned int *)((a6 + 0x0)) = 0x1;
    }
    if ((int)(*(int *)((a5 + 0x0))) < 0) {
        *(unsigned int *)((a5 + 0x0)) = 0x0;
        *(unsigned int *)((a6 + 0x0)) = 0x1;
    }
    return t4;
}

int FUN_8c0e5d5a(int a4, int a5, int a6, int a7)
{
    int stk[4];
    register int t1;
    register int t4;
    register int t5;
    register int t8;

    FUN_8c0e5a7c(((int)stk + 0));
    if (a4 != 0) {
        *(unsigned char *)((a4 + 0x0)) = 0x0;
        t1 = (((struct o8C_int *)(a4))->v);
        *(unsigned int *)(((int)stk + 4)) = t1;
        t4 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t1 + 0x0))) + 0xC)))))(t1, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        t5 = (((struct o90_int *)(a4))->v);
        *(unsigned int *)(((int)stk + 4)) = t5;
        t8 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t5 + 0x0))) + 0xC)))))(t5, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        FUN_8c0e6b00((0x304 + a4), (*(int *)((a4 + 0x20))));
    }
    return (FUN_8c0e5a94(((int)stk + 0)));
}

int FUN_8c0e624c(int a4, int a5, float f4, float f5)
{
    (((struct o10_float *)((((((struct o98_int *)(a4))->v)) + (((a5 << 2) << 2) << 1))))->v) = (f4 / (float)(*(int *)((a4 + 0x34))));
    (((struct o14_float *)((((((struct o98_int *)(a4))->v)) + (((a5 << 2) << 2) << 1))))->v) = (f5 / (float)(*(int *)((a4 + 0x38))));
    return FUN_8c0e719e((((((struct o98_int *)(a4))->v)) + (((a5 << 2) << 2) << 1)), (((((struct oA0_int *)(a4))->v)) + (((a5 << 2) << 2) << 1)));
}

int FUN_8c0e6710(int a4)
{
    int stk[3];
    register int t1;

    FUN_8c0e5a7c((((int)stk + 0) + 0x4));
    t1 = *(int *)((a4 + 0x4));
    if (t1 == 7) {
        FUN_8c0e6464(a4);
    } else {
        if (t1 == 5) {
            FUN_8c0e5dee(a4, ((int)stk + 0), (((int)stk + 0) + 0x8));
            *(volatile int *)(((int)stk + 0));
            *(volatile int *)0x8C11F4CC;
            *(unsigned int *)((a4 + 0x4)) = 0x7;
        }
    }
    return (FUN_8c0e5a94((((int)stk + 0) + 0x4)));
}

int FUN_8c0e985a(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register int t5;
    register int t15;
    register int t10;
    register int t13;

    if (a5 == 0) {
        t10 = (*(int *)(((*(int *)((a4 + 0x0))) + 0x1C)));
        t13 = a6;
    } else {
        FUN_8c0ffb7c(a6, a5, a6, ((int)stk + 0));
        t5 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((a4 + 0x0))) + 0x20)))))(a4, 0x1, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        t10 = (*(int *)(((*(int *)((a4 + 0x0))) + 0x1C)));
        t13 = ((int)stk + 0);
    }
    t15 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(t10))(a4, 0x0, t13, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    return t15;
}

int FUN_8c0eae0c(int a4, int a5, int a6, int a7)
{
    int stk[10];
    register int t0;
    register int t1;

    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 0)) = a6;
    t0 = (((struct o4EC_int *)(((0x24F4 + a4) + 0x4FC)))->v);
    *(unsigned int *)(((int)stk + 8)) = t0;
    t1 = FUN_8c10314a(a4, t0, (((int)stk + 0) + 0xC), a7);
    if (t1 != 0) {
        return t1;
    }
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = (*(int *)(((int)stk + 12)));
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x0)) = (*(int *)(((int)stk + 16)));
    return 0x0;
}

int FUN_8c0eb35a(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = FUN_8c0eb39e(a4);
    if (t0 != 1) {
        t1 = (((struct o4EC_int *)(((0x24F4 + a4) + 0x4FC)))->v);
        t2 = FUN_8c103810(a4, t1);
        if (t2 == 1) {
            t3 = FUN_8c0eb440(a4, t1);
            if (t3 != 0) {
                return FUN_8c0eb3e4(a4, 0x1);
            }
            return t3;
        }
        return t2;
    }
    return t0;
}

int FUN_8c0ec6dc(int a4)
{
    int t0;
    register int t1;

    t1 = 0x0;
    if (((*(int *)((((0x51D0 + a4) + 0x4) + 0x4))) != -8) && (t0 = (((struct oAAC_int *)(a4))->v), t0 == 0)) {
        t0 = FUN_8c0ffbac((*(int *)((((0x51D0 + a4) + 0x4) + 0x4))), (*(int *)((((0x51D0 + a4) + 0x4) + 0x8))), (*(int *)(((a4 + 0xA5C) + 0x20))), (*(int *)(((a4 + 0xA5C) + 0x24))));
        t1 = 0x1;
        if (t0 != 0) {
            t1 = 0x0;
        }
    }
    return t1;
}

int FUN_8c0ee00c(int a4, int a5, int a6)
{
    register int t0;

    t0 = FUN_8c0ee074(a4, a5, a6);
    if (t0 != 0) {
        *(unsigned int *)((((a5 << 2) + (0x8F0 + a4)) + 0x0)) = a6;
        if (a5 == 15) {
            return FUN_8c0ee7ee(a4);
        }
        return a5;
    }
    return t0;
}

int FUN_8c0ef90c(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = 0x8C11FB1C;
    if (a5 == 1) {
    } else {
        t1 = 0x8C11FA1C;
        if (a5 == 2) {
            t1 = 0x8C11FC1C;
        }
        t0 = t1;
    }
    t1 = ((int (*)(int, int, int, int))(FUN_0c187a88))((t0 + 0x80), a4, 0x80, a7);
    return ((int (*)(int, int, int))(FUN_0c187a88))(t0, (a4 + 0x80), 0x80);
}

int FUN_8c10112a(int a4)
{
    FUN_8c0ffdb4(a4, 0x0, 0x2F);
    *(unsigned int *)((a4 + 0x0)) = 0x2;
    FUN_8c100f94((a4 + 0x4));
    FUN_8c10116e((a4 + 0x10));
    FUN_8c101178((a4 + 0x1C));
    FUN_8c101178((a4 + 0x3C));
    FUN_8c101178((a4 + 0x5C));
    FUN_8c101178((a4 + 0x7C));
    FUN_8c10118c((0x9C + a4));
    return a4;
}

int FUN_8c103e88(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    t0 = FUN_8c10454e(a4, 0x2);
    if (t0 != 0) {
        t0 = FUN_8c0ee110(a4, 0x5);
        if (t0 == 1) {
            *(unsigned int *)((a6 + 0x0)) = 0x1;
            t0 = 0x0;
            if ((*(int *)((a5 + 0x0))) == 0) {
                t0 = 0x1;
            }
            t1 = t0;
        } else {
            *(unsigned int *)((a6 + 0x0)) = 0x0;
            t1 = 0x0;
        }
        t0 = t1;
    } else {
        *(unsigned int *)((a6 + 0x0)) = 0x0;
        t0 = 0x0;
    }
    return t0;
}

int FUN_8c103e44(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    t0 = FUN_8c10454e(a4, 0x3);
    if (t0 != 0) {
        t0 = FUN_8c0ee110(a4, 0x6);
        if (t0 == 1) {
            *(unsigned int *)((a6 + 0x0)) = 0x1;
            t0 = 0x0;
            if ((*(int *)((a5 + 0x0))) == 0) {
                t0 = 0x1;
            }
            t1 = t0;
        } else {
            *(unsigned int *)((a6 + 0x0)) = 0x0;
            t1 = 0x0;
        }
        t0 = t1;
    } else {
        *(unsigned int *)((a6 + 0x0)) = 0x0;
        t0 = 0x0;
    }
    return t0;
}

int FUN_8c103f38(int a4, int a5)
{
    int stk[3];
    register int t0;
    int t6;
    register int t7;

    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 8)) = a4;
    t0 = FUN_8c103d2e(a4, ((int)stk + 0));
    if ((*(int *)(((int)stk + 0))) != 0) {
        if ((((((struct oD08_int *)(a4))->v)) == 0) && (t6 = *(int *)(((int)stk + 8)), t7 = *(int *)((t6 + 0x4)), (int)t7 <= 0)) {
            *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = 0x0;
            return 0xD08;
        }
        *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = 0x1;
        return 0xD08;
    }
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = 0x0;
    return t0;
}

int FUN_8c1106e8(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t6;

    t0 = 0x8C1204FC;
    for (;;) {
        if ((int)(*(int *)((t0 + 0x0))) <= 0) {
            if (0x3000001 != 0) {
                FUN_8c0e4588(0x8C1106E8, 0x3000001);
                return 0x3000001;
            }
            return 0x3000001;
        }
        if ((unsigned short)a6 == (*(int *)((t0 + 0x0)))) {
            break;
        }
        t0 = (t0 + 0x8);
    }
    t6 = sdPstmPlay(a4, a5, (*(short *)((t0 + 0x4))), a7);
    if (t6 != 0) {
        FUN_8c0e4588(0x8C1106E8, t6);
    }
    return t6;
}

int FUN_8c1143a0(int a4, int a5, int a6)
{
    int stk[4];
    register int t2;

    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned int *)(((int)stk + 12)) = a6;
    t2 = FUN_8c1149da((*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 12))), (((int)stk + 0) + 0x4), ((int)stk + 0));
    if ((int)t2 < 0) {
        return 0xFFFFFFFD;
    }
    *(unsigned int *)((a4 + 0xC)) = (*(int *)(((int)stk + 4)));
    *(unsigned int *)((a4 + 0x10)) = (*(int *)(((int)stk + 0)));
    *(unsigned int *)((a4 + 0x14)) = ((((*(int *)(((int)stk + 0))) << 8) << 2) << 1);
    return 0x0;
}

int FUN_8c0127b4(int a4, int a5, int a6, int a7)
{
    register int t0;

    if ((*(signed char *)0x8C0C424C) == 1) {
        *(unsigned char *)0x8C0C424C = 0x0;
        if ((unsigned int)0x8C157D6C < (unsigned int)0x8C157D8C) {
            t0 = 0x8C157D6C;
            for (;;) {
                *(unsigned int *)((t0 + 0x0)) = 0x0;
                t0 = (t0 + 0x4);
                *(unsigned int *)((t0 + 0x0)) = 0x0;
                t0 = (t0 + 0x4);
                if ((unsigned int)t0 >= (unsigned int)0x8C157D8C) {
                    break;
                }
            }
        }
    }
    t0 = 0x0;
    for (;;) {
        if ((*(int *)((0x8C157D6C + (t0 << 2)))) == 0) {
            break;
        }
        t0 = (t0 + 0x1);
        if ((int)t0 >= (int)0x8) {
            return 0xFFFFFFFF;
        }
    }
    return t0;
}

int FUN_8c091aa0(int a4, int a5)
{
    register int t9;
    register int t6;
    register float u2;
    register float u3;
    float u4;
    register float u5;

    t9 = 0x0;
    if ((((((struct o58_float *)(a4))->v)) == ((((struct o58_float *)(a5))->v))) && ((u2 = (((struct o4_float *)((a4 + 0x58)))->v), u3 = (((struct o4_float *)((a5 + 0x58)))->v), u2 == u3) && (u4 = (((struct o8_float *)((a4 + 0x58)))->v), u5 = (((struct o8_float *)((a5 + 0x58)))->v), u4 == u5))) {
        t6 = FUN_8c09a28a(a4, a5);
        t9 = 0x0;
        if ((unsigned char)t6 != 0) {
            t9 = 0x1;
        }
    }
    return t9;
}

int FUN_8c09ea62(int a4)
{
    int t0;
    register int t1;

    FUN_8c0ab040(a4);
    t1 = *(signed char *)((0x74 + (*(int *)((a4 + 0x8)))));
    if (((unsigned char)t1 & 2) == 0) {
        if ((((((struct o68_int *)((*(int *)((a4 + 0xC)))))->v)) != 0) && (t0 = *(signed char *)0x8C31C119, t0 == 0)) {
            t0 = FUN_8c0aae80(a4, (a4 + 0x2C));
            if ((signed char)t0 != 0) {
                return FUN_8c0ab040(a4);
            }
            return (signed char)t0;
        }
        return 0x68;
    }
    return (unsigned char)t1;
}

int copy_device(void)
{
    register int t1;
    register int t2;
    register int t3;
    register int t12;

    t1 = ((*(int *)0x8C3664AC) + 0x28);
    t2 = 0x8C33F7A8;
    t3 = 0x0;
    for (;;) {
        t3 = (t3 + 0x1);
        *(unsigned char *)((t2 + 0x0)) = (*(signed char *)((t1 + 0x0)));
        *(unsigned char *)((t2 + 0x1)) = (*(signed char *)((t1 + 0x1)));
        *(unsigned char *)((t2 + 0x2)) = (*(signed char *)((t1 + 0x2)));
        *(unsigned char *)((t2 + 0x3)) = (*(signed char *)((t1 + 0x3)));
        *(unsigned int *)((t2 + 0x8)) = (*(int *)((t1 + 0x10)));
        *(unsigned char *)((t2 + 0x4)) = (*(signed char *)((t1 + 0x8)));
        *(unsigned char *)((t2 + 0x5)) = (*(signed char *)((t1 + 0x9)));
        *(unsigned char *)((t2 + 0x6)) = (*(signed char *)((t1 + 0xA)));
        t12 = *(signed char *)((t1 + 0xB));
        *(unsigned char *)((t2 + 0x7)) = t12;
        *(unsigned int *)((t2 + 0xC)) = (*(int *)((t1 + 0x14)));
        t2 = (t2 + 0x18);
        t1 = (t1 + 0x2C);
        if ((int)t3 >= (int)0x18) {
            break;
        }
    }
    return t12;
}

int FUN_8c0ed368(int a4, int a5)
{
    int t0;
    register int t4;
    int t1;

    t0 = (((struct o44_int *)(a4))->v);
    t4 = 0x0;
    if (((a5 == 2) && (t1 = (((struct o40_int *)(a4))->v), t1 != 4)) || ((t0 != 3) && (t0 != 4))) {
    } else {
        FUN_8c0eea48(a4, a5);
        t4 = (FUN_8c0ed3aa(a4, a5));
    }
    return t4;
}

int FUN_8c0eeb08(int a4, int a5, int a6)
{
    register int t0;

    t0 = FUN_8c0eac36(a4);
    if (t0 != 0) {
        return FUN_8c0eab2e(0x0, 0xFF000125);
    }
    (((struct o1A4_uint *)((a4 + 0x9F0)))->v) = (((((struct o1A4_int *)((a4 + 0x9F0)))->v)) + 0x1);
    (((struct o1A8_uint *)((a4 + 0x9F0)))->v) = a5;
    (((struct o1AC_uint *)((a4 + 0x9F0)))->v) = a6;
    return 0x0;
}

int FUN_8c0eeeb8(int a4)
{
    register int t0;
    register int t2;
    register int t3;

    t0 = FUN_8c10453e(a4, 0x6);
    if (t0 != 1) {
        t2 = FUN_8c103830(a4, ((((struct o4EC_int *)(((0x24F4 + a4) + 0x1DE8)))->v)));
        if (t2 == 1) {
            t3 = FUN_8c0eeefa(a4);
            if (t3 != 0) {
                return FUN_8c10452e(a4, 0x6, 0x1);
            }
            return t3;
        }
        return t2;
    }
    return t0;
}
