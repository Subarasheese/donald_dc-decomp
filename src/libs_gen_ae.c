/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_ae): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[4]; } Stk4;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_float { char p[0x10]; float v; };
struct o10C_int { char p[0x10C]; int v; };
struct o10C_uint { char p[0x10C]; unsigned int v; };
struct o10F_uchar { char p[0x10F]; unsigned char v; };
struct o110_int { char p[0x110]; int v; };
struct o110_uint { char p[0x110]; unsigned int v; };
struct o120_float { char p[0x120]; float v; };
struct o124_float { char p[0x124]; float v; };
struct o128_float { char p[0x128]; float v; };
struct o12C_float { char p[0x12C]; float v; };
struct o130_uint { char p[0x130]; unsigned int v; };
struct o138_int { char p[0x138]; int v; };
struct o13C_int { char p[0x13C]; int v; };
struct o13C_uint { char p[0x13C]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o154_float { char p[0x154]; float v; };
struct o170_int { char p[0x170]; int v; };
struct o18_uchar { char p[0x18]; unsigned char v; };
struct o1A4_int { char p[0x1A4]; int v; };
struct o2_ushort { char p[0x2]; unsigned short v; };
struct o28_float { char p[0x28]; float v; };
struct o2A_uchar { char p[0x2A]; unsigned char v; };
struct o2A8_int { char p[0x2A8]; int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2E_short { char p[0x2E]; short v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o48_float { char p[0x48]; float v; };
struct o4C_float { char p[0x4C]; float v; };
struct o58_float { char p[0x58]; float v; };
struct o5C_float { char p[0x5C]; float v; };
struct o60_float { char p[0x60]; float v; };
struct o60_int { char p[0x60]; int v; };
struct o64_float { char p[0x64]; float v; };
struct o75_uchar { char p[0x75]; unsigned char v; };
struct o78_float { char p[0x78]; float v; };
struct o7C_float { char p[0x7C]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o820_int { char p[0x820]; int v; };
struct o828_int { char p[0x828]; int v; };
struct o828_uint { char p[0x828]; unsigned int v; };
struct o92_ushort { char p[0x92]; unsigned short v; };
struct oAC_int { char p[0xAC]; int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oC_ushort { char p[0xC]; unsigned short v; };
int FUN_0c187a88(int, int, int, int);
int FUN_8c011602(int, int, int, int);
int Erm_fn_vSetCallBackForExit(int);
int FUN_8c012b78(int, int, int);
int FUN_8c013560(int, int, int);
int FUN_8c014ea0(int, int, int, int);
int FUN_8c0156ca(int, int, int, int, int, int, int, int, int, int, int, int);
int FUN_8c0163ce(int, int);
int FUN_8c0168a0(int, int);
int FUN_8c01694c(int, int, int, int, int, int, int, int, int);
int FUN_8c016e8e(int, int);
int FUN_8c017d4e(void);
int FUN_8c033880(int, int, int, int, int);
int FUN_8c039d08(void);
int FUN_8c03ad54(void);
int FUN_8c03adc0(void);
int FUN_8c0452a0(int);
int FUN_8c04643a(void);
int FUN_8c0464a0(void);
int FUN_8c04695a(int);
int FUN_8c047868(void);
int FUN_8c047e48(int, int);
int FUN_8c04a8b8(int);
int FUN_8c04b6c0(int);
int FUN_8c04dc30(int);
int FUN_8c04dca0(int);
int FUN_8c04fb24(int);
int FUN_8c050940(int);
int FUN_8c051dc0(int, int);
int FUN_8c059f20(int, int, int, int, int);
int FUN_8c05a9b2(int, int);
int FUN_8c05cdf8(void);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int SAI_fn_bInsertCharInTable(int, int);
int SAI_fn_bRemoveValueFromTable(int, int);
int SAI_fn_ucLoadPlayerValues(int);
int FUN_8c060228(int);
int FUN_8c060a02(void);
int FUN_8c060afe(void);
int FUN_8c062742(void);
int FUN_8c06289c(void);
int FUN_8c063368(void);
int FUN_8c063374(void);
int FUN_8c063378(void);
int sndmem_ReportError(void);
int FUN_8c064160(int, int);
int FUN_8c06450a(void);
int FUN_8c06452c(void);
int FUN_8c064e90(int);
int FUN_8c064eb8(int);
int FUN_8c065ec0(int);
int FUN_8c0686b8(int, int, int);
int FUN_8c0686d0(void);
int FUN_8c06d518(int, int, int, int);
int FUN_8c06d532(int, int, int);
int FUN_8c06d54c(int, int, int);
int FUN_8c0717e0(int, int);
int fn_ucIsRuleInActionTable(int, int);
int fn_vUnuseAllRulesFromSchedule(int);
int fn_vInitActionTable(int);
int FUN_8c07275c(int, int, int, int);
int FUN_8c074080(int, int);
int FUN_8c07627c(float);
int FUN_8c07a7d0(int, int);
int FUN_8c07af24(int, float, float);
int FUN_8c07af2e(int, int, int);
int FUN_8c07af60(int, float, float);
int FUN_8c07afa0(int, int, int);
int FUN_8c08480e(int, int, int, int, float);
int FUN_8c088bda(int);
int FUN_8c088d2e(int);
int FUN_8c08d354(int, float);
int FUN_8c090220(int, float);
int FUN_8c091d92(int, int);
int SAI_fn_bInsertAnElementInList(int, int, int, int);
int SAI_fn_bRestoreAnElementFromList(int, int, int, int);
int fn_ucSaveGameTableValue(int, int);
int FUN_8c094752(int);
int FUN_8c09488e(int);
int FUN_8c096a00(int, int);
int FUN_8c096e92(int);
int FUN_8c0974ee(int, ...);
int FUN_8c097da8(void);
int FUN_8c097f8c(void);
int FUN_8c098f20(int, int, int, int);
int FUN_8c09a9fe(int, int, int, int, int);
int FUN_8c09b1fe(int, int);
int FUN_8c09b380(int);
int FUN_8c09c164(int);
int FUN_8c09d518(int);
int FUN_8c09da3c(int, int, int);
int FUN_8c09da7a(int, int);
int FUN_8c09dcc0(int, int, int);
int FUN_8c0b0a10(int);
int FUN_8c0b0a20(int);
int FUN_8c0b0a60(int);
int FUN_8c0d1168(int, int);
int FUN_8c0d6fc8(int, int);
int FUN_8c0e772a(int, int, int, int);
extern float _builtin_sqrtf(float);
extern int _builtin_tas(char *);
int kmFreeTexture(int);
int kmyCopyToFrameBuffer(int, int, int);
int kmyGetBGPlaneBase(int, int);
int kmySetSkipCount(int, int);
int mpdrv_dpf(int, int, int, int, int);
int mpdrv_set_allstatreq_ns(int);
int mpdrv_set_arctrl_ns(int, int);
int mpdrv_set_bread_ns(int, int, int, int, int);
int mpdrv_set_dkill_ns(int);
int mpdrv_set_dreq_ns(int);
int mpdrv_set_dreset_ns(int);
int mpdrv_set_ft4ctrl_ns(int, int);
int mpdrv_set_getcond_ns(int, int);
int mpdrv_set_getlerr_ns(int, int, int, int, int);
int mpdrv_set_getminfo_ns(int, int, int);
int mpdrv_set_setcond_ns(int, int, int, int);
int mpdrv_set_transagain_ns(int);
int syG2AicaFifoIsEmpty(int);
int syG2FifoIsEmpty(int);
int syG2Read(int, int, int, int, int, int);
int syG2Write(int, int, int, int, int, int);
int syRtcExecServer(void);
int syRtcGetDate(int);
int syTmrGetCount(void);
int thunk_FUN_8c099456(int);
int thunk_FUN_8c0999a4(void);
int vmsfs_c_getstate(int);
int vmsfs_fgetinfo(int, int, int);
int vmsfs_findfirst_ex(int, int, int);
int vmsfs_findnext_ex(int, int, int);
int vmsfs_fopen(int, int, int);
int vmsfs_xcreate(int, int, int, int);
int FUN_8c054160(int a4, int a5, int a6, int a7);
int FUN_8c05cbe0(int a4, int a5);
int FUN_8c0b3ee0(int a4);
int SearchUsed(int a4, int a5);
int FUN_8c012000(int a4, int a5);
int FUN_8c02854c(int a4, int a5);
int FUN_8c054c40(int a4, int a5, int a6, int a7);
int FUN_8c05c1c0(int a4);
int FUN_8c05c1f4(int a4);
int FUN_8c065d36(int a4, int a5);
int SAI_fn_ucSaveAllGameTableValues(int a4, int a5, int a6);
int FUN_8c0b3930(int a4, int a5, int a6);
int FUN_8c0d6f04(int a4, int a5);
int FUN_8c0f2a90(int a4, int a5);
int FUN_8c03a5aa(int a4, int a5);
int FUN_8c060860(int a4, int a5, int a6, int a7);
int FUN_8c0608e0(int a4, int a5, int a6, int a7);
int FUN_8c065f4c(void);
int FUN_8c0678e0(int a4);
int FUN_8c06daf4(int a4, int a5, int a6, int a7);
int FUN_8c06db26(int a4, int a5, int a6, int a7);
int FUN_8c07237c(int a4, float f4);
int fn_vComputeScheduleInterrupt(int a4);
int FUN_8c076f40(int a4, int a5, float f4, float f5);
int FUN_8c084c90(int a4, int a5, int a6, int a7, float f4);
int FUN_8c085aae(int a4, int a5, int a6, int a7, int a8);
int FUN_8c086a0c(int a4, int a5, int a6, int a7);
int FUN_8c08749a(int a4, int a5, int a6, int a7);
int FUN_8c08d38e(int a4, int a5, float f4);
int FUN_8c094c0e(Stk4 s);
int FUN_8c096fb6(int a4);
int FUN_8c09ad5c(int a4, int a5, int a6, int a7);
int FUN_8c09dc0a(int a4, int a5, int a6, int a7);
int FUN_8c0e3dcc(void);
int FUN_8c0e4044(void);
int FUN_8c0e59ae(int a4, int a5, int a6, int a7, int a8);
int FUN_8c0e5a78(int a4, int a5, int a6, int a7, int a8);
int FUN_8c0efeec(int a4, int a5);
int FUN_8c0f2acc(int a4, int a5);
int FUN_8c011010(void);
int fn_p_st_HandledCondition(int a4, int a5, int a6, int a7);
int FUN_8c01929a(int a4, int a5, int a6);
int FUN_8c044260(int a4);
int FUN_8c0466ea(void);
int FUN_8c046740(void);
int FUN_8c055bea(int a4);
int FUN_8c05bf56(void);
int FUN_8c060e84(int a4, int a5, int a6, int a7, int a8);
int FUN_8c06b718(int a4, int a5, int a6, int a7);
int FUN_8c06d5ba(int a4, int a5, int a6, int a7);
int fn_p_stGetTableAction(int a4, int a5);
int fn_ucChangeComportIntell(int a4, int a5);
int FUN_8c075ef4(int a4);
int FUN_8c0809b0(int a4, int a5, int a6);
void FUN_8c08358a(int a4, int a5, int a6, int a7);
int SAI_fn_bInitAllTableWhen(int a4, int a5, int a6, int a7);
int FUN_8c09c208(int a4);
int FUN_8c018400(int a4, int a5);
int FUN_8c033964(int a4, int a5, int a6, int a7, int a8);
int FUN_8c04395c(int a4);
int FUN_8c043ad8(int a4);
int FUN_8c04726c(int a4, int a5, int a6, int a7, float f4);
int FUN_8c04fb42(int a4);
int FUN_8c04fb9e(int a4);
int FUN_8c04fb70(int a4);
int FUN_8c0509d0(int a4, float f4);
int FUN_8c050a5c(int a4, float f4);
int FUN_8c050aa6(int a4, float f4);
int FUN_8c056764(int a4);
int FUN_8c0567e0(int a4);
int FUN_8c05b4f0(void);
int FUN_8c05e936(int a4, int a5);
int FUN_8c060c44(void);
int FUN_8c064680(void);
void FUN_8c070cd4(int a4, int a5);
float FUN_8c072104(float f4, float f5);
int FUN_8c0721b8(int a4);
int FUN_8c076ff2(int a4, int a5, int a6);
int FUN_8c077e40(int a4, int a5, float f4);
int FUN_8c094d56(int a4, int a5, int a6, int a7);
int FUN_8c09f2c4(int a4);
int FUN_8c0a15d4(int a4, int a5, int a6, float f4);
int FUN_8c0b0950(int a4, int a5);
int FUN_8c0d9e92(int a4, int a5, int a6, int a7);
int FUN_8c0d9e5c(int a4, int a5, int a6, int a7);
int sdModuleClosePort(int a4);
int sdMemBlkQueGetPushNum(int a4);
void FUN_8c018d00(void);
void FUN_8c018d2c(void);
float FUN_8c01d440(int a4, int a5, float f4);
int FUN_8c0337c8(int a4, int a5, int a6);
int FUN_8c019320(int a4, int a5);
void FUN_8c045f2c(void);
int FUN_8c047240(int a4, int a5, int a6, int a7);
void FUN_8c047e00(int a4, int a5, int a6);
int FUN_8c047eb2(int a4, int a5);
int FUN_8c049948(void);
int FUN_8c058840(float f4);
int SAI_fn_bInsertBoolInTable(int a4, int a5, int a6);
int FUN_8c062870(int a4, int a5);
int FUN_8c0644de(int a4, int a5, int a6, int a7);
int FUN_8c0646c8(int a4, int a5, int a6);
int FUN_8c06b798(int a4, int a5, int a6, int a7);
int FUN_8c06fb40(int a4, int a5);
int fn_p_stEvalDsgVarRef(int a4, int a5, int a6);
int FUN_8c0735a0(int a4, int a5);
int FUN_8c075472(int a4, int a5);
int FUN_8c076fc6(int a4, int a5, int a6);
int FUN_8c077020(int a4, int a5, int a6);
int FUN_8c079f48(int a4, int a5, int a6, int a7);
float FUN_8c081744(int a4, int a5, int a6, float f4);
int FUN_8c0869c4(int a4, int a5, int a6, int a7);
int FUN_8c091dd0(int a4, int a5);
int FUN_8c093328(int a4, int a5);
int FUN_8c09e758(int a4, int a5);
int FUN_8c0ab120(int a4, int a5, int a6, int a7, int a8);
int FUN_8c0b019c(int a4, int a5, int a6, int a7);
int FUN_8c0d41e2(void);
int FUN_8c0d4240(void);
int kmySetBGPlane(int a4);
int FUN_8c0e2c38(int a4, int a5);
int FUN_8c0e5890(int a4, int a5, int a6, int a7);
int FUN_8c0e584c(int a4, int a5, int a6, int a7);
int FUN_8c0e595c(int a4, int a5, int a6, int a7);
int FUN_8c0e57ea(int a4, int a5, int a6, int a7);
int FUN_8c0e58d4(int a4, int a5, int a6, int a7);
int FUN_8c0e5918(int a4, int a5, int a6, int a7);
int FUN_8c0e5ae4(int a4, int a5, int a6, int a7);
int FUN_8c0e5b78(int a4, int a5, int a6, int a7);
int FUN_8c0e5b28(int a4, int a5, int a6, int a7);
int FUN_8c0e5bc8(int a4, int a5, int a6, int a7);
int sdModuleCheckPort(int a4);
int FUN_8c0f1a74(int a4, int a5);
float FUN_8c016016(int a4, float f4, float f5, float f6, float f7);
float FUN_8c016040(int a4, float f4, float f5, float f6, float f7);
int FUN_8c01638a(int a4, int a5);
int FUN_8c012a38(int a4, int a5, int a6, int a7);
float FUN_8c0205d8(int a4);
int FUN_8c0388c0(float f4);
int FUN_8c0441e8(int a4);
int FUN_8c046e68(int a4, int a5, int a6, int a7);
int FUN_8c047480(int a4, int a5);
int FUN_8c04991e(int a4);
int FUN_8c04cb80(void);
int FUN_8c04dd12(void);
int FUN_8c058d0c(int a4, int a5, int a6, int a7);
int FUN_8c060912(int a4, int a5, int a6, int a7);
int FUN_8c065e30(int a4, int a5);
int FUN_8c065e5a(int a4, int a5);
int FUN_8c071640(int a4);
int FUN_8c0722f6(int a4, int a5);
int FUN_8c072ff8(int a4);
int fn_p_stEvalField(int a4, int a5, int a6);
int FUN_8c073cf2(int a4, int a5, int a6);
float FUN_8c076252(float f4);
int FUN_8c082fa0(int a4);
int FUN_8c08559e(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c0855c8(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c094e44(int a4, int a5);
int FUN_8c095e3a(int a4, int a5, int a6, int a7);
int FUN_8c09f9a0(int a4, int a5);
int FUN_8c0d9dca(int a4, int a5, int a6);
int FUN_8c0d9d98(int a4, int a5, int a6);
int FUN_8c0da136(int a4, int a5, int a6);
int FUN_8c0d9e2a(int a4, int a5, int a6);
int FUN_8c011d40(int a4, int a5, int a6, float f4, float f5);
int FUN_8c0199c4(int a4);

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}


int FUN_8c05cbe0(int a4, int a5)
{
    register int t1;

    if ((int)(*(int *)((a4 + 0x0))) > 0) {
        t1 = 0x0;
        for (;;) {
            if ((*(short *)(((((t1 << 2) << 1) + (*(int *)((a4 + 0x4)))) + 0x0))) == 0xFFFFF00A) {
                break;
            }
            t1 = (t1 + 0x1);
            if ((int)t1 >= (int)(*(int *)((a4 + 0x0)))) {
                return 0x0;
            }
        }
        *(unsigned int *)((((((t1 + 0x1) << 2) << 1) + (*(int *)((a4 + 0x4)))) + 0x0)) = a5;
        return 0x1;
    }
    return 0x0;
}


int FUN_8c0b3ee0(int a4)
{
    register int t2;
    int t5;

    if ((int)((((struct o2E_short *)(a4))->v)) > 0) {
        t2 = 0x0;
        for (;;) {
            t5 = *(short *)(((*(int *)((a4 + 0x10))) + ((short)t2 << 1)));
            if ((t5 != 1) && ((t5 != 7) && (t5 != 8))) {
                t2 = (t2 + 0x1);
                if ((int)(short)t2 >= (int)(((((struct o2E_short *)(a4))->v)))) {
                    return 0x0;
                }
                continue;
            }
            break;
        }
        return 0x1;
    }
    return 0x0;
}


int FUN_8c02854c(int a4, int a5)
{
    int stk[1];
    register int t2;
    register int t9;
    register int t10;
    register int t4;
    register int t5;
    int t3;
    int t7;

    *(unsigned char *)(((int)stk + 0)) = (*(signed char *)((a4 + 0xA)));
    t2 = *(signed char *)(((int)stk + 0));
    t9 = (a4 + 0xC);
    t10 = 0x1;
    if (((int)(*(signed char *)(((a4 + 0xC) + 0xA))) >= (int)t2) && (t3 = *(signed char *)(((a4 + 0xC) + 0xB)), (unsigned char)t3 != 8)) {
        t4 = (a4 + 0xC);
        t5 = 0x1;
        for (;;) {
            t4 = (t4 + 0xC);
            t5 = (t5 + 0x1);
            if (((int)(*(signed char *)((t4 + 0xA))) >= (int)t2) && (t7 = *(signed char *)((t4 + 0xB)), (unsigned char)t7 != 8)) continue;
            break;
        }
        t9 = t4;
        t10 = t5;
    }
    *(unsigned short *)((a5 + 0x0)) = t10;
    return t9;
}


int FUN_8c054c40(int a4, int a5, int a6, int a7)
{
    int stk[3];
    register int t10;
    register int t7;
    register int t8;
    register int t12;

    if (((*(int *)((a4 + 0x0))) & 0x9) != 0) {
        t7 = *(int *)((a4 + 0x8));
        t10 = (FUN_8c0156ca((*(int *)((a4 + 0x24))), (*(int *)(((*(int *)((a4 + 0x1C))) + 0x24))), (*(int *)((a4 + 0x20))), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28)));
        if (t7 != 0) {
            for (;;) {
                t8 = ((int (*)(int))(FUN_8c054c40))(t7);
                t7 = (*(int *)((t7 + 0x14)));
                if (t7 == 0) {
                    break;
                }
            }
            t10 = t8;
        }
        t12 = t10;
    }
    return t12;
}


int FUN_8c05c1c0(int a4)
{
    register int t0;
    register int t1;

    t0 = (((struct o4_int *)0x8C306E88)->v);
    if ((unsigned int)0x0 < (unsigned int)((((struct o0_int *)0x8C306E88)->v))) {
        t1 = t0;
        t0 = 0x0;
        for (;;) {
            (((struct o18_uchar *)(t1))->v) = 0x1;
            t0 = (t0 + 0x1);
            *(unsigned int *)((t1 + 0x10)) = 0xFFFFFFFE;
            t1 = (t1 + 0x1C);
            if ((unsigned int)t0 >= (unsigned int)((((struct o0_int *)0x8C306E88)->v))) {
                break;
            }
        }
    }
    return 0x278;
}


int FUN_8c065d36(int a4, int a5)
{
    int stk[3];

    syRtcExecServer();
    syRtcGetDate(((int)stk + 0));
    *(unsigned short *)((a5 + 0x0)) = (*(short *)(((int)stk + 0)));
    *(unsigned char *)((a5 + 0x2)) = (*(signed char *)(((int)stk + 2)));
    *(unsigned char *)((a5 + 0x3)) = (*(signed char *)(((int)stk + 3)));
    *(unsigned char *)((a5 + 0x4)) = (*(signed char *)(((int)stk + 4)));
    *(unsigned char *)((a5 + 0x5)) = (*(signed char *)(((int)stk + 5)));
    *(unsigned char *)((a5 + 0x6)) = (*(signed char *)(((int)stk + 6)));
    return 0x0;
}


int FUN_8c0678e0(int a4)
{
    register int t0;

    t0 = FUN_8c065ec0(a4);
    if (t0 != 0) {
        return 0x0;
    }
    return (*(int *)((((a4 * 0x5C) + 0x8C311DAC) + 0x4)));
}


int FUN_8c076f40(int a4, int a5, float f4, float f5)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;

