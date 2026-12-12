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
int fn_vSectInfoInitForSingleCharacter(int, int);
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

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}


int FUN_8c028280(int a4)
{
    int t0;
    register int t1;

    t1 = (((struct o0_int *)0x8C0CD7D8)->v);
    if (((unsigned int)0x0 < (unsigned int)t1) && (t0 = (((struct o0_int *)0x8C174D88)->v), t0 != a4)) {
        t0 = 0x0;
        for (;;) {
            t0 = (t0 + 0x1);
            if ((unsigned int)t0 < (unsigned int)t1) {
                if ((*(int *)((((t0 << 2) << 1) + 0x8C174D88))) == a4) {
                    break;
                }
                continue;
            }
            return 0x0;
        }
        if ((unsigned int)t0 < (unsigned int)t1) {
            (((struct o8_uint *)0x8C0CD7D8)->v) = (*(int *)((((t0 << 2) << 1) + 0x8C174D8C)));
            (((struct o4_uint *)0x8C0CD7D8)->v) = a4;
            return 0x1;
        }
        return 0x0;
    }
    if ((unsigned int)0x0 < (unsigned int)t1) {
        (((struct o8_uint *)0x8C0CD7D8)->v) = ((((struct o4_int *)0x8C174D88)->v));
        (((struct o4_uint *)0x8C0CD7D8)->v) = a4;
        return 0x1;
    }
    return 0x0;
}


int FUN_8c025520(void)
{
    register int t0;

    if ((unsigned int)0x8C165DD4 < (unsigned int)0x8C16634C) {
        t0 = 0x8C165DD4;
        for (;;) {
            *(unsigned int *)((t0 + 0x0)) = 0x0;
            (((struct o10_uchar *)(t0))->v) = 0x0;
            (((struct o11_uchar *)(t0))->v) = 0x0;
            (((struct o12_uchar *)(t0))->v) = 0x0;
            (((struct o13_uchar *)(t0))->v) = 0x0;
            *(unsigned int *)((t0 + 0x14)) = 0x0;
            t0 = (t0 + 0x1C);
            *(unsigned int *)((t0 + 0x0)) = 0x0;
            (((struct o10_uchar *)(t0))->v) = 0x0;
            (((struct o11_uchar *)(t0))->v) = 0x0;
            (((struct o12_uchar *)(t0))->v) = 0x0;
            (((struct o13_uchar *)(t0))->v) = 0x0;
            *(unsigned int *)((t0 + 0x14)) = 0x0;
            t0 = (t0 + 0x1C);
            if ((unsigned int)t0 >= (unsigned int)0x8C16634C) {
                break;
            }
        }
        t0 = 0x13;
    }
    return t0;
}


int FUN_8c043074(int a4, int a5)
{
    register int t0;
    register int t2;
    register int t3;
    register int t5;

    t0 = *(int *)((a4 + 0x0));
    t2 = 0x0;
    t3 = (*(int *)((t0 + 0xC)));
    for (;;) {
        if ((unsigned int)t2 >= (unsigned int)(*(int *)((t0 + 0x8)))) {
            return 0x0;
        }
        t5 = FUN_8c0337f4(a5, (t3 + 0xA));
        if (t5 == 0) {
            break;
        }
        t3 = (t3 + 0x2C);
        t2 = (t2 + 0x1);
    }
    return t3;
}


int FUN_8c09b1bc(int a4, int a5)
{
    register int t0;

    t0 = *(int *)((a4 + 0x4));
    if (t0 == (*(int *)((a5 + 0x4)))) {
        *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) - (*(int *)((a5 + 0x0))));
        *(unsigned int *)((a4 + 0x4)) = 0x0;
    } else {
        if ((unsigned int)(*(int *)((a4 + 0x0))) >= (unsigned int)(*(int *)((a5 + 0x0)))) {
            *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) - (*(int *)((a5 + 0x0))));
        } else {
            *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) - (*(int *)((a5 + 0x0))));
            *(unsigned int *)((a4 + 0x4)) = ((*(int *)((a4 + 0x4))) - 1);
        }
        *(unsigned int *)((a4 + 0x4)) = ((*(int *)((a4 + 0x4))) - (*(int *)((a5 + 0x4))));
    }
    return t0;
}


