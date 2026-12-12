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
int SAI_fn_bInsertAnElementInList(int, int, int, int, int);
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


int FUN_8c07415e(int a4)
{
    register int t0;
    register int t6;
    register int t3;

    t0 = *(int *)((a4 + 0x0));
    if (t0 == 0) {
        return 0x0;
    }
    t6 = t0;
    if ((unsigned char)(*(signed char *)((t0 + 0xB))) != 8) {
        t3 = t0;
        for (;;) {
            t3 = (t3 + 0xC);
            if ((unsigned char)(*(signed char *)((t3 + 0xB))) == 8) {
                break;
            }
        }
        t6 = t3;
    }
    return ((int)((int)((t6 + 0xC) - t0) / (int)0xC));
}


int FUN_8c011f9c(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = (((struct o138_int *)(a4))->v);
    t1 = t0;
    t2 = 0x1;
    if (t0 != ((((struct o13C_int *)(a4))->v))) {
        t3 = t0;
        t0 = 0x1;
        for (;;) {
            t3 = (*(int *)((t3 + 0x8)));
            t0 = (t0 + 0x1);
            if (t3 == ((((struct o13C_int *)(a4))->v))) {
                break;
            }
        }
        t1 = t3;
        t2 = t0;
    }
    if (t1 == ((((struct o13C_int *)(a4))->v))) {
        return t2;
    }
    return 0x0;
}


int FUN_8c072fcc(int a4)
{
    register int t0;
    register int t12;
    register int t10;
    register int t4;

    t0 = *(signed char *)(((a4 - 12) + 0xA));
    t12 = a4;
    if ((int)(*(signed char *)((a4 + 0xA))) > (int)(signed char)t0) {
        t10 = a4;
        if ((unsigned char)(*(signed char *)((a4 + 0xB))) != 8) {
            t4 = a4;
            for (;;) {
                t4 = (t4 + 0xC);
                if ((int)(*(signed char *)((t4 + 0xA))) > (int)(signed char)t0) {
                    if ((unsigned char)(*(signed char *)((t4 + 0xB))) == 8) {
                        break;
                    }
                    continue;
                }
                break;
            }
            t10 = t4;
        }
        t12 = t10;
    }
    return t12;
}


int FUN_8c054be6(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = FUN_8c05689e(a4);
    t1 = t0;
    if ((t0 & 2) != 0) {
        t2 = *(int *)((a4 + 0x8));
        t3 = t0;
        if (t2 != 0) {
            t0 = t2;
            for (;;) {
                t2 = FUN_8c054c40(t0);
                t0 = (*(int *)((t0 + 0x14)));
                if (t0 == 0) {
                    break;
                }
            }
            t3 = t2;
        }
        t1 = t3;
    }
    return t1;
}


int FUN_8c072fa2(int a4)
{
    register int t0;
    register int t12;
    register int t10;
    register int t4;

    t0 = *(signed char *)((a4 + 0xA));
    t12 = (a4 + 0xC);
    if ((int)(*(signed char *)(((a4 + 0xC) + 0xA))) >= (int)(signed char)t0) {
        t10 = (a4 + 0xC);
        if ((unsigned char)(*(signed char *)(((a4 + 0xC) + 0xB))) != 8) {
            t4 = (a4 + 0xC);
            for (;;) {
                t4 = (t4 + 0xC);
                if ((int)(*(signed char *)((t4 + 0xA))) >= (int)(signed char)t0) {
                    if ((unsigned char)(*(signed char *)((t4 + 0xB))) == 8) {
                        break;
                    }
                    continue;
                }
                break;
            }
            t10 = t4;
        }
        t12 = t10;
    }
    return t12;
}


int FUN_8c084284(int a4, int a5)
{
    register int t1;
    register int t2;
    register int t3;

    t3 = *(int *)((a4 + 0xC));
    t1 = *(int *)((a4 + 0x10));
    if ((t3 != 0) && ((int)t1 > 0)) {
        t2 = 0x0;
        for (;;) {
            if ((*(int *)((t3 + 0x0))) == a5) {
                break;
            }
            t3 = (t3 + 0x4);
            t2 = (t2 + 0x1);
            if ((t3 != 0) && ((int)t2 < (int)t1)) continue;
            return 0x0;
        }
        return 0x1;
    }
    return 0x0;
}


int FUN_8c019260(int a4, int a5, int a6, int a7, int a8)
{
    return (((int (*)(int, int, int, int))((*(int *)((((a4 * 0x74) + (*(int *)0x8C15D978)) + 0x20)))))(a5, (*(int *)((a8 + 0x20))), a6, a7));
}