    u0 = *(float *)((a5 + 0x0));
    u1 = (((struct o4_float *)(a5))->v);
    u2 = (((struct o4_float *)(a4))->v);
    u3 = *(float *)((a4 + 0x0));
    u4 = (((struct o8_float *)(a5))->v);
    u5 = (((struct o8_float *)(a4))->v);
    u6 = ((u2 - u1) * (u2 - u1));
    u6 = u6 + ((u3 - u0)) * ((u3 - u0));
    u0 = u6;
    u0 = u0 + ((u5 - u4)) * ((u5 - u4));
    return ((((u0 > ((f4 + f5) * (f4 + f5)))) ? 1 : 0) ^ 0x1);
}


int FUN_8c085aae(int a4, int a5, int a6, int a7, int a8)
{
    register int t8;

    *(unsigned short *)((a7 + 0x0)) = (*(short *)((((((short)a6 << 2) << 1) + (*(int *)(((*(int *)((((short)a5 << 2) + (*(int *)((a4 + 0x14)))))) + 0x0)))) + 0x0)));
    t8 = *(short *)((((*(int *)(((*(int *)((((short)a5 << 2) + (*(int *)((a4 + 0x14)))))) + 0x0))) + (((short)a6 << 2) << 1)) + 0x2));
    *(unsigned short *)((a8 + 0x0)) = t8;
    return t8;
}


int FUN_8c094c0e(Stk4 s)
{
    int t0;
    register int t1;

    t1 = *(int *)((s.w[1] + 0x20));
    if ((t1 != -1) && (t0 = *(int *)((s.w[1] + 0x2C)), (int)t1 < (int)t0)) {
        t0 = *(int *)((s.w[1] + 0x20));
        *(unsigned int *)((s.w[0] + 0x0)) = (*(int *)((((((t0 << 1) + t0) << 2) + (*(int *)((s.w[1] + 0x28)))) + 0x0)));
        return t1;
    }
    *(unsigned int *)((s.w[0] + 0x0)) = (*(int *)0x8C0CFEE4);
    return 0x8C0CFEE4;
}



int FUN_8c011010(void)
{
    Erm_fn_vSetCallBackForExit(0x8C014E80);
    if ((unsigned char)(*(signed char *)0x8C0C3EE8) == 0xFF) {
        *(unsigned char *)0x8C0C3EE8 = (Erm_fn_ucInitErrMsg(0x8C0C3EEC, 0x8C0C3EF8));
    }
    *(unsigned int *)0x8C0C40B0 = 0xC0DE0005;
    return 0x1;
}


int FUN_8c044260(int a4)
{
    register int t4;

    if ((int)(*(int *)(((*(int *)((a4 + 0x4))) + 0x8))) < (int)0x10000) {
        t4 = *(int *)0x8C0CC8D4;
        if (t4 != 0) {
            for (;;) {
                if ((*(int *)(((*(int *)((a4 + 0x4))) + 0x8))) == (*(int *)(((*(int *)(((*(int *)((t4 + 0x10))) + 0x4))) + 0x8)))) {
                    break;
                }
                t4 = (*(int *)((t4 + 0x0)));
                if (t4 == 0) {
                    return 0x0;
                }
            }
            return 0x1;
        }
        return 0x0;
    }
    return 0x1;
}


int FUN_8c05bf56(void)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)0x8C306E9C;
    if ((t0 != -1) && ((t1 = *(int *)0x8C306BCC, t2 = (int)(((unsigned int)(t1 - 2)) >> 31), (int)(t0 - (((t1 - 2) << 1) + ((t1 - 2) << 2))) >= (int)0x1) && ((int)(t0 - (((t1 - 2) << 1) + ((t1 - 2) << 2))) <= (int)0x2))) {
        return (t0 - (((t1 - 2) << 1) + ((t1 - 2) << 2)));
    }
    return 0xFFFFFFFF;
}


void FUN_8c08358a(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    if ((a4 != 0) && (a5 != 0)) {
        t0 = *(int *)((a5 + 0x0));
        t1 = *(int *)((a4 + 0x0));
        t2 = *(int *)((((((unsigned short)a7 << 2) << 2) + t0) + 0x4));
        *(unsigned int *)((((((unsigned short)a6 << 2) << 2) + t1) + 0x0)) = (*(int *)((((((unsigned short)a7 << 2) << 2) + t0) + 0x0)));
        *(unsigned int *)((((((unsigned short)a6 << 2) << 2) + t1) + 0x4)) = t2;
        t2 = *(int *)((((((unsigned short)a7 << 2) << 2) + t0) + 0xC));
        *(unsigned int *)((((((unsigned short)a6 << 2) << 2) + t1) + 0x8)) = (*(int *)((((((unsigned short)a7 << 2) << 2) + t0) + 0x8)));
        *(unsigned int *)((((((unsigned short)a6 << 2) << 2) + t1) + 0xC)) = t2;
    }
}


int FUN_8c09c208(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = syTmrGetCount();
    for (;;) {
        t1 = syTmrGetCount();
        t2 = FUN_8c0d1168(t0, t1);
        if ((unsigned int)t2 >= (unsigned int)a4) {
            break;
        }
    }
    return t2;
}


int FUN_8c018400(int a4, int a5)
{
    FUN_8c063368();
    FUN_8c063378();
    FUN_8c016e8e(a4, a5);
    FUN_8c0168a0(a4, a5);
    return FUN_8c063374();
}


int FUN_8c033964(int a4, int a5, int a6, int a7, int a8)
{
    register int t2;

    *(unsigned short *)((a8 + 0x0)) = 0x0;
    (((struct o0_ushort *)0x8C1753C0)->v) = 0x0;
    (((struct oC_ushort *)0x8C1753C0)->v) = 0x0;
    if (a4 != 0) {
        t2 = (FUN_8c033880((*(int *)((a4 + 0x0))), a5, a6, a7, a8));
    }
    return t2;
}


int FUN_8c04395c(int a4)
{
    int t0;
    register int t1;

    if ((a4 != 0) && (t0 = *(int *)((a4 + 0x4)), t1 = *(int *)((t0 + 0x0)), t1 != 0)) {
        t0 = *(int *)(((*(int *)((a4 + 0x4))) + 0x0));
        (((struct o10F_uchar *)(t0))->v) = ((*(signed char *)((t0 + 0x10F))) + 0x1);
        t1 = 0x10E;
        if ((int)(*(signed char *)((t0 + 0x10F))) >= (int)(unsigned char)(*(signed char *)((t0 + 0x10E)))) {
            (((struct o10F_uchar *)(t0))->v) = 0x0;
            t1 = 0x10F;
        }
        t0 = t1;
    }
    return t0;
}


int FUN_8c05b4f0(void)
{
    register int t0;
    register int t1;

    t0 = FUN_8c088bda((*(int *)0x8C0CF63C));
    t1 = (short)t0;
    if ((short)t0 != 0) {
        t1 = (FUN_8c088d2e((*(int *)0x8C0CF63C)));
    }
    t0 = *(int *)0x8C0CF63C;
    *(unsigned int *)0x8C0CF63C = (t0 + 0x1);
    if ((unsigned int)(t0 + 0x1) >= (unsigned int)0xC) {
        *(unsigned int *)0x8C0CF63C = 0x0;
    }
    return t1;
}


int FUN_8c064680(void)
{
    register int t1;
    register int t2;
    register int t3;

    if ((int)((((struct o0_short *)0x8C0D42A0)->v)) > 0) {
        t1 = 0x8C31BD58;
        t2 = 0x0;
        for (;;) {
            t3 = *(int *)((t1 + 0x0));
            t1 = (t1 + 0x4);
            t2 = (t2 + 0x1);
            *(unsigned int *)((t3 + 0x30)) = ((*(int *)((t3 + 0x30))) & 0xFFFFFFDE);
            if ((int)(short)t2 >= (int)((((struct o0_short *)0x8C0D42A0)->v))) {
                break;
            }
        }
    }
    (((struct o0_ushort *)0x8C0D42A0)->v) = 0x0;
    *(unsigned char *)0x8C0D0590 = 0x0;
    (((struct o2_ushort *)0x8C0D42A0)->v) = 0x0;
    return 0xFFFFFFDE;
}


void FUN_8c070cd4(int a4, int a5)
{
    register int t1;
    register int t2;

    if ((a4 != 0) && (t2 = *(int *)((a4 + 0x0)), t2 != 0)) {
        t1 = t2;
        for (;;) {
            *(unsigned int *)((t1 + 0x10)) = (*(int *)((t1 + 0x14)));
            t2 = *(int *)(((*(int *)((t1 + 0x18))) + 0x0));
            if (t2 != 0) {
                for (;;) {
                    *(unsigned int *)((t2 + 0x10)) = ((*(int *)((t2 + 0x14))));
                    *(unsigned int *)((t2 + 0x18)) = (*(int *)((t2 + 0x1C)));
                    t2 = (*(int *)((t2 + 0x0)));
                    if (t2 == 0) {
                        break;
                    }
                }
            }
            t1 = (*(int *)((t1 + 0x0)));
            if (t1 == 0) {
                break;
            }
        }
    }
}


float FUN_8c072104(float f4, float f5)
{
    register float u0;
    register float u1;

    if ((f5 - f4) > 0.0f) {
        u0 = (f5 - f4);
        if ((f5 - f4) > 3.1415925f) {
            u0 = ((f5 - f4) + -6.28318501f);
        }
        u1 = u0;
    } else {
        u0 = (f5 - f4);
        if (-3.1415925f > (f5 - f4)) {
            u0 = ((f5 - f4) + 6.28318501f);
        }
        u1 = u0;
    }
    return u1;
}


int FUN_8c076ff2(int a4, int a5, int a6)
{
    float u2;
    register float u3;
    float u14;
    register float u15;

    if (!(((((struct o4_float *)(a5))->v)) > ((((struct o4_float *)(a4))->v))) && (u2 = (((struct o4_float *)(a4))->v), u3 = (((struct o4_float *)(a6))->v), !(u2 > u3))) {
        if (!(((((struct o8_float *)(a5))->v)) > ((((struct o8_float *)(a4))->v))) && (u14 = (((struct o8_float *)(a4))->v), u15 = (((struct o8_float *)(a6))->v), !(u14 > u15))) {
            return 0x1;
        }
        return 0x0;
    }
    return 0x0;
}


int FUN_8c077e40(int a4, int a5, float f4)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;

