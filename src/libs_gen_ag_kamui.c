/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_ag): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[2]; } Stk2;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o100_int { char p[0x100]; int v; };
struct o10E8_int { char p[0x10E8]; int v; };
struct o120_float { char p[0x120]; float v; };
struct o124_float { char p[0x124]; float v; };
struct o130_uint { char p[0x130]; unsigned int v; };
struct o138_int { char p[0x138]; int v; };
struct o13C_int { char p[0x13C]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o1D_uchar { char p[0x1D]; unsigned char v; };
struct o20_float { char p[0x20]; float v; };
struct o210_float { char p[0x210]; float v; };
struct o2A8_int { char p[0x2A8]; int v; };
struct o2A8_uint { char p[0x2A8]; unsigned int v; };
struct o2C_uchar { char p[0x2C]; unsigned char v; };
struct o2D_uchar { char p[0x2D]; unsigned char v; };
struct o2E_uchar { char p[0x2E]; unsigned char v; };
struct o32_short { char p[0x32]; short v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o48_float { char p[0x48]; float v; };
struct o4C_float { char p[0x4C]; float v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o50_float { char p[0x50]; float v; };
struct o50_int { char p[0x50]; int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_float { char p[0x60]; float v; };
struct o60_int { char p[0x60]; int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o74_uchar { char p[0x74]; unsigned char v; };
struct o75_uchar { char p[0x75]; unsigned char v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o90_int { char p[0x90]; int v; };
struct o98_int { char p[0x98]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oEC_int { char p[0xEC]; int v; };
struct oEC_uint { char p[0xEC]; unsigned int v; };
struct oF0_int { char p[0xF0]; int v; };
struct oF8_int { char p[0xF8]; int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
int FUN_0c187a88(int, int, int, int);
int FUN_8c010130(int, int, int, int);
int FUN_8c011392(int, int);
int Erm_fn_ucInitErrMsg(int, int);
int FUN_8c0163ce(int, int);
int FUN_8c017f80(int, int, int, int);
int FUN_8c01995c(float);
int FUN_8c019e40(int);
int FUN_8c02831c(int, int);
int fn_pstAllocMind(int, int, int, int);
int fn_vReinitDesignerVariablesWithFlags(int, int);
int fn_vReinitAIComport(int);
int FUN_8c03a5aa(int, int);
int FUN_8c03ad4e(float);
int FUN_8c03bb0c(void);
int FUN_8c03d4bc(void);
int FUN_8c0441e8(int);
int FUN_8c047cee(int);
int FUN_8c047e48(int, int);
int FUN_8c047eb2(int, int);
int FUN_8c0480a6(int);
int FUN_8c04b6c0(int);
int FUN_8c04dd12(void);
int FUN_8c04dd3c(int);
int FUN_8c052960(int, int, int, int, int, int, int, int, int, int, int, int);
int FUN_8c054c40(int);
int FUN_8c05689e(int);
int FUN_8c0582c0(float);
int FUN_8c058488(void);
int FUN_8c05a9b2(int, int);
int FUN_8c05ae4a(int, int);
int FUN_8c05bc8a(int);
int FUN_8c05bc94(int);
int FUN_8c05bc9e(int);
int FUN_8c05bca8(int);
int FUN_8c05bcb8(int);
int FUN_8c05bf24(int);
int FUN_8c05bf56(void);
int FUN_8c05caa0(int);
int FUN_8c05d852(int);
int FUN_8c05e698(int, int);
int FUN_8c05e6ea(int, int);
int SAI_fn_vFreeLevelMemory(void);
int SAI_fn_bInsertBoolInTable(int, int, int);
int SAI_fn_bRemoveValueFromTable(int, int);
int FUN_8c061122(int, int, int, int, int);
int FUN_8c06262c(int, int, int, int, int);
int FUN_8c0644de(int, int, int, int);
int FUN_8c064ac4(int);
int FUN_8c064e7c(void);
int FUN_8c0686b8(int, int, int);
int FUN_8c070878(int);
int FUN_8c070cd4(int);
int FUN_8c0721b8(int);
int fn_bIntelligenceEngine(int, int);
int FUN_8c076180(int, int, float);
int FUN_8c07a79c(void);
int FUN_8c07a7a2(void);
int FUN_8c07a9a0(int);
int FUN_8c07a9c0(void);
int FUN_8c07ab9a(int);
int FUN_8c082fa0(int);
int FUN_8c087ef6(int, int);
int FUN_8c08e798(int, int, int);
int FUN_8c092bf2(int);
int FUN_8c0931c0(int);
int SAI_fn_bInsertAnElementInList(int, int, int, int);
int FUN_8c095ae0(int, int, int, int, int, int);
int FUN_8c096a00(int, int);
int FUN_8c099300(int, int);
int FUN_8c099bc0(int, int);
int FUN_8c09d5ac(int, int, int, int);
int FUN_8c0cd060(void);
int FUN_8c0cd0d8(void);
int FUN_8c0cd1dc(void);
int FUN_8c0cf000(void);
int FUN_8c0d6fc8(int, int);
int FUN_8c0e57ea(int, int, int, int);
int FUN_8c0e584c(int, int, int, int);
int FUN_8c0e5890(int, int, int, int);
int FUN_8c0e58d4(int, int, int, int);
int FUN_8c0e5918(int, int, int, int);
int FUN_8c0e595c(int, int, int, int);
int FUN_8c0e5ae4(int, int, int, int);
int FUN_8c0e5b28(int, int, int, int);
int FUN_8c0e5b78(int, int, int, int);
int FUN_8c0e5bc8(int, int, int, int);
int FUN_8c0e7eda(int, int);
int FUN_8c0eec5c(int, int);
int SearchUsed(int, int);
extern float _builtin_fipr(float *, float *);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int hwInit(void);
int kdRecvFrame(void);
int kdSetDriverMode(int, int);
int kdSetHandler(int, int);
int kmSetDisplayMode(int, int, int, int);
int kmiWriteRegister(int, int);
int kmyMemCopy(int, int, int);
int mpdrv_set_hreset(void);
int sdARM7ResetKeep(int, int, int);
int strncpy(int, int, int);
int syCacheInit_P2_(int);
int syG2Write(int, int, int, int, int, int);
int syIntInit(int, int);
int sySqInit(void);
int syTmrInit(void);
int vmsfs_c_getstate(int);
int vmsfs_diskfree(int, int);
int vmsfs_fgetsize(int, int);
int vmsfs_findfirst(int, int);
int vmsfs_findnext(int, int);
int vmsfs_getinfo(int, int);
int vmsfs_xfind(int, int);
int FUN_8c07415e(int a4);
int FUN_8c095fb0(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c07a1f2(int a4, float f4, float f5);
int FUN_8c011f9c(int a4);
int FUN_8c072fcc(int a4);
int FUN_8c010d68(void);
int FUN_8c054be6(int a4);
int FUN_8c072fa2(int a4);
int FUN_8c084284(int a4, int a5);
int fn_hSearchAnElementInList(int a4, int a5, int a6);
int syHwInit(void);
int FUN_8c010ab8(void);
int FUN_8c010ae0(void);
int FUN_8c019260(int a4, int a5, int a6, int a7, int a8);
int FUN_8c029610(int a4, int a5, int a6);
int FUN_8c0439e0(int a4, int a5, int a6);
int FUN_8c046e40(int a4, int a5, int a6, int a7);
int FUN_8c0471ea(int a4, int a5, int a6, int a7);
int FUN_8c0452a0(int a4);
int FUN_8c047d20(int a4);
int FUN_8c048160(int a4, int a5, int a6);
int FUN_8c048188(int a4, int a5);
int FUN_8c0481b0(int a4, int a5);
int FUN_8c0480b8(int a4);
int FUN_8c04ce12(int a4);
int FUN_8c051860(int a4);
int FUN_8c058200(void);
int FUN_8c05a46c(int a4, int a5);
void FUN_8c05e630(int a4);
int SAI_fn_vFirstInit(void);
int FUN_8c05ee48(int a4);
int FUN_8c060f98(int a4, int a5, int a6, int a7);
void FUN_8c06147e(int a4, int a5, int a6);
int FUN_8c0631f6(int a4, int a5, int a6, Stk2 s);
int FUN_8c064e90(int a4);
int FUN_8c06d08a(int a4, int a5, int a6, int a7);
int fn_p_stOperatorGetPerso(int a4, int a5, int a6, int a7);
int FUN_8c07015a(int a4, int a5, float f4);
int FUN_8c076d08(int a4, int a5);
int FUN_8c07a7a8(int a4, int a5, int a6);
int FUN_8c082dc8(int a4, int a5);
int FUN_8c090fb8(int a4);
int FUN_8c0931fe(int a4);
int FUN_8c095ef8(int a4, int a5);
int FUN_8c0963b4(int a4, int a5);
int FUN_8c09d7a2(int a4, int a5, int a6);
int FUN_8c09d7f0(int a4, int a5, int a6);
int gdFsGetDrvStatG(int a4, int a5, int a6, int a7);
int kmyCopyToFrameBuffer(int a4, int a5, int a6);
int FUN_8c0e0460(int a4, int a5);
int FUN_8c0e0720(int a4, int a5);
int FUN_8c0f2baa(int a4, int a5);
int FUN_8c01acf0(void);
int FUN_8c02532c(float f4);
int FUN_8c028364(int a4, int a5);
int FUN_8c029638(int a4, int a5, int a6);
int FUN_8c02965e(int a4, int a5, int a6);
int fn_p_cSimulateAllocDsgMemBuffer(int a4, int a5);
int FUN_8c03382e(int a4, int a5);
void fn_vReinitAIWithFlags(int a4, int a5);
int FUN_8c0438b8(int a4, int a5);
int FUN_8c0438de(int a4, int a5);
int FUN_8c0452c8(int a4);
int FUN_8c047e8c(int a4, int a5);
int FUN_8c017f2c(int a4, int a5, int a6, int a7, int a8);
int FUN_8c055420(int a4);
int GAM_dc_fn_vFreeLevelMemory(void);
int SAI_fn_bInsertArrayInTable(int a4, int a5, int a6);
int fn_p_stGetMyAbsolutePosition(int a4, int a5, int a6);
int FUN_8c071ce0(int a4);
int FUN_8c0762d4(int a4, int a5, int a6, float f4);
int FUN_8c07c914(void);
int FUN_8c084318(int a4, int a5);
int FUN_8c095544(int a4);
int FUN_8c096456(int a4);
int FUN_8c0992a6(int a4);
int FUN_8c09d7ca(int a4, int a5, int a6);
int gdFsGetLE4(int a4);
int syCachePurgeAll(void);
int FUN_8c0d0ebc(int a4);
int FUN_8c0d0ee2(int a4);
int pdGunLeave(void);
int FUN_8c0d8c5c(int a4, int a5, int a6, int a7);
int FUN_8c0d8c82(int a4, int a5, int a6, int a7);
int FUN_8c0d8ca8(int a4, int a5, int a6, int a7);
int FUN_8c0d8cce(int a4, int a5, int a6, int a7);
int FUN_8c0d8cf4(int a4, int a5, int a6, int a7);
int FUN_8c0d8d1a(int a4, int a5, int a6, int a7);
int FUN_8c0d8dec(int a4, int a5, int a6, int a7);
int FUN_8c0d8ea2(void);
int FUN_8c0d8e12(int a4, int a5, int a6, int a7);
int FUN_8c0d8e38(int a4, int a5, int a6, int a7);
int FUN_8c0d8e7c(int a4, int a5, int a6, int a7);
int FUN_8c0d9d6a(int a4, int a5);
int FUN_8c0d9d3c(int a4, int a5);
int FUN_8c0d9d0e(int a4, int a5);
int FUN_8c0d9dfc(int a4, int a5);
int FUN_8c0d9ce0(int a4, int a5);
int FUN_8c0da108(int a4, int a5);
int FUN_8c0da1f8(int a4, int a5);
int FUN_8c014e58(int a4);
int FUN_8c017ac4(int a4);
int FUN_8c02f972(int a4, int a5, int a6, int a7);
void FUN_8c043b4c(void);
int FUN_8c044212(int a4);
int fn_vFirstInitBrain(int a4, int a5, int a6, int a7);
int FUN_8c04cf80(int a4, int a5);
int FUN_8c04f004(int a4);
int FUN_8c04f028(int a4);
int FUN_8c052740(int a4, int a5, int a6, int a7);
int FUN_8c058ce8(int a4, int a5, int a6);
int FUN_8c05a18a(int a4, int a5);
int FUN_8c05c88c(void);
int FUN_8c05e502(int a4, int a5);
int FUN_8c05eb80(int a4, int a5);
int FUN_8c05eb10(int a4, int a5);
int SAI_fn_bInsertPointerInTable(int a4, int a5);
int FUN_8c05eba4(int a4, int a5);
int FUN_8c05eb34(int a4, int a5);
int SAI_fn_bInsertCharInTable(int a4, int a5);
int FUN_8c064dfe(int a4);
int FUN_8c06fafa(int a4, int a5, int a6, int a7);
void FUN_8c0716a0(int a4, int a5, int a6, int a7);
int FUN_8c0807c0(void);
int FUN_8c082854(int a4);
int FUN_8c08306c(int a4, int a5);
int FUN_8c082df0(int a4, int a5);
int FUN_8c087ed2(int a4, int a5);
int FUN_8c08c1e0(int a4);
int FUN_8c08c204(int a4);
int FUN_8c08c228(int a4);
int FUN_8c08c24c(int a4);
int FUN_8c091e2e(int a4, int a5);
int FUN_8c0989c0(void);
int FUN_8c09899c(int a4, int a5);
int FUN_8c09c164(int a4);
int FUN_8c0ab150(int a4, int a5);
int sdSndMemClear(int a4, int a5, int a6);
int kmySetDMAErrorCallback(int a4, int a5);
int syG2DmaIsBusy(int a4, int a5);
int kmyFreeArea(int a4);
int ERM_fn_vClearLastError(void);
int FUN_8c011b20(int a4);
int FUN_8c014e20(void);
int FUN_8c019a40(void);
int FUN_8c02f8ae(int a4, int a5, int a6, int a7);
int FUN_8c032e60(void);
int FUN_8c032e90(int a4);
int FUN_8c032ee0(int a4);
int FUN_8c056720(int a4);
int FUN_8c056742(int a4);
int FUN_8c05a2e0(void);
int FUN_8c05a36e(void);
int FUN_8c05c080(void);
float FUN_8c05e2c4(int a4, int a5);
int FUN_8c0634a0(void);
int FUN_8c064452(int a4);
int FUN_8c06450a(void);
int FUN_8c06b748(int a4, int a5, int a6);
int FUN_8c06b76a(int a4, int a5, int a6);
int FUN_8c06b7c4(int a4, int a5, int a6);
int FUN_8c06db58(int a4, int a5, int a6);
int FUN_8c06e66c(int a4, int a5, int a6, int a7);
int FUN_8c070138(int a4, int a5, float f4);
int fn_p_stEvalConstantVector(int a4, int a5, int a6);
int FUN_8c087b46(int a4, int a5);
int FUN_8c087e60(int a4);
int FUN_8c087f80(void);
int FUN_8c08eae0(int a4, int a5, int a6);
int FUN_8c090500(int a4, float f4);
int SAI_fn_ucComputeBitPosition(int a4);
int FUN_8c098a20(void);
int FUN_8c099a7c(int a4, int a5, int a6, int a7);
int FUN_8c09d894(int a4);
int FUN_8c0a23e6(int a4, int a5, float f4);
int FUN_8c0a2814(int a4);
int FUN_8c0b3b64(int a4, int a5);
int kmyEnableInterrupt(void);
int kmyiCheckRenderPacket(int a4);
int FUN_8c010408(int a4, int a5, int a6);
int FUN_8c0103dc(int a4, int a5, int a6);
int FUN_8c0103b0(int a4, int a5, int a6);
int FUN_8c011d68(int a4, int a5, int a6, float f4, float f5);
int FUN_8c013596(void);
int FUN_8c016880(int a4, int a5);
int FUN_8c018c40(int a4, int a5);
int FUN_8c018c96(int a4, int a5);
int FUN_8c0199ec(int a4);
int FUN_8c02fb40(int a4, int a5, int a6, int a7);
int FUN_8c04398a(int a4);
int FUN_8c046e20(int a4, int a5, int a6, int a7);
int FUN_8c046ec0(int a4, int a5, int a6, int a7);
float FUN_8c047d9c(int a4, int a5);
int FUN_8c048080(int a4);
int FUN_8c05254e(int a4, int a5, int a6, int a7);
int FUN_8c0567c0(int a4);
int FUN_8c056960(float f4, float f5, float f6);
int FUN_8c058440(int a4);
int FUN_8c058ace(int a4, int a5);
int FUN_8c05d4ca(int a4);
int FUN_8c064546(int a4);
int FUN_8c064eb8(int a4);
int FUN_8c06fba2(int a4, int a5, int a6, int a7);
int FUN_8c075b8e(int a4, int a5, int a6, int a7);
int FUN_8c079e20(int a4, float f4, float f5);
void FUN_8c0909b0(int a4, int a5);
int kmySetCheapShadowMode(int a4, int a5);
int kmyUnregisterCallback(int a4);



int kmyCopyToFrameBuffer(int a4, int a5, int a6)
{
    if (a6 == 0) {
        return 0xEEEE;
    }
    kmyMemCopy((a4 + 0xA5000000), a5, a6);
    return 0x0;
}


int FUN_8c0e0460(int a4, int a5)
{
    if (((*(int *)((a4 + 0x4))) & 0x20000) != 0) {
        return 0xA;
    }
    *(unsigned int *)(((a4 + 0x4) + 0x0)) = (((a5 & 0x7) << 29) | ((*(int *)(((a4 + 0x4) + 0x0))) & 0x1FFFFFFF));
    return 0x0;
}


int FUN_8c0e0720(int a4, int a5)
{
    if (((*(int *)((a4 + 0x4))) & 0x181FF) == 0) {
        return 0xA;
    }
    *(unsigned int *)((a4 + 0x0)) = (((((a5 & 0x3) << 2) << 2) << 2) | ((*(int *)((a4 + 0x0))) & 0xFFFFFF3F));
    return 0x0;
}



int sdSndMemClear(int a4, int a5, int a6)
{
    sdARM7ResetKeep(a4, a5, a6);
    syG2Write(0x8C11F450, 0xA0800000, 0x4, 0x80000, 0x0, 0x1);
    return 0x0;
}



int kmyFreeArea(int a4)
{
    int stk[2];
    register int t0;

    *(unsigned int *)(((int)stk + 4)) = a4;
    t0 = SearchUsed(a4, ((int)stk + 0));
    if (t0 == 0) {
        return 0x7;
    }
    return (FUN_8c0eec5c((*(short *)(((int)stk + 0))), t0));
}



int kmySetCheapShadowMode(int a4, int a5)
{
    kmiWriteRegister(0x74, ((a4 << 8) | (unsigned char)a5));
    return 0x0;
}