int FUN_8c029610(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    t0 = FUN_8c05bf24(0x2);
    t1 = 0x0;
    if (t0 != 0) {
        t1 = 0x1;
    }
    *(unsigned int *)((a6 + 0x0)) = t1;
    return a5;
}


int FUN_8c0439e0(int a4, int a5, int a6)
{
    register int t1;

    if (a6 != 0) {
        t1 = *(int *)(((0x100 + a4) + 0x4));
        *(unsigned int *)((a6 + 0x0)) = ((((struct o100_int *)(a4))->v));
        *(unsigned int *)((a6 + 0x4)) = t1;
        *(unsigned int *)((a6 + 0x8)) = (*(int *)(((0x100 + a4) + 0x8)));
    }
    return ((unsigned char)(*(signed char *)((a4 + 0x10D))) & (unsigned char)((int)0x1 << (int)(unsigned char)a5));
}


int FUN_8c0452a0(int a4)
{
    int stk[1];
    register int t0;

    *(unsigned short *)(((int)stk + 0)) = a4;
    t0 = FUN_8c04dd3c(a4);
    if ((int)t0 >= 0) {
        if ((int)t0 < (int)(*(short *)(((int)stk + 0)))) {
            return 0x0;
        }
        return 0x1;
    }
    return 0x0;
}


int FUN_8c048160(int a4, int a5, int a6)
{
    if ((unsigned char)a4 != 0) {
        if ((unsigned char)a4 != 3) {
            if ((unsigned char)a4 != 2) {
                if ((unsigned char)a4 != 1) {
                } else {
                    *(unsigned int *)((a5 + 0x2C)) = a6;
                }
            } else {
                *(unsigned int *)((a5 + 0x24)) = a6;
            }
        } else {
            *(unsigned int *)((a5 + 0x28)) = a6;
        }
    } else {
        *(unsigned int *)((a5 + 0x20)) = a6;
    }
    return (unsigned char)a4;
}


int FUN_8c048188(int a4, int a5)
{
    register int t1;

    if ((unsigned char)a4 != 0) {
        if ((unsigned char)a4 != 3) {
            if ((unsigned char)a4 != 2) {
                t1 = (unsigned char)a4;
                if ((unsigned char)a4 != 1) {
                } else {
                    t1 = (*(int *)((a5 + 0x2C)));
                }
                return t1;
            }
            return (*(int *)((a5 + 0x24)));
        }
        return (*(int *)((a5 + 0x28)));
    }
    return (*(int *)((a5 + 0x20)));
}


int FUN_8c0481b0(int a4, int a5)
{
    register int t1;

    if ((unsigned char)a4 != 0) {
        if ((unsigned char)a4 != 3) {
            if ((unsigned char)a4 != 2) {
                t1 = (unsigned char)a4;
                if ((unsigned char)a4 != 1) {
                } else {
                    t1 = (*(int *)((a5 + 0x38)));
                }
                return t1;
            }
            return (*(int *)((a5 + 0x34)));
        }
        return (*(int *)((a5 + 0x3C)));
    }
    return (*(int *)((a5 + 0x30)));
}


int FUN_8c051860(int a4)
{
    register int t8;

    if (a4 != 0) {
        if ((*(int *)((a4 + 0x0))) != 0) {
            FUN_8c070878((*(int *)((a4 + 0x0))));
        }
        *(unsigned int *)((a4 + 0x0)) = 0x0;
        *(unsigned int *)((a4 + 0x4)) = 0xFFFFFFFF;
        *(unsigned char *)((a4 + 0x8)) = 0x0;
        t8 = 0x0;
    }
    return t8;
}


int FUN_8c058200(void)
{
    register int t0;

    t0 = 0x0;
    for (;;) {
        if ((*(int *)((0x8C306568 + ((unsigned char)t0 << 2)))) != 0) {
            break;
        }
        t0 = (t0 + 0x1);
        if ((int)(unsigned char)t0 >= (int)0x1E) {
            return t0;
        }
    }
    *(unsigned int *)((0x8C306568 + ((unsigned char)t0 << 2))) = 0x0;
    return t0;
}


int FUN_8c05a46c(int a4, int a5)
{
    int t1;

    if ((unsigned short)a5 == 0) {
        return 0x1;
    }
    t1 = *(int *)((a4 + 0xC));
    if ((t1 != 0) && (t1 != -1)) {
        return FUN_8c087ef6(t1, a5);
    }
    return 0x0;
}