    u0 = *(float *)((a5 + 0x0));
    u1 = (((struct o4_float *)(a5))->v);
    u2 = (((struct o4_float *)(a4))->v);
    u3 = *(float *)((a4 + 0x0));
    u4 = (((struct o8_float *)(a5))->v);
    u5 = (((struct o8_float *)(a4))->v);
    u6 = ((u2 - u1) * (u2 - u1));
    u6 = u6 + ((u3 - u0)) * ((u3 - u0));
    u0 = u6;
    u0 = u0 + ((u5 - u4)) * ((u5 - u4));
    return ((((u0 > (f4 * f4))) ? 1 : 0) ^ 0x1);
}


int FUN_8c09f2c4(int a4)
{
    register float u1;
    register float u3;
    register float u2;

    u1 = *(float *)0x8C304CC8;
    u3 = (u1 * (1.0f + 1.0f));
    if (((((struct o7C_float *)(a4))->v)) > 0.0f) {
        u2 = (u1 * (1.0f + 1.0f));
        u2 = -u2;
        u3 = u2;
    }
    return (FUN_8c07627c((((((struct o78_float *)(a4))->v)) + u3)));
}


int FUN_8c0a15d4(int a4, int a5, int a6, float f4)
{
    *(float *)((a4 + 0x0)) = ((*(float *)((a6 + 0x0))) - f4);
    (((struct o4_float *)(a4))->v) = (((((struct o4_float *)(a6))->v)) - f4);
    (((struct o8_float *)(a4))->v) = (((((struct o8_float *)(a6))->v)) - f4);
    *(float *)((a5 + 0x0)) = ((*(float *)((a6 + 0x0))) + f4);
    (((struct o4_float *)(a5))->v) = (((((struct o4_float *)(a6))->v)) + f4);
    (((struct o8_float *)(a5))->v) = (((((struct o8_float *)(a6))->v)) + f4);
    return 0x8;
}


float FUN_8c01d440(int a4, int a5, float f4)
{
    register int t0;
    register float u0;

    t0 = 0x0;
    for (;;) {
        u0 = (*(float *)((a4 + t0)));
        u0 = u0 + f4 * (*(float *)((a5 + t0)));
        *(float *)((a4 + t0)) = u0;
        t0 = (t0 + 0x4);
        u0 = (*(float *)((a4 + t0)));
        u0 = u0 + f4 * (*(float *)((a5 + t0)));
        *(float *)((a4 + t0)) = u0;
        t0 = (t0 + 0x4);
        u0 = (*(float *)((a4 + t0)));
        u0 = u0 + f4 * (*(float *)((a5 + t0)));
        *(float *)((a4 + t0)) = u0;
        t0 = (t0 + 0x4);
        if ((unsigned int)t0 >= (unsigned int)0xC) {
            break;
        }
    }
    return f4;
}


int FUN_8c0337c8(int a4, int a5, int a6)
{
    register int t2;
    register int t3;
    register int t4;
    int t1;

    if ((*(signed char *)((a4 + 0x0))) != 0) {
        t2 = a4;
        for (;;) {
            t3 = *(signed char *)((t2 + 0x0));
            t4 = t3;
            if (((int)(signed char)t3 >= (int)0x61) && (t1 = 0x7A, (int)(signed char)t3 <= (int)t1)) {
                t4 = (t3 - 32);
            }
            *(unsigned char *)((t2 + 0x0)) = t4;
            t2 = (t2 + 0x1);
            if ((*(signed char *)((t2 + 0x0))) == 0) {
                break;
            }
        }
    }
    return a4;
}


void FUN_8c045f2c(void)
{
    if ((unsigned char)(*(signed char *)0x8C158088) == 0) {
        FUN_8c018d00();
        *(unsigned char *)0x8C158088 = 0x1;
        *(unsigned int *)0x8C0CE518 = (*(int *)0x8C31186C);
        FUN_8c047868();
    return;
    }
}


void FUN_8c047e00(int a4, int a5, int a6)
{
    register int t2;

    if (((int)(short)a5 >= 0) && ((int)(short)a5 < (int)0x2)) {
        t2 = *(int *)((a6 + 0x4));
        *(unsigned int *)(((((((short)a5 << 1) + (short)a5) << 2) + (a4 + 0x44)) + 0x0)) = (*(int *)((a6 + 0x0)));
        *(unsigned int *)(((((((short)a5 << 1) + (short)a5) << 2) + (a4 + 0x44)) + 0x4)) = t2;
        *(unsigned int *)(((((((short)a5 << 1) + (short)a5) << 2) + (a4 + 0x44)) + 0x8)) = (*(int *)((a6 + 0x8)));
    }
}


int FUN_8c047eb2(int a4, int a5)
{
    if ((unsigned char)a4 != 0) {
        if ((unsigned char)a4 != 2) {
            if ((unsigned char)a4 != 1) {
                if ((unsigned char)a4 != 3) {
                    return 0x0;
                }
                return (*(int *)((a5 + 0x1C)));
            }
            return (*(int *)((a5 + 0x18)));
        }
        return (*(int *)((a5 + 0x14)));
    }
    return (*(int *)((a5 + 0x10)));
}


int FUN_8c0646c8(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)((a4 + 0x30));
    t1 = (t0 & 0x20);
    if ((t0 & 0x20) != 32) {
        t0 = *(int *)((a4 + 0x30));
        *(unsigned int *)((a4 + 0x30)) = (t0 | 0x21);
        t2 = *(short *)0x8C0D42A0;
        t1 = (t0 | 0x21);
        if ((int)(short)t2 < (int)0x20) {
            *(unsigned int *)((((short)t2 << 2) + 0x8C31BD58)) = a4;
            *(unsigned short *)0x8C0D42A0 = ((*(short *)0x8C0D42A0) + 0x1);
            t1 = 0x8C31BD58;
        }
    }
    return t1;
}


