/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_t): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o158_int { char p[0x158]; int v; };
struct o15C_int { char p[0x15C]; int v; };
struct o15C_uint { char p[0x15C]; unsigned int v; };
struct o160_uint { char p[0x160]; unsigned int v; };
struct o178_int { char p[0x178]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o190_int { char p[0x190]; int v; };
struct o1A8_uint { char p[0x1A8]; unsigned int v; };
struct o1AC_int { char p[0x1AC]; int v; };
struct o1B8_int { char p[0x1B8]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C4_int { char p[0x1C4]; int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_uchar { char p[0x2C]; unsigned char v; };
struct o2E_short { char p[0x2E]; short v; };
struct o30_int { char p[0x30]; int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o50_int { char p[0x50]; int v; };
struct o54_int { char p[0x54]; int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_float { char p[0x58]; float v; };
struct o58_int { char p[0x58]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o92_short { char p[0x92]; short v; };
struct o92_ushort { char p[0x92]; unsigned short v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_int { char p[0xAC]; int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC8_int { char p[0xC8]; int v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
int FUN_0c187a88(int, int, int, int);
int FUN_0c2d93dc(int);
int FUN_8c010fa0(void);
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c0199c4(int);
int FUN_8c026bfc(int);
int AI_v_InternalChangeComportProcedure(int, int, int);
int fn_vReinitAIWithFlags(int, int);
int FUN_8c046dfc(int);
int FUN_8c046e40(int, int, int, int);
int FUN_8c04a8b8(int);
int FUN_8c04b6d6(int);
int fn_ulMSSoundSizeOf(void);
int FUN_8c055214(int, int);
int FUN_8c055360(int, int);
int FUN_8c055600(void);
int FUN_8c0597d6(int, int, int, int, int);
int FUN_8c059f20(int, int, int, int, int);
int FUN_8c05bf24(int);
int FUN_8c05cade(int);
float FUN_8c05e55c(int, int);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int FUN_8c05e7ae(int, int, int);
int FUN_8c05e86c(int, int, int, int);
int FUN_8c0601ca(void);
int FUN_8c060280(int, int, int, int, int, int);
int FUN_8c06093c(int);
int FUN_8c060e1c(int, int, int, int, int);
int FUN_8c061122(int, int, int, int, int);
int FUN_8c06152e(int);
int FUN_8c061580(int, int);
int FUN_8c062084(int, int, int, int);
int FUN_8c0622e0(int, int, int, int);
int FUN_8c062330(int);
int FUN_8c06237a(int, int, int, int);
int FUN_8c062452(int, int, int, int);
int FUN_8c063368(void);
int FUN_8c063374(void);
int FUN_8c063378(void);
int sndmem_ReportError(void);
int FUN_8c064a66(int);
int FUN_8c064be0(int, int, int);
int FUN_8c064e90(int);
int FUN_8c064eb8(int);
int FUN_8c064ed8(void);
int FUN_8c0686b8(int, int, int);
int fn_vInitActionTableEntry(int, int, int, int, int);
int FUN_8c0735a0(int, int);
int FUN_8c074080(int, int);
int FUN_8c0743ce(int, int, int);
int FUN_8c082f80(int, int);
int FUN_8c083400(int);
int FUN_8c085700(int);
int FUN_8c085962(int);
int FUN_8c089c58(int, int);
int FUN_8c08ff40(int, int);
int FUN_8c0943bc(void);
int FUN_8c096020(int);
int FUN_8c097444(int, int, int, int, int, int);
float FUN_8c09cf84(float);
int FUN_8c09cfe0(int);
int FUN_8c09d5ac(int, int, int, int);
int FUN_8c0ac1a4(int, int);
int FUN_8c0b5f08(int, int);
int FUN_8c0cf6c0(int);
int FUN_8c0d0770(int);
int FUN_8c0d4676(void);
int FUN_8c0d6f04(int, int);
int FUN_8c0d6fc8(int, int);
int FUN_8c0dba64(int, int);
int FUN_8c0dda14(void);
int FUN_8c0e2af4(int, int, int, int, int);
int FUN_8c0e2c38(int, int);
int FUN_8c0efa20(int, int);
int FUN_8c0f1a74(int, int);
int FUN_8c0f2a90(int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
extern float _builtin_sqrtf(float);
int buInit(int, int, int, int);
int gdFsChangeDir(int);
int gdFsClose(int);
int gdFsGetFileFad(int, int);
int gdFsGetSearchID(int);
int gdFsOpen(int, int);
int gdFsRead(int, int, int);
int gdFsReqRd32(int, int, int);
int gdFsStrcmpi(int, int);
int get_fat(int, int);
int kmiFLWCTRLLaunchPacket(int, int, int, int);
int kmiWriteRegister(int, int);
int kmyAllocateAreaWithAddress(int, int, int);
int kmyConvertAddress64to32(int);
int kmyCreateRegionArray(int);
int kmytex_GetSmallVQprofile(int, int);
int pdGetPeripheral(int);
int sd2ndHostCmdInitList(int, int);
int sdMemBlkInit(int, int);
int sdMemBlkQueInit(int, int);
int sdModuleRefInit(void);
int sdPrimaryHostCmdInitList(int);
int syBtExit(void);
int syG2DmaIsBusy(int, int);
int syG2DmaOpen(int, int);
int syG2Read(int, int, int, int, int, int);
int syG2Write(int, int, int, int, int, int);
int thunk_FUN_8c0d75d8(void);
int vmsfs_read_retry(int, int, int);
int FUN_8c0625b8(int a4, int a5, int a6, int a7);
int FUN_8c0962c4(int a4, int a5, int a6, int a7);
int FUN_8c04cda0(int a4, int a5, int a6, int a7);
int gdFsSearchName(int a4, int a5, int a6);
int read_dir(int a4);
int FUN_0c2aeaa0(int a4, int a5);
int fn_vUnuseAllRulesFromSchedule(int a4);
int sdARM7ResetKeep(void);
int kmRender(int a4);
int FUN_8c0f1b70(int a4, int a5);
int sdPrimaryHostCmdFlush(void);
int FUN_8c0134c6(int a4, int a5, int a6);
int FUN_8c014eaa(int a4, int a5, int a6);
int fn_p_stChangeComportIntelligenceProcedure(int a4, int a5, int a6, int a7);
int fn_p_stChangeComportReflexProcedure(int a4, int a5, int a6, int a7);
int FUN_8c0437a0(int a4, int a5, int a6, int a7);
int FUN_8c047000(int a4);
void FUN_8c04e2a2(int a4, int a5);
int FUN_8c060d44(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c0650ea(int a4);
int FUN_8c08c270(int a4, int a5, int a6, int a7);
int FUN_8c0920b2(int a4, int a5);
int FUN_8c0e2a7c(void);
int kmiFLWCTRLCheckTimeOut(void);
int FUN_8c0f0478(int a4, int a5);
int FUN_8c0f1bf8(int a4, int a5);
int FUN_8c0f1ae8(int a4, int a5);
int FUN_8c0f1d08(int a4, int a5);
int FUN_8c0f1c80(int a4, int a5);
int FUN_8c0f1e18(int a4, int a5);
int FUN_8c0f1d90(int a4, int a5);
int sdSysWrkInit(void);
int FUN_8c011be8(int a4, int a5);
void FUN_8c018d80(int a4, int a5);
int FUN_8c0295ac(int a4, int a5, int a6);
int FUN_8c02d522(int a4, int a5, int a6, int a7);
int FUN_8c04b750(void);
int FUN_8c05569a(void);
int FUN_8c06a560(int a4, int a5, int a6, int a7);
int FUN_8c06dc18(int a4);
int FUN_8c070a9a(int a4, int a5, int a6, int a7, int a8);
int FUN_8c074ba0(int a4, int a5, int a6, int a7);
int FUN_8c073bbe(int a4, int a5, int a6, int a7);
int FUN_8c073c8e(int a4, int a5, int a6, int a7);
int FUN_8c08b7ee(int a4);
void FUN_8c096260(int a4, int a5, int a6, int a7, int a8);
int kmyAllocateSmallVQArea(int a4, int a5, int a6);
int sdPstmSetBaseVol(int a4, int a5);
int FUN_8c016e2c(int a4, int a5, int a6, int a7);
float FUN_8c025fa0(int a4, int a5, int a6, int a7, float f4);
int FUN_8c045080(int a4);
int FUN_8c056980(int a4, int a5, float f4);
int FUN_8c064f20(void);
int FUN_8c08566e(int a4, int a5, int a6);
int FUN_8c085900(int a4, int a5, int a6);
float FUN_8c0b6a14(int a4, int a5, int a6, int a7);
int FUN_8c0d6f40(int a4, int a5);
int kmSetBackGroundPlane(int a4, int a5);
int FUN_8c02df4c(int a4, int a5, int a6, int a7);
int FUN_8c061c58(int a4);
float FUN_8c0720a4(int a4);
int FUN_8c075be0(int a4, int a5, int a6, int a7, int a8, int a9, int a10);
int FUN_8c076da0(int a4, int a5, float f4, float f5, float f6);
int FUN_8c0881cc(int a4);
int FUN_8c091c8a(int a4, int a5);
int kmyAllocateNativeCommandBuffer(int a4, int a5, int a6);
int kmyCopyPaletteData(int a4, int a5, int a6);
int FUN_8c0112b4(int a4, int a5);
int FUN_8c058228(int a4);


int FUN_8c073bbe(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register int t5;
    register int t10;
    register int t6;
    register int t8;

    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned char *)(((int)stk + 16)) = a6;
    *(unsigned short *)(((int)stk + 12)) = a7;
    *(unsigned char *)((a4 + 0x0)) = 0x0;
    *(unsigned short *)(((int)stk + 4)) = (unsigned char)(*(signed char *)((a4 + 0x1)));
    *(int *)((int)stk + 0) = ((int)stk + 4);
    t5 = *(short *)(((int)stk + 4));
    t10 = (FUN_8c059f20((*(int *)(((int)stk + 8))), (*(signed char *)(((int)stk + 16))), (*(short *)(((int)stk + 12))), 0x8C312164, ((int)stk + 4)));
    if ((int)(unsigned short)t5 > 0) {
        t6 = 0x0;
        for (;;) {
            t8 = FUN_8c0735a0(a4, (*(int *)((0x8C312164 + ((unsigned short)t6 << 2)))));
            t6 = (t6 + 0x1);
            if ((int)(unsigned short)t6 >= (int)(unsigned short)(*(short *)(((int)stk + 4)))) {
                break;
            }
        }
        t10 = t8;
    }
    return t10;
}


int FUN_8c073c8e(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register int t5;
    register int t10;
    register int t6;
    register int t8;

    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned short *)(((int)stk + 16)) = a6;
    *(unsigned short *)(((int)stk + 12)) = a7;
    *(unsigned char *)((a4 + 0x0)) = 0x0;
    *(unsigned short *)(((int)stk + 4)) = (unsigned char)(*(signed char *)((a4 + 0x1)));
    *(int *)((int)stk + 0) = ((int)stk + 4);
    t5 = *(short *)(((int)stk + 4));
    t10 = (FUN_8c0597d6((*(int *)(((int)stk + 8))), (*(short *)(((int)stk + 16))), (*(short *)(((int)stk + 12))), 0x8C312164, ((int)stk + 4)));
    if ((int)(unsigned short)t5 > 0) {
        t6 = 0x0;
        for (;;) {
            t8 = FUN_8c0735a0(a4, (*(int *)((0x8C312164 + ((unsigned short)t6 << 2)))));
            t6 = (t6 + 0x1);
            if ((int)(unsigned short)t6 >= (int)(unsigned short)(*(short *)(((int)stk + 4)))) {
                break;
            }
        }
        t10 = t8;
    }
    return t10;
}


void FUN_8c096260(int a4, int a5, int a6, int a7, int a8)
{
    int stk[11];
    register int t5;

    stk[2] = a8;
    *(unsigned int *)((a4 + 0x14)) = (*(int *)(((((int)stk + 4) + 0x4) + 0x0)));
    *(unsigned int *)((a4 + 0xC)) = 0x0;
    *(unsigned int *)((a4 + 0x8)) = 0x0;
    *(unsigned int *)((a4 + 0x10)) = 0x0;
    *(unsigned int *)((a4 + 0x4)) = 0x0;
    if ((*(int *)(((*(int *)(((((int)stk + 4) + 0x4) + 0x0))) + 0x1C))) == 0) {
        *(unsigned int *)((a4 + 0x28)) = 0x0;
        *(unsigned int *)0x8C0D4028 = 0x0;
        return;
    }
    *(unsigned int *)((a4 + 0x18)) = 0x0;
    *(unsigned int *)((a4 + 0x1C)) = 0xFFFFFFFF;
    *(unsigned int *)((a4 + 0x20)) = 0xFFFFFFFF;
    *(unsigned int *)((a4 + 0x24)) = 0x0;
    *(unsigned int *)((a4 + 0x2C)) = 0x0;
    *(unsigned int *)((a4 + 0x28)) = (*(int *)(((*(int *)(((((int)stk + 4) + 0x4) + 0x0))) + 0x2C)));
    *(unsigned int *)((a4 + 0x38)) = 0x0;
    t5 = *(int *)((a4 + 0x28));
    *(unsigned int *)((a4 + 0x34)) = t5;
    *(unsigned int *)((a4 + 0x3C)) = (*(int *)((t5 + 0x0)));
    if ((*(int *)(((*(int *)((a4 + 0x28))) + 0x4))) != 0) {
        *(unsigned int *)((a4 + 0x18)) = (*(int *)((a4 + 0x28)));
        *(unsigned int *)((a4 + 0x1C)) = (*(int *)((a4 + 0x2C)));
        *(unsigned int *)((a4 + 0x20)) = (*(int *)(((*(int *)((a4 + 0x18))) + 0xC)));
    }
    FUN_8c096020(a4);
}



int FUN_8c016e2c(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    int t2;
    register int t3;
    register int t4;
    register int t5;
    int t6;
    register int t7;
    register int t8;

    t7 = *(int *)0x8C15D954;
    if (a7 == 0) {
        if (t7 != 0) {
            t8 = t7;
            for (;;) {
                if (((*(int *)((t8 + 0x20))) != 0) && ((t0 = *(int *)((t8 + 0x4)), t0 == a4) && ((t1 = *(int *)((t8 + 0x8)), t1 == a5) && (t2 = *(int *)((t8 + 0xC)), t2 == a6)))) {
                    return t8;
                }
                t8 = (*(int *)((t8 + 0x34)));
                if (t8 == 0) {
                    break;
                }
            }
            t0 = t8;
        } else {
            t0 = t7;
        }
        t1 = t0;
    } else {
        if (t7 != 0) {
            t0 = t7;
            for (;;) {
                if (((*(int *)((t0 + 0x20))) != 0) && ((t3 = *(int *)((t0 + 0x4)), t3 == a4) && ((t4 = *(int *)((t0 + 0x8)), t4 == a5) && ((t5 = *(int *)((t0 + 0x10)), t5 == a7) && (t6 = *(int *)((t0 + 0xC)), t6 == a6))))) {
                    break;
                }
                t0 = (*(int *)((t0 + 0x34)));
                if (t0 == 0) {
                    break;
                }
            }
            t2 = t0;
        } else {
            t2 = t7;
        }
        t1 = t2;
    }
    return t1;
}


float FUN_8c025fa0(int a4, int a5, int a6, int a7, float f4)
{
    register int t0;
    register float u0;
    register float u1;

    *(unsigned int *)((a7 + 0x0)) = (int)(f4 * 2.89999986f);
    *(unsigned int *)((a5 + 0x0)) = (int)(f4 * 3.14999986f);
    u0 = (f4 * 2.14999986f);
    *(unsigned int *)((a6 + 0x0)) = (int)((*(float *)0x8C0D2EB4) * u0);
    u0 = (f4 * 2.14999986f);
    u1 = ((*(float *)0x8C0D2EB4) * u0);
    *(unsigned int *)((a4 + 0x0)) = (int)(u1 * 0.869999945f);
    *(unsigned int *)((a5 + 0x0)) = (int)((float)(*(int *)((a5 + 0x0))) * (*(float *)0x8C0CCDB0));
    t0 = *(int *)((a7 + 0x0));
    u0 = *(float *)0x8C0CCDB0;
    *(unsigned int *)((a7 + 0x0)) = (int)((float)t0 * u0);
    return ((float)t0 * u0);
}


int FUN_8c056980(int a4, int a5, float f4)
{
    (((struct o0_uint *)0x8C0CF1D0)->v) = 0x0;
    *(float *)((a4 + 0x0)) = f4;
    (((struct o8_float *)(a4))->v) = 0.0f;
    (((struct o4_float *)(a4))->v) = 0.0f;
    (((struct oC_float *)(a4))->v) = 0.0f;
    (((struct o14_float *)(a4))->v) = ((((struct o4_float *)0x8C0CF1D0)->v));
    (((struct o18_float *)(a4))->v) = ((((struct o8_float *)0x8C0CF1D0)->v));
    (((struct o1C_float *)(a4))->v) = ((((struct oC_float *)0x8C0CF1D0)->v));
    (((struct o20_float *)(a4))->v) = 0.0f;
    (((struct o2C_uchar *)(a4))->v) = 0x6C;
    *(unsigned int *)((a4 + 0x28)) = (FUN_8c082f80((*(int *)(((*(int *)(((*(int *)((a5 + 0x4))) + 0x0))) + 0x14))), 0x0));
    (((struct o10_float *)(a4))->v) = 0.0f;
    return 0x10;
}


int FUN_8c075be0(int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
    register int t16;

    if (a8 == 1) {
        t16 = FUN_8c046e40(a4, a5, a6, a7);
        if (a9 == 0) {
            *(unsigned short *)((a7 + 0x0)) = ((*(short *)((a7 + 0x0))) & (~((short)(a10 >> 0))));
        } else {
            *(unsigned short *)((a7 + 0x0)) = ((*(short *)((a7 + 0x0))) | ((short)(a10 >> 0)));
        }
    } else {
        if (a9 != 0) {
            *(unsigned short *)((a5 + 0x0)) = ((*(short *)((a5 + 0x0))) | ((short)(a10 >> 0)));
            *(unsigned short *)((a6 + 0x0)) = ((*(short *)((a6 + 0x0))) | ((short)(a10 >> 0)));
            *(unsigned short *)((a7 + 0x0)) = ((*(short *)((a7 + 0x0))) | ((short)(a10 >> 0)));
        } else {
            *(unsigned short *)((a5 + 0x0)) = ((*(short *)((a5 + 0x0))) & (~((short)(a10 >> 0))));
            *(unsigned short *)((a6 + 0x0)) = ((*(short *)((a6 + 0x0))) & (~((short)(a10 >> 0))));
            *(unsigned short *)((a7 + 0x0)) = ((*(short *)((a7 + 0x0))) & (~((short)(a10 >> 0))));
        }
        t16 = a8;
    }
    return t16;
}


int FUN_8c0881cc(int a4)
{
    int stk[1];
    register int t2;
    register int t4;
    register int t18;
    register int t7;
    register int t9;
    register int t11;

    *(unsigned short *)(((int)stk + 0)) = a4;
    t2 = pdGetPeripheral((*(int *)((((*(short *)(((int)stk + 0))) << 2) + 0x8C306B80))));
    t4 = FUN_8c0ac1a4((*(int *)((t2 + 0x24))), 0x8C0C3114);
    t18 = 0x7FFE;
    if (t4 != 0) {
        t7 = FUN_8c0cf6c0((*(int *)((((*(short *)(((int)stk + 0))) << 2) + 0x8C306B80))));
        t18 = 0x7FFF;
        if (t7 != 0) {
        } else {
            t9 = FUN_8c0ac1a4((*(int *)((t2 + 0x24))), 0x8C0C30E8);
            t18 = 0x7FFD;
            if (t9 != 0) {
                t11 = FUN_8c0ac1a4((*(int *)((t2 + 0x24))), 0x8C0C3108);
                t18 = 0x7FFE;
                if (t11 == 0) {
                    t18 = 0x7FFD;
                }
            }
        }
    }
    return t18;
}


int FUN_8c091c8a(int a4, int a5)
{
    register float u1;
    register float u2;

    u1 = (((struct o4_float *)(((a4 + 0x78) + 0x58)))->v);
    u2 = (((struct o8_float *)(((a4 + 0x78) + 0x58)))->v);
    *(float *)((a5 + 0x0)) = (float)(int)((((struct o58_float *)((a4 + 0x78)))->v));
    (((struct o4_float *)(a5))->v) = (float)(int)u1;
    (((struct o8_float *)(a5))->v) = (float)(int)u2;
    FUN_8c05e612(((0xE0 + a4) + 0x58), ((0xE0 + a4) + 0x58), a5);
    return FUN_8c05e612(((a4 + 0x78) + 0x58), ((a4 + 0x78) + 0x58), a5);
}