void FUN_8c05e630(int a4)
{
    (((struct o3C_float *)(a4))->v) = 1.0f;
    *(float *)((((a4 + 0x3C) - 0x4) + 0x0)) = 0.0f;
    *(float *)(((((a4 + 0x3C) - 0x4) - 0x4) + 0x0)) = 0.0f;
    *(float *)((((((a4 + 0x3C) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
    *(float *)(((((((a4 + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
    *(float *)((((((((a4 + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 1.0f;
    *(float *)(((((((((a4 + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
    *(float *)((((((((((a4 + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
    *(float *)(((((((((((a4 + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
    *(float *)((((((((((((a4 + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
    *(float *)(((((((((((((a4 + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 1.0f;
    *(float *)((((((((((((((a4 + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
    *(float *)(((((((((((((((a4 + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
    *(float *)((((((((((((((((a4 + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
    *(float *)(((((((((((((((((a4 + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
    *(float *)((((((((((((((((((a4 + 0x3C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 1.0f;
}


int FUN_8c05ee48(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)((a4 + 0x14));
    if (t0 != 0) {
        t1 = 0x0;
        t2 = t0;
        for (;;) {
            if (t2 != t1) {
                t0 = (FUN_8c07ab9a((*(int *)((t2 + 0x0)))));
                t1 = t2;
                t2 = (*(int *)((t2 + 0x4)));
                if (t2 == 0) {
                    break;
                }
                continue;
            }
            break;
        }
        t1 = t0;
    }
    return t1;
}


int FUN_8c060f98(int a4, int a5, int a6, int a7)
{
    register int t2;
    register int t3;
    register int t6;

    if ((*(int *)((a4 + 0x14))) != 0) {
        t2 = *(int *)(((*(int *)((a4 + 0x4))) + 0x4));
        t3 = *(int *)((a4 + 0x0));
        t6 = *(int *)((0x8C0CFDD4 + ((((t2 << 1) + t2) << 2) << 1)));
        return ((int (*)(int, int, int, int))(t6))(t3, a5, a6, a7);
    }
    return 0xFFFFFFFE;
}


void FUN_8c06147e(int a4, int a5, int a6)
{
    register int t0;

    if (a5 != 0) {
        t0 = (~((unsigned int)(~a4) >> 16));
        if ((int)a4 >= 0) {
            t0 = ((unsigned int)a4 >> 16);
        }
        *(unsigned int *)((a5 + 0x0)) = (t0 << 8);
    }
    if (a6 != 0) {
        *(unsigned int *)((a6 + 0x0)) = ((int)(a4 << 16) >> 8);
    }
}


int FUN_8c07015a(int a4, int a5, float f4)
{
    register int t0;

    *(float *)((a5 + 0x0)) = 0.0f;
    (((struct o4_float *)(a5))->v) = 0.0f;
    (((struct o8_float *)(a5))->v) = 0.0f;
    t0 = FUN_8c070138(a4, a5, f4);
    *(unsigned int *)((a5 + 0xC)) = 0x15;
    return t0;
}


int FUN_8c082dc8(int a4, int a5)
{
    int t0;
    int t1;
    register int t2;

    if ((a4 != 0) && (t0 = *(int *)((a4 + 0x0)), t0 != 0)) {
        t2 = t0;
        for (;;) {
            t0 = *(short *)((t2 + 0xC));
            if ((unsigned short)t0 == (unsigned short)a5) {
                break;
            }
            if (((int)(unsigned short)t0 <= (int)(unsigned short)a5) && (t1 = *(int *)((t2 + 0x0)), t2 = t1, t2 != 0)) continue;
            return 0xFFFFFFFF;
        }
        return (*(short *)((t2 + 0xE)));
    }
    return 0xFFFFFFFF;
}


int FUN_8c090fb8(int a4)
{
    register int t0;
    register int t1;

    t0 = *(int *)((a4 + 0x24));
    if (t0 == 0) {
        return 0x0;
    }
    t1 = FUN_8c092bf2(t0);
    t0 = FUN_8c05689e(t1);
    return (((((t0 & 0x40) == 64)) ? 1 : 0) ^ 0x1);
}


int FUN_8c095ef8(int a4, int a5)
{
    register int t3;

    *(unsigned int *)((a5 + 0x0)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)((a5 + 0x4)) = (*(int *)((a4 + 0x4)));
    *(unsigned int *)((a5 + 0x8)) = (*(int *)((a4 + 0x8)));
    t3 = *(signed char *)((a4 + 0x14));
    *(unsigned char *)((a5 + 0xC)) = t3;
    *(unsigned int *)((a5 + 0x10)) = 0x1;
    *(unsigned int *)((a5 + 0x1C)) = (*(int *)((a4 + 0x20)));
    *(unsigned int *)((a5 + 0x20)) = (*(int *)((a4 + 0x24)));
    *(unsigned int *)((a5 + 0x24)) = (*(int *)((a4 + 0x28)));
    *(unsigned int *)((a5 + 0x28)) = (*(int *)((a4 + 0x2C)));
    return t3;
}


int FUN_8c0963b4(int a4, int a5)
{
    register int t3;

    *(unsigned int *)((a5 + 0x0)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)((a5 + 0x4)) = (*(int *)((a4 + 0x4)));
    *(unsigned int *)((a5 + 0x8)) = (*(int *)((a4 + 0x8)));
    t3 = *(signed char *)((a4 + 0x14));
    *(unsigned char *)((a5 + 0xC)) = t3;
    *(unsigned int *)((a5 + 0x10)) = 0x1;
    *(unsigned int *)((a5 + 0x14)) = (*(int *)((a4 + 0x18)));
    *(unsigned int *)((a5 + 0x1C)) = (*(int *)((a4 + 0x24)));
    *(unsigned int *)((a5 + 0x28)) = (*(int *)((a4 + 0x20)));
    *(unsigned int *)((a5 + 0x24)) = (*(int *)((a4 + 0x2C)));
    return t3;
}


int FUN_8c09d7a2(int a4, int a5, int a6)
{
    register int t1;

    if ((a4 != 0) && ((a5 != 0) && (t1 = *(int *)((a4 + 0x0)), t1 != 0))) {
        for (;;) {
            if ((*(int *)((t1 + 0xC))) == a5) {
                break;
            }
            t1 = (*(int *)((t1 + 0x0)));
            if (t1 == 0) {
                return 0xFFFFFFFF;
            }
        }
        *(unsigned int *)((a6 + 0x0)) = (*(int *)((t1 + 0x10)));
        return 0x0;
    }
    return 0xFFFFFFFF;
}


int FUN_8c09d7f0(int a4, int a5, int a6)
{
    register int t1;

    if ((a4 != 0) && ((a5 != 0) && (t1 = *(int *)((a4 + 0x0)), t1 != 0))) {
        for (;;) {
            if ((*(int *)((t1 + 0xC))) == a5) {
                break;
            }
            t1 = (*(int *)((t1 + 0x0)));
            if (t1 == 0) {
                return 0xFFFFFFFF;
            }
        }
        *(unsigned int *)((a6 + 0x0)) = (*(int *)((t1 + 0x18)));
        return 0x0;
    }
    return 0xFFFFFFFF;
}



int FUN_8c01acf0(void)
{
    register int t0;

    if ((unsigned int)0x8C165474 < (unsigned int)0x8C165574) {
        t0 = 0x8C165474;
        for (;;) {
            *(unsigned int *)((t0 + 0x1C)) = 0x0;
            (((struct o18_float *)(t0))->v) = 0.0f;
            t0 = (t0 + 0x20);
            *(unsigned int *)((t0 + 0x1C)) = 0x0;
            (((struct o18_float *)(t0))->v) = 0.0f;
            t0 = (t0 + 0x20);
            if ((unsigned int)t0 >= (unsigned int)0x8C165574) {
                break;
            }
        }
        t0 = 0x18;
    }
    return t0;
}


int FUN_8c028364(int a4, int a5)
{
    int stk[2];
    register int t0;

    *(unsigned short *)(((int)stk + 0)) = a5;
    t0 = FUN_8c0721b8(a4);
    *(unsigned int *)(((int)stk + 4)) = t0;
    if (t0 == 0) {
        return 0x0;
    }
    return FUN_8c02831c(((((struct o50_int *)((*(int *)(((int)stk + 4)))))->v)), (*(short *)(((int)stk + 0))));
}


int FUN_8c029638(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    t0 = FUN_8c05bf56();
    t1 = 0x0;
    if (t0 == 1) {
        t1 = 0x1;
    }
    *(unsigned int *)((a6 + 0x0)) = t1;
    return a5;
}


int FUN_8c02965e(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    t0 = FUN_8c05bf56();
    t1 = 0x0;
    if (t0 == 2) {
        t1 = 0x1;
    }
    *(unsigned int *)((a6 + 0x0)) = t1;
    return a5;
}


int FUN_8c03382e(int a4, int a5)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;

    t1 = a4;
    for (;;) {
        t2 = *(signed char *)((t1 + 0x0));
        t1 = (t1 + 0x1);
        if (t2 == 0) {
            break;
        }
    }
    t3 = t2;
    t2 = t1;
    for (;;) {
        t2 = (t2 - 1);
        if ((t2 != a4) && (t0 = *(signed char *)((t2 + 0x0)), t3 = t0, t3 != (signed char)a5)) continue;
        break;
    }
    if ((*(signed char *)((t2 + 0x0))) == (signed char)a5) {
        return t2;
    }
    return 0x0;
}


int FUN_8c047e8c(int a4, int a5)
{
    register int t2;

    t2 = 0x0;
    if (a5 != 0) {
        t2 = (*(int *)(((*(int *)((a5 + 0x4))) + 0x14)));
    }
    if (t2 != 0) {
        return (FUN_8c047eb2(a4, t2));
    }
    return 0x0;
}


int FUN_8c055420(int a4)
{
    register int t1;
    int t3;
    register int t4;

    t1 = *(int *)(((*(int *)((a4 + 0x4))) + 0x0));
    if (((unsigned char)(*(signed char *)((t1 + 0x9E))) != 0) && (t3 = *(int *)((t1 + 0x4)), t4 = (((struct o98_int *)(t1))->v), t3 == t4)) {
        return 0x1;
    }
    return 0x0;
}


int FUN_8c096456(int a4)
{
    register int t0;
    register int t1;

    t0 = *(int *)((a4 + 0x2C));
    if ((int)(*(int *)((a4 + 0x30))) > 0) {
        t1 = t0;
        t0 = 0x0;
        for (;;) {
            if ((*(int *)(((*(int *)((t1 + 0x0))) + 0x4))) == 0) {
                break;
            }
            t0 = (t0 + 0x1);
            t1 = (t1 + 0x18);
            if ((int)t0 >= (int)(*(int *)((a4 + 0x30)))) {
                return 0x1;
            }
        }
        return 0x0;
    }
    return 0x1;
}


int FUN_8c09d7ca(int a4, int a5, int a6)
{
    register int t1;

    if ((a4 != 0) && ((a5 != 0) && (t1 = *(int *)((a4 + 0x0)), t1 != 0))) {
        for (;;) {
            if ((*(int *)((t1 + 0xC))) == a5) {
                break;
            }
            t1 = (*(int *)((t1 + 0x0)));
            if (t1 == 0) {
                return 0xFFFFFFFF;
            }
        }
        *(unsigned int *)((t1 + 0x18)) = a6;
        return 0x0;
    }
    return 0xFFFFFFFF;
}


void FUN_8c043b4c(void)
{
    register int t0;
    register int t1;

    t0 = 0x8C0CE3CC;
    t1 = 0x0;
    for (;;) {
        t1 = (t1 + 0x3);
        *(unsigned int *)((t0 + 0xC)) = (*(int *)((t0 + 0x4)));
        t0 = (t0 + 0x10);
        *(unsigned int *)((t0 + 0xC)) = (*(int *)((t0 + 0x4)));
        t0 = (t0 + 0x10);
        *(unsigned int *)((t0 + 0xC)) = (*(int *)((t0 + 0x4)));
        t0 = (t0 + 0x10);
        if ((int)(unsigned short)t1 >= (int)0xC) {
            break;
        }
    }
}


int FUN_8c044212(int a4)
{
    register int t5;

    if ((*(int *)((a4 + 0x4))) == 0) {
        return 0x0;
    }
    t5 = 0x0;
    if ((0x10 & (unsigned char)(*(signed char *)(((*(int *)((a4 + 0x4))) + 0x25)))) != 0) {
        t5 = 0x1;
    }
    return t5;
}


int FUN_8c04cf80(int a4, int a5)
{
    strncpy(a4, (a5 + 0x4), 0x4);
    *(unsigned char *)((a4 + 0x4)) = 0x25;
    *(unsigned char *)((a4 + 0x5)) = 0x0;
    return 0x0;
}


int FUN_8c058ce8(int a4, int a5, int a6)
{
    int stk[2];
    register int t1;

    *(unsigned short *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    t1 = *(short *)(((int)stk + 0));
    return (*(int *)((((*(int *)(((FUN_8c047e48(a4, a6)) + 0x0))) + ((unsigned short)t1 << 2)) + 0x0)));
}


int FUN_8c05a18a(int a4, int a5)
{
    register int t1;
    register int t2;

    t1 = *(int *)(((*(int *)((a5 + 0x4))) + 0x14));
    if (t1 != 0) {
        t2 = FUN_8c0481b0(a4, t1);
        return (((t2 == 0)) ? 1 : 0);
    }
    return 0x1;
}


int FUN_8c05e502(int a4, int a5)
{
    *(float *)((a4 + 0x0)) = (*(float *)((a5 + 0x0)));
    (((struct o4_float *)(a4))->v) = ((((struct o4_float *)(a5))->v));
    (((struct o8_float *)(a4))->v) = ((((struct o8_float *)(a5))->v));
    (((struct oC_float *)(a4))->v) = 1.0f;
    *(float *)((a5 + 0x0)) = 0.0f;
    (((struct o4_float *)(a5))->v) = 0.0f;
    (((struct o8_float *)(a5))->v) = 0.0f;
    return 0x8;
}


int FUN_8c05eb80(int a4, int a5)
{
    int stk[3];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned short *)(((int)stk + 8)) = a5;
    *(int *)((int)stk + 0) = ((*(short *)(((int)stk + 8))));
    return (SAI_fn_bInsertAnElementInList(0x8C308E50, (*(int *)(((int)stk + 4))), 0x4, 0x3000, stk[0]));
}


int FUN_8c05eb10(int a4, int a5)
{
    int stk[3];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned short *)(((int)stk + 8)) = a5;
    *(int *)((int)stk + 0) = ((*(short *)(((int)stk + 8))));
    return (SAI_fn_bInsertAnElementInList(0x8C308E50, (*(int *)(((int)stk + 4))), 0x2, 0x2000, stk[0]));
}


int FUN_8c064dfe(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)((a4 + 0x8));
    t1 = (FUN_8c064ac4(a4));
    if (t0 != 0) {
        t2 = t0;
        for (;;) {
            t0 = ((int (*)(int))(FUN_8c064dfe))(t2);
            t2 = (*(int *)((t2 + 0x14)));
            if (t2 == 0) {
                break;
            }
        }
        t1 = t0;
    }
    return t1;
}


int FUN_8c0807c0(void)
{
    register int t1;

    if ((*(int *)0x8C0CD8C0) != 1) {
        t1 = FUN_8c0cf000();
        if (t1 == 0) {
            return 0x0;
        }
        return 0x1;
    }
    return 0x1;
}


int FUN_8c08306c(int a4, int a5)
{
    register int t4;

    t4 = 0x0;
    if ((int)((unsigned char)(*(signed char *)(((*(int *)((a4 + 0x4))) + 0x1D))) - (unsigned char)a5) > 0) {
        t4 = ((*(signed char *)(((*(int *)((a4 + 0x4))) + 0x1D))) - a5);
    }
    (((struct o1D_uchar *)((*(int *)((a4 + 0x4)))))->v) = t4;
    return (*(signed char *)(((*(int *)((a4 + 0x4))) + 0x1D)));
}


int FUN_8c082df0(int a4, int a5)
{
    register int t0;

    t0 = FUN_8c082dc8(a4, a5);
    if ((short)t0 != -1) {
        return (FUN_8c05d852(t0));
    }
    return 0x0;
}


int FUN_8c087ed2(int a4, int a5)
{
    int stk[1];

    *(unsigned short *)(((int)stk + 0)) = (*(short *)((a4 + 0x2)));
    if ((unsigned short)(((int)0x1 << (int)(unsigned short)a5) & (*(short *)(((int)stk + 0)))) == 0) {
        return 0x0;
    }
    return 0x1;
}


int FUN_8c091e2e(int a4, int a5)
{
    *(float *)((a5 + 0x0)) = ((*(float *)((a5 + 0x0))) * ((((struct o48_float *)(a4))->v)));
    (((struct o4_float *)(a5))->v) = (((((struct o4_float *)(a5))->v)) * ((((struct o4C_float *)(a4))->v)));
    (((struct o8_float *)(a5))->v) = (((((struct o8_float *)(a5))->v)) * ((((struct o50_float *)(a4))->v)));
    return 0x8;
}


int FUN_8c0989c0(void)
{
    register int t0;

    t0 = 0x0;
    for (;;) {
        if ((*(int *)(((((t0 << 2) << 2) + 0x8C31B984) + 0x0))) == 0) {
            break;
        }
        t0 = (t0 + 0x1);
        if ((int)t0 >= (int)0x3C) {
            return 0xFFFFFFFF;
        }
    }
    return t0;
}


int FUN_8c09899c(int a4, int a5)
{
    register int t3;

    FUN_8c099bc0(a4, a5);
    FUN_8c0cd060();
    FUN_8c0cd1dc();
    t3 = FUN_8c0cd0d8();
    *(unsigned int *)0x8C0D424C = 0x0;
    return t3;
}


int FUN_8c09c164(int a4)
{
    register int t1;

    t1 = 0x3E8;
    if ((short)a4 != 0) {
        t1 = 0xBEBC2;
        if (((short)a4 != 1) && ((short)a4 != 2)) {
            t1 = 0x0;
        }
    }
    return t1;
}


int FUN_8c014e20(void)
{
    register int t2;

    if ((unsigned char)(*(signed char *)0x8C0CC9D0) == 0xFF) {
        t2 = Erm_fn_ucInitErrMsg(0x8C0CC9D4, 0x8C0CC9E4);
        *(unsigned char *)0x8C0CC9D0 = t2;
    }
    return t2;
}


int FUN_8c032e90(int a4)
{
    register int t2;

    t2 = *(int *)(((*(int *)(((*(int *)((a4 + 0x4))) + 0xC))) + 0x0));
    (((struct o10_uchar *)(t2))->v) = 0x1;
    if ((*(int *)((t2 + 0x4))) != 0) {
        return fn_bIntelligenceEngine(a4, (*(int *)((t2 + 0x4))));
    }
    return 0x0;
}


int FUN_8c032ee0(int a4)
{
    register int t2;

    t2 = *(int *)(((*(int *)(((*(int *)((a4 + 0x4))) + 0xC))) + 0x0));
    (((struct o10_uchar *)(t2))->v) = 0x0;
    if ((*(int *)((t2 + 0x8))) != 0) {
        return fn_bIntelligenceEngine(a4, (*(int *)((t2 + 0x8))));
    }
    return 0x0;
}


int FUN_8c056720(int a4)
{
    register int t2;

    (((struct o2C_uchar *)(a4))->v) = (*(signed char *)((a4 + 0x1D)));
    (((struct o2D_uchar *)(a4))->v) = (*(signed char *)((a4 + 0x1E)));
    t2 = *(signed char *)((a4 + 0x25));
    (((struct o2E_uchar *)(a4))->v) = (t2 & 0x7);
    *(unsigned int *)((a4 + 0x28)) = (*(int *)((a4 + 0x20)));
    return (t2 & 0x7);
}


int FUN_8c056742(int a4)
{
    register int t0;

    t0 = *(signed char *)((0x11 + a4));
    if ((unsigned char)t0 == 5) {
        return SAI_fn_bInsertBoolInTable((a4 + 0x25), 0x1, 0x200);
    }
    return (unsigned char)t0;
}


int FUN_8c064452(int a4)
{
    int stk[1];
    register int t1;

    *(unsigned int *)(((int)stk + 0)) = a4;
    if (a4 != 0) {
        t1 = (FUN_8c064eb8(((int)stk + 0)));
    }
    *(unsigned int *)(((int)stk + 0)) = 0x0;
    return t1;
}


int FUN_8c06db58(int a4, int a5, int a6)
{
    *(unsigned int *)((a6 + 0x0)) = (FUN_8c04dd12());
    *(unsigned int *)((a6 + 0xC)) = 0x6;
    return a5;
}


int FUN_8c070138(int a4, int a5, float f4)
{
    register int t0;
    register int t1;

    if ((unsigned char)a4 != 1) {
        if ((unsigned char)a4 != 2) {
            t0 = (unsigned char)a4;
            if ((unsigned char)a4 != 3) {
            } else {
                (((struct o8_float *)(a5))->v) = f4;
                t0 = 0x8;
            }
            t1 = t0;
        } else {
            (((struct o4_float *)(a5))->v) = f4;
            t1 = 0x4;
        }
        t0 = t1;
    } else {
        *(float *)((a5 + 0x0)) = f4;
        t0 = (unsigned char)a4;
    }
    return t0;
}


int FUN_8c087b46(int a4, int a5)
{
    if ((int)(short)a5 < (int)((((struct o32_short *)(a4))->v))) {
        return ((((((short)a5 << 1) + (short)a5) << 2) << 1) + (*(int *)((a4 + 0x24))));
    }
    return 0x0;
}


int FUN_8c098a20(void)
{
    register int t0;

    t0 = 0x0;
    for (;;) {
        if ((*(int *)((((t0 << 8) + 0x8C318184) + 0x4))) == 0) {
            break;
        }
        t0 = (t0 + 0x1);
        if ((int)t0 >= (int)0x38) {
            return 0xFFFFFFFF;
        }
    }
    return t0;
}


int FUN_8c099a7c(int a4, int a5, int a6, int a7)
{
    register int t3;

    if (((((struct oEC_int *)(a4))->v)) != 0) {
        t3 = ((int (*)(int, int, int, int))(((((struct oEC_int *)(a4))->v))))(((((struct oF0_int *)(a4))->v)), a5, a6, a7);
        (((struct oEC_uint *)(a4))->v) = 0x0;
    }
    return 0xEC;
}



int FUN_8c010408(int a4, int a5, int a6)
{
    return (FUN_8c010130(0x20, a4, a5, a6));
}


int FUN_8c0103dc(int a4, int a5, int a6)
{
    return (FUN_8c010130(0x10, a4, a5, a6));
}


int FUN_8c0103b0(int a4, int a5, int a6)
{
    return (FUN_8c010130(0x4, a4, a5, a6));
}


int FUN_8c011d68(int a4, int a5, int a6, float f4, float f5)
{
    (((struct o120_float *)(a4))->v) = f4;
    (((struct o124_float *)(a4))->v) = f5;
    (((struct o130_uint *)(a4))->v) = a6;
    if ((f4 == 0.0f) && (f5 == 0.0f)) {
        (((struct o130_uint *)(a4))->v) = 0x0;
    }
    return 0x130;
}


int FUN_8c013596(void)
{
    register int t0;
    register int t5;

    t0 = *(signed char *)0x8C157DBC;
    t5 = 0x1;
    if ((unsigned char)t0 != 2) {
        t5 = 0x1;
        if ((unsigned char)t0 != 6) {
            t5 = 0x0;
            if ((unsigned char)t0 == 8) {
                t5 = 0x1;
            }
        }
    }
    return t5;
}


int FUN_8c016880(int a4, int a5)
{
    register int t2;

    if (((int)a4 < (int)(*(int *)0x8C0CCB54)) && ((int)a4 >= 0)) {
        (((struct o60_uint *)(((a4 * 0x74) + (*(int *)0x8C15D978))))->v) = a5;
        t2 = 0x60;
    }
    return t2;
}


int FUN_8c018c40(int a4, int a5)
{
    int t0;

    if (((int)a4 >= 0) && (t0 = *(int *)0x8C0CCB54, (int)a4 < (int)t0)) {
        (((struct o58_uint *)(((a4 * 0x74) + (*(int *)0x8C15D978))))->v) = a5;
        t0 = 0x58;
    }
    return t0;
}


int FUN_8c018c96(int a4, int a5)
{
    int t0;

    if (((int)a4 >= 0) && (t0 = *(int *)0x8C0CCB54, (int)a4 < (int)t0)) {
        (((struct o5C_uint *)(((a4 * 0x74) + (*(int *)0x8C15D978))))->v) = a5;
        t0 = 0x5C;
    }
    return t0;
}


int FUN_8c04398a(int a4)
{
    int t0;
    register int t1;

    if ((a4 != 0) && (t0 = *(int *)((a4 + 0x4)), t1 = *(int *)((t0 + 0x0)), t1 != 0)) {
        return ((((*(signed char *)(((*(int *)(((*(int *)((a4 + 0x4))) + 0x0))) + 0x10F))) == 0)) ? 1 : 0);
    }
    return 0x1;
}


float FUN_8c047d9c(int a4, int a5)
{
    if (((int)(short)a5 >= 0) && ((int)(short)a5 < (int)0x2)) {
        return (*(float *)(((((short)a5 << 2) + (a4 + 0x5C)) + 0x0)));
    }
    return 0.0f;
}


int FUN_8c0567c0(int a4)
{
    register int t0;

    t0 = *(signed char *)((0x11 + a4));
    if ((unsigned char)t0 == 5) {
        return SAI_fn_bRemoveValueFromTable((a4 + 0x25), 0x200);
    }
    return (unsigned char)t0;
}


int FUN_8c056960(float f4, float f5, float f6)
{
    (((struct o0_float *)0x8C0CF1D4)->v) = 0.0f;
    if (!(0.0f > f5)) {
        (((struct o4_float *)0x8C0CF1D4)->v) = f5;
    }
    if (!(0.0f > f6)) {
        (((struct o8_float *)0x8C0CF1D4)->v) = f6;
    }
    return FUN_8c0582c0(f4);
}


int FUN_8c058440(int a4)
{
    if (((int)a4 <= (int)0x2) && (a4 != 0)) {
        return ((((a4 - 1) << 2) << 2) + (*(int *)0x8C157F7C));
    }
    return 0x0;
}


int FUN_8c058ace(int a4, int a5)
{
    if ((*(int *)(((*(int *)((a5 + 0x4))) + 0x14))) != 0) {
        return FUN_8c048188(a4, (*(int *)(((*(int *)((a5 + 0x4))) + 0x14))));
    }
    return 0x0;
}


void FUN_8c0909b0(int a4, int a5)
{
    if (((*(int *)((a4 + 0x8))) & 0x40000000) == 0) {
        (((struct o2A8_uint *)(a4))->v) = 0x0;
        FUN_8c04b6c0(a5);
    return;
    }
}