int FUN_8c0735a0(int a4, int a5)
{
    register int t0;
    register int t2;

    t0 = *(signed char *)((a4 + 0x1));
    if ((unsigned int)(*(signed char *)((a4 + 0x0))) < (unsigned int)t0) {
        t2 = *(signed char *)((a4 + 0x0));
        *(unsigned char *)((a4 + 0x0)) = (t2 + 0x1);
        *(unsigned int *)(((((unsigned char)((t2 + 0x1) - 1) << 2) + (a4 + 0x4)) + 0x0)) = a5;
        return t0;
    }
    return FUN_8c074080(0xE, 0x0);
}


int FUN_8c075472(int a4, int a5)
{
    int stk[2];
    register int t0;

    *(unsigned int *)(((int)stk + 4)) = a5;
    t0 = *(int *)0x8C0CD978;
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 0)) = t0;
        *(unsigned int *)0x8C0CD978 = 0x0;
    } else {
        *(unsigned int *)(((int)stk + 0)) = a4;
    }
    FUN_8c04695a((*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x4))) + 0x10))));
    return (*(int *)(((int)stk + 4)));
}


int FUN_8c076fc6(int a4, int a5, int a6)
{
    float u2;
    register float u3;
    float u14;
    register float u15;

    if (!((*(float *)((a5 + 0x0))) > (*(float *)((a4 + 0x0)))) && (u2 = *(float *)((a4 + 0x0)), u3 = *(float *)((a6 + 0x0)), !(u2 > u3))) {
        if (!(((((struct o4_float *)(a5))->v)) > ((((struct o4_float *)(a4))->v))) && (u14 = (((struct o4_float *)(a4))->v), u15 = (((struct o4_float *)(a6))->v), !(u14 > u15))) {
            return 0x1;
        }
        return 0x0;
    }
    return 0x0;
}