int FUN_8c0b4060(int a4)
{
    register float u0;
    register float u1;
    register float u2;

    u0 = (((struct o2B0_float *)(a4))->v);
    (((struct o2B0_float *)(a4))->v) = ((((struct o2B4_float *)(a4))->v));
    (((struct o2B4_float *)(a4))->v) = u0;
    u0 = (((struct o264_float *)(a4))->v);
    u1 = (((struct o268_float *)(a4))->v);
    u2 = (((struct o26C_float *)(a4))->v);
    (((struct o264_float *)(a4))->v) = ((((struct o288_float *)(a4))->v));
    (((struct o268_float *)(a4))->v) = ((((struct o28C_float *)(a4))->v));
    (((struct o26C_float *)(a4))->v) = ((((struct o290_float *)(a4))->v));
    (((struct o288_float *)(a4))->v) = u0;
    (((struct o28C_float *)(a4))->v) = u1;
    (((struct o290_float *)(a4))->v) = u2;
    return 0x290;
}



int FUN_8c019d80(int a4, int a5)
{
    register int t0;

    t0 = pdLcdGetDirection(a4);
    if (t0 == 0) {
        t0 = (pdVmsLcdWrite(a4, a5, 0x0));
    } else {
        t0 = (pdVmsLcdWrite(a4, a5, 0x3));
    }
    *(unsigned int *)0x8C0CCD58 = (((t0 == 0)) ? 1 : 0);
    return (((t0 == 0)) ? 1 : 0);
}


int FUN_8c052bfc(int a4, int a5)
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
    register int t11;
    register int t12;
    register int t13;

    t2 = *(int *)((a5 + 0x0));
    t3 = *(int *)((a5 + 0x4));
    t4 = 0x0;
    if ((t2 == 2) && (t0 = *(int *)((t3 + 0x4)), t1 = *(int *)((t0 + 0x8)), t1 == a4)) {
        t5 = t0;
        t0 = t1;
        t4 = t3;
    }
    t1 = *(int *)((a5 + 0x8));
    t6 = t4;
    if (t1 != 0) {
        t7 = t2;
        t8 = t5;
        t5 = t0;
        t0 = t4;
        t4 = a5;
        t9 = t3;
        t3 = t2;
        t2 = t1;
        for (;;) {
            if (t0 == 0) {
                t4 = t2;
                t0 = a4;
                t7 = (((int (*)(int, int))(FUN_8c052bfc))(t0, t4));
                t0 = t7;
            } else {
                t1 = t8;
                t10 = t5;
                t11 = t4;
                t12 = t9;
                t13 = t3;
            }
            t2 = (*(int *)((t2 + 0x14)));
            t8 = t1;
            t5 = t10;
            t4 = t11;
            t9 = t12;
            t3 = t13;
            if (t2 == 0) {
                break;
            }
        }
        t6 = t0;
    }
    return t6;
}


void FUN_8c05a6d6(int a4)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t3 = *(int *)((a4 + 0x20));
    if (t3 != 0) {
        t4 = t3;
        t3 = 0x0;
        for (;;) {
            if (((*(int *)((t4 + 0x4))) != 0) && (t0 = *(int *)((t4 + 0x0)), t1 = t0, t2 = *(int *)((t4 + 0x4)), t1 = (t1 + t4), t1 == t2)) {
                t5 = (*(int *)((t4 + 0x4)));
                t3 = 0x1;
                t1 = (*(int *)((t5 + 0x0)));
                *(unsigned int *)((t4 + 0x0)) = ((*(int *)((t4 + 0x0))) + t1);
                t5 = (*(int *)((t4 + 0x4)));
                t1 = (*(int *)((t5 + 0x4)));
                *(unsigned int *)((t4 + 0x4)) = t1;
            }
            if (t3 != 0) {
                t3 = 0x0;
            } else {
                t4 = (*(int *)((t4 + 0x4)));
            }
            if (t4 == 0) {
                break;
            }
        }
    }
}


