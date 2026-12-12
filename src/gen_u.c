/* Straight-line functions with calls and guards (batch gen_u): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[2]; } Stk2;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o100_float { char p[0x100]; float v; };
struct o10F4_int { char p[0x10F4]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o168_int { char p[0x168]; int v; };
struct o170_int { char p[0x170]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o180_float { char p[0x180]; float v; };
struct o1A4_int { char p[0x1A4]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C0_int { char p[0x1C0]; int v; };
struct o20_ushort { char p[0x20]; unsigned short v; };
struct o208_int { char p[0x208]; int v; };
struct o22_ushort { char p[0x22]; unsigned short v; };
struct o22C_int { char p[0x22C]; int v; };
struct o230_int { char p[0x230]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o320_int { char p[0x320]; int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o400_int { char p[0x400]; int v; };
struct o400_uint { char p[0x400]; unsigned int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o4E8_int { char p[0x4E8]; int v; };
struct o4EC_int { char p[0x4EC]; int v; };
struct o4F0_int { char p[0x4F0]; int v; };
struct o4F4_int { char p[0x4F4]; int v; };
struct o4F8_int { char p[0x4F8]; int v; };
struct o50_int { char p[0x50]; int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o74_int { char p[0x74]; int v; };
struct o78_int { char p[0x78]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_int { char p[0x80]; int v; };
struct o828_int { char p[0x828]; int v; };
struct o828_uint { char p[0x828]; unsigned int v; };
struct o84_int { char p[0x84]; int v; };
struct o89C_int { char p[0x89C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_short { char p[0xA8]; short v; };
struct oAA_short { char p[0xAA]; short v; };
struct oB4_int { char p[0xB4]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oD08_int { char p[0xD08]; int v; };
struct oF8_float { char p[0xF8]; float v; };
struct oFC_float { char p[0xFC]; float v; };
struct oFC0_int { char p[0xFC0]; int v; };
struct oFCC_int { char p[0xFCC]; int v; };
struct oFCC_uint { char p[0xFCC]; unsigned int v; };
struct oFD8_int { char p[0xFD8]; int v; };
struct oFD8_uint { char p[0xFD8]; unsigned int v; };
struct oFDC_int { char p[0xFDC]; int v; };
struct oFDC_uint { char p[0xFDC]; unsigned int v; };
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_0c187a88(int, int, int);
int FUN_0c187d98(int, int, int);
int FUN_8c0114cc(void);
int FUN_8c014e28(void);
int FUN_8c01638a(int, int);
int FUN_8c0171cc(int, int, int, int, int);
int FUN_8c01e0cc(int, int, int, int, int, int);
int FUN_8c020624(int);
int FUN_8c020730(int);
int FUN_8c020758(int);
int FUN_8c020c08(int, int, int);
int fn_p_stGetActorMechanics(int);
int FUN_8c048140(int);
int FUN_8c052800(int);
int FUN_8c053800(void);
int fn_vSectInfoInitForSingleCharacter(int, int);
int FUN_8c0580f8(int);
int FUN_8c0597c0(int);
int FUN_8c059960(void);
int FUN_8c059bd0(int, int);
int FUN_8c059e16(int);
int FUN_8c059e2e(int);
int FUN_8c05b1c4(void);
int FUN_8c05b6e8(int);
int FUN_8c05d680(void);
int FUN_8c063b9a(int);
int FUN_8c06e6c0(void);
int FUN_8c06e6f8(void);
int FUN_8c070334(int, int, int);
int FUN_8c070352(int, int, int);
int FUN_8c07042a(int, int);
int FUN_8c071f30(int);
int FUN_8c073a42(int, int, int, int, int, int);
int FUN_8c073e4e(int);
int FUN_8c0754b6(int);
int FUN_8c075d6c(void);
int FUN_8c076b80(int, int);
int FUN_8c076e00(void);
int FUN_8c07a9a0(int);
int FUN_8c08555a(int, int);
int FUN_8c08c616(int, int, int);
int FUN_8c092cb0(int, int, int, float);
int FUN_8c094c0e(int, ...);
int FUN_8c09508a(void);
float FUN_8c09c6bc(float);
int FUN_8c09caa0(Stk2);
int FUN_8c09e350(void);
int FUN_8c09f1c6(void);
int FUN_8c09fd4c(void);
int FUN_8c09ff44(void);
float FUN_8c0a3b00(float);
float FUN_8c0a3d0c(float);
int FUN_8c0cf070(void);
int FUN_8c0e4588(int, int);
int FUN_8c0e4c36(int, int);
int FUN_8c0e4e3a(int, int, int, int);
int FUN_8c0e5330(int, int, int, int, int);
int FUN_8c0e5690(int);
int FUN_8c0e593e(int);
int FUN_8c0e5974(int, int);
int FUN_8c0e5e74(int, int);
int FUN_8c0e7918(int, int, int, int);
int FUN_8c0e8886(int);
int FUN_8c0eab2e(int, int);
int FUN_8c0eac36(int);
int FUN_8c0eac58(int);
int FUN_8c0eac70(int);
int FUN_8c0eb994(void);
int FUN_8c0ebb70(int, int);
int FUN_8c0ed16c(int);
int FUN_8c0ed828(int);
int FUN_8c0ed9b2(int);
int FUN_8c0ed9c2(void);
int FUN_8c0eda08(int, int, int);
int FUN_8c0ee00c(int, int, int);
int FUN_8c0ee110(int, int);
int FUN_8c0eea88(int, int, int);
int FUN_8c0eeab8(int, int, int);
int FUN_8c0eef56(void);
int FUN_8c0ef4dc(int);
int FUN_8c0f4626(int, int, int);
int FUN_8c0f5854(int);
int FUN_8c0f5862(void);
int FUN_8c0fa3a0(int, int);
int FUN_8c0fdaf8(int, int);
int FUN_8c0fe4dc(void);
int FUN_8c0fead6(int, int, int, int);
int FUN_8c0feb4a(int, ...);
int FUN_8c0ffbe8(int, int, int);
int FUN_8c0ffcc4(int, int, int);
int FUN_8c0ffd34(int, int, int);
int FUN_8c100f9e(int, int);
int FUN_8c1010b0(int);
int FUN_8c1014b8(int, int);
int FUN_8c10178c(int, int);
int FUN_8c101dc4(int);
int FUN_8c102d84(int, int, int);
int FUN_8c103800(int, int, int);
int FUN_8c103810(int, int);
int FUN_8c103820(int, int, int);
int FUN_8c103830(int, int);
int FUN_8c10450e(int, int, int);
int FUN_8c10451e(int, int);
int FUN_8c10452e(int, int, int);
int FUN_8c10453e(int, int);
int FUN_8c104588(void);
int FUN_8c1045b0(void);
int FUN_8c1050d8(int, int, int);
int FUN_8c1056ba(int, int);
int FUN_8c10575c(int, int);
int FUN_8c105c74(int);
int FUN_8c10ff90(int, int);
int FUN_8c110ee0(int, int);
int FUN_8c110f40(int, int, int);
int FUN_8c110fa0(int, int);
int FUN_8c114d3e(int);
extern void _builtin_prefetch(void *);
extern int _builtin_tas(char *);
int _destructFiber(int, int, int, int);
float _in_atan2s(float, float);
float _in_atans(float);
float _in_coss(float);
float _in_logs(float);
float _in_pows(float, float);
int fn_p_cSimulateAllocDsgMemBuffer(int, int);
int fn_vFirstInitBrain(int);
int gdFsSeek(int, int, int);
int kmWaitVBlank(void);
int kmiFLWCTRLCheckFreeNBuf(void);
int kmyGetDisplayParametersInfo(int, int, int);
int kmyiCheckRenderPacket(int);
int mpdrv_dpf(int, ...);
int pdLcdGetDirection(int);
int pdVmsLcdWrite(int, int, int);
int sdSetHostCmd(int);
int syBtExit(void);
int syChainDeleteHandler(int);
int thunk_FUN_8c0a0716(void);
int thunk_FUN_8c0fdfb8(int, int, int, int);
int vsprintf(int, int, int);
int FUN_8c0e4cae(int a4, int a5, int a6, int a7);
int FUN_8c0ffdb4(int a4, int a5, int a6);
int mpdrv_insertnop(int a4);
int FUN_8c059d54(void);
int FUN_8c0eb952(void);
int FUN_8c0eef14(int a4);
int FUN_8c0ef950(int a4, int a5);
int mpdrv_frame_recv_pre(void);
int VQAllocEntry(void);
int FUN_8c0fe51a(int a4, int a5);
int FUN_8c0ff2b0(int a4, int a5, int a6);
int FUN_8c103344(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c103b1c(int a4, int a5, int a6, int a7);
int FUN_8c1044cc(int a4, int a5, int a6, int a7, int a8);
int sdMemBlkExecuteCallback(int a4, int a5, int a6, int a7);
int sdSndMemWriteUint8(int a4, int a5);
int FUN_8c0172aa(void);
int FUN_8c019dc0(int a4, int a5);
int FUN_8c072282(int a4, int a5, float f4);
int FUN_8c04d8da(int a4);
int FUN_8c05c3c0(int a4, int a5);
int fn_SetActorPositionAndSector(int a4, int a5);
float FUN_8c07af60(int a4, float f4, float f5);
int FUN_8c094eee(int a4, int a5, Stk2 s);
int FUN_8c0b22b6(int a4, int a5, int a6);
int FUN_8c0d93e8(int a4);
int FUN_8c0e4bb6(void);
int FUN_8c0e4bf6(int a4, int a5);
int FUN_8c0e4dfa(int a4, int a5, int a6, int a7);
int FUN_8c09f180(int a4);
int FUN_8c0e8420(int a4, int a5, int a6, int a7);
int FUN_8c0e892a(int a4, int a5, int a6);
int FUN_8c0eb24a(int a4, int a5);
int FUN_8c0eb3e4(int a4, int a5);
int FUN_8c0ebb30(int a4);
int FUN_8c0ed764(int a4);
int FUN_8c0edce2(int a4);
int FUN_8c0edfcc(int a4, int a5);
int FUN_8c0eea48(int a4, int a5);
int FUN_8c0ef534(int a4, int a5);
int FUN_8c0f56ac(int a4, int a5);
int FUN_8c0fe770(int a4, int a5);
int FUN_8c103758(int a4, int a5, int a6);
int FUN_8c103718(int a4, int a5, int a6);
void FUN_8c115b50(int a4);
int FUN_8c11b194(int a4, int a5);
int FUN_8c026c60(int a4);
int fn_p_st_SinusEffect_SetAmplitude(int a4, int a5, int a6, int a7);
int FUN_8c04bc7e(int a4);
int FUN_8c04c3c0(void);
int FUN_8c060c72(void);
int FUN_8c09b8a0(int a4);
int FUN_8c09794e(int a4);
int FUN_8c09ffa0(int a4);
int FUN_8c0a939c(int a4, int a5, int a6);
int FUN_8c0a9414(int a4, int a5, int a6);
int _pd_peripheral_set_null(int a4);
int kmiSetDisplayClipSize(void);
int FUN_8c0e58a2(int a4, int a5);
int FUN_8c0e694e(int a4, int a5, int a6, int a7);
int FUN_8c0e784c(int a4, int a5, int a6, int a7, int a8);
int FUN_8c0e96fc(int a4, int a5, int a6);
int FUN_8c0ea720(int a4, int a5);
void FUN_8c0eb20c(int a4, int a5, int a6);
int FUN_8c0eb304(int a4, int a5, int a6);
int FUN_8c0ea24e(int a4, int a5);
int FUN_8c0ee1e0(int a4, int a5, int a6);
int FUN_8c0faa00(int a4, int a5, int a6);
int FUN_8c100df6(int a4, int a5, int a6);
int FUN_8c103fd0(int a4, int a5, int a6, int a7);
int FUN_8c10461e(int a4, int a5, int a6, int a7, int a8, int a9, int a10);
int FUN_8c10f9f8(int a4);
int FUN_8c112cb4(int a4);
int FUN_8c11499c(int a4, int a5);
int buFbrDestroyServer(int a4, int a5, int a6, int a7);
int FUN_8c01e524(void);
int FUN_8c020d8c(int a4);
int fn_p_stSimulateAllocDsgMem(int a4, int a5, int a6);
int FUN_8c04f812(void);
int FUN_8c071800(int a4, int a5);
int FUN_8c0794a0(int a4, int a5, int a6);
int FUN_8c08c1c0(void);
int FUN_8c08cac0(int a4, int a5);
int FUN_8c08daac(int a4, int a5);
int FUN_8c09b740(int a4);
int kmEndScene(int a4);
int FUN_8c0d8f70(int a4, int a5);
void FUN_8c0e4aa8(void);
int FUN_8c0e719e(int a4, int a5);
int FUN_8c0ec614(int a4, int a5);
int FUN_8c0ed976(int a4, int a5);
int FUN_8c101732(int a4, int a5, int a6);
int syIntAdrChk_printh(int a4);
int kmyReleaseRenderPacket(int a4);
int FUN_8c112d90(int a4);
int FUN_8c112cf2(int a4);
int FUN_8c11356e(int a4);
int FUN_8c017876(int a4, int a5, int a6, int a7, int a8, int a9);
float FUN_8c019bca(int a4, int a5);
int FUN_8c03cefc(int a4, int a5, int a6, int a7);
int FUN_8c03d196(int a4, int a5, int a6, int a7);
int fn_h_BrainRealAlloc(void);
int FUN_8c0470be(int a4, int a5, int a6, int a7);
int FUN_8c05b750(int a4);
int FUN_8c05c26a(int a4, int a5, int a6);
float FUN_8c07b958(float f4);
float FUN_8c07b8fc(float f4);
float FUN_8c07bb0c(float f4);
float FUN_8c07bbc8(float f4);
int FUN_8c08c264(void);
int FUN_8c08c2c0(void);
int FUN_8c08c300(void);
int FUN_8c081200(int a4, int a5);
int FUN_8c095a34(int a4, float f4);
int FUN_8c09b420(int a4, float f4);
float FUN_8c0a469c(float f4);
float FUN_8c0a4704(float f4, float f5);
int FUN_8c0a93da(int a4, int a5);
int FUN_8c0a9452(int a4, int a5);
float FUN_8c0b82b4(float f4, float f5);
float FUN_8c0b9e30(float f4);
int FUN_8c0e59bc(int a4, int a5, int a6, int a7);
int FUN_8c0e8654(int a4, int a5, int a6, int a7);
int FUN_8c0ea5fe(int a4);

int FUN_8c0e4cae(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t0;
    register int t3;
    register int t1;
    register int t2;
    register int t4;
    register int t12;

    t0 = (((struct o4_int *)0x8C349E68)->v);
    t3 = 0x0;
    for (;;) {
        if ((int)t3 >= (int)((((struct o0_int *)0x8C349E68)->v))) {
            break;
        }
        t4 = t3;
        t4 = (t4 << 2);
        t4 = (t4 << 2);
        t2 = t3;
        t4 = (t4 + t2);
        t4 = (t4 << 2);
        t4 = (t4 + t0);
        if ((*(int *)((t4 + 0x0))) != 0) {
            t1 = (FUN_8c0fead6((*(int *)((t4 + 0x3C))), a5, a6, a7));
            t1 = (FUN_8c0e5330(t4, 0x0, 0x0, 0x0, *(int *)((int)stk + 0)));
        } else {
            t12 = t2;
        }
        t3 = (t3 + 0x1);
        t2 = t12;
    }
    return t1;
}

int FUN_8c0ffdb4(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = (a4 + (a6 << 2));
    t1 = ((0xF & a6) + 0x1);
    for (;;) {
        t1 = (t1 - 0x1);
        if (t1 == 0) {
            break;
        }
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = a5;
        t0 = (t0 - 0x4);
    }
    t1 = (((unsigned int)((unsigned int)a6 >> 2) >> 2) + 0x1);
    t2 = t0;
    for (;;) {
        t1 = (t1 - 0x1);
        if (t1 == 0) {
            break;
        }
        *(unsigned int *)(((t2 - 0x4) + 0x0)) = a5;
        t2 = (t2 - 0x4);
        *(unsigned int *)(((t2 - 0x4) + 0x0)) = a5;
        t2 = (t2 - 0x4);
        *(unsigned int *)(((t2 - 0x4) + 0x0)) = a5;
        t2 = (t2 - 0x4);
        *(unsigned int *)(((t2 - 0x4) + 0x0)) = a5;
        t2 = (t2 - 0x4);
        *(unsigned int *)(((t2 - 0x4) + 0x0)) = a5;
        t2 = (t2 - 0x4);
        *(unsigned int *)(((t2 - 0x4) + 0x0)) = a5;
        t2 = (t2 - 0x4);
        *(unsigned int *)(((t2 - 0x4) + 0x0)) = a5;
        t2 = (t2 - 0x4);
        *(unsigned int *)(((t2 - 0x4) + 0x0)) = a5;
        t2 = (t2 - 0x4);
        *(unsigned int *)(((t2 - 0x4) + 0x0)) = a5;
        t2 = (t2 - 0x4);
        *(unsigned int *)(((t2 - 0x4) + 0x0)) = a5;
        t2 = (t2 - 0x4);
        *(unsigned int *)(((t2 - 0x4) + 0x0)) = a5;
        t2 = (t2 - 0x4);
        *(unsigned int *)(((t2 - 0x4) + 0x0)) = a5;
        t2 = (t2 - 0x4);
        *(unsigned int *)(((t2 - 0x4) + 0x0)) = a5;
        t2 = (t2 - 0x4);
        *(unsigned int *)(((t2 - 0x4) + 0x0)) = a5;
        t2 = (t2 - 0x4);
        *(unsigned int *)(((t2 - 0x4) + 0x0)) = a5;
        t2 = (t2 - 0x4);
        *(unsigned int *)(((t2 - 0x4) + 0x0)) = a5;
        t2 = (t2 - 0x4);
    }
    return t1;
}

int mpdrv_insertnop(int a4)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C3664AC;
    (((struct oFCC_uint *)(t0))->v) = (((((struct oFCC_int *)(t0))->v)) + (((((struct oFD8_int *)(t0))->v)) << 2));
    t0 = (((struct oFCC_int *)((*(int *)0x8C3664AC)))->v);
    if ((int)a4 > 0) {
        t1 = t0;
        t0 = 0x0;
        for (;;) {
            t0 = (t0 + 0x1);
            *(unsigned int *)((t1 + 0x0)) = 0x700;
            t1 = (t1 + 0x4);
            if ((int)t0 >= (int)a4) {
                break;
            }
        }
    }
    (((struct oFD8_uint *)((*(int *)0x8C3664AC)))->v) = a4;
    t0 = *(int *)0x8C3664AC;
    (((struct oFDC_uint *)(t0))->v) = (((((struct oFDC_int *)(t0))->v)) + (a4 << 2));
    return 0x0;
}

int FUN_8c059d54(void)
{
    int stk[1];
    register int t3;
    register int t4;

    t3 = FUN_8c063b9a((*(int *)(((*(int *)(((*(int *)0x8C157FA4) + 0x4))) + 0x20))));
    t4 = (((struct o0_int *)0x8C30510C)->v);
    if (t3 != t4) {
        *(unsigned char *)(((int)stk + 0)) = (((t4 == 0)) ? 1 : 0);
        (((struct o4_uint *)0x8C30510C)->v) = t4;
        (((struct o0_uint *)0x8C30510C)->v) = t3;
        FUN_8c0597c0(((((struct o4_int *)0x8C30510C)->v)));
        FUN_8c059bd0(((((struct o0_int *)0x8C30510C)->v)), (*(signed char *)(((int)stk + 0))));
        return FUN_8c059960();
    }
    return t3;
}

int FUN_8c0eb952(void)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0eb994();
    if (t0 != 0) {
        for (;;) {
        }
    }
    t0 = FUN_8c10178c(0x8, 0x8C3505A4);
    if (t0 != 0) {
        t1 = 0xFF000F01;
        if (t0 == 0xFF03FF05) {
            t1 = 0xFF000F13;
        }
        return FUN_8c0eab2e(0x0, t1);
    }
    FUN_8c0ffdb4(0x8C3645A4, 0x0, 0x9);
    return 0x0;
}

int FUN_8c0eef14(int a4)
{
    register int t0;
    register int t2;
    register int t3;

    t0 = FUN_8c10451e(a4, 0x6);
    if (t0 != 1) {
        t2 = FUN_8c103810(a4, ((((struct o4EC_int *)(((0x24F4 + a4) + 0x1DE8)))->v)));
        if (t2 == 1) {
            t3 = FUN_8c0eef56();
            if (t3 != 0) {
                return FUN_8c10450e(a4, 0x6, 0x1);
            }
            return t3;
        }
        return t2;
    }
    return t0;
}

int FUN_8c0ef950(int a4, int a5)
{
    register int t2;

    t2 = 0x8C11FB1C;
    if (a5 == 1) {
    } else {
        t2 = 0x8C11FA1C;
        if (a5 == 2) {
            t2 = 0x8C11FC1C;
        }
    }
    FUN_0c187a88((a4 + 0x80), t2, 0x80);
    return FUN_0c187a88(a4, (t2 + 0x80), 0x80);
}

int mpdrv_frame_recv_pre(void)
{
    register int t0;

    t0 = *(int *)0x8C3664AC;
    if (((((struct oFC0_int *)(t0))->v)) != 0) {
        return 0xFFFFFFFD;
    }
    if (((*(int *)((((((struct o10F4_int *)(t0))->v)) + 0x18))) & 1) != 0) {
        return 0xFFFFFFFF;
    }
    if (_builtin_tas((char *)(*(int *)0x8C0F3D04)) == 0) {
        mpdrv_dpf(0x8C11D0D0);
        return 0xFFFFFFFE;
    }
    return 0x0;
}

int VQAllocEntry(void)
{
    register int t0;
    register int t1;

    t0 = (((struct o0_int *)0x8C12015C)->v);
    if ((unsigned int)0x0 < (unsigned int)t0) {
        t1 = 0x0;
        for (;;) {
            if (((unsigned short)(*(short *)((((t1 * 0x4C) + ((((struct o3C_int *)0x8C12015C)->v))) + 0x0))) & 0x1) == 0) {
                break;
            }
            t1 = (t1 + 0x1);
            if ((unsigned int)t1 >= (unsigned int)t0) {
                return 0x0;
            }
        }
        *(unsigned short *)(((((((struct o3C_int *)0x8C12015C)->v)) + (t1 * 0x4C)) + 0x0)) = 0x1;
        return (((((struct o3C_int *)0x8C12015C)->v)) + (t1 * 0x4C));
    }
    return 0x0;
}

int FUN_8c0fe51a(int a4, int a5)
{
    register int t0;
    register int t2;

    t0 = FUN_8c110ee0(a4, 0x0);
    if (t0 == 0) {
        FUN_8c0e5690(0xFFFFFF98);
        return 0x0;
    }
    t2 = FUN_8c110fa0(t0, a5);
    if (t2 != 1) {
        FUN_8c0e5690(0xFFFFFF97);
        return 0x0;
    }
    return t0;
}

int FUN_8c0ff2b0(int a4, int a5, int a6)
{
    register int t3;
    register int t5;

    t3 = thunk_FUN_8c0fdfb8((*(int *)((a4 + 0x30))), a5, ((int)((int)(((((a6 << 2) << 2) << 2) << 1) - a6) / (int)0xF)), 0x0);
    t5 = t3;
    if (t3 != 0) {
        t5 = (FUN_8c0feb4a(0x8C11D8EC));
    }
    return t5;
}

int FUN_8c103344(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[5];
    register int t1;
    register int t2;

    *(unsigned int *)(((int)stk + 16)) = a4;
    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned int *)(((int)stk + 8)) = a6;
    *(unsigned int *)(((int)stk + 4)) = a7;
    FUN_8c0eac58(((int)stk + 0));
    t1 = *(int *)(((int)stk + 12));
    t2 = *(int *)(((int)stk + 16));
    *(unsigned int *)(((((t2 + 0xBB4) + (t1 * 0x328)) + 0x10) + 0x18)) = (*(int *)(((int)stk + 8)));
    *(unsigned int *)(((((t2 + 0xBB4) + (t1 * 0x328)) + 0x10) + 0x1C)) = (*(int *)(((int)stk + 4)));
    *(unsigned int *)(((((t2 + 0xBB4) + (t1 * 0x328)) + 0x10) + 0x20)) = a9;
    *(unsigned int *)(((((t2 + 0xBB4) + (t1 * 0x328)) + 0x10) + 0x24)) = a8;
    return (FUN_8c0eac70(((int)stk + 0)));
}

int FUN_8c103b1c(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    if ((int)a5 < (int)0xB) {
        return 0xFFFFFFFF;
    }
    t0 = *(signed char *)(((a4 + 0x8) + 0x0));
    t1 = *(signed char *)(((a4 + 0x9) + 0x0));
    t2 = *(signed char *)(((a4 + 0xA) + 0x0));
    *(unsigned int *)((a6 + 0x0)) = (((unsigned int)((unsigned int)((unsigned int)(((((unsigned char)t0 << 8) | (unsigned char)t1) << 8) | (unsigned char)t2) >> 2) >> 2) >> 2) & 0x2FFFF);
    *(unsigned int *)((a7 + 0x0)) = (((unsigned int)((unsigned int)((unsigned int)(((((unsigned char)t0 << 8) | (unsigned char)t1) << 8) | (unsigned char)t2) >> 2) >> 2) >> 1) & 0x1);
    return 0x0;
}

int FUN_8c1044cc(int a4, int a5, int a6, int a7, int a8)
{
    register int t0;
    register int t2;

    t0 = (((struct o4E8_int *)(((a5 * 0x4FC) + (0x24F4 + a4))))->v);
    if (t0 == 0) {
        return 0x0;
    }
    t2 = ((int (*)(int, int, int, int))((*(int *)(((a6 << 2) + t0)))))(a4, a7, a8, 0x0);
    return t2;
}

int sdMemBlkExecuteCallback(int a4, int a5, int a6, int a7)
{
    register int t19;
    register int t7;

    t19 = 0x7000103;
    if (a4 == 0) {
    } else {
        if ((*(int *)((a4 + 0x10))) != 0) {
            if ((*(int *)((a4 + 0x10))) == -1) {
                *(unsigned int *)((a4 + 0x18)) = 0x1;
            } else {
                t7 = ((int (*)(int, int, int, int))((*(int *)((a4 + 0x10)))))((*(int *)((a4 + 0x14))), a5, a6, a7);
            }
        }
        t19 = 0x0;
    }
    if (t19 != 0) {
        FUN_8c0e4588(0x8C10F820, t19);
    }
    return t19;
}

int sdSndMemWriteUint8(int a4, int a5)
{
    int stk[3];

    *(unsigned char *)(((int)stk + 0)) = a5;
    if ((int)a4 < (int)0x200000) {
        *(unsigned int *)(((int)stk + 4)) = (0x3 & a4);
        FUN_8c0fdaf8((a4 & 0xFFFFFFFC), (((int)stk + 0) + 0x8));
        *(unsigned char *)(((((int)stk + 0) + 0x8) + (*(int *)(((int)stk + 4))))) = (*(signed char *)(((int)stk + 0)));
        FUN_8c10ff90((a4 & 0xFFFFFFFC), (*(int *)(((((int)stk + 0) + 0x8) + 0x0))));
    }
    return 0x0;
}


int FUN_8c019dc0(int a4, int a5)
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

int FUN_8c072282(int a4, int a5, float f4)
{
    register int t0;
    register int t1;
    register int t2;
    register float u0;

    t0 = *(int *)((a4 + 0xC));
    if ((unsigned char)(((t0 == 8)) ? 1 : 0) != 0) {
        u0 = *(float *)((a4 + 0x0));
        if (((((struct o0_float *)0x8C03CAC0)->v)) > u0) {
            if (u0 > ((((struct o4_float *)0x8C03CAC0)->v))) {
                t1 = (int)(*(float *)((a4 + 0x0)));
            } else {
                t2 = 0x80000001;
                if ((*(float *)((a4 + 0x0))) > 0.0f) {
                    t2 = 0x7FFFFFFF;
                }
                t1 = t2;
            }
            t2 = t1;
        } else {
            t1 = 0x80000001;
            if ((*(float *)((a4 + 0x0))) > 0.0f) {
                t1 = 0x7FFFFFFF;
            }
            t2 = t1;
        }
        *(unsigned int *)((a4 + 0x0)) = t2;
        *(unsigned int *)((a4 + 0xC)) = 0x6;
    }
    return (((t0 == 8)) ? 1 : 0);
}

int FUN_8c04d8da(int a4)
{
    int stk[1];
    register int t0;
    register int t16;
    register int t1;
    register int t4;

    *(unsigned char *)(((int)stk + 0)) = a4;
    t0 = FUN_8c06e6f8();
    t16 = 0x0;
    if ((int)t0 < 0) {
    } else {
        t1 = FUN_8c06e6c0();
        t16 = 0xFFFFFFFF;
        if (t1 == 0) {
        } else {
            t16 = 0x1;
            if ((*(signed char *)(((int)stk + 0))) != 0) {
                t4 = FUN_8c05b1c4();
                t16 = 0x1;
                if ((unsigned char)t4 == 0) {
                    t16 = 0xFFFFFFFE;
                }
            }
        }
    }
    return t16;
}

int FUN_8c05c3c0(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)(((*(int *)((a4 + 0x4))) + 0x8));
    if (t0 != 0) {
        t1 = FUN_8c0580f8(t0);
        t0 = t1;
        if (t1 != 0) {
            t2 = (((struct o170_int *)(t1))->v);
            t1 = 0x170;
            if (t2 != 0) {
                (((struct oA4_uint *)(t2))->v) = a5;
                if (a5 == 0) {
                    *(unsigned int *)((t2 + 0x4)) = ((*(int *)((t2 + 0x4))) & 0xFFFEFFFF);
                }
                t1 = 0xA4;
            }
            t0 = t1;
        }
        t1 = t0;
    }
    return t1;
}

int fn_SetActorPositionAndSector(int a4, int a5)
{
    register int t0;

    t0 = fn_p_stGetActorMechanics(a4);
    FUN_8c01638a((*(int *)((a4 + 0x24))), a5);
    FUN_8c01638a((*(int *)((a4 + 0x20))), a5);
    (((struct oF8_float *)(t0))->v) = 0.0f;
    (((struct oFC_float *)(t0))->v) = 0.0f;
    (((struct o100_float *)(t0))->v) = 0.0f;
    return fn_vSectInfoInitForSingleCharacter(a4, a5);
}

float FUN_8c07af60(int a4, float f4, float f5)
{
    register float u0;
    register float t2;

    (((struct o10_float *)(a4))->v) = f4;
    (((struct o14_float *)(a4))->v) = f5;
    u0 = *(float *)0x8C086A44;
    (((struct o18_float *)(a4))->v) = (FUN_8c07bbc8((f4 * u0)));
    t2 = FUN_8c07bbc8((f5 * u0));
    (((struct o1C_float *)(a4))->v) = t2;
    return t2;
}

int FUN_8c094eee(int a4, int a5, Stk2 s)
{
    int stk[7];
    register int t6;
    register int t7;

    *(unsigned int *)(((int)stk + 20)) = a4;
    *(unsigned int *)(((int)stk + 16)) = a5;
    if (a5 != 0) {
        *(int *)((int)stk + 12) = s.w[1];
        *(int *)((int)stk + 8) = (((int)stk + 16) + 0x8);
        FUN_8c09caa0(*(Stk2 *)&stk[2]);
    } else {
        *(int *)((int)stk + 12) = s.w[1];
        *(int *)((int)stk + 8) = (((int)stk + 16) + 0x8);
        FUN_8c094c0e((((int)stk + 16) + 0x8), s.w[1]);
    }
    *(int *)((int)stk + 4) = ((*(int *)(((((int)stk + 16) + 0x8) + 0x0))));
    t6 = *(int *)(((int)stk + 16));
    t7 = *(int *)(((int)stk + 20));
    *(int *)((int)stk + 0) = s.w[0];
    return (FUN_8c073a42(t7, t6, 0x0, 0x0, s.w[0], stk[1]));
}

int FUN_8c0b22b6(int a4, int a5, int a6)
{
    int stk[3];
    register int t0;
    register int t6;

    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = *(int *)0x8C0CD978;
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0CD978 = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
    }
    t6 = FUN_8c063b9a((*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x20))));
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = (signed char)(FUN_8c071f30(t6));
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0xC)) = 0x6;
    return (*(int *)(((int)stk + 8)));
}

int FUN_8c0d93e8(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    if ((int)(*(int *)((a4 + 0x20))) >= (int)0x4) {
        t0 = *(int *)((a4 + 0xC));
        t1 = *(int *)((a4 + 0x8));
        t2 = t0;
        if ((int)t1 > (int)t0) {
            t2 = t1;
        }
        t0 = 0x0;
        if ((int)t2 > 0) {
            t1 = (t2 - 1);
            t2 = 0x0;
            for (;;) {
                if (t1 == 0) {
                    break;
                }
                t2 = (t2 + 0x1);
                t1 = (t1 >> 1);
            }
            t0 = ((int)0x1 << (int)t2);
        }
        return ((t0 * t0) + 0x20);
    }
    return 0x0;
}

int FUN_8c0e4bb6(void)
{
    register int t0;
    register int t1;

    if (((((struct o0_int *)0x8C11F4B0)->v)) == 0) {
        t0 = FUN_8c0fe4dc();
        t1 = t0;
        if (t0 == 0) {
            t0 = FUN_8c0e5974(0x1, 0x8C349EA8);
            if (t0 == 0) {
                (((struct o4_uint *)0x8C11F4B0)->v) = 0x1;
                if (t0 == 0) {
                    (((struct o0_uint *)0x8C11F4B0)->v) = (((((struct o0_int *)0x8C11F4B0)->v)) + 0x1);
                }
            }
            t1 = t0;
        }
        t0 = t1;
    } else {
        if (0x0 == 0) {
            (((struct o0_uint *)0x8C11F4B0)->v) = (((((struct o0_int *)0x8C11F4B0)->v)) + 0x1);
        }
        t0 = 0x0;
    }
    return t0;
}

int FUN_8c0e4bf6(int a4, int a5)
{
    if ((int)a4 <= 0) {
        return 0xFFFFFFF4;
    }
    FUN_8c0e4c36(a4, a5);
    (((struct o3C_uint *)0x8C349E68)->v) = 0x0;
    (((struct o0_uint *)0x8C349E68)->v) = a4;
    (((struct o4_uint *)0x8C349E68)->v) = ((a5 + 0x1F) & 0xFFFFFFE0);
    (((struct o24_uint *)0x8C349E68)->v) = (a4 - 1);
    return 0x0;
}

int FUN_8c0e4dfa(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t3;
    register int t1;
    register int t2;
    register int t7;

    t0 = (((struct o4_int *)0x8C349E68)->v);
    t3 = 0x0;
    for (;;) {
        if ((int)t3 >= (int)((((struct o0_int *)0x8C349E68)->v))) {
            break;
        }
        t1 = (FUN_8c0e4e3a(t3, a5, a6, a7));
        if (t1 != 0) {
            t2 = t3;
            *(unsigned int *)(((((((t3 << 2) << 2) + t2) << 2) + t0) + 0x30)) = 0x0;
            t7 = t2;
        }
        t3 = (t3 + 0x1);
        t2 = t7;
    }
    return t1;
}

int FUN_8c09f180(int a4)
{
    register int t0;

    (((struct o0_uint *)0x8C31792C)->v) = 0x0;
    (((struct o4_uint *)0x8C31792C)->v) = 0x0;
    (((struct o8_uint *)0x8C31792C)->v) = 0x0;
    (((struct oC_uint *)0x8C31792C)->v) = 0x0;
    (((struct o10_uint *)0x8C31792C)->v) = 0x0;
    (((struct o14_uint *)0x8C31792C)->v) = 0x0;
    (((struct o18_uint *)0x8C31792C)->v) = 0x0;
    t0 = thunk_FUN_8c0a0716();
    if (t0 == 3) {
        FUN_8c0754b6(a4);
        FUN_8c075d6c();
    }
    return t0;
}

int FUN_8c0e8420(int a4, int a5, int a6, int a7)
{
    register int t5;

    if (a4 == 0) {
        t5 = (FUN_8c0feb4a(0x8C11C534));
    } else {
        FUN_8c0e7918(a4, a5, a6, a7);
        *(unsigned int *)((a5 + 0x0)) = (((((struct o4C_int *)(a4))->v)) - (*(int *)((a4 + 0x34))));
        t5 = FUN_8c0e8886(a4);
        *(unsigned int *)((a6 + 0x0)) = t5;
    }
    return t5;
}

int FUN_8c0e892a(int a4, int a5, int a6)
{
    register int t0;

    if (a4 == 0) {
        t0 = FUN_8c0feb4a(0x8C11C534);
        *(unsigned int *)((a5 + 0x0)) = 0xFFFFFFFF;
        *(unsigned int *)((a6 + 0x0)) = 0xFFFFFFFF;
        return t0;
    }
    *(unsigned int *)((a5 + 0x0)) = ((((struct o74_int *)(a4))->v));
    *(unsigned int *)((a6 + 0x0)) = ((((struct o78_int *)(a4))->v));
    return 0x78;
}

int FUN_8c0eb24a(int a4, int a5)
{
    FUN_8c103820(a4, ((((struct o4F4_int *)(((0x24F4 + a4) + 0x4FC)))->v)), a5);
    FUN_8c103820(a4, ((((struct o4F0_int *)(((0x24F4 + a4) + 0x4FC)))->v)), a5);
    return (FUN_8c103820(a4, ((((struct o4F8_int *)(((0x24F4 + a4) + 0x4FC)))->v)), a5));
}

int FUN_8c0eb3e4(int a4, int a5)
{
    FUN_8c103800(a4, ((((struct o4F4_int *)(((0x24F4 + a4) + 0x4FC)))->v)), a5);
    FUN_8c103800(a4, ((((struct o4F0_int *)(((0x24F4 + a4) + 0x4FC)))->v)), a5);
    return (FUN_8c103800(a4, ((((struct o4F8_int *)(((0x24F4 + a4) + 0x4FC)))->v)), a5));
}

int FUN_8c0ebb30(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0ed16c(a4);
    if (t0 == -1) {
        t1 = FUN_8c0ebb70(a4, 0x1);
        if (((((struct o89C_int *)(a4))->v)) == 0) {
            return FUN_8c0ee00c(a4, 0x5, 0x0);
        }
        return t1;
    }
    return t0;
}

int FUN_8c0ed764(int a4)
{
    int t0;

    if (((*(int *)(((0x8F0 + a4) + 0x38))) != 0) && (t0 = *(int *)(((0x8F0 + a4) + 0x14)), t0 != 0)) {
        if (((((struct o1A4_int *)((0x9F0 + a4)))->v)) == 0) {
            if ((int)((((struct o1C0_int *)((0x9F0 + a4)))->v)) < (int)((((struct oB4_int *)((0x8F0 + a4)))->v))) {
                t0 = FUN_8c0ed828(a4);
                if (t0 != 0) {
                    return 0x1;
                }
                return 0x0;
            }
            return 0x1;
        }
        return 0x1;
    }
    return 0x1;
}

int FUN_8c0edce2(int a4)
{
    register int t1;

    if (((((struct o40_int *)(a4))->v)) == 4) {
        t1 = FUN_8c1044cc(a4, 0x7, 0x7, 0x0, 0x0);
        if (t1 != 0) {
            return t1;
        }
    }
    (((struct o40_uint *)(a4))->v) = 0x1;
    (((struct o44_uint *)(a4))->v) = 0x1;
    return 0x0;
}

int FUN_8c0edfcc(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t12;
    register int t2;
    register int t3;
    register int t4;
    register int t7;
    register int t9;
    register int t10;

    t0 = (((struct o0_int *)0x8C350258)->v);
    t1 = (((struct o4_int *)0x8C350258)->v);
    t12 = 0x1B8;
    if ((int)t0 > 0) {
        t2 = 0x8C3500A4;
        t3 = a5;
        t4 = 0x0;
        for (;;) {
            t7 = 0x40;
            if ((int)((((struct o40_int *)(t1))->v)) > 0) {
                t3 = a4;
                t2 = t1;
                t7 = (FUN_8c0ee00c(t2, t3, a5));
            } else {
                t9 = t2;
                t10 = t3;
            }
            t4 = (t4 + 0x1);
            t2 = t9;
            t3 = t10;
            if ((int)t4 >= (int)t0) {
                break;
            }
        }
        t12 = t7;
    }
    return t12;
}

int FUN_8c0eea48(int a4, int a5)
{
    int stk[5];
    int t1;

    *(unsigned int *)(((int)stk + 12)) = a4;
    *(unsigned int *)(((int)stk + 16)) = a5;
    FUN_8c0eac58((((int)stk + 0) + 0x8));
    t1 = *(int *)(((int)stk + 16));
    if ((t1 != 0) && ((t1 != 1) && (t1 == 2))) {
        FUN_8c0eeab8((*(int *)(((int)stk + 12))), ((int)stk + 0), (((int)stk + 0) + 0x4));
        FUN_8c0eea88((*(int *)(((int)stk + 12))), (*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4))));
    }
    return (FUN_8c0eac70((((int)stk + 0) + 0x8)));
}

int FUN_8c0ef534(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = *(int *)((a4 + 0x14));
    t1 = (t0 + 0x7FF);
    if ((int)(t0 + 0x7FF) < 0) {
        t1 = (t0 + 0xFFE);
    }
    t0 = ((int)t1 >> 11);
    if ((int)a5 <= (int)((int)t1 >> 11)) {
        t0 = a5;
    }
    gdFsSeek((*(int *)((a4 + 0x8))), ((*(int *)((a4 + 0x10))) + t0), 0x0);
    return FUN_8c0ef4dc(a4);
}

int FUN_8c0f56ac(int a4, int a5)
{
    register int t0;
    register int t2;

    if ((a4 != 0) && ((int)a5 >= (int)0x2)) {
        *(unsigned int *)0x8C36653C = a4;
        (((struct o0_uint *)0x8C1200DC)->v) = a5;
        t0 = FUN_8c0f5862();
        t2 = FUN_8c0f5854(0x0);
        FUN_8c020c08(t2, 0x0, ((t0 << 2) << 1));
        (((struct o4_uint *)0x8C1200DC)->v) = 0xFFFFFFFF;
        return 0x0;
    }
    return 0xFFFFFFFF;
}

int FUN_8c0fe770(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = (((struct o40_int *)(a4))->v);
    t1 = FUN_8c0e593e(t0);
    if (t1 != 0) {
        return FUN_8c0e5690(0xFFFFFF95);
    }
    t1 = FUN_8c110f40(t0, a5, 0x0);
    if (t1 != 0) {
        return FUN_8c0e5690(0xFFFFFF94);
    }
    return 0x0;
}

int FUN_8c103758(int a4, int a5, int a6)
{
    if ((*(int *)((((a5 * 0x328) + (0xBB4 + a4)) + 0x4))) == 0) {
        return (FUN_8c1044cc(a4, ((((struct o320_int *)(((a5 * 0x328) + (0xBB4 + a4))))->v)), 0xC, a6, 0x0));
    }
    return 0x0;
}

int FUN_8c103718(int a4, int a5, int a6)
{
    if ((*(int *)((((a5 * 0x328) + (0xBB4 + a4)) + 0x4))) == 0) {
        return (FUN_8c1044cc(a4, ((((struct o320_int *)(((a5 * 0x328) + (0xBB4 + a4))))->v)), 0xB, a6, 0x0));
    }
    return 0x0;
}

void FUN_8c115b50(int a4)
{
    if (a4 != 0) {
        FUN_8c104588();
        if (((((struct o80_int *)(a4))->v)) != 0) {
            FUN_8c114d3e(((((struct o80_int *)(a4))->v)));
        }
        if (((((struct o84_int *)(a4))->v)) != 0) {
            FUN_8c114d3e(((((struct o84_int *)(a4))->v)));
        }
        FUN_8c020c08(a4, 0x0, 0x4);
        FUN_8c1045b0();
    return;
    }
}

int FUN_8c11b194(int a4, int a5)
{
    int stk[3];

    *(unsigned int *)(((int)stk + 0)) = a5;
    if ((int)a4 < (int)0x200000) {
        *(unsigned int *)(((int)stk + 4)) = (0x3 & a4);
        FUN_8c0fdaf8((a4 & 0xFFFFFFFC), (((int)stk + 0) + 0x8));
        *(unsigned short *)(((*(int *)(((int)stk + 0))) + 0x0)) = (*(short *)((((((unsigned int)(*(int *)(((int)stk + 4))) >> 1) << 1) + (((int)stk + 0) + 0x8)) + 0x0)));
    }
    return 0x0;
}

int FUN_8c026c60(int a4)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t2 = 0x0;
    t3 = 0x8C16634C;
    if ((*(int *)0x8C16674C) != 0) {
        t4 = 0x0;
        for (;;) {
            t4 = (t4 + 0x1);
            if (((int)t4 < (int)0x32) && (t0 = (((struct o400_int *)(((t4 * 0x41C) + 0x8C16634C)))->v), t1 = t0, t1 != 0)) continue;
            break;
        }
        t2 = t4;
        t3 = ((t4 * 0x41C) + 0x8C16634C);
    }
    t0 = 0xFFFFFFFF;
    if (t2 == 50) {
    } else {
        (((struct o400_uint *)(t3))->v) = a4;
        t0 = t2;
    }
    return t0;
}

int fn_p_st_SinusEffect_SetAmplitude(int a4, int a5, int a6, int a7)
{
    int stk[6];
    register int t1;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    *(unsigned int *)(((int)stk + 0)) = t1;
    (((struct o4_float *)(((int)stk + 0)))->v) = (((((struct o4_float *)(((int)stk + 0)))->v)) * 0.099999994f);
    (((struct o4_float *)((((int)stk + 0) + 0x4)))->v) = (((((struct o4_float *)((((int)stk + 0) + 0x4)))->v)) * 0.099999994f);
    (((struct o8_float *)((((int)stk + 0) + 0x4)))->v) = (((((struct o8_float *)((((int)stk + 0) + 0x4)))->v)) * 0.099999994f);
    FUN_8c048140((((int)stk + 0) + 0x4));
    return (*(int *)(((int)stk + 0)));
}

int FUN_8c04bc7e(int a4)
{
    int t0;
    register int t1;
    register int t2;

    t1 = *(int *)((a4 + 0x1C));
    t2 = *(int *)0x8C3050FC;
    if ((t1 != t2) && (t0 = *(int *)((t1 + 0x1C)), t0 != t2)) {
        return 0x0;
    }
    t0 = 0x0;
    if ((*(int *)((a4 + 0x0))) != 2) {
    } else {
        t0 = (*(int *)((a4 + 0x4)));
    }
    t1 = 0x0;
    if (((unsigned char)(*(signed char *)((0x25 + (*(int *)((t0 + 0x4)))))) & 4) != 0) {
        t1 = 0x1;
    }
    if ((unsigned char)t1 == 1) {
        return 0x1;
    }
    return 0x0;
}

int FUN_8c04c3c0(void)
{
    FUN_8c059e16(0x7F);
    FUN_8c059e2e(0x7F);
    (((struct o0_uint *)0x8C305C94)->v) = 0x0;
    FUN_8c08555a((*(int *)0x8C157EFC), 0x0);
    FUN_8c07a9a0(0x32);
    (((struct o4_uint *)0x8C305C94)->v) = (FUN_8c0114cc());
    (((struct o8_uint *)0x8C305C94)->v) = ((((struct o0_int *)0x8C305C94)->v));
    return 0xB74;
}

int FUN_8c060c72(void)
{
    register int t13;

    FUN_8c09e350();
    FUN_8c09508a();
    if (((((struct o4_int *)0x8C309760)->v)) == 3) {
        FUN_8c09fd4c();
    }
    if (((((struct o8_int *)0x8C309760)->v)) == 3) {
        FUN_8c09ff44();
    }
    t13 = (((struct o0_int *)0x8C309760)->v);
    if (t13 == 3) {
        return FUN_8c09f1c6();
    }
    return t13;
}

int FUN_8c09b8a0(int a4)
{
    int stk[2];
    register int t0;
    register int t4;

    *(unsigned int *)(((int)stk + 4)) = a4;
    t0 = *(int *)((a4 + 0x0));
    *(unsigned int *)(((int)stk + 0)) = t0;
    FUN_8c020758(t0);
    FUN_8c020758(((*(int *)(((int)stk + 0))) + 0x4));
    t4 = FUN_8c020758(((int)stk + 0));
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = 0x0;
    return t4;
}

int FUN_8c09794e(int a4)
{
    register int t0;
    register int t3;
    register int t4;
    register int t11;
    int t12;

    t0 = FUN_8c073e4e(a4);
    t3 = (*(int *)(((*(int *)((t0 + 0x20))) + 0xC)));
    t4 = 0x0;
    for (;;) {
        if ((int)t4 >= (int)(*(int *)(((*(int *)((t0 + 0x20))) + 0x10)))) {
            return 0xFFFFFFFF;
        }
        if (((*(int *)((t3 + 0x4))) == 1) && ((t11 = *(int *)((t3 + 0x8)), t11 == 1) && (t12 = *(int *)((t3 + 0x2C)), t12 != 1))) {
            break;
        }
        t3 = (t3 + 0x64);
        t4 = (t4 + 0x1);
    }
    return 0x0;
}

int FUN_8c09ffa0(int a4)
{
    register int t0;
    register int t3;

    t0 = *(int *)((a4 + 0x4));
    t3 = FUN_8c08c616(((((struct o1C_int *)0x8C3097AC)->v)), ((-t0) + 0x4000), ((*(int *)((a4 + 0x10))) + t0));
    (((struct o0_uint *)0x8C3097AC)->v) = (((((struct o0_int *)0x8C3097AC)->v)) - ((-t0) + 0x4000));
    *(unsigned int *)((a4 + 0x4)) = 0x4000;
    *(unsigned int *)((a4 + 0x0)) = 0x4;
    return t3;
}

int FUN_8c0a939c(int a4, int a5, int a6)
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
    *(unsigned int *)(((((((unsigned char)a4 << 1) + (unsigned char)a4) << 2) + (((unsigned short)(unsigned char)t1 * (unsigned short)0x68) + t2)) + 0x0)) = a6;
    return (((unsigned short)(unsigned char)t1 * (unsigned short)0x68) + t2);
}

int FUN_8c0a9414(int a4, int a5, int a6)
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
    *(unsigned int *)(((((((unsigned char)a4 << 1) + (unsigned char)a4) << 2) + (((unsigned short)(unsigned char)t1 * (unsigned short)0x68) + t2)) + 0x0)) = a6;
    return (((unsigned short)(unsigned char)t1 * (unsigned short)0x68) + t2);
}

int _pd_peripheral_set_null(int a4)
{
    *(unsigned int *)((a4 + 0x0)) = 0x0;
    *(unsigned int *)((a4 + 0x4)) = 0x0;
    if ((*(int *)0x8C31FF6C) == 0) {
        *(unsigned int *)((a4 + 0x8)) = 0x0;
        *(unsigned int *)((a4 + 0xC)) = 0xFFFFFFFF;
        *(unsigned int *)((a4 + 0x10)) = 0x0;
        *(unsigned int *)((a4 + 0x14)) = 0x0;
    } else {
        *(unsigned int *)((a4 + 0x8)) = 0xFFFFFFFF;
        *(unsigned int *)((a4 + 0xC)) = 0x0;
        *(unsigned int *)((a4 + 0x10)) = 0xFFFFFFFF;
        *(unsigned int *)((a4 + 0x14)) = 0xFFFFFFFF;
    }
    *(unsigned short *)((a4 + 0x18)) = 0x0;
    *(unsigned short *)((a4 + 0x1A)) = 0x0;
    (((struct o22_ushort *)(a4))->v) = 0x0;
    (((struct o20_ushort *)(a4))->v) = 0x0;
    *(unsigned short *)((a4 + 0x1E)) = 0x0;
    *(unsigned short *)((a4 + 0x1C)) = 0x0;
    *(unsigned int *)((a4 + 0x28)) = 0x0;
    *(unsigned int *)((a4 + 0x24)) = 0x8C11B468;
    return 0x0;
}

int kmiSetDisplayClipSize(void)
{
    (((struct o0_uint *)0x8C340AF0)->v) = 0x0;
    (((struct o4_uint *)0x8C340AF0)->v) = 0x0;
    kmyGetDisplayParametersInfo(0x7, 0x0, 0x8C340AF8);
    kmyGetDisplayParametersInfo(0x8, 0x0, 0x8C340AFC);
    if ((*(int *)0x8C3402FC) != 0) {
        (((struct oC_uint *)0x8C340AF0)->v) = (((((struct oC_int *)0x8C340AF0)->v)) - 1);
    }
    return 0x0;
}

int FUN_8c0e58a2(int a4, int a5)
{
    register int t0;

    t0 = FUN_8c0e593e(a4);
    if (t0 != 0) {
        return FUN_8c0e5690(0xFFFFFFF2);
    }
    if (((int)a5 >= 0) && ((int)a5 <= (int)(*(int *)((a4 + 0x1C))))) {
        *(unsigned int *)((a4 + 0x20)) = a5;
        return 0x0;
    }
    return FUN_8c0e5690(0xFFFFFFFD);
}

int FUN_8c0e694e(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    if ((int)a4 > 0) {
        t0 = 0x0;
        t1 = (a4 - 1);
        for (;;) {
            if (t1 == 0) {
                break;
            }
            t0 = (t0 + 0x1);
            t1 = (t1 >> 1);
        }
        *(unsigned int *)((a6 + 0x0)) = ((int)0x1 << (int)t0);
        t1 = t0;
    } else {
        *(unsigned int *)((a6 + 0x0)) = 0x0;
    }
    if ((int)a5 > 0) {
        t0 = 0x0;
        t2 = (a5 - 1);
        for (;;) {
            if (t2 == 0) {
                break;
            }
            t0 = (t0 + 0x1);
            t2 = (t2 >> 1);
        }
        *(unsigned int *)((a7 + 0x0)) = ((int)0x1 << (int)t0);
    } else {
        *(unsigned int *)((a7 + 0x0)) = 0x0;
    }
    return t1;
}

int FUN_8c0e784c(int a4, int a5, int a6, int a7, int a8)
{
    register int t0;
    register int t3;

    if ((int)a8 <= 0) {
        return 0x0;
    }
    t0 = *(int *)((a4 + 0x38));
    t3 = ((int (*)(int, int, int, int, int))(((((struct o4C_int *)((*(int *)((t0 + 0x0)))))->v))))(t0, a5, a6, a7, a8);
    (((struct o5C_uint *)(a4))->v) = 0x1;
    return a8;
}

int FUN_8c0e96fc(int a4, int a5, int a6)
{
    int t0;

    *(unsigned int *)((a6 + 0x0)) = 0x120;
    if (((int)a5 >= (int)0x120) && (t0 = *(short *)((a4 + 0x0)), (unsigned short)t0 == 0x80)) {
        t0 = FUN_0c187d98((a4 + 0x11A), 0x8C11C738, 0x6);
        if (t0 != 0) {
            return 0x0;
        }
        return 0x1;
    }
    return 0x0;
}

int FUN_8c0ea720(int a4, int a5)
{
    register int t0;

    t0 = FUN_8c0ee110(a4, 0x6);
    if (t0 != 0) {
        t0 = FUN_8c1044cc(a4, 0x3, 0x8, a5, 0x0);
        if (t0 != 0) {
            return t0;
        }
        return 0x0;
    }
    return 0x0;
}

void FUN_8c0eb20c(int a4, int a5, int a6)
{
    if (a6 != 0) {
        _builtin_prefetch((void *)a5);
        if ((0x1 & ((a4 | a5) | a6)) == 0) {
            if ((((a4 | a5) | a6) & 0x3) == 0) {
                FUN_8c0ffcc4(a4, a5, ((a6 >> 1) >> 1));
    return;
            }
            FUN_8c0ffd34(a4, a5, (a6 >> 1));
    return;
        }
        FUN_8c0ffbe8(a4, a5, a6);
    return;
    }
}

int FUN_8c0eb304(int a4, int a5, int a6)
{
    register int t3;

    if (a6 != 0x80000) {
        if ((int)a5 < (int)(*(int *)((a4 + 0x28)))) {
            t3 = FUN_8c103830(a4, ((((struct o4EC_int *)(((0x24F4 + a4) + 0x4FC)))->v)));
            if (t3 == 1) {
                return 0x1;
            }
            return 0x0;
        }
        return 0x0;
    }
    return 0x1;
}

int FUN_8c0ea24e(int a4, int a5)
{
    register int t3;

    t3 = FUN_8c1050d8((*(int *)((a4 + 0xC))), (*(int *)((a4 + 0x18))), (*(int *)((a4 + 0x14))));
    if (t3 == 0) {
        return 0x0;
    }
    FUN_8c1056ba(t3, a5);
    FUN_8c10575c(t3, 0x0);
    return t3;
}

int FUN_8c0ee1e0(int a4, int a5, int a6)
{
    register int t0;

    t0 = FUN_8c0eac36(a4);
    if (t0 != 0) {
        return FUN_8c0eab2e(0x0, 0xFF000117);
    }
    *(unsigned int *)((a6 + 0x0)) = (*(int *)((((a5 * 0x4FC) + (a4 + 0x24F4)) + 0x8)));
    return 0x0;
}

int FUN_8c0faa00(int a4, int a5, int a6)
{
    int t0;

    t0 = *(int *)((a4 + 0x4));
    if ((0x20000 & t0) == 0) {
        if (((0x181FF & t0) != 0) && (a5 == 1)) {
            return 0xA;
        }
        *(unsigned int *)((((((a5 << 1) << 2) + a4) + 0x8) + 0x0)) = (((((a6 & 0x1) << 16) << 2) << 2) | ((*(int *)((((((a5 << 1) << 2) + a4) + 0x8) + 0x0))) & 0xFFEFFFFF));
        return 0x0;
    }
    return 0xA;
}

int FUN_8c100df6(int a4, int a5, int a6)
{
    register int t0;

    t0 = FUN_8c1010b0(a4);
    if (t0 != 0) {
        return FUN_8c100f9e(0x0, 0xFF020103);
    }
    { struct mv8 { int w[8]; }; *(struct mv8 *)(a5) = *(struct mv8 *)(((a4 + 0x3C) + (((a6 << 2) << 2) << 1))); }
    return 0x0;
}

int FUN_8c103fd0(int a4, int a5, int a6, int a7)
{
    register int t2;

    if (((((struct oD08_int *)(a4))->v)) != 0) {
        *(unsigned int *)((a7 + 0x0)) = 0x0;
        return 0xD08;
    }
    t2 = FUN_8c102d84((*(int *)((a4 + 0x4))), a5, a6);
    *(unsigned int *)((a7 + 0x0)) = t2;
    return t2;
}

int FUN_8c10461e(int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
    int stk[14];
    register int t0;
    register int t3;
    register int t6;

    stk[3] = a8;
    stk[4] = a9;
    stk[5] = a10;
    t0 = (((int)stk + 4) + 0xC);
    if ((0x3 & (((int)stk + 4) + 0xC)) != 0) {
        t0 = (((int)stk + 4) + 0x10);
    }
    t3 = (((struct o0_int *)0x8C12036C)->v);
    t6 = (vsprintf(0x8C3680F8, a8, t0));
    if (t3 != 0) {
        t6 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(t3))(((((struct o4_int *)0x8C12036C)->v)), 0x8C3680F8, a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    }
    return t6;
}

int FUN_8c112cb4(int a4)
{
    (((struct o0_uint *)0x8C37436C)->v) = (a4 - 0x80);
    FUN_8c0ffcc4(((((struct o0_int *)0x8C37436C)->v)), 0x8C374E90, 0x20);
    (((struct o4_uint *)0x8C37436C)->v) = ((a4 - 0x80) - 0x80);
    FUN_8c0ffcc4(((((struct o4_int *)0x8C37436C)->v)), 0x8C374F10, 0x20);
    return ((a4 - 0x80) - 0x80);
}

int FUN_8c11499c(int a4, int a5)
{
    int t0;

    if (((int)a4 >= 0) && ((int)a4 < (int)0x100)) {
        if (((int)a5 >= 0) && (t0 = *(int *)(((*(int *)(((a4 << 2) + 0x8C3684F8))) + 0xC)), (int)a5 < (int)t0)) {
            return 0x0;
        }
        t0 = ((int (*)(int, int))(FUN_8c10461e))(0x8C11E810, a5);
        return 0xFFFFFFFD;
    }
    t0 = ((int (*)(int))(FUN_8c10461e))(0x8C11E7D8);
    return 0xFFFFFFFD;
}

int buFbrDestroyServer(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t2;
    register int t3;
    register int t0;
    register int t11;

    t1 = a4;
    t2 = 0x0;
    t3 = (0x210 + a4);
    for (;;) {
        if ((int)t2 >= (int)((((struct o208_int *)(a4))->v))) {
            break;
        }
        t0 = (*(int *)((t3 + 0xC)));
        if (t0 != 0) {
            t1 = a4;
            _destructFiber(t1, t3, a6, a7);
        } else {
            t11 = t1;
        }
        t0 = 0x124;
        t1 = t11;
        t2 = (t2 + 0x1);
        t3 = (t3 + t0);
    }
    return FUN_8c020c08(a4, 0x0, 0xD7C);
}

int FUN_8c01e524(void)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)0x8C15D96C;
    t1 = 0x0;
    if (t0 != 0) {
        t1 = (*(int *)((t0 + 0x4)));
    }
    if (t0 != 0) {
        t2 = t0;
        t0 = t1;
        for (;;) {
            t1 = FUN_8c076b80(0x0, t2);
            t2 = t0;
            if (t2 != 0) {
                t0 = (*(int *)((t2 + 0x4)));
            } else {
                t0 = 0x0;
            }
            if (t2 == 0) {
                break;
            }
        }
        t0 = t1;
    }
    *(unsigned int *)0x8C0CCB50 = 0x0;
    return t0;
}

int FUN_8c020d8c(int a4)
{
    register int t0;

    t0 = *(int *)0x8C0CCD64;
    if (t0 != 0) {
        if (a4 != 0) {
            if (a4 == 1) {
                if ((*(int *)((t0 + 0x4))) != 0x41474553) {
                    return 0xFFFFFFFD;
                }
                return 0x0;
            }
            if (a4 == 2) {
                if (((((struct o168_int *)(t0))->v)) == 0x41474553) {
                    return 0x0;
                }
                return 0xFFFFFFFD;
            }
            return 0xFFFFFFFE;
        }
        if ((*(int *)((t0 + 0x4))) != 0x41474553) {
            return 0xFFFFFFFD;
        }
        return 0x0;
    }
    return 0xFFFFFFFF;
}

int fn_p_stSimulateAllocDsgMem(int a4, int a5, int a6)
{
    register int t0;

    t0 = *(int *)((a4 + 0x0));
    FUN_8c020c08(t0, 0x0, 0xC);
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) + 0xC);
    *(unsigned int *)((t0 + 0x0)) = a5;
    *(unsigned int *)((t0 + 0x4)) = 0x0;
    *(unsigned int *)((t0 + 0x8)) = (fn_p_cSimulateAllocDsgMemBuffer(a4, a6));
    return t0;
}

int FUN_8c071800(int a4, int a5)
{
    FUN_8c070334(a5, (a4 + 0x48), (a4 + 0x54));
    *(float *)((a5 + 0x0)) = ((*(float *)((a5 + 0x0))) / (1.0f + 1.0f));
    (((struct o4_float *)(a5))->v) = (((((struct o4_float *)(a5))->v)) / (1.0f + 1.0f));
    (((struct o8_float *)(a5))->v) = (((((struct o8_float *)(a5))->v)) / (1.0f + 1.0f));
    return 0x8;
}

int FUN_8c0794a0(int a4, int a5, int a6)
{
    int stk[6];
    register int t0;

    *(unsigned int *)(((int)stk + 0)) = a6;
    if (a6 != 0) {
        t0 = FUN_8c0f4626(a4, a5, (((int)stk + 0) + 0x4));
        if (t0 != 0) {
            return 0xFFFFFFFF;
        }
        FUN_0c187a88((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0xE), 0x8);
        return t0;
    }
    return 0xFFFFFFFF;
}

int FUN_8c08c1c0(void)
{
    register int t3;

    if ((*(int *)0x8C0CCD50) != 0) {
        t3 = (FUN_8c020730(0x10));
    } else {
        t3 = (FUN_8c020624(0x10));
    }
    if (t3 == 0) {
        return 0x0;
    }
    *(unsigned int *)((t3 + 0x4)) = 0x0;
    *(unsigned int *)((t3 + 0x8)) = 0x0;
    return t3;
}

int FUN_8c08cac0(int a4, int a5)
{
    register int t4;

    (((struct o828_uint *)(a4))->v) = (((((struct o828_int *)(a4))->v)) - a5);
    t4 = 0x828;
    if ((int)((((struct o828_int *)(a4))->v)) < 0) {
        t4 = (ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C41CC), 0x0, 0xA, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C2D38, 0x263));
    }
    return t4;
}

int FUN_8c08daac(int a4, int a5)
{
    int stk[1];
    register int t0;
    register int t1;
    register int t3;
    int t4;
    register int t5;

    t0 = *(short *)((a5 + 0x0));
    t1 = *(int *)((a4 + 0x10));
    *(unsigned short *)(((int)stk + 0)) = t0;
    t3 = *(int *)((((((unsigned short)t0 << 2) << 2) + (*(int *)((t1 + 0x0)))) + 0x4));
    if ((t3 != 0) && (t4 = *(short *)(((int)stk + 0)), t5 = *(short *)((t1 + 0x8)), (unsigned int)t5 > (unsigned int)t4)) {
        return t3;
    }
    return (*(int *)((((*(int *)(((*(int *)(((*(int *)((a4 + 0x14))) + 0x18))) + 0x0))) + (((unsigned short)(*(short *)((a5 + 0x0))) << 2) << 2)) + 0x4)));
}

int FUN_8c09b740(int a4)
{
    int stk[3];

    FUN_8c070352(((int)stk + 0), ((0xE0 + a4) + 0x58), (a4 + 0xD0));
    FUN_8c07042a((a4 + 0xD0), ((0xE0 + a4) + 0x58));
    return (FUN_8c070334(((0xE0 + a4) + 0x58), ((0xE0 + a4) + 0x58), ((int)stk + 0)));
}

int kmEndScene(int a4)
{
    int t0;

    *(unsigned int *)0x8C340334 = ((*(int *)0x8C340334) & 0xFFFFFFFC);
    if (a4 != 0) {
        if ((((*(int *)((a4 + 0x4))) & 32) == 0) && (t0 = *(int *)0x8C340C40, t0 == 0)) {
            kmWaitVBlank();
            t0 = kmiFLWCTRLCheckFreeNBuf();
            if (t0 == 0) {
                kmWaitVBlank();
            }
        }
    }
    return 0x0;
}

int FUN_8c0d8f70(int a4, int a5)
{
    (((struct o8C_uint *)(a4))->v) = a5;
    if (((((struct o4C_int *)(a4))->v)) != 0) {
        FUN_8c0e5e74(((((struct o4C_int *)(a4))->v)), a5);
    }
    if (((((struct o50_int *)(a4))->v)) != 0) {
        return FUN_8c0e5e74(((((struct o50_int *)(a4))->v)), a5);
    }
    return 0x50;
}

void FUN_8c0e4aa8(void)
{
    register int t0;

    t0 = (((struct o4_int *)0x8C11F470)->v);
    (((struct o4_uint *)0x8C11F470)->v) = (t0 - 1);
    if ((t0 - 1) == 0) {
        t0 = (((struct o0_int *)0x8C11F470)->v);
        if (t0 != 0) {
            syChainDeleteHandler(t0);
            (((struct o0_uint *)0x8C11F470)->v) = 0x0;
        }
        if (((((struct oC_int *)0x8C11F470)->v)) != 0) {
            FUN_8c0fa3a0(0x0, 0x0);
    return;
        }
        return;
    }
}

int FUN_8c0e719e(int a4, int a5)
{
    if ((*(int *)((a4 + 0x0))) == 1) {
        *(unsigned int *)((a5 + 0x0)) = 0xF0000000;
    } else {
        *(unsigned int *)((a5 + 0x0)) = 0xE0000000;
    }
    (((struct o4_float *)(a5))->v) = ((((struct o4_float *)(a4))->v));
    (((struct o8_float *)(a5))->v) = ((((struct o8_float *)(a4))->v));
    (((struct oC_float *)(a5))->v) = (1.0f / ((((struct oC_float *)(a4))->v)));
    (((struct o10_float *)(a5))->v) = ((((struct o10_float *)(a4))->v));
    (((struct o14_float *)(a5))->v) = ((((struct o14_float *)(a4))->v));
    *(unsigned int *)((a5 + 0x18)) = (*(int *)((a4 + 0x18)));
    *(unsigned int *)((a5 + 0x1C)) = (*(int *)((a4 + 0x1C)));
    return 0x14;
}

int FUN_8c0ec614(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = *(int *)(((a4 + 0x2EF4) + 0x2C));
    if (t0 != 2) {
        if (t0 != 3) {
            
            t0 = 0x0;
        } else {
            t1 = 0x0;
            if (a5 == 3) {
                t1 = 0x1;
            }
            t0 = t1;
        }
        t1 = t0;
    } else {
        t0 = 0x1;
        if (a5 != 2) {
            t0 = 0x0;
            if (a5 == 3) {
                t0 = 0x1;
            }
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c0ed976(int a4, int a5)
{
    register int t0;

    t0 = FUN_8c0ed9b2(a4);
    if (t0 != 0) {
        FUN_8c0eab2e(0x0, 0xFF000203);
        return 0x0;
    }
    t0 = FUN_8c0ed9c2();
    if (t0 == 0) {
        return 0x0;
    }
    return (FUN_8c0eda08(t0, a4, a5));
}

int FUN_8c101732(int a4, int a5, int a6)
{
    register int t0;

    t0 = FUN_8c101dc4(a4);
    if (t0 != 0) {
        return FUN_8c1014b8(0x0, 0xFF03020E);
    }
    *(unsigned int *)((a5 + 0x0)) = ((((struct o22C_int *)(a4))->v));
    *(unsigned int *)((a6 + 0x0)) = ((((struct o230_int *)(a4))->v));
    return 0x0;
}

int syIntAdrChk_printh(int a4)
{
    register int t0;
    register int t1;
    register int t3;

    t0 = 0x1C;
    for (;;) {
        t1 = ((0xF & ((unsigned int)a4 << (int)(-t0))) + 0x30);
        if ((int)(unsigned char)(0xF & ((unsigned int)a4 << (int)(-t0))) >= (int)0xA) {
            t1 = ((0xF & ((unsigned int)a4 << (int)(-t0))) + 0x37);
        }
        t3 = FUN_8c105c74(t1);
        t0 = (t0 - 4);
        if ((int)t0 < 0) {
            break;
        }
    }
    return t3;
}

int kmyReleaseRenderPacket(int a4)
{
    register int t0;

    t0 = kmyiCheckRenderPacket(a4);
    if (t0 == 0) {
        return 0xEEEE;
    }
    (((struct o0_uint *)0x8C366FCC)->v) = (((((struct o0_int *)0x8C366FCC)->v)) & (~((int)0x1 << (int)(*(int *)((a4 + 0x0))))));
    (((struct o4_uint *)0x8C366FCC)->v) = (((((struct o4_int *)0x8C366FCC)->v)) - 1);
    return 0x0;
}

int FUN_8c112d90(int a4)
{
    (((struct o0_uint *)0x8C374358)->v) = (a4 - 64);
    FUN_8c0ffcc4(((((struct o0_int *)0x8C374358)->v)), 0x8C374890, 0x10);
    (((struct o4_uint *)0x8C374358)->v) = ((a4 - 64) - 0x80);
    FUN_8c0ffcc4(((((struct o4_int *)0x8C374358)->v)), 0x8C3748D0, 0x20);
    return ((a4 - 64) - 0x80);
}

int FUN_8c112cf2(int a4)
{
    (((struct o0_uint *)0x8C374360)->v) = (a4 - 0x100);
    FUN_8c0ffcc4(((((struct o0_int *)0x8C374360)->v)), 0x8C374950, 0x40);
    (((struct o4_uint *)0x8C374360)->v) = ((a4 - 0x100) - 64);
    FUN_8c0ffcc4(((((struct o4_int *)0x8C374360)->v)), 0x8C374A50, 0x10);
    return ((a4 - 0x100) - 64);
}

int FUN_8c11356e(int a4)
{
    int t15;

    if (((((struct oA8_short *)(a4))->v)) != 0) {
        if (((((struct oA8_short *)(a4))->v)) == 2) {
            if (((((struct oAA_short *)(a4))->v)) != 2) {
                if (((((struct oAA_short *)(a4))->v)) == 1) {
                    return 0x8;
                }
                return 0x10;
            }
            return 0x4;
        }
        if ((((((struct oA8_short *)(a4))->v)) == 1) && (t15 = (((struct oAA_short *)(a4))->v), t15 == 2)) {
            return 0x4;
        }
        return 0x10;
    }
    return 0x10;
}

int FUN_8c017876(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[23];

    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned int *)(((int)stk + 12)) = a6;
    *(unsigned int *)(((int)stk + 16)) = a7;
    *(unsigned int *)(((int)stk + 56)) = (*(int *)0x8C0CCB4C);
    FUN_8c0171cc(a4, (*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 12))), (((int)stk + 8) + 0xC), *(int *)((int)stk + 8));
    *(int *)((int)stk + 4) = (((int)stk + 8) + 0xC);
    *(int *)((int)stk + 0) = a8;
    return (FUN_8c01e0cc((*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 12))), (*(int *)(((int)stk + 16))), a9, a8, (((int)stk + 8) + 0xC)));
}

float FUN_8c019bca(int a4, int a5)
{
    register float u3;

    *(unsigned int *)((a4 + 0x0)) = (int)(48.0f - ((((float)(*(int *)((a4 + 0x0))) / 640.0f) * 48.0f)));
    u3 = (((float)(*(int *)((a5 + 0x0))) / 480.0f) * 32.0f);
    *(unsigned int *)((a5 + 0x0)) = (int)(32.0f - u3);
    return (32.0f - u3);
}

int FUN_8c03cefc(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = *(int *)((a6 + 0xC));
    t1 = *(int *)(((*(int *)(((*(int *)((t0 + 0x0))) + 0x0))) + 0x4));
    t2 = *(int *)((((((unsigned char)a4 << 2) << 2) + t1) + 0x4));
    t3 = *(int *)(((((t2 << 1) + t2) << 2) + 0x8C0D29E4));
    t2 = *(int *)((t0 + 0x8));
    t4 = *(int *)((((((unsigned char)a4 << 2) << 2) + t1) + 0x0));
    return ((int (*)(int, int, int, int))(t3))((t2 + t4), a5, a7, t0);
}

int FUN_8c03d196(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = *(int *)((a6 + 0xC));
    t1 = *(int *)(((*(int *)(((*(int *)((t0 + 0x0))) + 0x0))) + 0x4));
    t2 = *(int *)((((((unsigned char)a4 << 2) << 2) + t1) + 0x4));
    t3 = *(int *)(((((t2 << 1) + t2) << 2) + 0x8C0D29E8));
    t2 = *(int *)((t0 + 0x8));
    t4 = *(int *)((((((unsigned char)a4 << 2) << 2) + t1) + 0x0));
    return ((int (*)(int, int, int, int))(t3))((t2 + t4), a5, a7, t0);
}

int FUN_8c0470be(int a4, int a5, int a6, int a7)
{
    FUN_8c07042a(a5, (0x158 + a4));
    FUN_8c07042a(a6, (0x164 + a4));
    return (FUN_8c07042a(a7, (0x170 + a4)));
}

int FUN_8c05b750(int a4)
{
    register int t0;
    register int t1;
    int t2;

    t0 = FUN_8c05b6e8(a4);
    t1 = FUN_8c06e6f8();
    if (((a4 - 1) == t1) && (t2 = *(int *)0x8C0CED4C, t2 == -10)) {
        *(unsigned int *)0x8C0CED4C = 0x1;
        return 0xFFFFFFF6;
    }
    return t0;
}

int FUN_8c05c26a(int a4, int a5, int a6)
{
    register int t0;
    register int t8;
    register int t1;
    register int t5;

    t0 = *(int *)0x8C0CF9C0;
    t8 = t0;
    if (t0 != -1) {
        t1 = *(int *)0x8C306BCC;
        t5 = *(signed char *)(((((((*(int *)0x8C306BCC) - 2) << 1) + (t0 - (((t1 - 2) << 1) + ((t1 - 2) << 2)))) + 0x5) + 0x8C306C11));
        if ((unsigned char)t5 != 7) {
            *(unsigned int *)0x8C0CF9C0 = 0xFFFFFFFF;
        }
        t8 = (unsigned char)t5;
    }
    return t8;
}

float FUN_8c07b958(float f4)
{
    int stk[1];

    *(float *)(((int)stk + 0)) = (_in_coss(f4));
    if (((*(int *)((((int)stk + 0) + 0x0))) & 0x7F800000) == 0x7F800000) {
        if (((*(int *)((((int)stk + 0) + 0x0))) & 0x7FFFFF) != 0) {
            *(unsigned int *)0x8C15DF9C = 0x44D;
        } else {
            *(unsigned int *)0x8C15DF9C = 0x44C;
        }
    }
    return (*(float *)(((int)stk + 0)));
}

float FUN_8c07b8fc(float f4)
{
    int stk[1];

    *(float *)(((int)stk + 0)) = (FUN_8c0a3b00(f4));
    if (((*(int *)((((int)stk + 0) + 0x0))) & 0x7F800000) == 0x7F800000) {
        if (((*(int *)((((int)stk + 0) + 0x0))) & 0x7FFFFF) != 0) {
            *(unsigned int *)0x8C15DF9C = 0x44D;
        } else {
            *(unsigned int *)0x8C15DF9C = 0x44C;
        }
    }
    return (*(float *)(((int)stk + 0)));
}

float FUN_8c07bb0c(float f4)
{
    int stk[1];

    *(float *)(((int)stk + 0)) = (FUN_8c09c6bc(f4));
    if (((*(int *)((((int)stk + 0) + 0x0))) & 0x7F800000) == 0x7F800000) {
        if (((*(int *)((((int)stk + 0) + 0x0))) & 0x7FFFFF) != 0) {
            *(unsigned int *)0x8C15DF9C = 0x44D;
        } else {
            *(unsigned int *)0x8C15DF9C = 0x44C;
        }
    }
    return (*(float *)(((int)stk + 0)));
}

float FUN_8c07bbc8(float f4)
{
    int stk[1];

    *(float *)(((int)stk + 0)) = (FUN_8c0a3d0c(f4));
    if (((*(int *)((((int)stk + 0) + 0x0))) & 0x7F800000) == 0x7F800000) {
        if (((*(int *)((((int)stk + 0) + 0x0))) & 0x7FFFFF) != 0) {
            *(unsigned int *)0x8C15DF9C = 0x44D;
        } else {
            *(unsigned int *)0x8C15DF9C = 0x44C;
        }
    }
    return (*(float *)(((int)stk + 0)));
}

int FUN_8c08c264(void)
{
    register int t0;
    register int t3;

    t0 = *(int *)0x8C0D30D0;
    t3 = t0;
    if (t0 == 1) {
        t3 = (ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C41CC), 0x0, 0x9, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C2D38, 0x39));
    }
    *(unsigned int *)0x8C0D30D0 = 0x1;
    return t3;
}

int FUN_8c08c2c0(void)
{
    register int t3;

    t3 = 0x8C0D30D0;
    if ((*(int *)0x8C0D30D0) == 0) {
        t3 = (ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C41CC), 0x0, 0x9, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C2D38, 0x41));
    }
    *(unsigned int *)0x8C0D30D0 = 0x0;
    return t3;
}

int FUN_8c08c300(void)
{
    int t2;

    FUN_8c08c264();
    t2 = FUN_8c020624(((*(int *)0x8C0C2D34) + 0x20));
    (((struct o4_uint *)0x8C0D30D0)->v) = t2;
    (((struct o0_uint *)0x8C313088)->v) = ((0xFFFFFFE0 & t2) + 0x20);
    (((struct oC_uint *)0x8C0D30D0)->v) = 0x1;
    (((struct o24_uint *)0x8C313088)->v) = 0x0;
    (((struct o28_uint *)0x8C313088)->v) = 0x0;
    (((struct o0_uint *)0x8C0D30D0)->v) = 0x0;
    return t2;
}

int FUN_8c081200(int a4, int a5)
{
    register float u1;

    u1 = *(float *)0x8C08CE20;
    *(float *)((a4 + 0x0)) = ((float)(*(short *)((a5 + 0x0))) * u1);
    (((struct o4_float *)(a4))->v) = ((float)(*(short *)((a5 + 0x2))) * u1);
    (((struct o8_float *)(a4))->v) = ((float)(*(short *)((a5 + 0x4))) * u1);
    (((struct oC_float *)(a4))->v) = ((float)(*(short *)((a5 + 0x6))) * u1);
    return 0xC;
}

int FUN_8c095a34(int a4, float f4)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;

    u0 = *(float *)((a4 + 0x0));
    u1 = u0;
    if (!(u0 > 0.0f)) {
        u1 = (-u0);
    }
    u0 = (((struct o4_float *)(a4))->v);
    u2 = u0;
    if (!(u0 > 0.0f)) {
        u2 = (-u0);
    }
    u0 = (((struct o8_float *)(a4))->v);
    u3 = u0;
    if (!(u0 > 0.0f)) {
        u3 = (-u0);
    }
    u0 = ((u1 + u2) + u3);
    if (((u1 + u2) + u3) > 0.0f) {
    } else {
        u4 = ((u1 + u2) + u3);
        u4 = -u4;
        u0 = u4;
    }
    return (((f4 > u0)) ? 1 : 0);
}

int FUN_8c09b420(int a4, float f4)
{
    int stk[3];

    FUN_8c092cb0(((int)stk + 0), a4, (-((((((((struct o180_float *)(a4))->v)) == 1.0f)) ? 1 : 0) - 1)), f4);
    FUN_8c070334(((int)stk + 0), ((int)stk + 0), (a4 + 0x6C));
    return (FUN_8c07042a((0x1D4 + a4), ((int)stk + 0)));
}

float FUN_8c0a469c(float f4)
{
    int stk[1];

    *(float *)(((int)stk + 0)) = (_in_atans(f4));
    if (((*(int *)((((int)stk + 0) + 0x0))) & 0x7F800000) == 0x7F800000) {
        if (((*(int *)((((int)stk + 0) + 0x0))) & 0x7FFFFF) != 0) {
            *(unsigned int *)0x8C15DF9C = 0x44D;
        } else {
            *(unsigned int *)0x8C15DF9C = 0x44C;
        }
    }
    return (*(float *)(((int)stk + 0)));
}

float FUN_8c0a4704(float f4, float f5)
{
    int stk[1];

    *(float *)(((int)stk + 0)) = (_in_pows(f4, f5));
    if (((*(int *)((((int)stk + 0) + 0x0))) & 0x7F800000) == 0x7F800000) {
        if (((*(int *)((((int)stk + 0) + 0x0))) & 0x7FFFFF) != 0) {
            *(unsigned int *)0x8C15DF9C = 0x44D;
        } else {
            *(unsigned int *)0x8C15DF9C = 0x44C;
        }
    }
    return (*(float *)(((int)stk + 0)));
}

int FUN_8c0a93da(int a4, int a5)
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
    return (*(int *)((((((unsigned char)a4 << 1) + (unsigned char)a4) << 2) + (((unsigned short)(unsigned char)(*(signed char *)((t0 + 0x6))) * (unsigned short)0x68) + (*(int *)((t0 + 0x0)))))));
}

int FUN_8c0a9452(int a4, int a5)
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
    return (*(int *)((((((unsigned char)a4 << 1) + (unsigned char)a4) << 2) + (((unsigned short)(unsigned char)(*(signed char *)((t0 + 0x6))) * (unsigned short)0x68) + (*(int *)((t0 + 0x0)))))));
}

float FUN_8c0b82b4(float f4, float f5)
{
    int stk[1];

    *(float *)(((int)stk + 0)) = (_in_atan2s(f4, f5));
    if (((*(int *)((((int)stk + 0) + 0x0))) & 0x7F800000) == 0x7F800000) {
        if (((*(int *)((((int)stk + 0) + 0x0))) & 0x7FFFFF) != 0) {
            *(unsigned int *)0x8C15DF9C = 0x44D;
        } else {
            *(unsigned int *)0x8C15DF9C = 0x44C;
        }
    }
    return (*(float *)(((int)stk + 0)));
}

float FUN_8c0b9e30(float f4)
{
    int stk[1];

    *(float *)(((int)stk + 0)) = (_in_logs(f4));
    if (((*(int *)((((int)stk + 0) + 0x0))) & 0x7F800000) == 0x7F800000) {
        if (((*(int *)((((int)stk + 0) + 0x0))) & 0x7FFFFF) != 0) {
            *(unsigned int *)0x8C15DF9C = 0x44D;
        } else {
            *(unsigned int *)0x8C15DF9C = 0x44C;
        }
    }
    return (*(float *)(((int)stk + 0)));
}

int FUN_8c0e59bc(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = (((struct o0_int *)0x8C11F4B0)->v);
    (((struct o0_uint *)0x8C11F4B0)->v) = (t0 - 1);
    if ((int)(t0 - 1) < 0) {
        (((struct o0_uint *)0x8C11F4B0)->v) = 0x0;
    }
    t0 = 0x0;
    if (((((struct o0_int *)0x8C11F4B0)->v)) == 0) {
        t0 = ((int (*)(int, int, int, int))((*(int *)((((((struct o18_int *)0x8C11F4B0)->v)) + 0x10)))))(0x8C11F4B0, 0x0, a6, a7);
        if (t0 == 0) {
            (((struct o18_uint *)0x8C11F4B0)->v) = 0x0;
        }
    }
    return t0;
}

int FUN_8c0e8654(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t4;

    if (a4 == 0) {
        return (FUN_8c0feb4a(0x8C11C534));
    }
    t1 = *(int *)((a4 + 0x38));
    t4 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t1 + 0x0))) + 0x24)))))(t1, a5, a6, a7);
    *(unsigned int *)((a4 + 0xC)) = a5;
    return t4;
}

int FUN_8c0ea5fe(int a4)
{
    register int t0;
    register int t2;

    t0 = FUN_8c10453e(a4, 0x7);
    if (t0 != 1) {
        t2 = FUN_8c103830(a4, ((((struct o4EC_int *)(((0x24F4 + a4) + 0x22E4)))->v)));
        if (t2 == 1) {
            return FUN_8c10452e(a4, 0x7, 0x1);
        }
        return t2;
    }
    return t0;
}