int FUN_8c077020(int a4, int a5, int a6)
{
    float u2;
    register float u3;
    float u14;
    register float u15;

    if (!((*(float *)((a5 + 0x0))) > (*(float *)((a4 + 0x0)))) && (u2 = *(float *)((a4 + 0x0)), u3 = *(float *)((a6 + 0x0)), !(u2 > u3))) {
        if (!(((((struct o8_float *)(a5))->v)) > ((((struct o8_float *)(a4))->v))) && (u14 = (((struct o8_float *)(a4))->v), u15 = (((struct o8_float *)(a6))->v), !(u14 > u15))) {
            return 0x1;
        }
        return 0x0;
    }
    return 0x0;
}


int FUN_8c079f48(int a4, int a5, int a6, int a7)
{
    int stk[28];
    register int t1;
    register int t5;

    *(unsigned short *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 0)) = a6;
    t1 = FUN_8c011602((*(short *)(((int)stk + 4))), (((int)stk + 0) + 0x8), a6, a7);
    t5 = t1;
    if (t1 != 0) {
        *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x0)) = (*(int *)(((*(int *)(((int)stk + 104))) + 0x0)));
        t5 = 0x68;
    }
    return t5;
}


float FUN_8c081744(int a4, int a5, int a6, float f4)
{
    register float u0;
    register float u1;

    u0 = *(float *)((a5 + 0x0));
    u1 = u0;
    u1 = u1 + f4 * (((*(float *)((a6 + 0x0))) - u0));
    *(float *)((a4 + 0x0)) = u1;
    u0 = (((struct o4_float *)(a5))->v);
    u1 = u0;
    u1 = u1 + f4 * ((((((struct o4_float *)(a6))->v)) - u0));
    (((struct o4_float *)(a4))->v) = u1;
    u0 = (((struct o8_float *)(a5))->v);
    u1 = u0;
    u1 = u1 + f4 * ((((((struct o8_float *)(a6))->v)) - u0));
    (((struct o8_float *)(a4))->v) = u1;
    return f4;
}