int FUN_8c0596ec(int a4, int a5, int a6, int a7, int a8)
{
    int stk[5];
    register int t2;

    *(unsigned char *)(((int)stk + 12)) = a5;
    *(unsigned char *)(((int)stk + 16)) = a6;
    *(unsigned int *)(((int)stk + 8)) = a7;
    *(int *)((int)stk + 0) = ((int)stk + 4);
    t2 = FUN_8c059600(a4, 0x2, (*(signed char *)(((int)stk + 12))), (*(signed char *)(((int)stk + 16))), ((int)stk + 4));
    if (t2 == 0) {
        return 0x0;
    }
    return (FUN_8c0592c0(t2, (*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 8))), ((short)(a8 >> 0))));
}


float FUN_8c07ca00(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register float t3;
    register float u11;

    if ((int)a4 > 0) {
        t0 = a6;
        t1 = a5;
        t2 = 0x0;
        for (;;) {
            t3 = FUN_8c05e55c(t1, a7);
            t2 = (t2 + 0x1);
            *(float *)((t0 + 0x0)) = t3;
            t1 = (t1 + 0xC);
            t0 = (t0 + 0x4);
            if ((int)t2 >= (int)a4) {
                break;
            }
        }
        u11 = t3;
    }
    return u11;
}


float FUN_8c07c970(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register float t3;
    register float u11;

    if ((int)a4 > 0) {
        t0 = a6;
        t1 = a5;
        t2 = 0x0;
        for (;;) {
            t3 = FUN_8c05e55c(t1, a7);
            t2 = (t2 + 0x1);
            *(float *)((t0 + 0x0)) = t3;
            t1 = (t1 + 0xC);
            t0 = (t0 + 0x4);
            if ((int)t2 >= (int)a4) {
                break;
            }
        }
        u11 = t3;
    }
    return u11;
}


int FUN_8c0872a0(int a4)
{
    register int t7;
    register int t9;

    if ((*(int *)((a4 + 0x4))) != 0) {
        FUN_8c085ce0(a4);
    }
    FUN_8c087b00(a4);
    t7 = *(int *)((a4 + 0x0));
    t9 = *(int *)((t7 + 0x4));
    *(unsigned int *)(((a4 + 0x38) + 0x0)) = (*(int *)((t7 + 0x0)));
    *(unsigned int *)(((a4 + 0x38) + 0x4)) = t9;
    *(unsigned int *)(((a4 + 0x38) + 0x8)) = (*(int *)((t7 + 0x8)));
    (((struct o34_float *)(a4))->v) = 0.0f;
    return FUN_8c0a2160(a4, (a4 + 0x38), (a4 + 0x34));
}


int FUN_8c090dac(int a4, int a5)
{
    int stk[5];
    register float t1;

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a5;
    *(float *)(((int)stk + 8)) = 0.0f;
    *(float *)(((int)stk + 12)) = 0.0f;
    *(float *)(((int)stk + 16)) = 1.0f;
    t1 = FUN_8c05e55c((*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x8));
    if (!(((((struct o18_float *)((*(int *)(((int)stk + 0)))))->v)) > t1)) {
        return 0x1;
    }
    return 0x0;
}


int FUN_8c0a16de(int a4)
{
    register int t1;
    register int t4;

    t1 = *(int *)(((*(int *)((a4 + 0x4))) + 0x0));
    if ((unsigned char)(*(signed char *)((t1 + 0xF0))) == 0) {
        t4 = FUN_8c0841b8((*(int *)((t1 + 0x4))));
        FUN_8c043806(t1, t4);
        return FUN_8c054f34(a4, (((((struct o84_short *)(t1))->v)) + 0x1));
    }
    return 0xF0;
}


int FUN_8c0ac1b8(int a4, int a5)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t1 = 0x0;
    for (;;) {
        t2 = *(signed char *)((t1 + a4));
        if (t2 == 0) {
            return 0x0;
        }
        t3 = t2;
        t2 = 0x0;
        for (;;) {
            t4 = *(signed char *)((t2 + a5));
            if ((t4 != 0) && (t0 = *(signed char *)(((a4 + t1) + 0x0)), t3 = t0, t4 != t3)) {
                t2 = (t2 + 0x1);
                continue;
            }
            break;
        }
        if ((*(signed char *)((t2 + a5))) != 0) {
            break;
        }
        t1 = (t1 + 0x1);
    }
    return (a4 + t1);
}


