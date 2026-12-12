/* Straight-line functions with calls and guards (batch gen_z): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[2]; } Stk2;
typedef struct { int w[4]; } Stk4;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o10C_int { char p[0x10C]; int v; };
struct o10C_uint { char p[0x10C]; unsigned int v; };
struct o10E8_int { char p[0x10E8]; int v; };
struct o110_int { char p[0x110]; int v; };
struct o110_uint { char p[0x110]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o154_float { char p[0x154]; float v; };
struct o16C_int { char p[0x16C]; int v; };
struct o170_int { char p[0x170]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o198_int { char p[0x198]; int v; };
struct o198_uint { char p[0x198]; unsigned int v; };
struct o19C_int { char p[0x19C]; int v; };
struct o19C_uint { char p[0x19C]; unsigned int v; };
struct o1A0_int { char p[0x1A0]; int v; };
struct o1A4_int { char p[0x1A4]; int v; };
struct o1C0_int { char p[0x1C0]; int v; };
struct o1C0_uint { char p[0x1C0]; unsigned int v; };
struct o2A_uchar { char p[0x2A]; unsigned char v; };
struct o320_uint { char p[0x320]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o44_float { char p[0x44]; float v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_float { char p[0x48]; float v; };
struct o48_int { char p[0x48]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_float { char p[0x4C]; float v; };
struct o4C_short { char p[0x4C]; short v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o50_float { char p[0x50]; float v; };
struct o50_int { char p[0x50]; int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o51D0_int { char p[0x51D0]; int v; };
struct o51D0_uint { char p[0x51D0]; unsigned int v; };
struct o54_float { char p[0x54]; float v; };
struct o54_int { char p[0x54]; int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_int { char p[0x58]; int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o74_uchar { char p[0x74]; unsigned char v; };
struct o75_uchar { char p[0x75]; unsigned char v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o90_int { char p[0x90]; int v; };
struct o92_ushort { char p[0x92]; unsigned short v; };
struct o94_int { char p[0x94]; int v; };
struct o98_int { char p[0x98]; int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oAA_short { char p[0xAA]; short v; };
struct oAC_int { char p[0xAC]; int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oEC_int { char p[0xEC]; int v; };
struct oEFC_int { char p[0xEFC]; int v; };
int FUN_0c187a88(int, int, int, int);
int FUN_8c0197c0(int);
int FUN_8c01acee(int, int);
int FUN_8c01ea80(int, int, int, int, int, int);
int FUN_8c02071c(void);
int FUN_8c020758(int);
int FUN_8c020c08(int, int, int);
int FUN_8c046e48(void);
int FUN_8c047a20(int, int);
int FUN_8c04910c(void);
int FUN_8c0558e6(int);
int FUN_8c0580f8(int);
int FUN_8c05a9b2(int, int);
int FUN_8c05daa4(int);
int FUN_8c060afe(void);
int FUN_8c069f80(int, int);
int FUN_8c06e6f8(void);
int FUN_8c07042a(int, int);
int FUN_8c0708d0(void);
int FUN_8c070af4(int, int);
int FUN_8c070c84(int);
int FUN_8c072b48(int);
int FUN_8c073322(void);
int FUN_8c07504c(int, int, int, int, int);
int FUN_8c075196(void);
int FUN_8c075d88(void);
int FUN_8c075d94(void);
int FUN_8c075d98(void);
int FUN_8c076180(int, int, float);
int FUN_8c07af60(int, float, float);
int FUN_8c07bae0(void);
int FUN_8c07d738(int, int, int, int);
int FUN_8c07d752(int, int, int);
int FUN_8c07d76c(int, int, int);
int FUN_8c082fa0(int);
int FUN_8c086920(int, int, int);
int FUN_8c0869a4(int, float, float);
int FUN_8c0869ae(int, int, int);
int FUN_8c086a20(int, int, int);
int FUN_8c09b8a0(int);
int FUN_8c09c184(int, float, float);
int FUN_8c0a8ef8(int);
int FUN_8c0cefa4(void);
int FUN_8c0d4f06(int, int);
int FUN_8c0d936e(int, int, int, int, int);
int FUN_8c0dcb80(void);
int FUN_8c0e4588(int, int);
int FUN_8c0e5b38(int, int);
int FUN_8c0e6794(int);
int FUN_8c0e708e(int);
int FUN_8c0e71da(int, int, int);
int FUN_8c0e88a4(int);
int FUN_8c0e88c4(int);
int FUN_8c0eab2e(int, int);
int FUN_8c0eac36(int);
int FUN_8c0eb896(int);
int FUN_8c0edbea(int);
int FUN_8c0edce2(int);
int FUN_8c0eddf8(int, int, int, int, int, int);
int FUN_8c0ee56c(int, int, int);
int FUN_8c0eeab8(int, int, int);
int FUN_8c0ef2e2(int);
int FUN_8c0ef498(int, int, int, int);
int FUN_8c0ef4dc(int);
int FUN_8c0ef534(int, int);
int FUN_8c0ef702(int);
int FUN_8c0f2d20(int, int, int, int, int, int);
int FUN_8c0f38c0(int);
int FUN_8c0f3904(int);
int FUN_8c0f3948(int);
int FUN_8c0f398c(int);
int FUN_8c0f39f6(int, ...);
int FUN_8c0f3ac0(int, ...);
int FUN_8c0f3b58(int);
int FUN_8c0f5842(int);
int FUN_8c0f5862(void);
int FUN_8c0f5878(int);
int FUN_8c0fae00(int);
int FUN_8c0fd93c(void);
int FUN_8c0feb4a(int, ...);
int FUN_8c0ffdb4(int, int, int);
int FUN_8c100ff8(int, int, int, int);
int FUN_8c1011d4(int);
int FUN_8c1014e6(int, int, int, int);
int FUN_8c101944(int);
int FUN_8c102d84(int, int, int);
int FUN_8c103850(int);
int FUN_8c103a4a(int);
int FUN_8c1044cc(int, int, int, int, int);
int FUN_8c104588(void);
int FUN_8c1045b0(void);
int FUN_8c10461e(int, int);
int FUN_8c104f2a(int);
int FUN_8c10506e(int, int, int, int);
int FUN_8c105536(int, int, int);
int FUN_8c10576c(void);
int FUN_8c107200(int, int, int);
int FUN_8c1079f0(int, int, int);
int FUN_8c107b02(int, int, int, int);
int FUN_8c107c66(int, int, int, int);
int FUN_8c1087f2(int, int, int);
int FUN_8c111280(int);
int FUN_8c1112e2(int, int, int);
int FUN_8c1144e0(int, int, int);
int FUN_8c114774(int);
int FUN_8c115bca(int, int);
int FUN_8c115bd0(int, int);
int FUN_8c115bd6(int, int);
int FUN_8c115c2a(int, int);
int FUN_8c115d24(int);
int FUN_8c1190d8(int);
int FUN_8c1191d0(int);
int FUN_8c1192dc(int);
int FUN_8c119478(int, int, int, int);
int FUN_8c11983a(int, int, int, int);
int FUN_8c119876(int);
int SAI_fn_bInsertAnElementInList(int, int, int, int, int);
int SAI_fn_bInsertCharInTable(int, int);
extern int _builtin_tas(char *);
int gdFsClose(int);
int kdRecvFrame(void);
int kdSetDriverMode(int, int);
int kdSetHandler(int, int);
int kmSetDisplayMode(int, int, int, int);
int kmyCopyToFrameBuffer(int, int, int);
int kmyGetBGPlaneBase(int, int);
int kmySetSkipCount(int, int);
int mpdrv_dpf(int, ...);
int mpdrv_set_arctrl_ns(int, int);
int mpdrv_set_ft4ctrl_ns(int, int);
int mpdrv_set_getcond_ns(int, int);
int mpdrv_set_getminfo_ns(int, int, int);
int mpdrv_set_setcond_ns(int, int, int, int);
int sd2ndHostCmdSendList(void);
int syG2AicaFifoIsEmpty(int);
int syG2DmaIsBusy(int, int);
int syG2FifoIsEmpty(int);
int syG2Read(int, int, int, int, int, int);
int syG2Write(int, int, int, int, int, int);
int thunk_FUN_8c0e8258(int, int);
int thunk_FUN_8c0ee61a(int, int, int);
int thunk_FUN_8c10589c(int, int);
int thunk_FUN_8c117250(int, int, int);
int vmsfs_c_getstate(int);
int vmsfs_findfirst_ex(int, int, int);
int FUN_8c111464(void);
int FUN_8c1023ca(int a4);
int FUN_8c105f38(void);
int FUN_8c1061b0(void);
int FUN_8c068224(void);
int FUN_8c06d5ba(int a4, int a5, int a6, int a7);
int SAI_fn_bInitAllTableWhen(int a4, int a5, float f4, float f5);
int kmyEnableASyncCopy(int a4);
int FUN_8c0e4890(int a4, int a5, int a6, int a7);
int FUN_8c0e4994(int a4, int a5, int a6, int a7);
int FUN_8c0e7aa8(int a4);
int FUN_8c0ee726(int a4);
int FUN_8c0eea88(int a4, int a5, int a6);
int mpdrv_set_bwrite_ns(int a4, int a5, int a6, int a7, int a8, int a9, int a10);
int FUN_8c0ff280(int a4);
int FUN_8c100f9e(int a4, int a5, int a6, int a7);
int FUN_8c1018f6(void);
int FUN_8c101d94(int a4, int a5);
int FUN_8c103c2e(int a4, int a5);
int FUN_8c10441c(int a4, int a5, int a6, int a7);
int FUN_8c111236(int a4);
int FUN_8c114934(int a4, int a5);
int FUN_8c114800(void);
int syG2DmaResume(int a4);
int fn_p_stGetActorMechanics(int a4);
int FUN_8c051318(int a4);
int FUN_8c054aac(int a4, int a5, int a6, int a7, float f4);
int FUN_8c04fb9e(int a4);
int FUN_8c05e950(int a4, float f4);
int FUN_8c05e9dc(int a4, float f4);
int FUN_8c050aa6(int a4, float f4);
int FUN_8c0646e4(int a4);
int FUN_8c064760(int a4);
int FUN_8c05e936(int a4, int a5);
int FUN_8c0d7e4c(int a4, int a5, int a6, int a7);
int FUN_8c0d87c0(int a4, int a5);
int FUN_8c0d986e(int a4, int a5, int a6, int a7);
int FUN_8c0e54a4(int a4, int a5);
int FUN_8c0e5690(int a4, int a5, int a6, int a7);
int FUN_8c0e9d56(int a4, int a5, int a6);
int FUN_8c0ec720(int a4, int a5);
int FUN_8c0ed3aa(int a4, int a5);
int FUN_8c0ed9c2(void);
int FUN_8c0ee6f8(int a4, int a5, int a6);
int FUN_8c0ef7d0(int a4, int a5);
int mpdrv_set_bread_ns(int a4, int a5, int a6, int a7, int a8);
int mpdrv_set_getlerr_ns(int a4, int a5, int a6, int a7, int a8);
int FUN_8c0f4382(int a4, int a5, int a6, int a7);
int FUN_8c0f434c(int a4, int a5, int a6, int a7);
int FUN_8c0f56ec(int a4, int a5);
int FUN_8c0f57cc(void);
int FUN_8c0feaa8(int a4, int a5, int a6, int a7);
int FUN_8c0ff2f2(int a4, int a5);
int FUN_8c1014b8(int a4, int a5, int a6, int a7);
int FUN_8c101cbc(int a4);
int FUN_8c104f78(void);
int sdModuleClosePort(int a4);
int FUN_8c1145c2(int a4, int a5, int a6);
int FUN_8c10593c(int a4, int a5);
int FUN_8c115d34(void);
int sdMemBlkQueGetPushNum(int a4);
int Erm_fn_ucInitErrMsg(int a4, int a5);
void FUN_8c01f800(void);
void FUN_8c01f82c(void);
int FUN_8c054a80(int a4, int a5, int a6, int a7);
int FUN_8c057188(void);
int FUN_8c058840(float f4);
int FUN_8c086944(int a4, int a5, int a6);
int SAI_fn_bInsertBoolInTable(int a4, int a5, int a6);
int FUN_8c075282(int a4, int a5);
int FUN_8c0644de(void);
int FUN_8c0dd43c(Stk4 s);
int FUN_8c0dd49c(Stk4 s);
int FUN_8c0e1742(void);
int FUN_8c0e17a0(void);
int kmySetBGPlane(int a4);
int FUN_8c0e459c(void);
int FUN_8c0e5e80(int a4, float f4, float f5);
int FUN_8c0e5eac(int a4, float f4, float f5);
int FUN_8c0eb86a(int a4);
int FUN_8c0ec01c(int a4, int a5, int a6);
int FUN_8c0ee540(int a4, int a5, int a6);
int FUN_8c0ee5ea(int a4, int a5, int a6);
int FUN_8c0f38d8(int a4);
int FUN_8c0f3832(int a4, int a5);
int FUN_8c0f39a4(int a4, int a5, int a6);
int FUN_8c0f3894(int a4);
int FUN_8c0f391c(int a4);
int FUN_8c0f3960(int a4);
int FUN_8c0f3b70(int a4, int a5);
int FUN_8c0f3c10(int a4, int a5, int a6, int a7);
int FUN_8c0f3bc0(int a4, int a5);
int FUN_8c0f3b2c(int a4);
int FUN_8c0fdaf8(int a4, int a5);
void FUN_8c0ffb7c(int a4, int a5, int a6, int a7);
int FUN_8c103a1e(int a4);
void FUN_8c112fe2(int a4);
int FUN_8c11369e(int a4, int a5);
int FUN_8c114c28(void);
int sdModuleCheckPort(int a4);
int FUN_8c11719c(int a4, int a5);
int FUN_8c0459a0(float f4);
int FUN_8c0546a8(int a4, int a5, int a6, int a7);
int FUN_8c05a6a0(void);
int FUN_8c05a932(int a4);
int FUN_8c04dd12(void);
int FUN_8c060912(int a4, int a5, int a6, int a7);
int FUN_8c079050(int a4, int a5);
int FUN_8c07907a(int a4, int a5);
int FUN_8c080da0(int a4);
float FUN_8c076252(float f4);
int FUN_8c0d9428(int a4);
int FUN_8c0e6816(int a4, int a5);
int FUN_8c0e84ce(int a4);
void FUN_8c0e9756(int a4);
int FUN_8c0ea550(int a4);
int FUN_8c0ea480(int a4, int a5, int a6);
void FUN_8c0ec8b2(int a4);
int FUN_8c0edabc(int a4);
int FUN_8c0edbc0(int a4);
int FUN_8c0ef46e(int a4);
int FUN_8c0f4288(int a4, int a5, int a6);
int FUN_8c0f4626(int a4, int a5, int a6);
int FUN_8c0f42ba(int a4, int a5, int a6);
int FUN_8c0f431a(int a4, int a5, int a6);
int FUN_8c1018ac(void);
int FUN_8c1039f4(int a4);
int FUN_8c1055e0(int a4);
int FUN_8c11952c(int a4, int a5, int a6, int a7);
int FUN_8c010ae0(void);
int FUN_8c020624(int a4);
int FUN_8c020730(int a4);
int FUN_8c043a68(int a4, int a5, int a6);
int FUN_8c054680(int a4, int a5, int a6, int a7);
int FUN_8c0471ea(int a4, int a5, int a6, int a7);
int FUN_8c0480b8(int a4);
int SAI_fn_vFirstInit(void);
int FUN_8c0631f6(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c0931fe(int a4);
int ovGetLibTbl(int a4);
int FUN_8c0d74ae(int a4, int a5, int a6, int a7);
int FUN_8c0daee0(int a4, int a5);
int FUN_8c0e5ed8(int a4, float f4);
int FUN_8c0e75b8(void);
int FUN_8c0e7824(int a4);
int FUN_8c0e84a6(int a4);
int FUN_8c0e89f0(int a4, int a5, int a6);
int FUN_8c0e9a9c(int a4, int a5);
int FUN_8c0ea42e(int a4, int a5);
int FUN_8c0ed89c(int a4);
int FUN_8c0edf56(int a4);
void FUN_8c0ef446(int a4, int a5, int a6, int a7);
int FUN_8c0ef710(void);
int FUN_8c0f5f40(int a4);
int syG2DmaSetProtect(int a4, int a5);
int FUN_8c1110e2(void);
int FUN_8c115e38(int a4, int a5, int a6, int a7);
int FUN_8c115c5c(int a4, int a5, int a6, int a7);
int FUN_8c119440(int a4);
int FUN_8c017f2c(int a4, int a5, int a6, int a7, int a8);
int FUN_8c02ce22(float f4);
int fn_p_cSimulateAllocDsgMemBuffer(int a4, int a5);
int FUN_8c03c480(int a4);
int SAI_fn_bInsertArrayInTable(int a4, int a5, int a6);
int fn_p_stGetMyAbsolutePosition(int a4, int a5, int a6);
int FUN_8c0841f4(int a4, int a5, int a6, float f4);
int FUN_8c07c914(void);
int FUN_8c08f9b8(int a4, int a5);
int FUN_8c09d4e4(int a4);
int pdGunLeave(void);
int FUN_8c0d8e98(int a4);
int FUN_8c0d8edc(int a4);
int FUN_8c0dc49e(int a4);
int FUN_8c0dc478(int a4);
int syTmrInit(void);
int FUN_8c0dd384(int a4);
int FUN_8c0dd35e(int a4);
int FUN_8c0dd3aa(int a4);
int FUN_8c0dd3d0(int a4, int a5);
int FUN_8c0e8480(int a4);

int FUN_8c111464(void)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = 0x180;
    t1 = 0x8C373F40;
    for (;;) {
        t0 = (t0 - 0x1);
        *(unsigned char *)((t1 + 0x0)) = 0x0;
        t1 = (t1 + 0x1);
        if (t0 == 0) {
            break;
        }
    }
    t0 = 0x0;
    t2 = t1;
    for (;;) {
        *(unsigned char *)((t2 + 0x0)) = t0;
        t0 = (t0 + 0x1);
        t2 = (t2 + 0x1);
        if ((int)t0 >= (int)0x100) {
            break;
        }
    }
    t0 = 0x180;
    t1 = t2;
    for (;;) {
        t0 = (t0 - 0x1);
        *(unsigned char *)((t1 + 0x0)) = 0xFF;
        t1 = (t1 + 0x1);
        if (t0 == 0) {
            break;
        }
    }
    *(unsigned int *)0x8C373F3C = 0x8C3740C0;
    return 0x8C3740C0;
}

int FUN_8c1023ca(int a4)
{
    register int t0;
    register int t6;
    register int t1;
    register int t2;
    register int t3;
    register int t5;

    t0 = (((struct o1A0_int *)(a4))->v);
    t6 = 0x1A0;
    if ((unsigned int)(a4 + 0x1260) < (unsigned int)(0x960 + (a4 + 0x1260))) {
        t1 = (a4 + 0x1260);
        t2 = 0x0;
        t3 = 0x0;
        for (;;) {
            if ((int)t2 >= (int)t0) {
                t2 = 0x0;
                t3 = (t3 + 0x1);
            }
            *(unsigned char *)((t1 + 0x0)) = t3;
            *(unsigned char *)((t1 + 0x1)) = t2;
            t1 = (t1 + 0x2);
            t5 = t2;
            t2 = (t2 + 0x1);
            if ((unsigned int)t1 >= (unsigned int)(0x960 + (a4 + 0x1260))) {
                break;
            }
        }
        t6 = t5;
    }
    return t6;
}

int FUN_8c105f38(void)
{
    int stk[1];
    register int t2;

    for (;;) {
        syG2AicaFifoIsEmpty(((int)stk + 0));
        if ((*(int *)(((int)stk + 0))) != 1) continue;
        t2 = *(int *)0x8C120394;
        (((struct o110_uint *)(t2))->v) = (((((struct o110_int *)(t2))->v)) + 0x1);
        if ((*(int *)(((int)stk + 0))) == 1) {
            break;
        }
    }
    return 0x0;
}

int FUN_8c1061b0(void)
{
    int stk[1];
    register int t2;

    for (;;) {
        syG2FifoIsEmpty(((int)stk + 0));
        if ((*(int *)(((int)stk + 0))) != 1) continue;
        t2 = *(int *)0x8C120394;
        (((struct o10C_uint *)(t2))->v) = (((((struct o10C_int *)(t2))->v)) + 0x1);
        if ((*(int *)(((int)stk + 0))) == 1) {
            break;
        }
    }
    return 0x0;
}

int FUN_8c06d5ba(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    *(unsigned char *)((a6 + 0x3)) = 0x0;
    t0 = FUN_8c07d738(a4, a5, a6, a7);
    t1 = FUN_8c07d752(a4, t0, a6);
    t0 = FUN_8c07d76c(a4, t1, a6);
    *(unsigned int *)((a6 + 0xC)) = 0x27;
    return t0;
}

int SAI_fn_bInitAllTableWhen(int a4, int a5, float f4, float f5)
{
    int stk[1];
    register int t1;
    register int t2;
    register int t3;
    register int t8;

    *(unsigned short *)(((int)stk + 0)) = a5;
    t2 = *(int *)((a4 + 0x0));
    if (t2 != 0) {
        t1 = a5;
        for (;;) {
            t3 = *(short *)(((int)stk + 0));
            if (((unsigned short)(*(short *)((t2 + 0x10))) & (unsigned short)t3) == (unsigned short)t3) {
                FUN_8c09c184(t2, f4, f5);
            } else {
                t8 = t1;
            }
            t2 = (*(int *)((t2 + 0x0)));
            t1 = t8;
            if (t2 == 0) {
                break;
            }
        }
    }
    return 0x1;
}

int kmyEnableASyncCopy(int a4)
{
    register int t0;

    t0 = FUN_8c0dcb80();
    if (t0 == 0) {
        t0 = 0x0;
        if (a4 != 0) {
            t0 = 0x1;
        }
        *(unsigned int *)0x8C366CB4 = t0;
        return 0x0;
    }
    return 0xEEEE;
}

int FUN_8c0e4890(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = 0x8C341C30;
    t1 = 0x8C341C30;
    for (;;) {
        if ((unsigned int)t1 >= (unsigned int)0x8C341CB0) {
            break;
        }
        t3 = t1;
        t4 = (*(int *)((t3 + 0x0)));
        if (t4 != 0) {
            t4 = (*(int *)((t3 + 0x0)));
            t0 = (*(int *)((t3 + 0x4)));
            t3 = ((int (*)(int, int, int, int))(t4))(t0, a5, a6, a7);
            t2 = t3;
        } else {
            t3 = t4;
            t5 = t0;
        }
        t1 = (t1 + 0x8);
        t4 = t3;
        t0 = t5;
    }
    return t2;
}

int FUN_8c0e4994(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = 0x8C341CB0;
    t1 = 0x8C341CB0;
    for (;;) {
        if ((unsigned int)t1 >= (unsigned int)0x8C341D30) {
            break;
        }
        t3 = t1;
        t4 = (*(int *)((t3 + 0x0)));
        if (t4 != 0) {
            t4 = (*(int *)((t3 + 0x0)));
            t0 = (*(int *)((t3 + 0x4)));
            t3 = ((int (*)(int, int, int, int))(t4))(t0, a5, a6, a7);
            t2 = t3;
        } else {
            t3 = t4;
            t5 = t0;
        }
        t1 = (t1 + 0x8);
        t4 = t3;
        t0 = t5;
    }
    return t2;
}

int FUN_8c0e7aa8(int a4)
{
    (((struct o50_uint *)(a4))->v) = ((int)((int)(((((struct o50_int *)(a4))->v)) + ((((struct o58_int *)(a4))->v))) % (int)(*(int *)((a4 + 0x28)))));
    (((struct o54_uint *)(a4))->v) = (((((struct o54_int *)(a4))->v)) + ((((struct o58_int *)(a4))->v)));
    (((struct o58_uint *)(a4))->v) = 0x0;
    return 0x58;
}

int FUN_8c0ee726(int a4)
{
    register int t0;

    t0 = FUN_8c0eac36(a4);
    if (t0 != 0) {
        return FUN_8c0eab2e(0x0, 0xFF000122);
    }
    (((struct o198_uint *)((a4 + 0x9F0)))->v) = (((((struct o198_int *)((a4 + 0x9F0)))->v)) + 0x1);
    return 0x0;
}

int FUN_8c0eea88(int a4, int a5, int a6)
{
    register int t1;

    t1 = FUN_8c102d84((*(int *)0x8C350214), a5, a6);
    (((struct o19C_uint *)((0x9F0 + a4)))->v) = (((((struct o19C_int *)((0x9F0 + a4)))->v)) + t1);
    (((struct o1C0_uint *)((0x9F0 + a4)))->v) = (((((struct o1C0_int *)((0x9F0 + a4)))->v)) + t1);
    return 0x1C0;
}

int mpdrv_set_bwrite_ns(int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
    int stk[4];

    *(unsigned int *)((((int)stk + 8) + 0x0)) = a5;
    *(unsigned int *)((((int)stk + 8) + 0x4)) = ((((a6 << 16) << 8) | (a7 << 16)) | a8);
    *(int *)((int)stk + 4) = a10;
    *(int *)((int)stk + 0) = a9;
    return (FUN_8c0f2d20(a4, 0xC, ((int)stk + 8), 0x2, a9, stk[1]));
}

int FUN_8c0ff280(int a4)
{
    int stk[8];

    *(unsigned int *)(((int)stk + 0)) = a4;
    thunk_FUN_8c117250((*(int *)((a4 + 0x30))), 0x0, (((int)stk + 0) + 0x4));
    return ((int)((int)(0x80 - (((*(signed char *)(((int)stk + 6))) << 1) * 0x3BF)) / (int)0xFF));
}

int FUN_8c100f9e(int a4, int a5, int a6, int a7)
{
    if (a4 == 0) {
        FUN_8c100ff8(((*(int *)0x8C368058) + 0x40), a5, a6, a7);
    } else {
        FUN_8c100ff8((a4 + 0x4), a5, a6, a7);
    }
    return a5;
}

int FUN_8c1018f6(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = (((struct o0_int *)0x8C3680E4)->v);
    t1 = (((struct o4_int *)0x8C3680E4)->v);
    t2 = 0x74;
    if ((int)t0 > 0) {
        t3 = t1;
        t1 = 0x0;
        for (;;) {
            t5 = t3;
            t3 = (t3 + 0x2000);
            t4 = FUN_8c101944(t5);
            t1 = (t1 + 0x1);
            if ((int)t1 >= (int)t0) {
                break;
            }
        }
        t2 = t4;
    }
    return t2;
}

int FUN_8c101d94(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = (((struct o0_int *)0x8C3680E4)->v);
    t1 = (((struct o4_int *)0x8C3680E4)->v);
    t2 = 0x74;
    if ((int)t0 > 0) {
        t3 = t1;
        t1 = 0x0;
        for (;;) {
            t4 = (((struct o170_int *)(t3))->v);
            t1 = (t1 + 0x1);
            if (t4 == 2) {
                t5 = 0x178;
                t5 = (t5 + t3);
                t5 = (t5 + (a4 << 2));
                *(unsigned int *)((t5 + 0x0)) = a5;
            }
            t3 = (t3 + 0x2000);
            if ((int)t1 >= (int)t0) {
                break;
            }
        }
        t2 = t4;
    }
    return t2;
}

int FUN_8c103c2e(int a4, int a5)
{
    register int t0;

    t0 = FUN_8c0eac36(a4);
    if (t0 != 0) {
        return FUN_8c0eab2e(0x0, 0xFF000151);
    }
    (((struct o51D0_uint *)(a4))->v) = a5;
    return 0x0;
}

int FUN_8c10441c(int a4, int a5, int a6, int a7)
{
    *(unsigned int *)((((a6 << 2) + (0x4F0 + ((a5 * 0x4FC) + (0x24F4 + a4)))) + 0x0)) = a7;
    (((struct o320_uint *)(((a4 + 0xBB4) + (a7 * 0x328))))->v) = a5;
    return 0x320;
}

int FUN_8c111236(int a4)
{
    register int t1;

    t1 = a4;
    if (a4 == 0) {
        t1 = 0x8C373E20;
    }
    (((struct o0_uint *)0x8C373EB4)->v) = t1;
    (((struct o4_uint *)0x8C373EB4)->v) = (t1 + 0x40);
    FUN_8c1112e2(((((struct o0_int *)0x8C373EB4)->v)), 0x8C11DF98, 0x10);
    return FUN_8c1112e2(((((struct o4_int *)0x8C373EB4)->v)), 0x8C11DFD8, 0x10);
}

int FUN_8c114934(int a4, int a5)
{
    if (a4 == 0) {
        FUN_8c10461e(0x8C11E750, a5);
        *(unsigned int *)((a5 + 0x0)) = 0x0;
        return 0xFFFFFFFD;
    }
    *(unsigned int *)((a5 + 0x0)) = (*(int *)((a4 + 0x1C)));
    return (*(int *)((a4 + 0x20)));
}

int FUN_8c114800(void)
{
    register int t1;

    FUN_8c104588();
    t1 = 0x8C3681F8;
    for (;;) {
        if ((*(signed char *)((t1 + 0x0))) == 1) {
            FUN_8c114774(t1);
        }
        t1 = (t1 + 0x30);
        if ((unsigned int)t1 >= (unsigned int)0x8C3684F8) {
            break;
        }
    }
    return FUN_8c1045b0();
}

int syG2DmaResume(int a4)
{
    int stk[2];

    *(unsigned int *)(((int)stk + 4)) = a4;
    syG2DmaIsBusy(a4, ((int)stk + 0));
    if ((*(int *)(((int)stk + 0))) == 1) {
        *(unsigned int *)((((*(int *)(((*(int *)0x8C120394) + 0x0))) + ((((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) << 2) << 2) << 1)) + 0x1C)) = 0x0;
    }
    return 0x0;
}

int fn_p_stGetActorMechanics(int a4)
{
    register int t1;
    register int t2;

    t1 = *(int *)(((*(int *)((a4 + 0x4))) + 0x8));
    if (t1 != 0) {
        t2 = FUN_8c0580f8(t1);
        if (t2 == 0) {
            return 0x0;
        }
        return ((((struct o170_int *)(t2))->v));
    }
    return 0x0;
}

int FUN_8c051318(int a4)
{
    int stk[1];

    *(unsigned int *)(((int)stk + 0)) = ((((struct oAC_int *)(a4))->v));
    FUN_8c020758(((int)stk + 0));
    (((struct oAC_uint *)(a4))->v) = 0x0;
    (((struct o92_ushort *)(a4))->v) = 0x0;
    return 0x92;
}

int FUN_8c054aac(int a4, int a5, int a6, int a7, float f4)
{
    FUN_0c187a88((a4 + 0x138), (a4 + 0x13C), 0x1C, a7);
    (((struct o154_float *)(a4))->v) = f4;
    return 0x154;
}

int FUN_8c04fb9e(int a4)
{
    int stk[4];
    register int t2;

    t2 = *(int *)(((*(int *)(((FUN_8c05daa4(a4)) + 0x4))) + 0xC));
    *(unsigned int *)(((int)stk + 0)) = t2;
    FUN_8c01acee((*(int *)((t2 + 0x24))), (((int)stk + 0) + 0x4));
    return (int)((*(float *)(((int)stk + 4))) * 65536.0f);
}

int FUN_8c05e950(int a4, float f4)
{
    int stk[4];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(float *)(((int)stk + 12)) = f4;
    FUN_8c0869ae((*(int *)(((*(int *)(((int)stk + 4))) + 0x2C))), (((int)stk + 0) + 0x8), ((int)stk + 0));
    return (FUN_8c0869a4((*(int *)(((*(int *)(((int)stk + 4))) + 0x2C))), (*(float *)(((int)stk + 12))), (*(float *)(((int)stk + 0)))));
}

int FUN_8c05e9dc(int a4, float f4)
{
    int stk[4];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(float *)(((int)stk + 12)) = f4;
    FUN_8c086a20((*(int *)(((*(int *)(((int)stk + 4))) + 0x2C))), (((int)stk + 0) + 0x8), ((int)stk + 0));
    return (FUN_8c07af60((*(int *)(((*(int *)(((int)stk + 4))) + 0x2C))), (*(float *)(((int)stk + 12))), (*(float *)(((int)stk + 0)))));
}

int FUN_8c050aa6(int a4, float f4)
{
    int stk[4];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(float *)(((int)stk + 12)) = f4;
    FUN_8c086a20((*(int *)(((*(int *)(((int)stk + 4))) + 0x2C))), ((int)stk + 0), (((int)stk + 0) + 0x8));
    return (FUN_8c07af60((*(int *)(((*(int *)(((int)stk + 4))) + 0x2C))), (*(float *)(((int)stk + 0))), (*(float *)(((int)stk + 12)))));
}

int FUN_8c0646e4(int a4)
{
    SAI_fn_bInsertCharInTable((a4 + 0x1D), 0x80);
    SAI_fn_bInsertCharInTable((a4 + 0x1E), 0x80);
    return (SAI_fn_bInsertCharInTable((a4 + 0x1F), 0x80));
}

int FUN_8c064760(int a4)
{
    FUN_8c070af4((a4 + 0x1D), 0x80);
    FUN_8c070af4((a4 + 0x1E), 0x80);
    return (FUN_8c070af4((a4 + 0x1F), 0x80));
}

int FUN_8c05e936(int a4, int a5)
{
    register int t0;

    t0 = FUN_8c07bae0();
    return (a4 + ((unsigned int)(((a5 - a4) + 0x1) * t0) >> 15));
}

int FUN_8c0d7e4c(int a4, int a5, int a6, int a7)
{
    register int t7;
    register int t1;
    register int t3;

    (((struct o8_uint *)0x8C3248F0)->v) = a4;
    t7 = 0x0;
    if (a4 == 0) {
    } else {
        t1 = (((struct o0_int *)0x8C3248F0)->v);
        if (t1 != 0) {
            t3 = ((int (*)(int, int, int, int))(t1))(((((struct o4_int *)0x8C3248F0)->v)), a4, a6, a7);
        }
        t7 = a4;
    }
    return t7;
}

int FUN_8c0d87c0(int a4, int a5)
{
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    if (((((struct oA0_int *)(a4))->v)) != 0) {
        t1 = (((struct oA0_int *)(a4))->v);
        t2 = (((struct oA8_int *)(a4))->v);
        t3 = (((struct oA4_int *)(a4))->v);
        t4 = *(int *)((a5 + 0x18));
        t5 = *(int *)((a5 + 0x14));
        return ((int (*)(int, int, int, int))(t1))(t3, t2, t5, t4);
    }
    return 0xA0;
}

int FUN_8c0d986e(int a4, int a5, int a6, int a7)
{
    int stk[10];
    register int t1;

    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    *(unsigned int *)(((int)stk + 0)) = a7;
    t1 = FUN_8c0eddf8((*(int *)((a4 + 0x34))), (((int)stk + 0) + 0xC), a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4));
    *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x0)) = (*(int *)(((int)stk + 12)));
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = (*(int *)(((int)stk + 16)));
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x0)) = (*(int *)(((int)stk + 32)));
    return t1;
}

int FUN_8c0e54a4(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = (((struct o4_int *)0x8C349E68)->v);
    t1 = 0x0;
    for (;;) {
        if ((int)t1 >= (int)((((struct o0_int *)0x8C349E68)->v))) {
            *(unsigned int *)((a5 + 0x0)) = 0xFFFFFFFF;
            return t0;
        }
        if (a4 == (((((t1 << 2) << 2) + t1) << 2) + t0)) {
            break;
        }
        t1 = (t1 + 0x1);
    }
    *(unsigned int *)((a5 + 0x0)) = t1;
    return t0;
}

int FUN_8c0e5690(int a4, int a5, int a6, int a7)
{
    register int t7;
    register int t1;
    register int t3;

    (((struct o8_uint *)0x8C349E98)->v) = a4;
    t7 = 0x0;
    if (a4 == 0) {
    } else {
        t1 = (((struct o0_int *)0x8C349E98)->v);
        if (t1 != 0) {
            t3 = ((int (*)(int, int, int, int))(t1))(((((struct o4_int *)0x8C349E98)->v)), a4, a6, a7);
        }
        t7 = a4;
    }
    return t7;
}

int FUN_8c0e9d56(int a4, int a5, int a6)
{
    register int t0;

    t0 = FUN_8c0ea550(a4);
    if (t0 == 0) {
        return 0xFFFFFFFF;
    }
    *(unsigned int *)((a5 + 0x0)) = (*(int *)((t0 + 0xC)));
    *(unsigned int *)((a6 + 0x0)) = (*(int *)((t0 + 0x10)));
    return 0x0;
}

int FUN_8c0ec720(int a4, int a5)
{
    if (a5 != 1) {
        if (a5 != 2) {
            if (a5 != 3) {
                return 0x1;
            }
            if ((*(int *)(((a4 + 0x8F0) + 0x10))) == 0) {
                return 0x1;
            }
            return 0x0;
        }
        if ((*(int *)(((a4 + 0x8F0) + 0xC))) == 0) {
            return 0x1;
        }
        return 0x0;
    }
    if ((*(int *)(((a4 + 0x8F0) + 0x8))) == 0) {
        return 0x1;
    }
    return 0x0;
}

int FUN_8c0ed3aa(int a4, int a5)
{
    register int t0;

    t0 = FUN_8c1044cc(a4, 0x7, 0x8, a5, 0x0);
    if (t0 != 0) {
        return t0;
    }
    return 0x0;
}

int FUN_8c0ed9c2(void)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = (((struct o0_int *)0x8C350258)->v);
    t1 = (((struct o4_int *)0x8C350258)->v);
    if ((int)t0 > 0) {
        t2 = t1;
        t1 = 0x0;
        for (;;) {
            if (((((struct o40_int *)(t2))->v)) == 0) {
                break;
            }
            t1 = (t1 + 0x1);
            t2 = (t2 + 0x51E0);
            if ((int)t1 >= (int)t0) {
                return 0x0;
            }
        }
        return t2;
    }
    return 0x0;
}

int FUN_8c0ee6f8(int a4, int a5, int a6)
{
    int t0;

    t0 = (((struct o40_int *)(a4))->v);
    if ((t0 != 4) && ((t0 != -4) && ((t0 != 6) && (t0 != -6)))) {
        *(unsigned int *)((a5 + 0x0)) = 0xFFFFFFFF;
        *(unsigned int *)((a6 + 0x0)) = 0x1;
        return 0x0;
    }
    return 0x1;
}

int mpdrv_set_bread_ns(int a4, int a5, int a6, int a7, int a8)
{
    int stk[4];

    *(unsigned int *)((((int)stk + 8) + 0x0)) = a5;
    *(unsigned int *)((((int)stk + 8) + 0x4)) = ((((a6 << 16) << 8) | (a7 << 16)) | a8);
    *(int *)((int)stk + 4) = 0x0;
    *(int *)((int)stk + 0) = 0x0;
    return (FUN_8c0f2d20(a4, 0xB, ((int)stk + 8), 0x2, 0x0, stk[1]));
}

int mpdrv_set_getlerr_ns(int a4, int a5, int a6, int a7, int a8)
{
    int stk[4];

    *(unsigned int *)((((int)stk + 8) + 0x0)) = a5;
    *(unsigned int *)((((int)stk + 8) + 0x4)) = ((((a6 << 16) << 8) | (a7 << 16)) | a8);
    *(int *)((int)stk + 4) = 0x0;
    *(int *)((int)stk + 0) = 0x0;
    return (FUN_8c0f2d20(a4, 0xD, ((int)stk + 8), 0x2, 0x0, stk[1]));
}

int FUN_8c0f4382(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = vmsfs_c_getstate(a4);
    if (t0 != 0) {
        return 0xFFFFFFFF;
    }
    return FUN_8c107b02(a4, a5, a6, a7);
}

int FUN_8c0f434c(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = vmsfs_c_getstate(a4);
    if (t0 != 0) {
        return 0xFFFFFFFF;
    }
    return FUN_8c107c66(a4, a5, a6, a7);
}

int FUN_8c0f56ec(int a4, int a5)
{
    if (a4 == 0) {
        return 0xFFFFFFFF;
    }
    *(unsigned int *)0x8C11BC5C = 0x80000000;
    *(unsigned int *)0x8C11F440 = ((a5 << 2) + a4);
    FUN_8c0f5842(((a5 << 2) + a4));
    return 0x0;
}

int FUN_8c0f57cc(void)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = FUN_8c0f5862();
    if ((int)t0 > 0) {
        t1 = 0x0;
        for (;;) {
            t2 = FUN_8c0f5878(t1);
            if (t2 == 0) {
                break;
            }
            t1 = (t1 + 0x1);
            if ((int)t1 >= (int)t0) {
                return 0xFFFFFFFF;
            }
        }
        t0 = t1;
    } else {
        t0 = 0xFFFFFFFF;
    }
    return t0;
}

int FUN_8c0feaa8(int a4, int a5, int a6, int a7)
{
    register int t4;

    if ((int)(*(int *)((a5 + 0x4))) > 0) {
        t4 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((a4 + 0x0))) + 0x1C)))))(a4, 0x0, a5, a7);
        *(unsigned int *)((a5 + 0x0)) = 0x0;
        *(unsigned int *)((a5 + 0x4)) = 0x0;
    }
    return t4;
}

int FUN_8c0ff2f2(int a4, int a5)
{
    int stk[9];
    register int t3;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a4;
    thunk_FUN_8c117250((*(int *)((a4 + 0x30))), (*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x8));
    t3 = *(signed char *)(((int)stk + 11));
    return ((int)((int)(((t3 << 2) << 2) - t3) / (int)0x7F));
}

int FUN_8c1014b8(int a4, int a5, int a6, int a7)
{
    if (a4 == 0) {
        FUN_8c1014e6(0x8C368060, a5, a6, a7);
    } else {
        FUN_8c1014e6((a4 + 0x1CC), a5, a6, a7);
    }
    return a5;
}

int FUN_8c101cbc(int a4)
{
    FUN_8c111280((a4 + 0x70));
    (((struct o48_uint *)((a4 + 0x70)))->v) = (0xC60 + a4);
    *(unsigned int *)(((a4 + 0x70) + 0x2C)) = (0x5E0 + a4);
    *(unsigned int *)(((a4 + 0x70) + 0x30)) = (0x2C4 + a4);
    return 0x48;
}

int FUN_8c104f78(void)
{
    register int t0;
    register int t1;
    register int t3;

    t0 = 0x8C369D60;
    for (;;) {
        t1 = *(signed char *)((t0 + 0x0));
        t3 = t1;
        if (t1 == 1) {
            t3 = (FUN_8c104f2a(t0));
        }
        t0 = (t0 + 0x98);
        if ((unsigned int)t0 >= (unsigned int)0x8C36A220) {
            break;
        }
    }
    return t3;
}

int sdModuleClosePort(int a4)
{
    register int t0;

    t0 = sdModuleCheckPort(a4);
    if (t0 == 0) {
        *(unsigned int *)((a4 + 0x4)) = 0x0;
    }
    if (t0 != 0) {
        FUN_8c0e4588(0x8C110198, t0);
    }
    return t0;
}

int FUN_8c1145c2(int a4, int a5, int a6)
{
    register int t1;

    FUN_8c104588();
    t1 = FUN_8c1144e0(a4, a5, a6);
    *(unsigned char *)((a4 + 0x2)) = 0x1;
    FUN_8c1045b0();
    return t1;
}

int FUN_8c10593c(int a4, int a5)
{
    register int t2;

    if ((*(signed char *)((a4 + 0x72))) == 0) {
        return 0x0;
    }
    t2 = thunk_FUN_8c0e8258((*(int *)((a4 + 0xC))), a5);
    FUN_8c10576c();
    return t2;
}

int FUN_8c115d34(void)
{
    register int t0;
    register int t1;
    register int t3;

    t0 = 0x8C379970;
    for (;;) {
        t1 = *(signed char *)((t0 + 0x0));
        t3 = t1;
        if (t1 == 1) {
            t3 = (FUN_8c115d24(t0));
        }
        t0 = (t0 + 0x2BC);
        if ((unsigned int)t0 >= (unsigned int)0x8C37AF50) {
            break;
        }
    }
    return t3;
}

int sdMemBlkQueGetPushNum(int a4)
{
    register int t0;
    register int t3;

    t0 = *(int *)0x8C11F45C;
    t3 = 0xD000001;
    if (t0 == 0) {
    } else {
        *(unsigned int *)((a4 + 0x0)) = ((((struct o1A4_int *)(t0))->v));
        t3 = 0x0;
    }
    if (t3 != 0) {
        FUN_8c0e4588(0x8C11ACE4, t3);
    }
    return t3;
}

int Erm_fn_ucInitErrMsg(int a4, int a5)
{
    register int t6;

    *(unsigned int *)((((unsigned char)(*(signed char *)0x8C0C4184) << 2) + 0x8C15315C)) = a4;
    *(unsigned int *)((((unsigned char)(*(signed char *)0x8C0C4184) << 2) + 0x8C153558)) = a5;
    if ((*(signed char *)0x8C0C4184) == 0) {
        *(unsigned short *)0x8C153954 = 0x0;
    }
    t6 = *(signed char *)0x8C0C4184;
    *(unsigned char *)0x8C0C4184 = (t6 + 0x1);
    return ((t6 + 0x1) - 1);
}

void FUN_8c01f800(void)
{
    if ((*(int *)0x8C0CCBE4) != 0) {
        FUN_8c075d88();
        FUN_8c075d98();
        FUN_8c073322();
        FUN_8c075d94();
    return;
    }
}

void FUN_8c01f82c(void)
{
    if ((*(int *)0x8C0CCBE4) != 0) {
        FUN_8c075d88();
        FUN_8c075d98();
        FUN_8c060afe();
        FUN_8c075d94();
    return;
    }
}

int FUN_8c054a80(int a4, int a5, int a6, int a7)
{
    FUN_0c187a88((a4 + 0xD8), (a4 + 0xE4), 0x54, a7);
    return FUN_8c07042a((a4 + 0x12C), a5);
}

int FUN_8c057188(void)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C0CE680;
    t1 = *(int *)((t0 + 0x0));
    if ((int)(*(int *)((t0 + 0x4))) > 0) {
        t0 = t1;
        t1 = 0x0;
        for (;;) {
            t1 = (t1 + 0x1);
            (((struct o2A_uchar *)(t0))->v) = 0x1;
            t0 = (t0 + 0x2C);
            if ((int)(unsigned short)t1 >= (int)(*(int *)(((*(int *)0x8C0CE680) + 0x4)))) {
                break;
            }
        }
        t0 = 0x2A;
    }
    return t0;
}

int FUN_8c058840(float f4)
{
    if (f4 == 0.0f) {
        (((struct o4_float *)0x8C0CF264)->v) = 0.0f;
    }
    if (((((struct o0_int *)0x8C0CF264)->v)) == 0) {
        FUN_8c046e48();
    }
    (((struct o4_float *)0x8C0CF264)->v) = (((((struct o4_float *)0x8C0CF264)->v)) + 0.099999994f);
    return 0x8C06682C;
}

int FUN_8c086944(int a4, int a5, int a6)
{
    int stk[3];

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(unsigned short *)(((int)stk + 0)) = a5;
    *(unsigned short *)(((int)stk + 4)) = a6;
    *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x0)) = (FUN_8c069f80((*(short *)(((int)stk + 0))), (*(short *)(((int)stk + 4)))));
    return FUN_8c086920((*(int *)(((*(int *)(((int)stk + 8))) + 0x0))), (*(short *)(((int)stk + 0))), (*(short *)(((int)stk + 4))));
}

int SAI_fn_bInsertBoolInTable(int a4, int a5, int a6)
{
    int stk[4];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned char *)(((int)stk + 8)) = a5;
    *(unsigned short *)(((int)stk + 12)) = a6;
    *(int *)((int)stk + 0) = ((*(short *)(((int)stk + 12))));
    return (SAI_fn_bInsertAnElementInList(0x8C308E50, (*(int *)(((int)stk + 4))), (unsigned char)(*(signed char *)(((int)stk + 8))), 0x8000, stk[0]));
}

int FUN_8c075282(int a4, int a5)
{
    if ((*(int *)0x8C3097A0) == 0) {
        return 0x0;
    }
    if ((*(signed char *)0x8C3097F4) != (*(signed char *)((a5 + 0x4)))) {
        *(unsigned char *)0x8C3097F4 = (*(signed char *)((a5 + 0x4)));
        FUN_8c075196();
    }
    return 0x1;
}

int FUN_8c0644de(void)
{
    register int t2;

    *(unsigned int *)0x8C0D0508 = 0x0;
    FUN_8c0197c0((*(int *)0x8C310128));
    t2 = *(int *)0x8C0D0508;
    *(unsigned int *)0x8C0D0508 = (t2 + 0x1);
    *(unsigned int *)0x8C17596C = (*(int *)(((((t2 + 0x1) - 1) << 2) + 0x8C310128)));
    return 0x8C310128;
}

int FUN_8c0dd43c(Stk4 s)
{
    register int t0;

    t0 = FUN_8c0f39f6(s.w[0]);
    if (((((struct o10E8_int *)((*(int *)0x8C3664AC)))->v)) != 0) {
        kdRecvFrame();
    }
    return t0;
}

int FUN_8c0dd49c(Stk4 s)
{
    register int t0;

    t0 = FUN_8c0f3ac0(s.w[0]);
    if (((((struct o10E8_int *)((*(int *)0x8C3664AC)))->v)) != 0) {
        kdRecvFrame();
    }
    return t0;
}

int FUN_8c0e1742(void)
{
    register int t0;
    register int t1;
    int t3;

    t0 = 0x0;
    t1 = 0x0;
    for (;;) {
        if (((*(int *)((t0 + 0x8C340C88))) == 1) && (t3 = *(int *)((t0 + 0x8C340C94)), t3 == 0)) {
            break;
        }
        t0 = (t0 + 0x1C4);
        t1 = (t1 + 0x1C4);
        if ((unsigned int)t0 >= (unsigned int)0xE20) {
            return 0x0;
        }
    }
    return (0x8C340C88 + t1);
}

int FUN_8c0e17a0(void)
{
    register int t0;
    register int t1;
    int t3;

    t0 = 0x0;
    t1 = 0x0;
    for (;;) {
        if (((*(int *)((t0 + 0x8C340C88))) == 1) && (t3 = *(int *)((t0 + 0x8C340C98)), t3 == 0)) {
            break;
        }
        t0 = (t0 + 0x1C4);
        t1 = (t1 + 0x1C4);
        if ((unsigned int)t0 >= (unsigned int)0xE20) {
            return 0x0;
        }
    }
    return (0x8C340C88 + t1);
}

int kmySetBGPlane(int a4)
{
    int stk[2];

    *(unsigned int *)(((int)stk + 4)) = a4;
    kmyGetBGPlaneBase(a4, ((int)stk + 0));
    kmyCopyToFrameBuffer((*(int *)(((int)stk + 0))), 0x8C366CC4, ((((struct o0_int *)0x8C366CC0)->v)));
    return (kmySetSkipCount((*(int *)(((int)stk + 4))), ((((struct o4_int *)0x8C366CC0)->v))));
}

int FUN_8c0e459c(void)
{
    register int t0;
    register int t1;
    int t2;

    t0 = (((struct o0_int *)0x8C11F45C)->v);
    if ((t0 != 0) && ((t1 = (((struct o4_int *)0x8C11F45C)->v), t1 == 1) && (t2 = (((struct o16C_int *)(t0))->v), (int)t2 > 0))) {
        sd2ndHostCmdSendList();
    }
    FUN_8c0fd93c();
    return 0x0;
}

int FUN_8c0e5e80(int a4, float f4, float f5)
{
    (((struct o44_float *)(a4))->v) = f4;
    (((struct o48_float *)(a4))->v) = f5;
    FUN_8c0e708e(a4);
    *(volatile int *)((a4 + 0x9C));
    return FUN_8c0e71da(((((struct o98_int *)(a4))->v)), ((((struct o94_int *)(a4))->v)), ((((struct oA0_int *)(a4))->v)));
}

int FUN_8c0e5eac(int a4, float f4, float f5)
{
    (((struct o50_float *)(a4))->v) = f4;
    (((struct o54_float *)(a4))->v) = f5;
    FUN_8c0e708e(a4);
    *(volatile int *)((a4 + 0x9C));
    return FUN_8c0e71da(((((struct o98_int *)(a4))->v)), ((((struct o94_int *)(a4))->v)), ((((struct oA0_int *)(a4))->v)));
}

int FUN_8c0eb86a(int a4)
{
    register int t1;

    if (((((struct o51D0_int *)(a4))->v)) != 0) {
        t1 = FUN_8c0eb896(a4);
        if ((int)t1 > 0) {
            return 0x0;
        }
        return (((((struct o51D0_int *)(a4))->v)) + 0x81C);
    }
    return 0x0;
}

int FUN_8c0ec01c(int a4, int a5, int a6)
{
    register int t6;
    register int t0;

    t6 = 0x0;
    if ((int)a5 < (int)0x4) {
    } else {
        t0 = FUN_8c1011d4(a4);
        t6 = t0;
        if (a6 != 0xCC) {
            t6 = (t0 & a6);
        }
    }
    return t6;
}

int FUN_8c0ee540(int a4, int a5, int a6)
{
    register int t0;

    t0 = FUN_8c0eac36(a4);
    if (t0 != 0) {
        return FUN_8c0eab2e(0x0, 0xFF000121);
    }
    return FUN_8c0ee56c(a4, a5, a6);
}

int FUN_8c0ee5ea(int a4, int a5, int a6)
{
    register int t0;

    t0 = FUN_8c0eac36(a4);
    if (t0 != 0) {
        return FUN_8c0eab2e(0x0, 0xFF000127);
    }
    return thunk_FUN_8c0ee61a(a4, a5, a6);
}

int FUN_8c0f38d8(int a4)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C0F3D04)) == 0) {
        mpdrv_dpf(0x8C11D0FC);
        return 0xFFFFFFFE;
    }
    t2 = FUN_8c0f3904(a4);
    *(unsigned char *)(((*(int *)0x8C0F3D04) + 0x0)) = 0x0;
    return t2;
}

int FUN_8c0f3832(int a4, int a5)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C0F3D04)) == 0) {
        mpdrv_dpf(0x8C11D0FC);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_getcond_ns(a4, a5);
    *(unsigned char *)(((*(int *)0x8C0F3D04) + 0x0)) = 0x0;
    return t2;
}

int FUN_8c0f39a4(int a4, int a5, int a6)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C0F3D04)) == 0) {
        mpdrv_dpf(0x8C11D0FC);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_getminfo_ns(a4, a5, a6);
    *(unsigned char *)(((*(int *)0x8C0F3D04) + 0x0)) = 0x0;
    return t2;
}

int FUN_8c0f3894(int a4)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C0F3D04)) == 0) {
        mpdrv_dpf(0x8C11D0FC);
        return 0xFFFFFFFE;
    }
    t2 = FUN_8c0f38c0(a4);
    *(unsigned char *)(((*(int *)0x8C0F3D04) + 0x0)) = 0x0;
    return t2;
}

int FUN_8c0f391c(int a4)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C0F3D04)) == 0) {
        mpdrv_dpf(0x8C11D0FC);
        return 0xFFFFFFFE;
    }
    t2 = FUN_8c0f3948(a4);
    *(unsigned char *)(((*(int *)0x8C0F3D04) + 0x0)) = 0x0;
    return t2;
}

int FUN_8c0f3960(int a4)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C0F3D04)) == 0) {
        mpdrv_dpf(0x8C11D0FC);
        return 0xFFFFFFFE;
    }
    t2 = FUN_8c0f398c(a4);
    *(unsigned char *)(((*(int *)0x8C0F3D04) + 0x0)) = 0x0;
    return t2;
}

int FUN_8c0f3b70(int a4, int a5)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C0F3D04)) == 0) {
        mpdrv_dpf(0x8C11D0FC);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_arctrl_ns(a4, a5);
    *(unsigned char *)(((*(int *)0x8C0F3D04) + 0x0)) = 0x0;
    return t2;
}

int FUN_8c0f3c10(int a4, int a5, int a6, int a7)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C0F3D04)) == 0) {
        mpdrv_dpf(0x8C11D0FC);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_setcond_ns(a4, a5, a6, a7);
    *(unsigned char *)(((*(int *)0x8C0F3D04) + 0x0)) = 0x0;
    return t2;
}

int FUN_8c0f3bc0(int a4, int a5)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C0F3D04)) == 0) {
        mpdrv_dpf(0x8C11D0FC);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_ft4ctrl_ns(a4, a5);
    *(unsigned char *)(((*(int *)0x8C0F3D04) + 0x0)) = 0x0;
    return t2;
}

int FUN_8c0f3b2c(int a4)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C0F3D04)) == 0) {
        mpdrv_dpf(0x8C11D0FC);
        return 0xFFFFFFFE;
    }
    t2 = FUN_8c0f3b58(a4);
    *(unsigned char *)(((*(int *)0x8C0F3D04) + 0x0)) = 0x0;
    return t2;
}

int FUN_8c0fdaf8(int a4, int a5)
{
    if ((int)a4 < (int)0x200000) {
        syG2Read((a4 + 0xA0800000), a5, 0x4, 0x1, 0x0, 0x0);
    }
    return 0x0;
}

void FUN_8c0ffb7c(int a4, int a5, int a6, int a7)
{
    { struct mv2 { int w[2]; }; *(struct mv2 *)(a6) = *(struct mv2 *)(a4); }
    *(unsigned int *)((a7 + 0x4)) = (*(int *)((a6 + 0x4)));
    if ((int)(*(int *)((a6 + 0x4))) > (int)a5) {
        *(unsigned int *)((a6 + 0x4)) = a5;
    }
    *(unsigned int *)((a7 + 0x0)) = ((*(int *)((a6 + 0x0))) + (*(int *)((a6 + 0x4))));
    *(unsigned int *)((a7 + 0x4)) = ((*(int *)((a7 + 0x4))) - (*(int *)((a6 + 0x4))));
}

int FUN_8c103a1e(int a4)
{
    register int t1;

    if (((((struct o51D0_int *)(a4))->v)) != 0) {
        t1 = FUN_8c0eb896(a4);
        if ((int)t1 > 0) {
            return 0x0;
        }
        return (((((struct o51D0_int *)(a4))->v)) + 0xC);
    }
    return 0x0;
}

int FUN_8c11369e(int a4, int a5)
{
    register int t4;

    t4 = *(int *)((a4 + 0x8));
    FUN_8c11983a(t4, ((((struct o50_int *)(a4))->v)), a5, ((*(int *)(((a4 + 0x50) + 0x14))) + ((*(int *)(((a4 + 0x50) + 0x20))) << 1)));
    return FUN_8c119876(t4);
}

int FUN_8c114c28(void)
{
    register int t0;
    register int t5;
    register int t8;

    t0 = 0x0;
    for (;;) {
        if ((*(signed char *)((((((t0 << 1) + t0) << 2) + 0x8C37AF50) + 0x0))) != 0) {
            t5 = ((((t0 << 1) + t0) << 2) + 0x8C37AF50);
            t0 = (t0 + 0x1);
            if ((int)t0 >= (int)0x10) {
                t8 = t5; break;
            }
            continue;
        }
        t8 = ((((t0 << 1) + t0) << 2) + 0x8C37AF50); break;
    }
    if ((int)t0 < (int)0x10) {
        return t8;
    }
    return 0x0;
}

int sdModuleCheckPort(int a4)
{
    register int t5;

    t5 = 0x7000103;
    if (a4 == 0) {
    } else {
        t5 = 0x0;
        if ((*(int *)((a4 + 0x4))) != 1) {
            t5 = 0x7000102;
        }
    }
    if (t5 != 0) {
        FUN_8c0e4588(0x8C117214, t5);
    }
    return t5;
}

int FUN_8c11719c(int a4, int a5)
{
    if ((int)a4 < (int)0x200000) {
        syG2Read((a4 + 0xA0800000), a5, 0x4, 0x1, 0x0, 0x0);
    }
    return 0x0;
}

int FUN_8c0459a0(float f4)
{
    register int t7;

    *(float *)(((*(int *)0x8C178324) + 0x0)) = (f4 * (*(float *)0x8C045A28));
    if ((*(float *)(((*(int *)0x8C178324) + 0x0))) > 1.0f) {
        *(float *)(((*(int *)0x8C178324) + 0x0)) = 1.0f;
    }
    t7 = *(int *)0x8C178324;
    if (0.0f > (*(float *)((t7 + 0x0)))) {
        *(float *)((t7 + 0x0)) = 0.0f;
    }
    return 0x8C045A28;
}

int FUN_8c0546a8(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t5;

    t0 = *(signed char *)((a4 + 0x75));
    t5 = (unsigned char)t0;
    if (((unsigned char)t0 & 2) == 0) {
        FUN_0c187a88((*(int *)((a4 + 0x8))), (*(int *)((a4 + 0x4))), 0x7C, a7);
        (((struct o75_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0x75))) | 0x2);
        t5 = 0x75;
    }
    return t5;
}

int FUN_8c05a6a0(void)
{
    register int t1;

    if ((unsigned char)(*(signed char *)0x8C0CEC46) != 0xFF) {
        t1 = FUN_8c070c84(0x8C0CEC47);
        if ((unsigned char)t1 != 0) {
            return 0x1;
        }
        return 0x0;
    }
    return 0x0;
}

int FUN_8c05a932(int a4)
{
    *(volatile int *)0x8C305C88;
    
    return ((((((a4 - 1) << 1) + (a4 - 1)) << 2) << 1) + 0x8C30532C);
}

int FUN_8c04dd12(void)
{
    register int t0;
    register int t1;

    t0 = FUN_8c06e6f8();
    if ((int)(t0 + 0x1) > 0) {
        return (t0 + 0x1);
    }
    t1 = 0xFFFFFFFF;
    if ((t0 + 0x1) == -1) {
        t1 = 0x0;
    }
    return t1;
}

int FUN_8c060912(int a4, int a5, int a6, int a7)
{
    register int t2;
    register int t7;

    if ((*(int *)((a4 + 0x8))) == 0) {
        t2 = *(int *)(((*(int *)((a4 + 0x4))) + 0x4));
        t7 = ((int (*)(int, int, int, int))((*(int *)((((((t2 << 1) + t2) << 2) << 1) + 0x8C0CFDD0)))))((*(int *)((a4 + 0x0))), a5, a6, a7);
    }
    return FUN_8c072b48(a4);
}

int FUN_8c079050(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if ((int)a5 > 0) {
        t0 = 0x224896EB;
        t1 = (0x0 + a4);
        t2 = 0x0;
        for (;;) {
            t3 = ((int)t0 >> 12);
            t0 = (t0 * 0x3A41C471);
            t2 = (t2 + 0x1);
            *(unsigned char *)((t1 + 0x0)) = ((*(signed char *)((t1 + 0x0))) ^ t3);
            t1 = (t1 + 0x1);
            if ((int)t2 >= (int)a5) {
                break;
            }
        }
        t0 = t3;
    }
    return t0;
}

int FUN_8c07907a(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if ((int)a5 > 0) {
        t0 = 0x224896EB;
        t1 = (0x0 + a4);
        t2 = 0x0;
        for (;;) {
            t3 = ((int)t0 >> 12);
            t0 = (t0 * 0x3A41C471);
            t2 = (t2 + 0x1);
            *(unsigned char *)((t1 + 0x0)) = ((*(signed char *)((t1 + 0x0))) ^ t3);
            t1 = (t1 + 0x1);
            if ((int)t2 >= (int)a5) {
                break;
            }
        }
        t0 = t3;
    }
    return t0;
}

int FUN_8c080da0(int a4)
{
    int stk[1];
    register int t4;

    *(unsigned int *)(((int)stk + 0)) = a4;
    if (a4 != 0) {
        FUN_8c0a8ef8((*(int *)(((*(int *)(((int)stk + 0))) + 0x18))));
        t4 = FUN_8c020758(((int)stk + 0));
        *(unsigned int *)(((int)stk + 0)) = 0x0;
    }
    return t4;
}

float FUN_8c076252(float f4)
{
    if (f4 > ((((struct o0_float *)0x8C0841C8)->v))) {
        return (f4 + ((((struct o10_float *)0x8C0841C8)->v)));
    }
    if (!(f4 > ((((struct o4_float *)0x8C0841C8)->v)))) {
        return (f4 + ((((struct o14_float *)0x8C0841C8)->v)));
    }
    return f4;
}

int FUN_8c0d9428(int a4)
{
    register int t1;
    register int t5;

    t1 = *(int *)((a4 + 0x10));
    if ((int)(*(int *)((a4 + 0x20))) >= (int)0x7) {
        t5 = ((*(int *)((a4 + 0xC))) << 1);
    } else {
        t5 = (*(int *)((a4 + 0xC)));
    }
    return (FUN_8c0d936e((*(int *)((a4 + 0x0))), (*(int *)((a4 + 0x4))), (*(int *)((a4 + 0x8))), t5, (t1)));
}

int FUN_8c0e6816(int a4, int a5)
{
    FUN_8c0e6794(a5);
    *(unsigned int *)((a5 + 0x0)) = 0x8;
    *(unsigned int *)((a5 + 0x20)) = 0x3;
    *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) | 0x1000);
    (((struct o4C_uint *)(a5))->v) = 0x3;
    return FUN_8c0fae00(a5);
}

int FUN_8c0e84ce(int a4)
{
    if (a4 == 0) {
        FUN_8c0feb4a(0x8C11C534);
        return 0xFFFFFFFF;
    }
    return (((0x4 & (unsigned char)(*(signed char *)((a4 + 0x1)))) >> 1) >> 1);
}

void FUN_8c0e9756(int a4)
{
    (((struct o0_uint *)0x8C350074)->v) = (*(int *)((a4 + 0x0)));
    (((struct o4_uint *)0x8C350074)->v) = (*(int *)((a4 + 0x4)));
    (((struct o8_uint *)0x8C350074)->v) = (((*(int *)((a4 + 0x8))) + 0x1F) & 0xFFFFFFE0);
    (((struct oC_uint *)0x8C350074)->v) = (*(int *)((a4 + 0xC)));
    (((struct o10_uint *)0x8C350074)->v) = (*(int *)((a4 + 0x10)));
    (((struct o14_uint *)0x8C350074)->v) = (*(int *)((a4 + 0x14)));
    (((struct o18_uint *)0x8C350074)->v) = (((*(int *)((a4 + 0x18))) + 0x1F) & 0xFFFFFFE0);
}

int FUN_8c0ea550(int a4)
{
    if (((((struct o51D0_int *)(a4))->v)) != 0) {
        if ((int)((((struct o40_int *)(((0x24F4 + a4) + 0xEFC)))->v)) > 0) {
            return 0x0;
        }
        return (((((struct o51D0_int *)(a4))->v)) + 0xC70);
    }
    return 0x0;
}

int FUN_8c0ea480(int a4, int a5, int a6)
{
    int stk[4];
    register int t2;
    register int t5;

    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned int *)(((int)stk + 8)) = a6;
    FUN_8c0eeab8(a4, ((int)stk + 0), (((int)stk + 0) + 0x4));
    t2 = *(int *)(((int)stk + 12));
    t5 = FUN_8c102d84((*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4))));
    *(unsigned int *)((t2 + 0x0)) = t5;
    return t5;
}

void FUN_8c0ec8b2(int a4)
{
    if ((int)(*(int *)(((a4 + 0xA5C) + 0x20))) < (int)(*(int *)(((a4 + 0xAAC) + 0x20)))) {
        { struct mv10 { int w[10]; }; *(struct mv10 *)((0x94 + (a4 + 0x9F0))) = *(struct mv10 *)((a4 + 0xA5C)); }
    }
}

int FUN_8c0edabc(int a4)
{
    register int t0;

    t0 = FUN_8c0ffdb4(a4, 0x0, 0x10);
    *(unsigned int *)((a4 + 0x0)) = 0x0;
    *(unsigned int *)((a4 + 0x4)) = 0x0;
    *(unsigned int *)((a4 + 0x8)) = 0x0;
    *(unsigned int *)((a4 + 0xC)) = 0x0;
    *(unsigned int *)((a4 + 0x10)) = 0x0;
    *(unsigned int *)((a4 + 0x14)) = 0x0;
    *(unsigned int *)((a4 + 0x18)) = 0x0;
    *(unsigned int *)((a4 + 0x1C)) = 0x1;
    return t0;
}

int FUN_8c0edbc0(int a4)
{
    register int t0;

    t0 = FUN_8c0eac36(a4);
    if (t0 != 0) {
        return FUN_8c0eab2e(0x0, 0xFF000131);
    }
    FUN_8c103850((a4 + 0x4C));
    return FUN_8c0edbea(a4);
}

int FUN_8c0ef46e(int a4)
{
    if ((*(int *)((a4 + 0x14))) == 0) {
        *(unsigned int *)((a4 + 0x34)) = 0x0;
        *(unsigned int *)((a4 + 0xC)) = 0x0;
        *(unsigned char *)((a4 + 0x1)) = 0x3;
    } else {
        *(unsigned char *)((a4 + 0x1)) = 0x2;
        *(unsigned int *)((a4 + 0x34)) = 0x0;
        *(unsigned int *)((a4 + 0xC)) = (FUN_8c0ef4dc(a4));
    }
    return 0x1;
}

int FUN_8c0f4288(int a4, int a5, int a6)
{
    register int t0;

    t0 = vmsfs_c_getstate(a4);
    if (t0 != 0) {
        return 0xFFFFFFFF;
    }
    return vmsfs_findfirst_ex(a4, a5, a6);
}

int FUN_8c0f4626(int a4, int a5, int a6)
{
    register int t0;

    t0 = vmsfs_c_getstate(a4);
    if (t0 != 0) {
        return 0xFFFFFFFF;
    }
    return FUN_8c107200(a4, a5, a6);
}

int FUN_8c0f42ba(int a4, int a5, int a6)
{
    register int t0;

    t0 = vmsfs_c_getstate(a4);
    if (t0 != 0) {
        return 0xFFFFFFFF;
    }
    return FUN_8c1087f2(a4, a5, a6);
}

int FUN_8c0f431a(int a4, int a5, int a6)
{
    register int t0;

    t0 = vmsfs_c_getstate(a4);
    if (t0 != 0) {
        return 0xFFFFFFFF;
    }
    return FUN_8c1079f0(a4, a5, a6);
}

int FUN_8c1018ac(void)
{
    int t0;
    register int t3;

    (((struct o0_uint *)0x8C3680D4)->v) = 0x0;
    (((struct o4_uint *)0x8C3680D4)->v) = 0x0;
    t0 = *(volatile int *)0xFF00001C;
    t3 = 0x64;
    if ((0x8000 & t0) != 0) {
        (((struct o0_uint *)0x8C3680D4)->v) = 0x1;
        t3 = 0x60;
    }
    if ((t0 & 0x80) != 0) {
        (((struct o4_uint *)0x8C3680D4)->v) = 0x1;
        t3 = 0x64;
    }
    return t3;
}

int FUN_8c1039f4(int a4)
{
    register int t0;
    register int t1;
    register int t3;
    register int t4;

    t0 = FUN_8c103a1e(a4);
    if (t0 != 0) {
        t1 = t0;
        t3 = (a4 + 0x4C);
        for (;;) { t4 = *(int *)t1; t1 = (t1 + 4); if ((unsigned int)((t0 + 2064)) < (unsigned int)t1) break; *(unsigned int *)t3 = t4; t3 = (t3 + 4); }
        return FUN_8c103a4a((a4 + 0x4C));
    }
    return t0;
}

int FUN_8c1055e0(int a4)
{
    int stk[2];

    FUN_8c105536(a4, ((int)stk + 0), (((int)stk + 0) + 0x4));
    return (int)(((float)(*(int *)(((int)stk + 0))) / (float)(*(int *)(((int)stk + 4)))) * (*(float *)0x8C1056FC));
}

int FUN_8c11952c(int a4, int a5, int a6, int a7)
{
    register int t1;

    FUN_8c119478(a4, a5, a6, a7);
    *(volatile unsigned int *)0xFF00001C = ((a4 & 0xFFFFF7FF) | 0x800);
    t1 = *(volatile int *)0xFF00001C;
    *(volatile unsigned int *)0xFF00001C = ((t1 & 0xFFFFFFF7) | 0x8);
    return ((t1 & 0xFFFFFFF7) | 0x8);
}

int FUN_8c010ae0(void)
{
    register int t0;
    register int t3;

    t0 = *(int *)0x8C0C3E08;
    t3 = t0;
    if (t0 == 2) {
        *(unsigned int *)0x8C0C3E08 = 0x3;
        kmSetDisplayMode(0x38, 0x0, 0x1, 0x0);
        *(float *)0x8C0C4100 = (*(float *)0x8C0114E8);
        t3 = 0x8C0114E8;
    }
    return t3;
}

int FUN_8c020624(int a4)
{
    register int t1;

    t1 = FUN_8c05a9b2((*(int *)0x8C0CCC78), a4);
    FUN_8c020c08(t1, 0x0, a4);
    return t1;
}

int FUN_8c020730(int a4)
{
    register int t1;

    t1 = FUN_8c05a9b2((*(int *)0x8C0CCD50), a4);
    FUN_8c020c08(t1, 0x0, a4);
    return t1;
}

int FUN_8c043a68(int a4, int a5, int a6)
{
    int t0;

    if (((int)a4 >= 0) && (t0 = *(int *)0x8C0CDF74, (int)a4 < (int)t0)) {
        *(unsigned int *)((a5 + 0x0)) = (*(int *)(((((a4 << 2) << 2) + 0x8C175494) + 0x4)));
        *(unsigned int *)((a6 + 0x0)) = (*(int *)(((((a4 << 2) << 2) + 0x8C175494) + 0x8)));
        return 0x1;
    }
    return 0x0;
}

int FUN_8c054680(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = *(signed char *)((a4 + 0x74));
    if (((unsigned char)t0 & 1) == 0) {
        (((struct o74_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0x74))) | 0x1);
        return FUN_0c187a88((*(int *)((a4 + 0xC))), (*(int *)((a4 + 0x4))), 0x7C, a7);
    }
    return (unsigned char)t0;
}

int FUN_8c0471ea(int a4, int a5, int a6, int a7)
{
    FUN_0c187a88((a4 + 0x78), (a4 + 0x84), 0x54, a7);
    return FUN_8c07042a((a4 + 0xCC), a5);
}

int FUN_8c0480b8(int a4)
{
    register int t2;

    t2 = 0x0;
    if (a4 != 0) {
        t2 = (*(int *)(((*(int *)((a4 + 0x4))) + 0x14)));
    }
    if (t2 != 0) {
        return (unsigned char)(FUN_8c0558e6(t2));
    }
    return 0x1;
}

int SAI_fn_vFirstInit(void)
{
    register int t2;

    if ((unsigned char)(*(signed char *)0x8C0CFB5C) == 0xFF) {
        t2 = Erm_fn_ucInitErrMsg(0x8C0CFB60, 0x8C0CFB70);
        *(unsigned char *)0x8C0CFB5C = t2;
    }
    (((struct o0_uint *)0x8C308E50)->v) = 0x0;
    (((struct o4_uint *)0x8C308E50)->v) = 0x0;
    return t2;
}

int FUN_8c0631f6(int a4, int a5, int a6, int a7, int a8, int a9)
{
    register int t0;

    t0 = FUN_8c07504c(a6, 0x0, a4, a5, a8);
    *(unsigned int *)0x8C3097E4 = a9;
    return t0;
}

int FUN_8c0931fe(int a4)
{
    int stk[1];

    *(unsigned int *)(((int)stk + 0)) = a4;
    FUN_8c09b8a0(((*(int *)((a4 + 0x0))) + 0x4));
    FUN_8c020758((*(int *)(((int)stk + 0))));
    return (FUN_8c020758(((int)stk + 0)));
}

int ovGetLibTbl(int a4)
{
    register int t7;

    if (((((struct o0_int *)0x8C00FFF0)->v)) == 0) {
        FUN_8c0d4f06(0x8C00FC00, 0x78);
    }
    t7 = (((struct o0_int *)0x8C00FFF0)->v);
    *(unsigned int *)((a4 + 0x0)) = ((((struct o4_int *)0x8C00FFF0)->v));
    return t7;
}

int FUN_8c0d74ae(int a4, int a5, int a6, int a7)
{
    int stk[7];

    *(unsigned int *)(((int)stk + 0)) = 0x0;
    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned int *)(((int)stk + 12)) = 0x2;
    *(unsigned int *)(((int)stk + 16)) = 0x0;
    *(unsigned int *)(((int)stk + 20)) = a7;
    *(unsigned int *)(((int)stk + 24)) = a6;
    return (FUN_8c0e5b38(0x0, ((int)stk + 0)));
}

int FUN_8c0daee0(int a4, int a5)
{
    if (a4 != 0) {
        if (((((struct o4C_short *)(a4))->v)) == 0) {
            return 0xFFFFFFF6;
        }
        if ((int)(*(int *)((a4 + 0x14))) >= (int)(*(int *)((a4 + 0x10)))) {
            *(unsigned int *)((a5 + 0x0)) = 0x1;
        } else {
            *(unsigned int *)((a5 + 0x0)) = 0x0;
        }
        return 0x0;
    }
    return 0xFFFFFFF6;
}

int FUN_8c0e5ed8(int a4, float f4)
{
    (((struct o4C_float *)(a4))->v) = f4;
    FUN_8c0e708e(a4);
    *(volatile int *)((a4 + 0x9C));
    return FUN_8c0e71da(((((struct o98_int *)(a4))->v)), ((((struct o94_int *)(a4))->v)), ((((struct oA0_int *)(a4))->v)));
}

int FUN_8c0e75b8(void)
{
    register int t0;
    register int t1;

    if ((unsigned int)0x8C34CF2C < (unsigned int)0x8C34D3AC) {
        t0 = 0x8C34CF2C;
        t1 = 0x8C34CF2C;
        for (;;) {
            if ((*(signed char *)((t0 + 0x0))) == 0) {
                break;
            }
            t0 = (t0 + 0x90);
            t1 = (t1 + 0x90);
            if ((unsigned int)t0 >= (unsigned int)0x8C34D3AC) {
                return 0x0;
            }
        }
        t0 = t1;
    } else {
        t0 = 0x0;
    }
    return t0;
}

int FUN_8c0e7824(int a4)
{
    register int t2;
    register int t3;

    if (a4 == 0) {
        return (FUN_8c0feb4a(0x8C11C534));
    }
    t2 = *(signed char *)((a4 + 0x6));
    t3 = (unsigned char)t2;
    if ((unsigned char)t2 != 1) {
        *(unsigned char *)((a4 + 0x6)) = 0x1;
        t3 = 0x1;
    }
    return t3;
}

int FUN_8c0e84a6(int a4)
{
    if (a4 == 0) {
        FUN_8c0feb4a(0x8C11C534);
        return 0xFFFFFFFF;
    }
    return ((0x2 & (unsigned char)(*(signed char *)((a4 + 0x1)))) >> 1);
}

int FUN_8c0e89f0(int a4, int a5, int a6)
{
    if (a4 == 0) {
        return (FUN_8c0feb4a(0x8C11C534));
    }
    *(unsigned int *)((a5 + 0x0)) = ((((struct o7C_int *)(a4))->v));
    *(unsigned int *)((a6 + 0x0)) = ((((struct o80_int *)(a4))->v));
    return 0x80;
}

int FUN_8c0e9a9c(int a4, int a5)
{
    register int t1;

    t1 = FUN_8c102d84(((((struct oEC_int *)(a4))->v)), a5, 0x57E4);
    (((struct o0_uint *)0x8C35009C)->v) = ((((struct oEC_int *)(a4))->v));
    (((struct o4_uint *)0x8C35009C)->v) = t1;
    return t1;
}

int FUN_8c0ea42e(int a4, int a5)
{
    register int t0;
    int t1;

    t0 = (((struct oEFC_int *)((0x24F4 + a4)))->v);
    *(unsigned int *)((((0x24F4 + a4) + 0xEFC) + 0x2C)) = a5;
    if ((a5 == 0) && (t1 = (((struct o48_int *)(a4))->v), t1 == 1)) {
        return t1;
    }
    return thunk_FUN_8c10589c(t0, a5);
}

int FUN_8c0ed89c(int a4)
{
    register int t0;

    t0 = FUN_8c0edce2(a4);
    if (t0 != 0) {
        return t0;
    }
    (((struct o44_uint *)(a4))->v) = 0x6;
    return 0x0;
}

int FUN_8c0edf56(int a4)
{
    register int t0;

    t0 = FUN_8c0eac36(a4);
    if (t0 != 0) {
        return FUN_8c0eab2e(0x0, 0xFF000111);
    }
    return ((((struct o40_int *)(a4))->v));
}

void FUN_8c0ef446(int a4, int a5, int a6, int a7)
{
    if (a4 != 0) {
        FUN_8c0ef498(a4, a5, a6, a7);
        if ((*(int *)((a4 + 0x8))) != 0) {
            gdFsClose((*(int *)((a4 + 0x8))));
        }
        FUN_8c0ef2e2(a4);
    return;
    }
}

int FUN_8c0ef710(void)
{
    register int t0;
    register int t1;
    register int t3;

    t0 = 0x8C3645C8;
    for (;;) {
        t1 = *(signed char *)((t0 + 0x0));
        t3 = t1;
        if (t1 == 1) {
            t3 = (FUN_8c0ef702(t0));
        }
        t0 = (t0 + 0x64);
        if ((unsigned int)t0 >= (unsigned int)0x8C365248) {
            break;
        }
    }
    return t3;
}

int FUN_8c0f5f40(int a4)
{
    register int t6;

    t6 = 0xEEEE;
    if ((0xFFFFFFFC & a4) != 0) {
    } else {
        (((struct o0_uint *)0x8C373D10)->v) = (((((struct o0_int *)0x8C373D10)->v)) & 0xFFFFFFFE);
        (((struct oC_uint *)0x8C373D10)->v) = a4;
        (((struct o0_uint *)0x8C373D10)->v) = (((((struct o0_int *)0x8C373D10)->v)) | 0x1);
        t6 = 0x0;
    }
    return t6;
}

int syG2DmaSetProtect(int a4, int a5)
{
    *(volatile unsigned int *)0xA05F78BC = (((((unsigned int)((unsigned int)((unsigned int)(a4 & 0x7F00000) >> 16) >> 2) >> 2) << 8) | ((unsigned int)((unsigned int)((unsigned int)(a5 & 0x7F00000) >> 16) >> 2) >> 2)) | 0x46590000);
    *(unsigned int *)0x8C120390 = (((((unsigned int)((unsigned int)((unsigned int)(a4 & 0x7F00000) >> 16) >> 2) >> 2) << 8) | ((unsigned int)((unsigned int)((unsigned int)(a5 & 0x7F00000) >> 16) >> 2) >> 2)) | 0x46590000);
    return 0x0;
}

int FUN_8c1110e2(void)
{
    register int t0;
    register int t1;

    if ((unsigned int)0x8C373DD4 < (unsigned int)0x8C373E14) {
        t0 = 0x8C373DD4;
        t1 = 0x8C373DD4;
        for (;;) {
            if ((*(int *)((t0 + 0x0))) == 0) {
                break;
            }
            t0 = (t0 + 0x8);
            t1 = (t1 + 0x8);
            if ((unsigned int)t0 >= (unsigned int)0x8C373E14) {
                return 0x0;
            }
        }
        *(unsigned int *)((t1 + 0x0)) = 0x1;
        t0 = t1;
    } else {
        t0 = 0x0;
    }
    return t0;
}

int FUN_8c115e38(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t2;
    register int t4;

    t0 = *(int *)((a4 + 0x8));
    t2 = FUN_8c10506e((*(int *)((a4 + 0x4))), a5, a6, a7);
    t4 = t2;
    if ((int)t2 < 0) {
        t4 = (t2 + 0x7FF);
    }
    return FUN_8c0ef534(t0, ((int)t4 >> 11));
}

int FUN_8c115c5c(int a4, int a5, int a6, int a7)
{
    FUN_8c115bd6(a4, a5);
    FUN_8c115bca(a4, a6);
    FUN_8c115c2a(a4, a7);
    return FUN_8c115bd0(a4, 0x11C);
}

int FUN_8c119440(int a4)
{
    if (((((struct oAA_short *)(a4))->v)) == 2) {
        return FUN_8c1192dc(a4);
    }
    if (((((struct oAA_short *)(a4))->v)) == 1) {
        return FUN_8c1191d0(a4);
    }
    if (((((struct oAA_short *)(a4))->v)) == 0) {
        return FUN_8c1190d8(a4);
    }
    return 0xAA;
}

int FUN_8c017f2c(int a4, int a5, int a6, int a7, int a8)
{
    return FUN_8c01ea80(-1, a4, a5, a6, a8, a7);
}

int FUN_8c02ce22(float f4)
{
    (((struct o0_float *)0x8C16511C)->v) = 15.0f;
    (((struct o4_float *)0x8C16511C)->v) = 20.0f;
    (((struct o8_float *)0x8C16511C)->v) = 85.0f;
    (((struct oC_float *)0x8C16511C)->v) = 60.0f;
    *(float *)0x8C0CCE18 = f4;
    return 0xC;
}

int fn_p_cSimulateAllocDsgMemBuffer(int a4, int a5)
{
    register int t0;

    t0 = *(int *)((a4 + 0x0));
    *(unsigned int *)((a4 + 0x0)) = (t0 + a5);
    FUN_8c020c08(t0, 0x0, a5);
    return t0;
}

int FUN_8c03c480(int a4)
{
    register int t0;
    register int t8;

    t0 = *(int *)((a4 + 0xC));
    if (t0 == 9) {
        t8 = (*(int *)((a4 + 0x0)));
    } else {
        t8 = 0x0;
        if (t0 == 36) {
            t8 = (FUN_8c082fa0((*(int *)((a4 + 0x0)))));
        }
    }
    return t8;
}

int SAI_fn_bInsertArrayInTable(int a4, int a5, int a6)
{
    int stk[4];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned short *)(((int)stk + 12)) = a6;
    *(int *)((int)stk + 0) = ((*(short *)(((int)stk + 12))));
    return (SAI_fn_bInsertAnElementInList(0x8C308E50, (*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 8))), 0x5000, stk[0]));
}

int fn_p_stGetMyAbsolutePosition(int a4, int a5, int a6)
{
    FUN_8c07042a(a6, ((*(int *)((a4 + 0x24))) + 0x58));
    *(unsigned int *)((a6 + 0xC)) = 0x15;
    return a5;
}

int FUN_8c0841f4(int a4, int a5, int a6, float f4)
{
    FUN_8c01acee((*(int *)((a4 + 0x24))), a6);
    return FUN_8c076180(a6, a5, f4);
}

int FUN_8c07c914(void)
{
    (((struct o4_uchar *)0x8C0D2F7C)->v) = 0x0;
    (((struct o0_float *)0x8C0D2F7C)->v) = 1.0f;
    (((struct o4_float *)0x8C0D2FC4)->v) = 0.599999964f;
    (((struct o0_float *)0x8C0D2FC4)->v) = 0.5f;
    *(unsigned char *)0x8C0CE128 = 0x0;
    (((struct o5_uchar *)0x8C0D2F7C)->v) = 0x0;
    return 0x8C088460;
}

int FUN_8c08f9b8(int a4, int a5)
{
    register int t1;

    t1 = *(int *)0x8C3171F4;
    if (t1 != 0) {
        for (;;) {
            if ((*(int *)((t1 + 0x0))) == ((unsigned short)a5 + ((unsigned short)a4 << 16))) {
                break;
            }
            t1 = (*(int *)((t1 + 0x8)));
            if (t1 == 0) {
                return 0x0;
            }
        }
        return (*(int *)((t1 + 0x4)));
    }
    return 0x0;
}

int FUN_8c09d4e4(int a4)
{
    register int t2;

    if ((*(int *)((((((((a4 << 2) << 2) + a4) << 2) << 1) + 0x8C317348) + 0x0))) != 0) {
        (((struct o7C_uint *)(((((((a4 << 2) << 2) + a4) << 2) << 1) + 0x8C317348)))->v) = 0x0;
        (((struct o80_uint *)(((((((a4 << 2) << 2) + a4) << 2) << 1) + 0x8C317348)))->v) = 0x0;
        t2 = 0x80;
    }
    return t2;
}

int pdGunLeave(void)
{
    register int t3;

    kdSetDriverMode(0x8, 0x0);
    kdSetDriverMode(0x9, 0x0);
    t3 = kdSetHandler((*(int *)0x8C11B460), 0x0);
    *(unsigned int *)0x8C31FA28 = 0x0;
    return t3;
}

int FUN_8c0d8e98(int a4)
{
    register int t6;

    t6 = 0x0;
    if (((((struct o48_int *)(a4))->v)) != 0) {
        t6 = (FUN_8c0e88a4(((((struct o48_int *)(a4))->v))));
    }
    return t6;
}

int FUN_8c0d8edc(int a4)
{
    register int t6;

    t6 = 0x0;
    if (((((struct o48_int *)(a4))->v)) != 0) {
        t6 = (FUN_8c0e88c4(((((struct o48_int *)(a4))->v))));
    }
    return t6;
}

int FUN_8c0dc49e(int a4)
{
    int stk[3];

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(int *)((int)stk + 4) = 0x0;
    *(int *)((int)stk + 0) = 0x0;
    syG2Write((((int)stk + 0) + 0x8), 0xA0710000, 0x4, 0x1, 0x0, 0x0);
    return 0x0;
}

int FUN_8c0dc478(int a4)
{
    int stk[3];

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(int *)((int)stk + 4) = 0x0;
    *(int *)((int)stk + 0) = 0x0;
    syG2Write((((int)stk + 0) + 0x8), 0xA0710004, 0x4, 0x1, 0x0, 0x0);
    return 0x0;
}

int syTmrInit(void)
{
    register int t0;

    *(volatile unsigned char *)0xFFD80000 = 0x0;
    t0 = *(volatile signed char *)0xFFD80004;
    *(volatile unsigned char *)0xFFD80004 = (t0 & 0xFE);
    *(volatile unsigned short *)0xFFD80010 = 0x2;
    *(volatile unsigned int *)0xFFD80008 = 0xFFFFFFFF;
    *(volatile unsigned int *)0xFFD8000C = 0xFFFFFFFF;
    t0 = *(volatile signed char *)0xFFD80004;
    *(volatile unsigned char *)0xFFD80004 = (t0 | 0x1);
    return (t0 | 0x1);
}

int FUN_8c0dd384(int a4)
{
    register int t0;

    t0 = FUN_8c0f391c(a4);
    if (((((struct o10E8_int *)((*(int *)0x8C3664AC)))->v)) != 0) {
        kdRecvFrame();
    }
    return t0;
}

int FUN_8c0dd35e(int a4)
{
    register int t0;

    t0 = FUN_8c0f3960(a4);
    if (((((struct o10E8_int *)((*(int *)0x8C3664AC)))->v)) != 0) {
        kdRecvFrame();
    }
    return t0;
}

int FUN_8c0dd3aa(int a4)
{
    register int t0;

    t0 = FUN_8c0f38d8(a4);
    if (((((struct o10E8_int *)((*(int *)0x8C3664AC)))->v)) != 0) {
        kdRecvFrame();
    }
    return t0;
}

int FUN_8c0dd3d0(int a4, int a5)
{
    register int t0;

    t0 = FUN_8c0f3832(a4, a5);
    if (((((struct o10E8_int *)((*(int *)0x8C3664AC)))->v)) != 0) {
        kdRecvFrame();
    }
    return t0;
}

int FUN_8c0e8480(int a4)
{
    if (a4 == 0) {
        FUN_8c0feb4a(0x8C11C534);
        return 0xFFFFFFFF;
    }
    return (0x1 & (unsigned char)(*(signed char *)((a4 + 0x1))));
}