int FUN_8c091dd0(int a4, int a5)
{
    int stk[5];

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a5;
    FUN_8c05e5f4((((int)stk + 0) + 0x8), (((*(int *)(((int)stk + 0))) + 0xE0) + 0x58), (*(int *)(((int)stk + 4))));
    return (FUN_8c091d92((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x8)));
}


int FUN_8c093328(int a4, int a5)
{
    if ((unsigned char)a4 != 0) {
        if ((unsigned char)a4 != 1) {
            if ((unsigned char)a4 != 3) {
                if ((unsigned char)a4 != 2) {
                    return 0x0;
                }
                return (*(int *)((a5 + 0x8)));
            }
            return (*(int *)((a5 + 0xC)));
        }
        return (*(int *)((a5 + 0x0)));
    }
    return (*(int *)((a5 + 0x4)));
}


int FUN_8c09e758(int a4, int a5)
{
    register float u1;
    register int t13;

    u1 = (((struct o8_float *)(a5))->v);
    if (u1 > ((((struct o64_float *)((*(int *)((a4 + 0xC)))))->v))) {
        (((struct o8_float *)(a5))->v) = ((((struct o64_float *)((*(int *)((a4 + 0xC)))))->v));
    }
    t13 = 0x60;
    if (((((struct o60_float *)((*(int *)((a4 + 0xC)))))->v)) > u1) {
        (((struct o8_float *)(a5))->v) = ((((struct o60_float *)((*(int *)((a4 + 0xC)))))->v));
        t13 = 0x8;
    }
    return t13;
}