int FUN_8c059b5c(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register int t2;

    *(unsigned char *)(((int)stk + 12)) = a5;
    *(unsigned char *)(((int)stk + 16)) = a6;
    *(unsigned int *)(((int)stk + 8)) = a7;
    *(int *)((int)stk + 0) = ((int)stk + 4);
    t2 = FUN_8c059600(a4, 0x0, (*(signed char *)(((int)stk + 12))), (*(signed char *)(((int)stk + 16))), ((int)stk + 4));
    if (t2 == 0) {
        return 0x0;
    }
    return (FUN_8c058a76(t2, (*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 8)))));
}


int FUN_8c073d76(int a4, int a5)
{
    if ((*(signed char *)((a4 + 0x0))) != 0) {
        if (((int)(unsigned char)a5 >= (int)(unsigned char)(*(signed char *)((a4 + 0x0)))) && ((unsigned char)a5 != 0xFF)) {
            return 0x0;
        }
        if ((unsigned char)a5 == 0xFF) {
            return (*(int *)(((a4 + 0x4) + (((unsigned char)(*(signed char *)((a4 + 0x0))) - 1) << 2))));
        }
        return (*(int *)(((a4 + 0x4) + ((unsigned char)a5 << 2))));
    }
    return 0x0;
}


int FUN_8c07704c(int a4, int a5, int a6)
{
    float u2;
    register float u3;
    float u30;
    register float u31;
    float u42;
    register float u43;

    if (!((*(float *)((a5 + 0x0))) > (*(float *)((a4 + 0x0)))) && (u2 = *(float *)((a4 + 0x0)), u3 = *(float *)((a6 + 0x0)), !(u2 > u3))) {
        if (!(((((struct o4_float *)(a5))->v)) > ((((struct o4_float *)(a4))->v))) && (u30 = (((struct o4_float *)(a4))->v), u31 = (((struct o4_float *)(a6))->v), !(u30 > u31))) {
            if (!(((((struct o8_float *)(a5))->v)) > ((((struct o8_float *)(a4))->v))) && (u42 = (((struct o8_float *)(a4))->v), u43 = (((struct o8_float *)(a6))->v), !(u42 > u43))) {
                return 0x1;
            }
            return 0x0;
        }
        return 0x0;
    }
    return 0x0;
}


int FUN_8c08302e(int a4, int a5)
{
    int stk[1];
    register int t0;
    register int t1;
    register int t3;

    t0 = *(int *)((a4 + 0x4));
    t1 = *(signed char *)((t0 + 0x1D));
    *(unsigned int *)(((int)stk + 0)) = t0;
    if ((int)((unsigned char)t1 + (unsigned char)a5) <= (int)(unsigned char)(*(signed char *)((t0 + 0x1E)))) {
        t3 = *(int *)((a4 + 0x4));
        (((struct o1D_uchar *)(t3))->v) = (a5 + (*(signed char *)((t3 + 0x1D))));
    } else {
        *(unsigned char *)(((int)stk + 0)) = (*(signed char *)(((*(int *)((a4 + 0x4))) + 0x1E)));
        (((struct o1D_uchar *)((*(int *)((a4 + 0x4)))))->v) = (*(signed char *)(((int)stk + 0)));
    }
    return 0x1D;
}


int FUN_8c0830b6(int a4, int a5)
{
    int stk[1];
    register int t0;
    register int t1;
    register int t3;

    t0 = *(int *)((a4 + 0x4));
    t1 = *(signed char *)((t0 + 0x1E));
    *(unsigned int *)(((int)stk + 0)) = t0;
    if ((int)((unsigned char)t1 + (unsigned char)a5) <= (int)(unsigned char)(*(signed char *)((t0 + 0x1F)))) {
        t3 = *(int *)((a4 + 0x4));
        (((struct o1E_uchar *)(t3))->v) = (a5 + (*(signed char *)((t3 + 0x1E))));
    } else {
        *(unsigned char *)(((int)stk + 0)) = (*(signed char *)(((*(int *)((a4 + 0x4))) + 0x1F)));
        (((struct o1E_uchar *)((*(int *)((a4 + 0x4)))))->v) = (*(signed char *)(((int)stk + 0)));
    }
    return 0x1E;
}


