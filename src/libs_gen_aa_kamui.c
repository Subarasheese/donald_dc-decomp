/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_aa): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o100_float { char p[0x100]; float v; };
struct o11_uchar { char p[0x11]; unsigned char v; };
struct o12_uchar { char p[0x12]; unsigned char v; };
struct o13_uchar { char p[0x13]; unsigned char v; };
struct o14_float { char p[0x14]; float v; };
struct o158_int { char p[0x158]; int v; };
struct o15C_int { char p[0x15C]; int v; };
struct o15C_uint { char p[0x15C]; unsigned int v; };
struct o160_uint { char p[0x160]; unsigned int v; };
struct o170_int { char p[0x170]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o1BC_int { char p[0x1BC]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1D_uchar { char p[0x1D]; unsigned char v; };
struct o1E_uchar { char p[0x1E]; unsigned char v; };
struct o264_float { char p[0x264]; float v; };
struct o268_float { char p[0x268]; float v; };
struct o26C_float { char p[0x26C]; float v; };
struct o288_float { char p[0x288]; float v; };
struct o28C_float { char p[0x28C]; float v; };
struct o290_float { char p[0x290]; float v; };
struct o2B0_float { char p[0x2B0]; float v; };
struct o2B4_float { char p[0x2B4]; float v; };
struct o2E_short { char p[0x2E]; short v; };
struct o34_float { char p[0x34]; float v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o400_int { char p[0x400]; int v; };
struct o400_uint { char p[0x400]; unsigned int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o50_int { char p[0x50]; int v; };
struct o68_int { char p[0x68]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o828_int { char p[0x828]; int v; };
struct o828_uint { char p[0x828]; unsigned int v; };
struct o830_int { char p[0x830]; int v; };
struct o84_short { char p[0x84]; short v; };
struct o98_int { char p[0x98]; int v; };
struct o9C_int { char p[0x9C]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oF8_float { char p[0xF8]; float v; };
struct oFC_float { char p[0xFC]; float v; };
int FUN_0c187a88(int, int, int);
int FUN_8c010b08(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c01638a(int, int);
int FUN_8c0171cc(int, int, int, int, int, int, int, int, int, int, int, int);
int FUN_8c0175cc(int, int, int, int, int, int);
int FUN_8c0199c4(int);
int FUN_8c032920(int);
int fn_p_cSimulateAllocDsgMemBuffer(int, int);
int FUN_8c0337f4(int, int);
int FUN_8c03703a(int, int);
int FUN_8c038e80(int);
int FUN_8c039138(int);
int FUN_8c03ab40(int);
int FUN_8c043806(int, int);
int fn_ulBrainSizeOf(void);
int fn_vFirstInitBrain(int);
int FUN_8c04a8b8(int);
int FUN_8c04bc36(void);
int FUN_8c04c336(int);
int FUN_8c04c34e(int);
int FUN_8c04d6a4(void);
int FUN_8c04dbc8(int);
int FUN_8c04f700(void);
int FUN_8c054f34(int, int);
int FUN_8c055a5c(int, int);
int FUN_8c055c1a(int);
int FUN_8c058a76(int, int, int);
int FUN_8c0592c0(int, int, int, int);
int FUN_8c059600(int, int, int, int, int);
int FUN_8c05cdc0(void);
int FUN_8c05cdf8(void);
float FUN_8c05e55c(int, int);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int FUN_8c0608e0(int, int, int, int);
int FUN_8c060daa(void);
int FUN_8c060eb4(int);
int FUN_8c06152e(int);
int FUN_8c061c00(void);
int FUN_8c061c58(int);
int FUN_8c061cb8(int);
int FUN_8c064160(int, int);
int FUN_8c0643e0(void);
int FUN_8c064e90(int);
int FUN_8c064eb8(int);
int FUN_8c0686b8(int, int, int);
int fn_vInitActionTableEntry(int, int, int, int, int);
int FUN_8c071ce0(int);
int FUN_8c0721b8(int);
float FUN_8c072220(float, float, float);
int FUN_8c074080(int, int);
int fn_vReinitComport(int);
int FUN_8c07a9a0(int);
int FUN_8c080b96(int, int, int);
int FUN_8c0841b8(int);
int FUN_8c085ce0(int);
int FUN_8c086080(int);
int FUN_8c087b00(int);
int FUN_8c087ed2(int, int);
int FUN_8c094ab0(int);
int FUN_8c094f60(int, int);
int FUN_8c09508a(void);
int FUN_8c095600(int, int);
int FUN_8c0963b0(void);
int FUN_8c0964f6(int, int);
int FUN_8c097226(void);
int FUN_8c097dac(void);
int FUN_8c097fa4(void);
float FUN_8c09c6bc(float);
int FUN_8c09cfe0(int);
float FUN_8c09d2dc(float);
int FUN_8c09d414(int);
int FUN_8c09d424(int);
int FUN_8c09da7a(int, int);
int FUN_8c09e600(int, int);
int FUN_8c09e7c0(int);
int FUN_8c0a2160(int, int, int);
int FUN_8c0d6fc8(int, int);
int FUN_8c0da136(int, int, int);
int FUN_8c0e2c38(int, int);
int FUN_8c0efeec(int, int);
extern void _builtin_ftrv(float *, float *);
extern int _builtin_get_imask(void);
extern void _builtin_ld_ext(float (*)[4]);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
extern void _builtin_st_ext(float (*)[4]);
int gdFsRead(int, int, int);
int gdFsReopenHn(int, int, int, int);
int gdFsReqRd32(int, int, int);
int kdSetHandler(int, int);
int kmWaitVBlank(void);
int kmiFLWCTRLCheckFreeNBuf(void);
int kmyGetDisplayParametersInfo(int, int, int);
int kmyiCheckRenderPacket(int);
int pdLcdGetDirection(int);
int pdVmsLcdWrite(int, int, int);
int sdSetHostCmd(int);
int strncpy(int, int, int);
int FUN_8c032a40(int a4, int a5, int a6, int a7);
int FUN_8c0a2a30(int a4, int a5, int a6);
int FUN_8c03be60(void);
int FUN_8c05c140(int a4);
int FUN_8c028280(int a4);
int FUN_8c038e14(int a4);
int fn_p_stEvalProcedure(int a4, int a5, int a6, int a7);
int FUN_8c096760(int a4, int a5);
int kmytex_FBFreeEntry(int a4);
int sdPrimaryHostCmdFlushCallback(void);
int FUN_8c025520(void);
int FUN_8c043074(int a4, int a5);
int FUN_8c09b1bc(int a4, int a5);
int FUN_8c09ea62(int a4);
int FUN_8c0b4060(int a4);
int copy_device(void);
int VQAllocEntry(void);
int sdMemBlkExecuteCallback(int a4, int a5, int a6, int a7);
int sdSndMemWriteUint8(int a4, int a5);
int FUN_8c019d80(int a4, int a5);
int FUN_8c019dc0(int a4, int a5);
int fn_pstAllocMind(void);
int FUN_8c04d8da(int a4);
int FUN_8c052bfc(int a4, int a5);
void FUN_8c05a6d6(int a4);
int FUN_8c0596ec(int a4, int a5, int a6, int a7, int a8);
int fn_ucIsRuleInActionTable(int a4, int a5);
int FUN_8c072282(int a4, int a5, float f4);
int FUN_8c073060(int a4, int a5, int a6, int a7);
int FUN_8c075c60(int a4, int a5);
float FUN_8c07af60(int a4, float f4, float f5);
float FUN_8c07ca00(int a4, int a5, int a6, int a7);
float FUN_8c07c970(int a4, int a5, int a6, int a7);
int FUN_8c0833c0(int a4, int a5);
int FUN_8c0872a0(int a4);
int FUN_8c090dac(int a4, int a5);
int FUN_8c0a16de(int a4);
int FUN_8c0ac1b8(int a4, int a5);
int fn_p_stIsPersoActive(int a4, int a5, int a6, int a7);
int FUN_8c0b22b6(int a4, int a5, int a6);
int FUN_8c026c60(int a4);
int fn_p_st_SinusEffect_SetAmplitude(int a4, int a5, int a6, int a7);
int FUN_8c04bc7e(int a4);
int FUN_8c04c3c0(void);
int FUN_8c059b5c(int a4, int a5, int a6, int a7);
int FUN_8c060c72(void);
int FUN_8c073d76(int a4, int a5);
int FUN_8c07704c(int a4, int a5, int a6);
int FUN_8c08302e(int a4, int a5);
int FUN_8c0830b6(int a4, int a5);
int FUN_8c087b68(int a4, int a5);
int FUN_8c087240(int a4);
int FUN_8c091d92(int a4, int a5);
int FUN_8c092ea0(int a4);
int FUN_8c0931c0(int a4);
int FUN_8c094f84(int a4, int a5);
int FUN_8c09556a(int a4, int a5);
int FUN_8c09565a(int a4);
int FUN_8c09794e(int a4);
int FUN_8c098000(int a4);
int FUN_8c09d9c0(int a4, int a5, float f4);
float FUN_8c09d9fe(int a4, int a5);
int FUN_8c09da3c(int a4, int a5, int a6);
int FUN_8c09dab4(int a4, int a5, int a6);
int FUN_8c0a167a(int a4, int a5, int a6, int a7);
int FUN_8c0a1764(int a4, int a5, int a6);
int FUN_8c0b1566(int a4);
int gdFsReadWG(int a4, int a5, int a6);
int kmiSetDisplayClipSize(void);
int kmyGetDisplayRegionSize(int a4, int a5, int a6, int a7);
int FUN_8c0e0800(int a4, int a5, int a6);
int FUN_8c0efb60(int a4);
int FUN_8c012b02(int a4, int a5, int a6);
int FUN_8c017a24(void);
int fn_p_stSimulateAllocDsgMem(int a4, int a5, int a6);
int FUN_8c044f2a(int a4, int a5);
int FUN_8c04f812(void);
int FUN_8c066280(int a4, int a5, int a6);
int FUN_8c06b620(int a4, int a5, int a6, int a7);
int fn_vUnuseCurrentActionTableEntry(int a4);
int FUN_8c072340(int a4, int a5, int a6);
int FUN_8c080740(void);
int FUN_8c081040(int a4, int a5);
int FUN_8c08202c(int a4, int a5);
int FUN_8c0830f4(int a4, int a5);
int FUN_8c093060(int a4);
int FUN_8c094380(int a4, int a5);
int FUN_8c0967ae(int a4, int a5, int a6, int a7);
int FUN_8c0aa298(int a4, int a5, int a6, float f4);
int FUN_8c0b0540(int a4, int a5, int a6);
void buDisableServer(void);
int FUN_8c0e04c0(int a4, int a5, int a6);
int kmEndScene(int a4);
int kmyReleaseRenderPacket(int a4);
int FUN_8c017876(int a4, int a5, int a6, int a7, int a8, int a9);
float FUN_8c019bca(int a4, int a5);
float FUN_8c02059e(int a4);
int fn_vReinitAIComport(int a4);
int fn_h_BrainRealAlloc(void);
int FUN_8c0470be(int a4, int a5, int a6, int a7);
int FUN_8c04dc30(int a4);
int FUN_8c0543c0(int a4);
int FUN_8c05a42e(int a4, int a5);
int FUN_8c05c26a(int a4, int a5, int a6);
void FUN_8c05e698(int a4, int a5);
float FUN_8c05e738(int a4, int a5, int a6);
float FUN_8c05e86c(int a4, int a5, int a6, int a7);
int FUN_8c063708(int a4, int a5, int a6);
float FUN_8c0686fc(float f4);
int FUN_8c06b65c(int a4, int a5, int a6, int a7);
float FUN_8c072248(int a4, float f4, float f5);
int FUN_8c07275c(int a4, int a5, int a6, int a7);
int FUN_8c0729f6(int a4, int a5, int a6, int a7);
float FUN_8c07c3c0(float f4, float f5, float f6, float f7, float f8);
int FUN_8c0807e4(void);
int FUN_8c080840(void);
int FUN_8c081200(int a4, int a5);
int FUN_8c08d354(int a4, float f4);
int FUN_8c095e00(int a4, int a5, int a6, int a7);





int kmytex_FBFreeEntry(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if ((unsigned int)0x0 < (unsigned int)((((struct o0_int *)0x8C0F43E4)->v))) {
        t0 = 0x0;
        for (;;) {
            t2 = (((struct o18_int *)0x8C0F43E4)->v);
            t1 = (((((t0 << 1) + t0) << 2) << 1) + t2);
            if ((((((t0 << 1) + t0) << 2) << 1) + t2) == a4) {
                t2 = (((struct o18_int *)0x8C0F43E4)->v);
                t3 = (*(short *)(((((((t0 << 1) + t0) << 2) << 1) + t2) + 0x0)));
                t3 = (t3 & 0xFFFE);
                *(unsigned short *)(((((((t0 << 1) + t0) << 2) << 1) + t2) + 0x0)) = t3;
                t1 = t0;
            }
            t0 = (t0 + 0x1);
            if ((unsigned int)t0 >= (unsigned int)((((struct o0_int *)0x8C0F43E4)->v))) {
                break;
            }
        }
        t0 = t1;
    }
    return t0;
}


int kmyGetDisplayRegionSize(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    if (a7 != 0) {
        t0 = 0x14;
        if ((0x10 & a4) != 0) {
            t0 = 0x28;
        }
        t1 = 0xF;
        t2 = t0;
    } else {
        t0 = 0xA;
        if ((0x10 & a4) != 0) {
            t0 = 0x14;
        }
        t1 = 0x8;
        if ((a4 & 0x20) != 0) {
            t1 = 0xF;
        }
        t2 = t0;
    }
    if (a5 != 0) {
        *(unsigned int *)((a5 + 0x0)) = t2;
    }
    if (a6 != 0) {
        *(unsigned int *)((a6 + 0x0)) = t1;
    }
    return 0x0;
}



int FUN_8c0e04c0(int a4, int a5, int a6)
{
    int t0;

    t0 = *(int *)((a4 + 0x4));
    if ((0x20000 & t0) == 0) {
        if (((0x181FF & t0) != 0) && (a5 == 1)) {
            return 0xA;
        }
        *(unsigned int *)((((((a5 << 1) << 2) + a4) + 0x8) + 0x0)) = (((a6 & 0x3) << 22) | ((*(int *)((((((a5 << 1) << 2) + a4) + 0x8) + 0x0))) & 0xFF3FFFFF));
        return 0x0;
    }
    return 0xA;
}