float FUN_8c016016(int a4, float f4, float f5, float f6, float f7)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    float s1;

    u0 = 1.0f;
    if ((int)(*(int *)((a4 + 0x0))) > (int)0x3) {
        u1 = (((struct o28_float *)(a4))->v);
        u2 = (((struct o38_float *)(a4))->v);
        u3 = (((struct o48_float *)(a4))->v);
        u4 = (u2 * u2);
        u4 = u4 + u1 * u1;
        u1 = u4;
        u1 = u1 + u3 * u3;
        s1 = _builtin_sqrtf(u1);
        s1;
        u0 = s1;
    }
    return u0;
}


float FUN_8c016040(int a4, float f4, float f5, float f6, float f7)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    float s1;

    u0 = 1.0f;
    if ((int)(*(int *)((a4 + 0x0))) > (int)0x3) {
        u1 = (((struct o2C_float *)(a4))->v);
        u2 = (((struct o3C_float *)(a4))->v);
        u3 = (((struct o4C_float *)(a4))->v);
        u4 = (u2 * u2);
        u4 = u4 + u1 * u1;
        u1 = u4;
        u1 = u1 + u3 * u3;
        s1 = _builtin_sqrtf(u1);
        s1;
        u0 = s1;
    }
    return u0;
}


int FUN_8c01638a(int a4, int a5)
{
    register int t3;

    (((struct o58_float *)(a4))->v) = (*(float *)((a5 + 0x0)));
    (((struct o5C_float *)(a4))->v) = ((((struct o4_float *)(a5))->v));
    (((struct o60_float *)(a4))->v) = ((((struct o8_float *)(a5))->v));
    (((struct o64_float *)(a4))->v) = 1.0f;
    t3 = *(int *)((a4 + 0x0));
    if (t3 == 1) {
        *(unsigned int *)((a4 + 0x0)) = 0x2;
    }
    return t3;
}


int FUN_8c012a38(int a4, int a5, int a6, int a7)
{
    return ((int)((unsigned int)(FUN_8c012b78(a7, (a5 * a6), a4)) / (unsigned int)a5));
}


float FUN_8c0205d8(int a4)
{
    register float u0;
    register float u1;
    register float u2;

    u0 = *(float *)((a4 + 0x0));
    u1 = (((struct o4_float *)(a4))->v);
    u2 = (u0 * u0);
    u2 = u2 + u1 * u1;
    if (u2 != 0.0f) {
        u0 = iaFsrra(u2);
        *(float *)((a4 + 0x0)) = ((*(float *)((a4 + 0x0))) * u0);
        (((struct o4_float *)(a4))->v) = (((((struct o4_float *)(a4))->v)) * u0);
    }
    return u1;
}


int FUN_8c0441e8(int a4)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C0CC8D4;
    if (t0 != 0) {
        t1 = t0;
        for (;;) {
            t0 = FUN_8c051dc0((*(int *)((t1 + 0x10))), a4);
            t1 = (*(int *)((t1 + 0x0)));
            if (t1 == 0) {
                break;
            }
        }
        t1 = t0;
    }
    return t1;
}