int FUN_8c087b68(int a4, int a5)
{
    int t2;

    t2 = *(short *)(((*(int *)((a4 + 0x10))) + ((short)a5 << 1)));
    if (t2 != 1) {
        if ((t2 != 7) && (t2 != 8)) {
            if (t2 != 3) {
                return 0xFFFFFFFF;
            }
            return (*(short *)(((*(int *)((((short)a5 << 2) + (*(int *)((a4 + 0x14)))))) + 0xC)));
        }
        return (*(short *)(((*(int *)((((short)a5 << 2) + (*(int *)((a4 + 0x14)))))) + 0x6)));
    }
    return (*(short *)(((*(int *)((((short)a5 << 2) + (*(int *)((a4 + 0x14)))))) + 0x1E)));
}


int FUN_8c087240(int a4)
{
    register int t3;
    register int t5;

    FUN_8c085ce0(a4);
    FUN_8c086080(a4);
    FUN_8c087b00(a4);
    t3 = *(int *)((a4 + 0x0));
    t5 = *(int *)((t3 + 0x4));
    *(unsigned int *)(((a4 + 0x38) + 0x0)) = (*(int *)((t3 + 0x0)));
    *(unsigned int *)(((a4 + 0x38) + 0x4)) = t5;
    *(unsigned int *)(((a4 + 0x38) + 0x8)) = (*(int *)((t3 + 0x8)));
    (((struct o34_float *)(a4))->v) = 0.0f;
    return FUN_8c0a2160(a4, (a4 + 0x38), (a4 + 0x34));
}


int FUN_8c091d92(int a4, int a5)
{
    int stk[4];

    *(unsigned int *)(((int)stk + 0)) = a5;
    FUN_8c05e612((((int)stk + 0) + 0x4), a5, ((0xE0 + a4) + 0x58));
    FUN_8c01638a((0xE0 + a4), (*(int *)(((int)stk + 0))));
    return (FUN_8c05e5f4(((a4 + 0x78) + 0x58), ((a4 + 0x78) + 0x58), (((int)stk + 0) + 0x4)));
}


int FUN_8c094f84(int a4, int a5)
{
    register int t3;

    *(unsigned int *)((a5 + 0x0)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)((a5 + 0x4)) = (*(int *)((a4 + 0x4)));
    *(unsigned int *)((a5 + 0x8)) = (*(int *)((a4 + 0x8)));
    t3 = *(signed char *)((a4 + 0x14));
    *(unsigned char *)((a5 + 0xC)) = t3;
    *(unsigned int *)((a5 + 0x10)) = 0x1;
    *(unsigned int *)((a5 + 0x14)) = (*(int *)((a4 + 0x18)));
    *(unsigned int *)((a5 + 0x24)) = (*(int *)((a4 + 0x28)));
    if ((*(int *)((a4 + 0x18))) != 0) {
        *(unsigned int *)((a5 + 0x18)) = (*(int *)((a4 + 0x1C)));
        *(unsigned int *)((a5 + 0x1C)) = (*(int *)((a4 + 0x20)));
        *(unsigned int *)((a5 + 0x20)) = (*(int *)((a4 + 0x24)));
    } else {
        *(unsigned int *)((a5 + 0x18)) = 0x0;
        *(unsigned int *)((a5 + 0x1C)) = 0x0;
        *(unsigned int *)((a5 + 0x20)) = 0x0;
    }
    return t3;
}


int FUN_8c09565a(int a4)
{
    int stk[2];

    if ((*(int *)((a4 + 0x0))) != 0x7FFFFFFE) {
        *(unsigned int *)((((int)stk + 0) + 0x0)) = (*(int *)((a4 + 0x0)));
    } else {
        *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0x8C0D3F98)->v));
    }
    if ((*(int *)((a4 + 0x4))) != 0x7FFFFFFE) {
        *(unsigned int *)((((int)stk + 0) + 0x4)) = (*(int *)((a4 + 0x4)));
    } else {
        *(unsigned int *)((((int)stk + 0) + 0x4)) = ((((struct o8_int *)0x8C0D3F98)->v));
    }
    return (FUN_8c095600((*(int *)((a4 + 0x0))), (*(int *)((a4 + 0x4)))));
}


int FUN_8c09d9c0(int a4, int a5, float f4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)(((*(int *)(((*(int *)((a5 + 0x4))) + 0xC))) + 0x0));
    if ((*(signed char *)((t0 + 0x10))) != 0) {
        t1 = (*(int *)((t0 + 0x4)));
    } else {
        t1 = (*(int *)((t0 + 0x8)));
    }
    t0 = *(int *)((t1 + 0x10));
    t1 = *(signed char *)((t0 + 0x6));
    t2 = *(int *)((t0 + 0x0));
    *(float *)(((((((unsigned char)a4 << 1) + (unsigned char)a4) << 2) + (((unsigned short)(unsigned char)t1 * (unsigned short)0x68) + t2)) + 0x0)) = f4;
    return (((unsigned short)(unsigned char)t1 * (unsigned short)0x68) + t2);
}


float FUN_8c09d9fe(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = *(int *)(((*(int *)(((*(int *)((a5 + 0x4))) + 0xC))) + 0x0));
    if ((*(signed char *)((t0 + 0x10))) != 0) {
        t1 = (*(int *)((t0 + 0x4)));
    } else {
        t1 = (*(int *)((t0 + 0x8)));
    }
    t0 = *(int *)((t1 + 0x10));
    return (*(float *)(((((((unsigned char)a4 << 1) + (unsigned char)a4) << 2) + (((unsigned short)(unsigned char)(*(signed char *)((t0 + 0x6))) * (unsigned short)0x68) + (*(int *)((t0 + 0x0))))) + 0x0)));
}


int FUN_8c0a167a(int a4, int a5, int a6, int a7)
{
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u9;
    float u10;
    register float u11;

    if (((*(float *)((a6 + 0x0))) > (*(float *)((a5 + 0x0)))) && ((u2 = *(float *)((a7 + 0x0)), u3 = *(float *)((a4 + 0x0)), u3 > u2) && ((u4 = (((struct o4_float *)(a6))->v), u5 = (((struct o4_float *)(a5))->v), u4 > u5) && ((u6 = (((struct o4_float *)(a7))->v), u7 = (((struct o4_float *)(a4))->v), u7 > u6) && ((u8 = (((struct o8_float *)(a6))->v), u9 = (((struct o8_float *)(a5))->v), u8 > u9) && (u10 = (((struct o8_float *)(a7))->v), u11 = (((struct o8_float *)(a4))->v), u11 > u10)))))) {
        return 0x1;
    }
    return 0x0;
}


int FUN_8c0a1764(int a4, int a5, int a6)
{
    register int t4;
    int t5;
    register int t16;

    if ((a6 != 0) && (a6 != 2)) {
        if ((a6 != 1) && (a6 != 3)) {
            if (a6 != 4) {
                if (a6 != 5) {
                } else {
                    *(unsigned int *)(((*(int *)((a4 + 0x4))) + 0x18)) = 0x0;
                }
            } else {
                t4 = *(int *)((a4 + 0x4));
                t5 = *(int *)((t4 + 0x18));
                *(unsigned int *)((t4 + 0x18)) = (t5 - (a5 & t5));
            }
        } else {
            *(unsigned int *)(((*(int *)((a4 + 0x4))) + 0x18)) = a5;
        }
    } else {
        t16 = *(int *)((a4 + 0x4));
        *(unsigned int *)((t16 + 0x18)) = ((*(int *)((t16 + 0x18))) | a5);
    }
    return a6;
}



int FUN_8c012b02(int a4, int a5, int a6)
{
    register int t0;
    register int t4;

    t0 = a5;
    if ((int)a5 < 0) {
        t0 = (a5 + 0x7FF);
    }
    for (;;) {
        t4 = gdFsReqRd32(((((struct o830_int *)(a4))->v)), ((int)t0 >> 11), a6);
        if ((int)t4 > 0) {
            break;
        }
    }
    return t4;
}


int FUN_8c044f2a(int a4, int a5)
{
    int t0;
    register int t1;

    if ((a5 != 0) && ((a4 != 0) && (t0 = *(int *)((a4 + 0x4)), t1 = *(int *)((t0 + 0x4)), t1 != 0))) {
        t0 = *(int *)((a4 + 0x4));
        if (t0 == 0) {
            return 0x0;
        }
        return ((((*(int *)(((*(int *)0x8C0CC8E8) + (((*(int *)(((*(int *)((t0 + 0x4))) + 0x8))) - 65536) << 2)))) == a5)) ? 1 : 0);
    }
    return 0x0;
}