int FUN_8c047480(int a4, int a5)
{
    register int t3;

    FUN_8c09b1fe(a4, a5);
    *(unsigned short *)0x8C157E24 = (FUN_8c09b380(0x1));
    t3 = (int)((unsigned int)(FUN_8c09c164(0x1)) / (unsigned int)0x3E8);
    *(unsigned int *)0x8C157E8C = t3;
    return t3;
}


int FUN_8c04991e(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = *(int *)0x8C0CE680;
    t1 = *(int *)((t0 + 0x4));
    t2 = *(int *)((t0 + 0x0));
    if ((int)t1 > 0) {
        t3 = t1;
        t1 = t2;
        t2 = 0x0;
        for (;;) {
            if ((*(int *)((t1 + 0x0))) == a4) {
                break;
            }
            t3 = (*(int *)((t0 + 0x4)));
            t2 = (t2 + 0x1);
            t1 = (t1 + 0x2C);
            if ((int)(unsigned short)t2 >= (int)t3) {
                return 0x0;
            }
        }
        return t1;
    }
    return 0x0;
}


int FUN_8c058d0c(int a4, int a5, int a6, int a7)
{
    int stk[3];
    register int t2;

    *(unsigned short *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 8)) = a6;
    *(unsigned int *)(((int)stk + 0)) = a7;
    t2 = *(short *)(((int)stk + 4));
    *(unsigned int *)((((*(int *)(((FUN_8c047e48(a4, (*(int *)(((int)stk + 8))))) + 0x0))) + ((unsigned short)t2 << 2)) + 0x0)) = (*(int *)(((int)stk + 0)));
    return ((unsigned short)t2 << 2);
}


int FUN_8c072ff8(int a4)
{
    register int t0;
    register int t12;
    register int t10;
    register int t4;

    t0 = *(signed char *)((a4 + 0xA));
    t12 = (a4 + 0xC);
    if ((int)(*(signed char *)(((a4 + 0xC) + 0xA))) > (int)(signed char)t0) {
        t10 = (a4 + 0xC);
        if ((unsigned char)(*(signed char *)(((a4 + 0xC) + 0xB))) != 8) {
            t4 = (a4 + 0xC);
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


int FUN_8c073cf2(int a4, int a5, int a6)
{
    int stk[3];

    *(unsigned short *)(((int)stk + 8)) = a6;
    *(unsigned short *)(((int)stk + 4)) = 0x1;
    *(int *)((int)stk + 0) = ((int)stk + 4);
    FUN_8c059f20(a4, a5, (*(short *)(((int)stk + 8))), 0x8C312164, ((int)stk + 4));
    return (((((unsigned short)(*(short *)(((int)stk + 4))) == 0)) ? 1 : 0) ^ 0x1);
}


int FUN_8c082fa0(int a4)
{
    register int t2;
    register int t3;

    if (a4 == -1) {
        return 0x0;
    }
    if ((int)a4 < (int)0x4E20) {
        t2 = ((((struct o0_int *)0x8C3050E0)->v));
        t3 = a4;
    } else {
        t2 = ((((struct o4_int *)0x8C3050E0)->v));
        t3 = (0xFFFFB1E0 + a4);
    }
    return (*(int *)(((t3 << 2) + (*(int *)((t2 + 0x0))))));
}


int FUN_8c08559e(int a4, int a5, int a6, int a7, int a8, int a9)
{
    register int t1;

    t1 = *(int *)((((short)a5 << 2) + (*(int *)((a4 + 0x14)))));
    *(unsigned short *)((((*(int *)((t1 + 0x8))) + (((short)a6 << 1) + ((short)a6 << 2))) + 0x0)) = a7;
    *(unsigned short *)((((*(int *)((t1 + 0x8))) + (((short)a6 << 1) + ((short)a6 << 2))) + 0x2)) = ((short)(a8 >> 0));
    *(unsigned short *)((((((short)a6 << 1) + ((short)a6 << 2)) + (*(int *)((t1 + 0x8)))) + 0x4)) = ((short)(a9 >> 0));
    return ((short)(a9 >> 0));
}


int FUN_8c0855c8(int a4, int a5, int a6, int a7, int a8, int a9)
{
    register int t1;

    t1 = *(int *)((((short)a5 << 2) + (*(int *)((a4 + 0x14)))));
    *(unsigned short *)((((*(int *)((t1 + 0xC))) + (((short)a6 << 1) + ((short)a6 << 2))) + 0x0)) = a7;
    *(unsigned short *)((((*(int *)((t1 + 0xC))) + (((short)a6 << 1) + ((short)a6 << 2))) + 0x2)) = ((short)(a8 >> 0));
    *(unsigned short *)((((((short)a6 << 1) + ((short)a6 << 2)) + (*(int *)((t1 + 0xC)))) + 0x4)) = ((short)(a9 >> 0));
    return ((short)(a9 >> 0));
}


int FUN_8c094e44(int a4, int a5)
{
    register int t3;

    *(unsigned int *)((a5 + 0x0)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)((a5 + 0x4)) = (*(int *)((a4 + 0x4)));
    *(unsigned int *)((a5 + 0x8)) = (*(int *)((a4 + 0x8)));
    t3 = *(signed char *)((a4 + 0x14));
    *(unsigned char *)((a5 + 0xC)) = t3;
    *(unsigned int *)((a5 + 0x10)) = 0x1;
    *(unsigned int *)((a5 + 0x14)) = (*(int *)((a4 + 0x18)));
    *(unsigned int *)((a5 + 0x18)) = (*(int *)((a4 + 0x1C)));
    *(unsigned int *)((a5 + 0x1C)) = (*(int *)((a4 + 0x20)));
    *(unsigned int *)((a5 + 0x20)) = 0xFFFFFFFE;
    *(unsigned int *)((a5 + 0x24)) = 0xFFFFFFFE;
    return t3;
}


int FUN_8c09f9a0(int a4, int a5)
{
    register int t4;
    register int t5;

    t4 = (*(int *)(((*(int *)((a4 + 0x4))) + 0x2C)));
    t5 = (*(int *)(((*(int *)((a4 + 0x4))) + 0x28)));
    for (;;) {
        if ((int)t4 <= 0) {
            return 0x0;
        }
        if ((*(int *)((t5 + 0x0))) == a5) {
            break;
        }
        t5 = (t5 + 0x4);
        t4 = (t4 - 1);
    }
    return 0x1;
}



int FUN_8c011d40(int a4, int a5, int a6, float f4, float f5)
{
    (((struct o128_float *)(a4))->v) = f4;
    (((struct o120_float *)(a4))->v) = f4;
    (((struct o12C_float *)(a4))->v) = f5;
    (((struct o124_float *)(a4))->v) = f5;
    (((struct o130_uint *)(a4))->v) = a6;
    if ((f4 == 0.0f) && (f5 == 0.0f)) {
        (((struct o130_uint *)(a4))->v) = 0x0;
    }
    return 0x130;
}