int FUN_8c0830f4(int a4, int a5)
{
    register int t2;

    if ((int)((unsigned char)(*(signed char *)(((*(int *)((a4 + 0x4))) + 0x1E))) - (unsigned char)a5) > 0) {
        t2 = *(int *)((a4 + 0x4));
        (((struct o1E_uchar *)(t2))->v) = ((*(signed char *)((t2 + 0x1E))) - a5);
    } else {
        (((struct o1E_uchar *)((*(int *)((a4 + 0x4)))))->v) = 0x0;
    }
    FUN_8c08302e(a4, 0x0);
    return (*(signed char *)(((*(int *)((a4 + 0x4))) + 0x1E)));
}


int FUN_8c0aa298(int a4, int a5, int a6, float f4)
{
    register int t0;
    register float u0;
    register float u1;

    u0 = (((struct o10_float *)(a4))->v);
    t0 = 0x10;
    if (((*(int *)((a4 + 0xC))) & 0x8000) == 0) {
        u1 = (-(u0 * 1.0f));
        u0 = (f4 * u1);
        (((struct o8_float *)(((0xE0 + a4) + 0x58)))->v) = (((((struct o8_float *)(((a4 + 0x78) + 0x58)))->v)) + ((f4 * (u0 + ((((struct o8_float *)((a4 + 0x3C)))->v))))));
        t0 = 0x8;
    }
    return t0;
}


float FUN_8c02059e(int a4)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;

    u0 = (((struct o8_float *)(a4))->v);
    u1 = *(float *)((a4 + 0x0));
    u2 = (((struct o4_float *)(a4))->v);
    u3 = (u0 * u0);
    u3 = u3 + u2 * u2;
    u0 = u3;
    u0 = u0 + u1 * u1;
    if (u0 != 0.0f) {
        u2 = iaFsrra(u0);
        *(float *)((a4 + 0x0)) = ((*(float *)((a4 + 0x0))) * u2);
        (((struct o4_float *)(a4))->v) = (((((struct o4_float *)(a4))->v)) * u2);
        (((struct o8_float *)(a4))->v) = (((((struct o8_float *)(a4))->v)) * u2);
    }
    return u1;
}


int FUN_8c0543c0(int a4)
{
    register int t0;

    t0 = *(int *)0x8C305E3C;
    if (a4 != (0x9000 + t0)) {
        *(unsigned short *)(((((int)((int)(a4 - t0) / (int)0x48)) << 1) + 0x8C305E40)) = 0x0;
        t0 = 0x8C305E40;
    }
    *(unsigned int *)0x8C306244 = ((*(int *)0x8C306244) - 1);
    return t0;
}


void FUN_8c05e698(int a4, int a5)
{
    register float u0;
    register float u1;
    register float u2;

    u0 = *(float *)((a5 + 0x0));
    u1 = (((struct o4_float *)(a5))->v);
    u2 = (((struct o4_float *)((a5 + 0x4)))->v);
    (((struct oC_float *)(a4))->v) = 0.0f;
    *(float *)((((a4 + 0xC) - 0x4) + 0x0)) = u2;
    *(float *)(((((a4 + 0xC) - 0x4) - 0x4) + 0x0)) = u1;
    *(float *)((((((a4 + 0xC) - 0x4) - 0x4) - 0x4) + 0x0)) = u0;
    u0 = (((struct o4_float *)(((a5 + 0x4) + 0x4)))->v);
    u1 = (((struct o4_float *)((((a5 + 0x4) + 0x4) + 0x4)))->v);
    u2 = (((struct o4_float *)(((((a5 + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    (((struct o10_float *)((a4 + 0xC)))->v) = 0.0f;
    *(float *)(((((a4 + 0xC) + 0x10) - 0x4) + 0x0)) = u2;
    *(float *)((((((a4 + 0xC) + 0x10) - 0x4) - 0x4) + 0x0)) = u1;
    *(float *)(((((((a4 + 0xC) + 0x10) - 0x4) - 0x4) - 0x4) + 0x0)) = u0;
    u0 = (((struct o4_float *)((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u1 = (((struct o4_float *)(((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u2 = (((struct o4_float *)((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    (((struct o10_float *)(((a4 + 0xC) + 0x10)))->v) = 0.0f;
    *(float *)((((((a4 + 0xC) + 0x10) + 0x10) - 0x4) + 0x0)) = u2;
    *(float *)(((((((a4 + 0xC) + 0x10) + 0x10) - 0x4) - 0x4) + 0x0)) = u1;
    *(float *)((((((((a4 + 0xC) + 0x10) + 0x10) - 0x4) - 0x4) - 0x4) + 0x0)) = u0;
}


float FUN_8c05e738(int a4, int a5, int a6)
{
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
    float u20[4];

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
    u20[0] = (*(float *)((a6 + 0x0)));
    u20[1] = ((((struct o4_float *)(a6))->v));
    u20[2] = ((((struct o4_float *)((a6 + 0x4)))->v));
    u20[3] = 1.0f;
    _builtin_ftrv(u20, u20);
    (((struct oC_float *)(a4))->v) = u20[3];
    *(float *)((((a4 + 0xC) - 0x4) + 0x0)) = u20[2];
    *(float *)(((((a4 + 0xC) - 0x4) - 0x4) + 0x0)) = u20[1];
    *(float *)((((((a4 + 0xC) - 0x4) - 0x4) - 0x4) + 0x0)) = u20[0];
    return u20[0];
}


float FUN_8c05e86c(int a4, int a5, int a6, int a7)
{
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
    float u12[16];
    float u16[4];

    u0 = *(float *)((a5 + 0x0));
    u1 = (((struct o4_float *)(a5))->v);
    u2 = (((struct o4_float *)((a5 + 0x4)))->v);
    u3 = (((struct o4_float *)(((a5 + 0x4) + 0x4)))->v);
    u4 = (((struct o4_float *)((((a5 + 0x4) + 0x4) + 0x4)))->v);
    u5 = (((struct o4_float *)(((((a5 + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u6 = (((struct o4_float *)((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u7 = (((struct o4_float *)(((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u8 = (((struct o4_float *)((((((((a5 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    _builtin_prefetch((void *)a7);
    u9 = *(float *)((a6 + 0x0));
    u10 = (((struct o4_float *)(a6))->v);
    u11 = (((struct o4_float *)((a6 + 0x4)))->v);
    _builtin_st_ext((float (*)[4])u12);
    u12[0] = u0;
    u12[1] = u1;
    u12[2] = u2;
    u12[3] = 0.0f;
    u12[4] = u3;
    u12[5] = u4;
    u12[6] = u5;
    u12[7] = 0.0f;
    u12[8] = u6;
    u12[9] = u7;
    u12[10] = u8;
    u12[11] = 0.0f;
    u12[12] = u9;
    u12[13] = u10;
    u12[14] = u11;
    u12[15] = 1.0f;
    _builtin_ld_ext((float (*)[4])u12);
    u16[0] = (*(float *)((a7 + 0x0)));
    u16[1] = ((((struct o4_float *)(a7))->v));
    u16[2] = ((((struct o4_float *)((a7 + 0x4)))->v));
    u16[3] = 1.0f;
    _builtin_ftrv(u16, u16);
    (((struct o8_float *)(a4))->v) = u16[2];
    *(float *)((((a4 + 0x8) - 0x4) + 0x0)) = u16[1];
    *(float *)(((((a4 + 0x8) - 0x4) - 0x4) + 0x0)) = u16[0];
    return u16[0];
}


float FUN_8c07c3c0(float f4, float f5, float f6, float f7, float f8)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;

    u0 = 0.0f;
    if (!(f5 > f4) && !(f4 > f8)) {
        if (f6 > f4) {
            u1 = 1.0f;
            if ((f6 - f5) != 0.0f) {
                u1 = ((f4 - f5) / (f6 - f5));
            }
            u2 = u1;
        } else {
            u1 = 1.0f;
            if (f4 > f7) {
                u3 = 1.0f;
                if ((f7 - f8) != 0.0f) {
                    u3 = ((f4 - f8) / (f7 - f8));
                }
                u1 = u3;
            }
            u2 = u1;
        }
        u0 = u2;
    }
    return u0;
}
