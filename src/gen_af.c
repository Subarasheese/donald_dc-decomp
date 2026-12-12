/* Straight-line functions with calls and guards (batch gen_af): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[4]; } Stk4;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10C0_uint { char p[0x10C0]; unsigned int v; };
struct o10C4_int { char p[0x10C4]; int v; };
struct o10C4_uint { char p[0x10C4]; unsigned int v; };
struct o10C8_int { char p[0x10C8]; int v; };
struct o10C8_uint { char p[0x10C8]; unsigned int v; };
struct o10CC_int { char p[0x10CC]; int v; };
struct o10CC_uint { char p[0x10CC]; unsigned int v; };
struct o10D0_int { char p[0x10D0]; int v; };
struct o10D0_uint { char p[0x10D0]; unsigned int v; };
struct o10D8_int { char p[0x10D8]; int v; };
struct o10D8_uint { char p[0x10D8]; unsigned int v; };
struct o10DC_int { char p[0x10DC]; int v; };
struct o10DC_uint { char p[0x10DC]; unsigned int v; };
struct o10E0_uint { char p[0x10E0]; unsigned int v; };
struct o10E4_int { char p[0x10E4]; int v; };
struct o10E4_uint { char p[0x10E4]; unsigned int v; };
struct o10F4_uint { char p[0x10F4]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o140_int { char p[0x140]; int v; };
struct o148_uchar { char p[0x148]; unsigned char v; };
struct o18_uchar { char p[0x18]; unsigned char v; };
struct o1A8_int { char p[0x1A8]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1D_uchar { char p[0x1D]; unsigned char v; };
struct o1E_uchar { char p[0x1E]; unsigned char v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o24_short { char p[0x24]; short v; };
struct o2B8_uint { char p[0x2B8]; unsigned int v; };
struct o2BC_uint { char p[0x2BC]; unsigned int v; };
struct o2C_uchar { char p[0x2C]; unsigned char v; };
struct o2C0_uint { char p[0x2C0]; unsigned int v; };
struct o2E_short { char p[0x2E]; short v; };
struct o34_uchar { char p[0x34]; unsigned char v; };
struct o4_float { char p[0x4]; float v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uchar { char p[0x40]; unsigned char v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o41_uchar { char p[0x41]; unsigned char v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_int { char p[0x50]; int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_float { char p[0x60]; float v; };
struct o60_short { char p[0x60]; short v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_uchar { char p[0x64]; unsigned char v; };
struct o65_uchar { char p[0x65]; unsigned char v; };
struct o68_int { char p[0x68]; int v; };
struct o6D_uchar { char p[0x6D]; unsigned char v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_float { char p[0x78]; float v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o830_int { char p[0x830]; int v; };
struct o838_int { char p[0x838]; int v; };
struct o84_short { char p[0x84]; short v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o9F0_int { char p[0x9F0]; int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_short { char p[0xA8]; short v; };
struct oAA_short { char p[0xAA]; short v; };
struct oAC_int { char p[0xAC]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oE0_float { char p[0xE0]; float v; };
struct oE4_uint { char p[0xE4]; unsigned int v; };
struct oE8_uint { char p[0xE8]; unsigned int v; };
struct oEC_float { char p[0xEC]; float v; };
struct oEE_short { char p[0xEE]; short v; };
struct oF0_int { char p[0xF0]; int v; };
struct oFAC_uint { char p[0xFAC]; unsigned int v; };
struct oFB0_int { char p[0xFB0]; int v; };
struct oFBC_int { char p[0xFBC]; int v; };
struct oFBC_uint { char p[0xFBC]; unsigned int v; };
int FUN_0c187a88(int, int, int, int);
int FUN_0c2cb7de(void);
int FUN_8c012acc(int);
int FUN_8c0166c0(int, int);
int FUN_8c0169e0(int);
int FUN_8c016daa(void);
int FUN_8c020c08(int, int, int);
int FUN_8c045822(void);
int FUN_8c0467a0(void);
int FUN_8c046a8a(void);
int FUN_8c0541b0(void);
int FUN_8c058440(int);
int FUN_8c059fc0(int, int, int);
int FUN_8c05ac1e(void);
int FUN_8c05caa0(int);
int FUN_8c0620e0(void);
int FUN_8c063900(int, int, int, int, int);
int FUN_8c06b8ce(void);
int FUN_8c070af4(int, int);
int FUN_8c0755c0(int, int);
int FUN_8c07916c(void);
int FUN_8c07de58(int);
int FUN_8c07f8e0(int, float, float, float, float);
int FUN_8c0810e0(void);
int FUN_8c08e620(int);
int FUN_8c0909b0(int, int);
int FUN_8c09736a(int, int, int, int);
int FUN_8c0973d2(int);
int FUN_8c099800(int);
int FUN_8c099ab0(int, int, int);
int FUN_8c09f1e4(int);
int FUN_8c0a0716(void);
int FUN_8c0a11a0(int);
int FUN_8c0a1436(int);
int FUN_8c0a14c6(void);
int FUN_8c0a1816(int);
int FUN_8c0a187e(int);
int FUN_8c0a18b2(int);
int FUN_8c0a1b20(int, int);
int FUN_8c0a2d16(int);
int FUN_8c0a49e8(int, int, int);
int FUN_8c0cede4(int);
int FUN_8c0ceefc(void);
int FUN_8c0d0770(void);
int FUN_8c0d508a(int);
int FUN_8c0d50e2(int);
int FUN_8c0d51b8(void);
int FUN_8c0d7308(int, int);
int FUN_8c0dae30(int, int);
int FUN_8c0daeca(int);
int FUN_8c0daee0(int, int);
int FUN_8c0dd580(int, int, int);
int FUN_8c0e4890(int, int, int, int);
int FUN_8c0e48c0(void);
int FUN_8c0e4b50(void);
int FUN_8c0e6840(int, int);
int FUN_8c0e7440(void);
int FUN_8c0e749a(void);
int FUN_8c0e75e0(int, int);
int FUN_8c0e76ee(int);
int FUN_8c0e77d4(int);
int FUN_8c0e7b2a(int, int);
int FUN_8c0e7c08(int, int);
int FUN_8c0e8034(void);
int FUN_8c0e8258(int, int);
int FUN_8c0e8420(int, int, int);
int FUN_8c0e84f8(int);
int FUN_8c0e8538(int, int);
int FUN_8c0e85de(int, int);
int FUN_8c0e8654(int, int);
int FUN_8c0e868e(int);
int FUN_8c0e86d8(int, int);
int FUN_8c0e8e78(int, int, int);
int FUN_8c0eaa52(void);
int FUN_8c0ed630(int);
int FUN_8c0ed680(int);
int FUN_8c0ed8c4(void);
int FUN_8c0edf7e(int, int, int);
int FUN_8c0ee426(void);
int FUN_8c0ee61a(int, int, int);
int FUN_8c0ee7ee(int);
int FUN_8c0ef5a4(int);
int FUN_8c0f0d34(int, int);
int FUN_8c0f4f5c(int, int, int);
int FUN_8c0f4f8e(int, int, int);
int FUN_8c0fdb30(int);
int FUN_8c0fe6ec(int, int, int, int);
int FUN_8c0feb2c(int, int);
int FUN_8c0ffdb4(int, int, int);
int FUN_8c1011a0(int);
int FUN_8c101cf6(int, int, int, int);
int FUN_8c103d42(int);
int FUN_8c104182(int, int);
int FUN_8c10441c(int, int, int, int);
int FUN_8c10444c(int, int, int);
int FUN_8c10446e(int, int);
int FUN_8c105292(int);
int FUN_8c10589c(int, int);
int FUN_8c11160e(void);
int FUN_8c111848(void);
int FUN_8c111a52(void);
int FUN_8c111c98(void);
int FUN_8c111d08(void);
int FUN_8c112838(void);
int FUN_8c1128b0(void);
int FUN_8c11356e(int);
int FUN_8c117250(int, int, int);
int FUN_8c117354(int);
int FUN_8c1173b8(int, int);
int FUN_8c1174a0(int, int);
int FUN_8c117510(int, int, int);
int FUN_8c1181cc(int);
int FUN_8c1182ea(int);
int SAI_fn_bInitAllTableWhen(int, int, float, float);
int SAI_fn_bInsertArrayInTable(int, int, int);
int SAI_fn_ucLoadAllGameTableValues(int, int, int);
int SAI_fn_ucSaveAllGameTableValues(int, int, int);
int SAI_fn_vIsolateAllListEntryByMemoryLevel(int, int);
int _ray2_slow_strcmp1(int, int);
int buFbrExecFiberServer(int);
int gdFsChangeDir(void);
int gdFsDaGetInfo(void);
int gdFsEntryErrFuncAll(void);
int gdFsGetFileFad(int, int);
int gdFsGetNumRd(int);
int gdFsGetStat(int);
int gdFsLoadDir(void);
int gdFsOpen(void);
int gdFsReqRd32(int, int, int);
int gdFsSetDir(void);
int gdFsStopRd(int);
int kmResetRenderer(void);
int kmyGetFreeSize(void);
int mpdrv_stat(int);
int pdVibIsReady(int);
int sdPstmGetCurAdr(int, int, int);
int sdPstmSetBaseVol(int, int);
int sdPstmSetPan(int, int, int, int);
int sdPstmSetUseCh(int, int);
int sdPstmSetVol(int, int, int, int);
int sdPstmStop(int);
int thunk_FUN_8c0a097c(void);
int thunk_FUN_8c0a1988(int);
int vmsfs_c_setcallbackparam(int);
int vmsfs_c_setprogresscallback(int);
int vmsfs_isformat(int, int, int, int);
int vmsfs_ismount(int);
void FUN_8c1137bc(int a4, int a5, int a6);
int FUN_8c0b76c4(void);
int FUN_8c0e51aa(int a4);
void FUN_8c0eafc8(int a4, int a5, int a6, int a7);
void FUN_8c0eb6fa(int a4);
int FUN_8c0ec848(int a4, int a5, int a6, int a7);
int FUN_8c0ed528(int a4);
void FUN_8c0ee35a(int a4);
int FUN_8c0ef244(void);
int FUN_8c0f28b8(int a4);
int FUN_8c0f5842(int a4);
int FUN_8c0fa3a0(int a4, int a5);
void FUN_8c103b68(int a4);
int FUN_8c10486a(int a4);
int vmsfs_c_exit(void);
int FUN_8c10f870(int a4);
void FUN_8c1112e2(int a4, int a5, int a6);
int FUN_8c112de4(int a4, int a5);
int FUN_8c115b94(int a4);
void FUN_8c119876(int a4);
int FUN_8c0151f2(void);
int FUN_8c015202(void);
int FUN_8c019640(void);
int FUN_8c020c20(int a4);
int FUN_8c043c80(void);
int FUN_8c046e38(void);
int FUN_8c054720(int a4, int a5, int a6, int a7);
int FUN_8c064868(int a4);
int FUN_8c06cc20(int a4, int a5);
int fn_bIsActionUp(int a4);
float FUN_8c07042a(int a4, int a5);
int FUN_8c070c36(int a4);
int FUN_8c070c84(int a4);
int FUN_8c071f20(int a4);
int FUN_8c075fe0(int a4);
int FUN_8c076388(int a4, int a5, int a6, int a7);
int FUN_8c07b8d2(int a4);
int FUN_8c0794dc(void);
int FUN_8c07dee4(int a4);
int FUN_8c07def4(int a4);
int FUN_8c07df04(int a4);
int FUN_8c07ff44(int a4);
int FUN_8c084f44(int a4, float f4);
int FUN_8c086820(int a4);
int FUN_8c09e340(void);
int FUN_8c0a8e20(int a4);
int FUN_8c0a8e30(int a4);
int FUN_8c0a8e40(int a4);
int FUN_8c0a8e70(int a4);
int FUN_8c0a8e80(int a4);
int FUN_8c0d806c(int a4, int a5);
int FUN_8c0d99aa(int a4, int a5);
int syHwCacheFinish(int a4, int a5, int a6, int a7);
int kdSetHandler(int a4, int a5);
int FUN_8c0e5e64(int a4, int a5);
int FUN_8c0ea638(int a4);
void FUN_8c0ed13c(int a4);
int FUN_8c0ed610(int a4);
int FUN_8c0ed9b2(int a4);
int FUN_8c0ee7de(int a4, int a5, int a6);
int FUN_8c0f28a8(int a4);
int mpdrv_ischanged(int a4);
int mpdrv_recognize(int a4);
int mpdrv_optimize(int a4);
int FUN_8c1018e6(int a4);
void FUN_8c103800(int a4, int a5, int a6);
int FUN_8c103810(int a4, int a5);
int FUN_8c103830(int a4, int a5);
void FUN_8c103820(int a4, int a5, int a6);
void FUN_8c10452e(int a4, int a5, int a6);
void FUN_8c10450e(int a4, int a5, int a6);
int FUN_8c10451e(int a4, int a5);
int FUN_8c10453e(int a4, int a5);
int FUN_8c105086(int a4, int a5, int a6, int a7);
int FUN_8c1107a0(int a4, int a5, int a6, int a7);
void FUN_8c110e50(void);
int FUN_8c1183f2(int a4);
int FUN_8c12832c(int a4);
int FUN_8c01f7b6(int a4);
int FUN_8c043a00(void);
int FUN_8c043a0e(void);
int FUN_8c043a1c(void);
void FUN_8c044b98(void);
float FUN_8c0459ca(void);
int FUN_8c046298(int a4, float f4, float f5, float f6, float f7);
int FUN_8c0482e8(float f4, float f5, float f6);
int FUN_8c048340(float f4, float f5, float f6);
int FUN_8c048ca6(int a4);
int FUN_8c050f86(int a4);
void FUN_8c054cea(void);
int FUN_8c05eb60(int a4, int a5, float f4, float f5);
int FUN_8c05eb8a(int a4, float f4, float f5, float f6);
int FUN_8c0647fc(int a4);
int FUN_8c0663e0(int a4);
int FUN_8c069100(int a4, int a5, int a6);
int FUN_8c06bdc0(void);
int FUN_8c06da88(int a4);
int FUN_8c06eaa6(int a4, int a5);
int FUN_8c070c12(int a4, float f4, float f5);
int FUN_8c077d46(int a4);
int FUN_8c077d54(int a4);
int FUN_8c077dfc(int a4);
int FUN_8c07de4a(void);
int FUN_8c080e40(int a4);
void FUN_8c080f40(int a4, int a5);
int FUN_8c084f36(int a4, int a5, int a6);
int FUN_8c0869ae(int a4, int a5, int a6);
int FUN_8c086a20(int a4, int a5, int a6);
int FUN_8c08cb20(int a4);
int FUN_8c08ec5a(int a4);
int FUN_8c09d638(int a4);
int FUN_8c09f1c6(int a4, int a5);
int FUN_8c0a468c(int a4);
void FUN_8c0ae9f6(int a4, int a5);
int FUN_8c0b8304(int a4, int a5);
void FUN_8c0d7406(int a4);
int FUN_8c0d9506(void);
int FUN_8c0d98ee(void);
int FUN_8c0dd2e2(int a4);
int FUN_8c0dd2f0(int a4);
int FUN_8c0e1320(void);
void FUN_8c0e8b96(void);
void FUN_8c0e8e6a(void);
void FUN_8c0e8f02(int a4);
void FUN_8c0e928e(void);
int FUN_8c0ea37c(int a4);
void FUN_8c0eab20(int a4);
int FUN_8c0eb896(int a4);
int FUN_8c0ec582(int a4);
int FUN_8c0ed14c(int a4);
int FUN_8c0edf48(void);
int FUN_8c0ee662(int a4, int a5, int a6, int a7);
int FUN_8c0ef702(int a4);
int FUN_8c0f0b80(int a4, int a5);
int gdDcfSvr_(int a4, int a5);
int mpdrv_get_portstatus(int a4);
int mpdrv_swapmode(int a4);
int FUN_8c0f5854(int a4);
int FUN_8c0fb6a0(void);
int FUN_8c0fead6(int a4, int a5, int a6, int a7);
int FUN_8c0ff470(int a4, int a5, int a6);
void FUN_8c101432(int a4);
int FUN_8c111600(void);
void FUN_8c11362a(int a4);
int FUN_8c117bcc(void);
int FUN_8c117baa(void);
int FUN_8c117bda(void);
int FUN_8c117be8(void);
int FUN_8c117c04(void);
int FUN_8c117bf6(void);
int FUN_8c117c26(int a4);
int FUN_8c117c34(int a4, int a5);
int FUN_8c117c42(int a4, int a5);
int FUN_8c117c5e(int a4, int a5, int a6);
int FUN_8c117c50(int a4, int a5);
int FUN_8c117c6c(int a4);
int FUN_8c117c7a(int a4);
int FUN_8c117c88(int a4);
int FUN_8c117c96(int a4, int a5, int a6, int a7);
int FUN_8c11989e(int a4);
void FUN_8c010094(void);
int FUN_8c0114cc(void);
void FUN_8c01e560(void);
int FUN_8c020778(void);
void FUN_8c0213b4(void);
int FUN_8c050f98(int a4);
int FUN_8c05e928(int a4, float f4, float f5);
int FUN_8c05efd0(int a4, int a5);
int FUN_8c062fb2(int a4);
int FUN_8c06478e(int a4);
int FUN_8c06479a(int a4);
int FUN_8c0690f4(int a4, int a5, int a6);
int FUN_8c06937a(int a4, int a5);
int FUN_8c069542(int a4, int a5);
void FUN_8c06cc14(int a4);
int FUN_8c06db28(int a4);
int FUN_8c06db34(int a4);
int FUN_8c06e3de(int a4);
int FUN_8c06e640(void);
int FUN_8c06e6b4(int a4);
int FUN_8c073500(int a4);
int FUN_8c073cb4(int a4, int a5);
int FUN_8c0752ae(void);
int FUN_8c08ed12(int a4);
int FUN_8c0ee110(int a4, int a5);
int mpdrv_timeout(int a4);
int FUN_8c0f3cd8(void);
int FUN_8c0f4df8(int a4, int a5);
int FUN_8c0f4e0c(int a4, int a5);
int FUN_8c0f4e20(int a4, int a5);
int FUN_8c0f4e34(int a4, int a5);
int FUN_8c0f4e48(int a4, int a5);
int FUN_8c0f4e84(int a4, int a5);
int FUN_8c0f4e70(int a4, int a5);
int FUN_8c0f5878(int a4);
void FUN_8c101cea(int a4, int a5, int a6);
void FUN_8c103844(int a4);
int FUN_8c104176(int a4);
int FUN_8c1043e8(int a4, int a5, int a6);
int FUN_8c1043f4(int a4, int a5, int a6);
int FUN_8c10440c(int a4, int a5, int a6);
int FUN_8c104400(int a4, int a5, int a6);
int FUN_8c104fea(int a4);
int FUN_8c105002(int a4);
int FUN_8c10500e(int a4);
int FUN_8c105032(int a4);
int FUN_8c10504a(int a4);
int FUN_8c11074c(int a4, int a5, int a6);
int FUN_8c11075c(int a4, int a5, int a6);
int FUN_8c110784(int a4, int a5, int a6);
void FUN_8c128320(int a4);
int FUN_8c0197c0(int a4, int a5, int a6, int a7);
int FUN_8c03d9a0(int a4, int a5);
int FUN_8c0447f8(void);
int FUN_8c047e82(void);
void FUN_8c04809a(int a4, int a5, int a6);
int FUN_8c04871e(int a4);
void FUN_8c05bdc0(int a4);
int FUN_8c05d5d6(int a4);
void FUN_8c05e260(int a4);
int FUN_8c05eb40(int a4, int a5, float f4);
int FUN_8c0621d2(void);
int FUN_8c062fbe(int a4);
int FUN_8c06a86c(int a4, int a5);
int fn_bIsActionJustPressed(int a4);
int fn_bIsActionDown(int a4);
int fn_bIsActionJustReleased(int a4);
int FUN_8c06d4f8(int a4);
int FUN_8c06d614(int a4);
int FUN_8c06e3ea(int a4);
int FUN_8c071a02(int a4);
int FUN_8c075c42(Stk4 s);
int FUN_8c075d1e(Stk4 s);
int FUN_8c0869a4(int a4, float f4, float f5);
int FUN_8c08c33a(void);
int FUN_8c08f6c0(int a4);
int FUN_8c0990c6(int a4, int a5);
void FUN_8c0ae9ec(int a4, int a5);
void FUN_8c0d4f06(int a4, int a5);
int FUN_8c0d5960(int a4);
int FUN_8c0de154(int a4, int a5, int a6);
int FUN_8c0de17c(int a4, int a5, int a6);
void FUN_8c0e4588(int a4, int a5);
int FUN_8c0e5ad2(void);
int FUN_8c0e5adc(void);
int FUN_8c0e5dbc(int a4, int a5, int a6);
int FUN_8c0e5de4(int a4, int a5, int a6);
void FUN_8c0e6362(int a4, int a5, int a6);
void FUN_8c0e8c2e(int a4);
int FUN_8c0ed3fa(int a4);
int FUN_8c0edc44(int a4);
void FUN_8c0ee238(int a4, int a5);
int FUN_8c0ee536(int a4, int a5, int a6);
void FUN_8c0ef22c(void);
void FUN_8c0ef59a(void);
int FUN_8c0f2970(void);
int FUN_8c0f297a(int a4);
int FUN_8c0f2984(void);
int FUN_8c0f2998(void);
int FUN_8c0f298e(int a4);
int FUN_8c0f29ba(int a4);
int FUN_8c0f29c4(void);
int FUN_8c0f29ce(int a4);
int FUN_8c0f29d8(void);
int FUN_8c0f2a06(int a4);
int FUN_8c0f29f2(void);
int FUN_8c0f2a10(void);
int FUN_8c0f2a1a(int a4);
int FUN_8c0f2a24(void);
int FUN_8c0f2a54(int a4);
int FUN_8c0f2a5e(void);
int FUN_8c0f4efc(int a4, int a5, int a6);
int FUN_8c0f4f10(int a4, int a5, int a6);
int FUN_8c0f4f24(int a4, int a5, int a6);
int FUN_8c0f4f38(int a4, int a5, int a6);
void FUN_8c0f69a0(int a4);
void FUN_8c0f6960(int a4);
void FUN_8c0f6a40(int a4);
void FUN_8c0f6a80(int a4);
void FUN_8c100f94(int a4);
void FUN_8c10116e(int a4);
int FUN_8c104990(void);
int FUN_8c104fc0(int a4, int a5, int a6);
int FUN_8c111c8e(void);
int FUN_8c11282e(void);
int FUN_8c113548(int a4, int a5, int a6);
void FUN_8c113de8(void);
int FUN_8c114c68(int a4, int a5, int a6);
int FUN_8c114c72(int a4, int a5, int a6);
int FUN_8c114c7c(int a4, int a5, int a6);
int FUN_8c114d52(int a4, int a5, int a6);
int FUN_8c114d96(int a4, int a5, int a6);
void FUN_8c114edc(int a4, int a5, int a6);
int FUN_8c1159e6(void);
int FUN_8c1159f0(void);
void FUN_8c116f9a(void);
int FUN_8c119784(void);
void FUN_8c011760(void);
int FUN_8c0157d6(int a4);
int FUN_8c015f4a(int a4);
int FUN_8c015f52(int a4);
void FUN_8c044340(void);
int FUN_8c0447f0(void);
void FUN_8c044af8(void);
int FUN_8c048092(void);
void FUN_8c052ac6(void);
int FUN_8c054e1e(void);
int FUN_8c055730(int a4);
int FUN_8c055738(int a4);
int FUN_8c055740(int a4);
int FUN_8c055750(int a4);
int FUN_8c055758(int a4);
int FUN_8c055760(int a4);
int FUN_8c05b6e0(void);
int FUN_8c05b78a(void);
int FUN_8c05d5ce(int a4, int a5);
int FUN_8c06481e(int a4);
void FUN_8c064860(int a4, int a5);
int FUN_8c06c99c(void);
void FUN_8c06ca00(void);
void FUN_8c06d61e(void);
int FUN_8c06d81c(void);
void FUN_8c06d936(void);
int FUN_8c06e3d6(void);
int FUN_8c0708d0(void);
void FUN_8c0708d8(void);
int FUN_8c070900(void);
void FUN_8c070cc0(void);
int FUN_8c071eee(int a4);
int FUN_8c071f30(int a4);
float FUN_8c071f40(int a4);
int FUN_8c072064(void);
void FUN_8c075102(void);
int FUN_8c0763c0(int a4);
int FUN_8c07b94c(int a4);
void FUN_8c086680(void);
int FUN_8c0867b6(int a4, int a5, int a6, int a7);
int FUN_8c08b964(void);
int FUN_8c08ea20(int a4);
int FUN_8c08ea28(int a4, int a5);
int FUN_8c08ea30(int a4, int a5);
int FUN_8c08eab0(int a4);
int FUN_8c08eab8(int a4, int a5);
int FUN_8c0a46f8(int a4);
int FUN_8c0b92c6(int a4);
int FUN_8c0d4d68(void);
int FUN_8c0d4d70(void);
int FUN_8c0cd272(void);
int FUN_8c0e5364(int a4);
int FUN_8c0e593e(int a4);
int FUN_8c0ecd0e(int a4);
int FUN_8c0ef2e2(int a4);
int FUN_8c0ef780(int a4, int a5, int a6);
void FUN_8c0f5644(void);
void FUN_8c0ff3e4(int a4, int a5, int a6);
void FUN_8c104580(void);
int close_file_handle(int a4);
int FUN_8c115c2a(int a4, int a5);
void FUN_8c116710(void);
int FUN_8c1166d2(void);
void FUN_8c1198b0(void);
int FUN_8c015dd0(int a4);
void FUN_8c016320(int a4);
void FUN_8c0204a0(int a4);
void fn_vSetProcedureActionReturn(int a4);
int FUN_8c043a5c(void);
int FUN_8c043a62(void);
void FUN_8c04807a(int a4);
int FUN_8c048080(void);
void FUN_8c048086(int a4);
int FUN_8c04808c(void);
void FUN_8c04834e(float f4);
int thunk_FUN_8c0169e0(int a4);
int FUN_8c050f80(void);
int thunk_FUN_8c08cb60(int a4, int a5, int a6, int a7);
int FUN_8c052a74(void);
int FUN_8c052a7a(void);
int FUN_8c052ac0(void);
int FUN_8c0537b2(void);
int thunk_FUN_8c070900(void);
int FUN_8c053c7a(void);
int FUN_8c05462a(int a4);
int FUN_8c054648(int a4);
int FUN_8c05463c(int a4);
int FUN_8c05552e(int a4);
int FUN_8c055588(int a4);
int FUN_8c0555fc(int a4, int a5);
int FUN_8c055602(int a4, int a5);
int FUN_8c05571e(int a4);
int FUN_8c055724(int a4, int a5);
int FUN_8c0558e0(int a4, int a5);
void FUN_8c0561c0(int a4);
void FUN_8c059df8(int a4);
int FUN_8c05eb20(int a4);
int FUN_8c05eb36(int a4, int a5);
int FUN_8c067f2a(int a4, int a5);
int FUN_8c067f30(int a4, int a5);
float FUN_8c068280(void);
void FUN_8c068286(float f4);
float FUN_8c06828c(void);
float FUN_8c0682a8(void);
int FUN_8c06a876(int a4);
void FUN_8c06bd86(int a4);
int FUN_8c06d626(void);
int FUN_8c06d886(void);
int FUN_8c06e374(void);
int FUN_8c06e6f8(void);
int FUN_8c071f48(int a4);
int FUN_8c071f4e(int a4);
int FUN_8c072ae0(int a4, int a5, int a6, int a7);
void FUN_8c072b5c(int a4);
int thunk_FUN_8c09f1e4(int a4);
int thunk_FUN_8c09f372(int a4);
int thunk_FUN_8c09f30a(int a4, int a5, int a6, int a7);
int FUN_8c075ff0(void);
int FUN_8c076398(int a4);
int thunk_FUN_8c01694c(int a4);
float FUN_8c080f4e(int a4);
void FUN_8c086910(int a4, int a5);
int FUN_8c086ac0(int a4);
float FUN_8c086b4c(int a4);
float FUN_8c086b58(int a4);
float FUN_8c086ba0(int a4);
float FUN_8c086bac(int a4);
float FUN_8c086bb8(int a4);
int FUN_8c08e202(void);
int FUN_8c08f858(int a4);
int FUN_8c08f8a4(int a4);
void FUN_8c09de30(int a4);
int FUN_8c09e748(void);
int thunk_FUN_8c0b76c4(void);
int FUN_8c0a197e(void);
int FUN_8c0a3958(void);
void FUN_8c0a48a0(int a4);
void FUN_8c0ae9e0(int a4, int a5);
int FUN_8c0ae9e6(int a4);
int thunk_FUN_8c0a1436(int a4);
int thunk_FUN_8c0a11a0(int a4);
int thunk_FUN_8c0a17e0(int a4);
int thunk_FUN_8c0a1816(int a4);
int thunk_FUN_8c0a1a90(int a4, int a5, int a6);
int thunk_FUN_8c0a187e(int a4);
int thunk_FUN_8c0a18b2(int a4);
int thunk_FUN_8c0a0716(void);
int thunk_FUN_8c0a1b20(int a4, int a5);
int thunk_FUN_8c0e4890(int a4, int a5, int a6, int a7);
int thunk_FUN_8c0e48c0(void);
int thunk_FUN_8c0e4b50(void);
int thunk_FUN_8c0d519c(void);
int thunk_FUN_8c0f290c(int a4);
int thunk_FUN_8c0f2926(int a4);
int thunk_FUN_8c0f2936(int a4);
int FUN_8c0dd94e(void);
void FUN_8c0e51bc(int a4);
int thunk_FUN_8c0fe6ec(int a4, int a5, int a6, int a7);
void FUN_8c0e5aaa(int a4);
void FUN_8c0e5db6(int a4);
int FUN_8c0e5e74(int a4, int a5);
int thunk_FUN_8c0feb2c(int a4, int a5);
int thunk_FUN_8c10589c(int a4, int a5);
void FUN_8c0eabea(int a4, int a5, int a6);
int thunk_FUN_8c1011a0(int a4);
int thunk_FUN_8c101cf6(int a4, int a5, int a6, int a7);
void FUN_8c0ed22c(int a4);
void FUN_8c0ed232(int a4);
int FUN_8c0ed53a(int a4);
int thunk_FUN_8c0ee426(void);
int FUN_8c0ed75e(int a4);
int FUN_8c0edbba(int a4);
void FUN_8c0ef574(int a4, int a5, int a6);
int FUN_8c0f0c90(void);
int thunk_FUN_8c106f3a(int a4);
int thunk_FUN_8c10917e(int a4, int a5, int a6, int a7);
int thunk_FUN_8c10691c(int a4);
int thunk_FUN_8c106938(int a4);
int FUN_8c0f5862(void);
int thunk_FUN_8c0f58dc(int a4);
int FUN_8c0f72e0(void);
int FUN_8c0dcb80(void);
int FUN_8c0ffb66(void);
void FUN_8c101060(int a4, int a5, int a6);
int FUN_8c1043e2(int a4);
int thunk_FUN_8c0e749a(void);
int thunk_FUN_8c0e7440(void);
int thunk_FUN_8c0e7c08(int a4, int a5);
int FUN_8c1048a0(void);
int thunk_FUN_8c0e84f8(int a4);
int thunk_FUN_8c0e8654(int a4, int a5);
int thunk_FUN_8c0e8420(int a4, int a5, int a6);
int thunk_FUN_8c0e8538(int a4, int a5);
int thunk_FUN_8c0e868e(int a4);
int thunk_FUN_8c0e86d8(int a4, int a5);
int thunk_FUN_8c0e7b2a(int a4, int a5);
int thunk_FUN_8c0e85de(int a4, int a5);
int thunk_FUN_8c0e75e0(int a4, int a5);
int thunk_FUN_8c0e8258(int a4, int a5);
int FUN_8c104fd2(int a4, int a5);
int FUN_8c104fde(int a4, int a5);
int FUN_8c105092(int a4);
int thunk_FUN_8c0e8034(void);
int FUN_8c10575c(int a4, int a5);
int FUN_8c10582a(int a4);
int FUN_8c10596a(int a4, int a5);
int thunk_FUN_8c1166d2(void);
int FUN_8c10f300(void);
int thunk_FUN_8c0fdb30(int a4);
int thunk_FUN_8c117250(int a4, int a5, int a6);
int thunk_FUN_8c110298(int a4, int a5, int a6);
int thunk_FUN_8c117354(int a4);
int thunk_FUN_8c0fdfb8(int a4, int a5, int a6, int a7);
int thunk_FUN_8c0fe148(int a4, int a5, int a6, int a7);
int thunk_FUN_8c0fe214(int a4);
int thunk_FUN_8c11049c(int a4, int a5);
void FUN_8c11110a(int a4);
int FUN_8c113560(int a4);
int FUN_8c1135be(int a4);
int FUN_8c113672(int a4);
int FUN_8c113694(int a4);
int FUN_8c115bc4(int a4);
int FUN_8c115bca(int a4, int a5);
int FUN_8c115bd0(int a4, int a5);
int FUN_8c115bd6(int a4, int a5);
void FUN_8c0108a6(void);
void FUN_8c015a64(int a4, int a5);
int thunk_FUN_8c016daa(void);
void FUN_8c017400(void);
int FUN_8c03dea4(void);
int FUN_8c04aac0(void);
void FUN_8c04aadc(void);
void FUN_8c04aae0(void);
int FUN_8c053800(void);
int FUN_8c053ce0(void);
void FUN_8c054cf8(void);
int FUN_8c0578e0(void);
int FUN_8c0580f8(int a4);
int FUN_8c058100(int a4);
int FUN_8c05a6ca(void);
int FUN_8c05d680(void);
int FUN_8c05e2e0(void);
int FUN_8c05e8c0(int a4);
int FUN_8c05eb26(int a4);
void FUN_8c05eb2e(int a4, int a5);
int FUN_8c05eb32(int a4);
int FUN_8c05eb3c(int a4);
int FUN_8c05eb4a(int a4);
int FUN_8c05eb6e(int a4);
int FUN_8c05f060(void);
int FUN_8c05f3ae(int a4);
void FUN_8c05f3e0(int a4, int a5);
int FUN_8c05f3e4(int a4);
void FUN_8c05f3e8(int a4, int a5);
int FUN_8c05f480(void);
void FUN_8c060b78(void);
int FUN_8c063580(void);
int FUN_8c063b9a(int a4);
void FUN_8c063b9e(int a4, int a5);
int FUN_8c063fc0(void);
int FUN_8c066c06(int a4);
int FUN_8c06b6a6(int a4);
int FUN_8c06b95a(int a4);
void FUN_8c06b95e(int a4, int a5);
int FUN_8c06b962(int a4);
int FUN_8c06b966(int a4);
int FUN_8c06b96e(int a4);
int FUN_8c06bcd4(int a4);
int FUN_8c06d460(int a4);
int FUN_8c06d468(int a4);
int FUN_8c0706d6(int a4);
int FUN_8c0706da(int a4);
void FUN_8c071900(int a4, int a5);
void FUN_8c07197a(int a4, int a5);
void FUN_8c073b2c(void);
void FUN_8c073e00(void);
int FUN_8c075d6c(void);
void FUN_8c075d80(void);
void FUN_8c075d84(void);
void FUN_8c075d88(void);
void FUN_8c075d94(void);
void FUN_8c075d98(void);
void FUN_8c075e00(void);
void FUN_8c075e04(void);
void FUN_8c075ee2(void);
int FUN_8c080cf2(int a4);
void FUN_8c08690c(int a4, int a5);
int FUN_8c086a2e(int a4);
int FUN_8c08dae8(int a4);
int FUN_8c08e1e4(int a4);
int FUN_8c08e208(int a4);
void FUN_8c08e8e0(void);
int FUN_8c08e9b2(int a4);
int FUN_8c08ed0e(int a4);
int FUN_8c08f6ca(int a4);
int FUN_8c08f6d2(int a4);
int FUN_8c08f700(void);
int FUN_8c08f768(void);
int FUN_8c08f7b4(void);
int FUN_8c08f830(int a4);
int FUN_8c08f838(int a4);
int FUN_8c08f864(int a4);
int FUN_8c08f8b8(int a4);
int FUN_8c08f8c0(int a4);
int thunk_FUN_8c096d00(int a4);
int FUN_8c09728e(int a4);
int FUN_8c09b9b8(int a4);
int FUN_8c09b9bc(int a4);
int FUN_8c09ba00(int a4);
int FUN_8c09ba04(int a4);
int FUN_8c09cf00(void);
void FUN_8c09e350(void);
void FUN_8c09e41c(void);
int FUN_8c09f55c(void);
int FUN_8c09fd44(void);
int FUN_8c09fd48(void);
void FUN_8c09fd4c(void);
void FUN_8c09febc(void);
void FUN_8c09fecc(void);
int FUN_8c09ff2c(void);
int FUN_8c09ff34(void);
int FUN_8c09ff38(void);
void FUN_8c09ff44(void);
void FUN_8c09ff6c(void);
void FUN_8c09ff70(void);
int FUN_8c0a1984(void);
void FUN_8c0a1988(void);
void FUN_8c0a198c(void);
int FUN_8c0a1990(void);
void FUN_8c0a1994(void);
int FUN_8c0a1998(void);
void FUN_8c0a1a08(void);
void FUN_8c0a1a2c(void);
void FUN_8c0a1a30(void);
void FUN_8c0a1a34(void);
void FUN_8c0a1a38(void);
void FUN_8c0a1a3c(void);
void FUN_8c0a1a40(void);
int FUN_8c0a1a44(void);
int FUN_8c0a1a48(void);
int FUN_8c0a1a50(void);
int FUN_8c0a1a58(void);
int FUN_8c0a395e(void);
void FUN_8c0b759e(void);
void FUN_8c0b75a2(void);
void FUN_8c0b76d2(void);
int FUN_8c0b9300(int a4);
void FUN_8c0d5fda(void);
void FUN_8c0ddef8(void);
void FUN_8c0ddf56(void);
void FUN_8c0e743c(void);
void FUN_8c0e77d0(void);
int FUN_8c0e9232(int a4);
int FUN_8c0e9236(int a4);
int FUN_8c0e923a(int a4);
void FUN_8c0eac50(void);
void FUN_8c0eac54(void);
int FUN_8c0ead68(void);
int FUN_8c0eb994(void);
void FUN_8c0ee242(void);
int thunk_FUN_8c0ee61a(int a4, int a5, int a6);
int FUN_8c0eef56(void);
int FUN_8c0eef5a(void);
void FUN_8c0ef25a(void);
int FUN_8c0ef738(int a4);
int thunk_FUN_8c0f0d34(int a4, int a5);
int thunk_FUN_8c0f4f8e(int a4, int a5, int a6);
int thunk_FUN_8c0f4f5c(int a4, int a5, int a6);
int FUN_8c0f5868(int a4);
void FUN_8c0f5870(int a4, int a5);
void FUN_8c0f5874(int a4, int a5);
int FUN_8c0f86e4(int a4);
void FUN_8c0feaf4(void);
int FUN_8c0ff4de(void);
void FUN_8c0ffdfc(void);
void FUN_8c0ffe00(void);
void FUN_8c100dbc(void);
void FUN_8c101664(void);
void FUN_8c101c44(void);
void FUN_8c102dac(void);
void FUN_8c102db0(void);
int FUN_8c103a62(void);
void FUN_8c1048fc(void);
int FUN_8c104aec(int a4);
void FUN_8c104af0(int a4, int a5);
void FUN_8c104b00(int a4, int a5);
int FUN_8c104faa(int a4);
void FUN_8c104fae(int a4, int a5);
void FUN_8c104fca(int a4, int a5);
int FUN_8c105532(int a4);
void FUN_8c1056ba(int a4, int a5);
int FUN_8c109fa8(void);
int FUN_8c111110(int a4);
int FUN_8c1115ac(void);
void FUN_8c113204(int a4, int a5);
int FUN_8c11356a(int a4);
int FUN_8c1135b2(int a4);
int FUN_8c1135d4(int a4);
void FUN_8c1162f4(void);
void FUN_8c116718(void);
void FUN_8c116f96(void);
int FUN_8c119836(int a4);
int FUN_8c1198ac(int a4);

void FUN_8c1137bc(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if ((int)a6 > 0) {
        t0 = a4;
        t1 = a5;
        t2 = a6;
        for (;;) {
            t3 = *(short *)((t1 + 0x0));
            t1 = (t1 + 0x2);
            t2 = (t2 - 1);
            *(unsigned short *)((t0 + 0x0)) = t3;
            t0 = (t0 + 0x2);
            if ((int)t2 <= 0) {
                break;
            }
        }
    }
}

int FUN_8c0b76c4(void)
{
    FUN_8c0a14c6();
    return ((int (*)(void))(0x8C074FD4))();
}

int FUN_8c0e51aa(int a4)
{
    if ((int)(*(int *)((a4 + 0x28))) > (int)(*(int *)((a4 + 0x14)))) {
        return 0x0;
    }
    return 0x1;
}

void FUN_8c0eafc8(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = *(int *)((a4 + 0x28));
    if ((int)a6 >= (int)t0) {
        *(unsigned int *)((a7 + 0x0)) = t0;
        return;
    }
    *(unsigned int *)((a7 + 0x0)) = 0x0;
}

void FUN_8c0eb6fa(int a4)
{
    *(unsigned int *)((a4 + 0x0)) = 0x0;
    *(unsigned int *)((a4 + 0x4)) = 0x0;
    *(unsigned int *)((a4 + 0x8)) = 0x0;
    *(unsigned int *)((a4 + 0xC)) = 0x7FFFFFFF;
    *(unsigned int *)((a4 + 0x10)) = 0x7FFFFFFF;
    *(unsigned int *)((a4 + 0x14)) = 0x0;
}

int FUN_8c0ec848(int a4, int a5, int a6, int a7)
{
    *(unsigned int *)((a7 + 0x0)) = ((((struct oAC_int *)((a4 + 0x8F0)))->v));
    *(unsigned int *)((a6 + 0x0)) = ((((struct oA8_int *)((a4 + 0x8F0)))->v));
    return 0xA8;
}

int FUN_8c0ed528(int a4)
{
    FUN_8c0ed53a(a4);
    return FUN_8c103d42(a4);
}

void FUN_8c0ee35a(int a4)
{
    *(unsigned int *)((a4 + 0x0)) = 0x0;
    *(unsigned int *)((a4 + 0x4)) = 0x0;
    *(unsigned int *)((a4 + 0x8)) = 0x0;
    *(unsigned int *)((a4 + 0xC)) = 0x0;
    *(unsigned int *)((a4 + 0x10)) = 0x0;
    *(unsigned int *)((a4 + 0x14)) = 0x0;
    *(unsigned int *)((a4 + 0x18)) = 0x0;
}

int FUN_8c0ef244(void)
{
    FUN_8c020c08(0x8C3645C8, 0x0, 0xC80);
    return 0x1;
}

int FUN_8c0f28b8(int a4)
{
    return (((*(int *)0x8C3664AC) + 0x44C) + (a4 * 0x78));
}

int FUN_8c0f5842(int a4)
{
    if (a4 == 0) {
        return 0xFFFFFFFF;
    }
    *(unsigned int *)0x8C1200E4 = a4;
    return 0x0;
}

int FUN_8c0fa3a0(int a4, int a5)
{
    return FUN_8c0dd580(0x7, a4, a5);
}

void FUN_8c103b68(int a4)
{
    *(unsigned int *)((a4 + 0x0)) = 0x0;
    *(unsigned int *)(((a4 + 0x4) + 0x0)) = 0x0;
    *(unsigned int *)(((a4 + 0x4) + 0x4)) = 0xFFFFFFF8;
    *(unsigned int *)(((a4 + 0x4) + 0x8)) = 0x1;
}

int FUN_8c10486a(int a4)
{
    FUN_8c0e77d4(a4);
    return FUN_8c0e76ee(a4);
}

int vmsfs_c_exit(void)
{
    FUN_8c020c08(0x8C36A388, 0x0, 0x400);
    return 0x0;
}

int FUN_8c10f870(int a4)
{
    register int t0;

    t0 = *(int *)0x8C11F45C;
    if (t0 != 0) {
        *(unsigned int *)((a4 + 0x0)) = ((((struct o1A8_int *)(t0))->v));
    }
    return 0x0;
}

void FUN_8c1112e2(int a4, int a5, int a6)
{
    register int t1;
    register int t2;
    register int t3;
    register int t0;

    t1 = a4;
    t2 = a5;
    t3 = (a6 + 0x1);
    for (;;) {
        t3 = (t3 - 0x1);
        if (t3 == 0) {
            break;
        }
        t0 = (*(int *)((t2 + 0x0)));
        t2 = (t2 + 0x4);
        *(unsigned int *)((t1 + 0x0)) = t0;
        t1 = (t1 + 0x4);
    }
}

int FUN_8c112de4(int a4, int a5)
{
    register int t0;

    t0 = (a5 - a4);
    if ((int)(a5 - a4) < 0) {
        t0 = (-(a5 - a4));
    }
    return ((((t0 & 0xFFFFFFF4) == 0)) ? 1 : 0);
}

int FUN_8c115b94(int a4)
{
    *(unsigned int *)((a4 + 0x28)) = 0x0;
    *(unsigned int *)((a4 + 0x2C)) = 0x0;
    *(unsigned int *)((a4 + 0x30)) = 0x0;
    *(unsigned char *)((a4 + 0x3)) = 0x0;
    *(unsigned char *)((a4 + 0x1)) = 0x1;
    return 0x1;
}

void FUN_8c119876(int a4)
{
    if ((*(int *)((a4 + 0xC))) == 0) {
        *(unsigned int *)((a4 + 0x10)) = 0x0;
        *(unsigned int *)((a4 + 0xC)) = 0x1;
    }
}

int FUN_8c019640(void)
{
    (((struct o0_uint *)0x8C0CC988)->v) = 0x8C06BA80;
    (((struct o4_uint *)0x8C0CC988)->v) = 0x8C06BB00;
    return FUN_8c06b8ce();
}

int FUN_8c020c20(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = a4;
    t1 = 0x0;
    for (;;) {
        t2 = *(signed char *)((t0 + 0x0));
        t0 = (t0 + 0x1);
        if (t2 == 0) {
            break;
        }
        t1 = (t1 + 0x1);
    }
    return t1;
}

int FUN_8c043c80(void)
{
    return (int)((*(float *)0x8C0CDF8C) * 100.0f);
}

int FUN_8c046e38(void)
{
    FUN_8c0467a0();
    *(unsigned char *)0x8C0CE194 = 0x0;
    return FUN_8c046a8a();
}

int FUN_8c054720(int a4, int a5, int a6, int a7)
{
    return FUN_0c187a88((*(int *)((a4 + 0xC))), (*(int *)((a4 + 0x8))), 0x7C, a7);
}

int FUN_8c064868(int a4)
{
    return ((((unsigned char)(*(signed char *)((0x24 + (*(int *)(((*(int *)((a4 + 0x4))) + 0x4)))))) == 1)) ? 1 : 0);
}

int FUN_8c06cc20(int a4, int a5)
{
    (((struct o8_uint *)0x8C0CF620)->v) = a4;
    (((struct oC_uint *)0x8C0CF620)->v) = a5;
    (((struct o0_uint *)0x8C0CF620)->v) = 0x0;
    return 0x8C0CF620;
}

int fn_bIsActionUp(int a4)
{
    if ((int)(*(int *)((a4 + 0x10))) < 0) {
        return 0x1;
    }
    return 0x0;
}

float FUN_8c07042a(int a4, int a5)
{
    register float u0;
    register float u1;

    u0 = *(float *)((a5 + 0x0));
    u1 = (((struct o4_float *)(a5))->v);
    (((struct o8_float *)(a4))->v) = ((((struct o8_float *)(a5))->v));
    *(float *)((((a4 + 0x8) - 0x4) + 0x0)) = u1;
    *(float *)(((((a4 + 0x8) - 0x4) - 0x4) + 0x0)) = u0;
    return u0;
}

int FUN_8c070c36(int a4)
{
    return SAI_fn_ucSaveAllGameTableValues(0x8C308E50, a4, 0xC0);
}

int FUN_8c070c84(int a4)
{
    return SAI_fn_ucLoadAllGameTableValues(0x8C308E50, a4, 0xC0);
}

int FUN_8c071f20(int a4)
{
    register int t0;

    t0 = FUN_8c077d46(a4);
    return (((t0 == 0)) ? 1 : 0);
}

int FUN_8c075fe0(int a4)
{
    register int t0;
    register int t1;
    register int t5;
    register int t2;
    register int t3;

    {
    unsigned t0 = 0x8C0D0380;
    unsigned t1 = a4;
    t5 = -1;
    if (((t0 | t1) & 3) == 0) {
        unsigned t2 = *(unsigned int *)t1;
        while (((t2 - 0x01010101u) & ~t2 & 0x80808080u) == 0) {
            unsigned t3 = *(unsigned int *)(t1 + 4);
            *(unsigned int *)t0 = t2;
            t2 = t3;
            t1 += 4;
            t0 += 4;
        }
        t5 = 4;
    }
    while (t5 != 0) {
        unsigned char t4 = *(unsigned char *)t1;
        *(unsigned char *)t0 = t4;
        if (t4 == 0) break;
        t1++;
        t0++;
        if (t5 > 0) t5--;
    }
    }
    return 0x8C0D0380;
}

int FUN_8c076388(int a4, int a5, int a6, int a7)
{
    return (FUN_8c063900(a4, a5, a6, a7, 0x0));
}

int FUN_8c07b8d2(int a4)
{
    register int t0;

    t0 = *(int *)((a4 + 0x0));
    if (t0 == 1) {
        *(unsigned char *)(((*(int *)((a4 + 0x4))) + 0x0)) = 0x0;
    }
    return t0;
}

int FUN_8c0794dc(void)
{
    register int t0;

    t0 = FUN_8c07916c();
    *(unsigned int *)0x8C0D05D4 = 0x1;
    return t0;
}

int FUN_8c07dee4(int a4)
{
    return ((((a4 << 2) + a4) << 2) + 0x8C0D16BC);
}

int FUN_8c07def4(int a4)
{
    return (*(int *)((0x8C0D16B4 + (((a4 << 2) + a4) << 2))));
}

int FUN_8c07df04(int a4)
{
    return (*(int *)((0x8C0D16B8 + (((a4 << 2) + a4) << 2))));
}

int FUN_8c07ff44(int a4)
{
    return (*(int *)((0x8C0D29E0 + (((a4 << 1) + a4) << 2))));
}

int FUN_8c084f44(int a4, float f4)
{
    (((struct oEC_float *)(a4))->v) = f4;
    (((struct o7C_float *)(a4))->v) = (((((struct o78_float *)(a4))->v)) * f4);
    return 0x7C;
}

int FUN_8c086820(int a4)
{
    int stk[1];

    *(unsigned char *)(((int)stk + 0)) = a4;
    return FUN_8c020c08(0x8C3126CC, (*(signed char *)(((int)stk + 0))), 0x12C);
}

int FUN_8c09e340(void)
{
    (((struct o0_uint *)0x8C317914)->v) = 0x0;
    (((struct o4_uint *)0x8C317914)->v) = 0x0;
    *(unsigned int *)0x8C3178BC = 0x0;
    return 0x5C;
}

int FUN_8c0a8e20(int a4)
{
    return (*(int *)((0x8C0D457C + (((a4 << 1) + a4) << 2))));
}

int FUN_8c0a8e30(int a4)
{
    return (*(int *)((0x8C0D4580 + (((a4 << 1) + a4) << 2))));
}

int FUN_8c0a8e40(int a4)
{
    return (*(int *)((0x8C0D44A0 + (((a4 << 1) + a4) << 2))));
}

int FUN_8c0a8e70(int a4)
{
    return (*(int *)((0x8C0D44A4 + (((a4 << 1) + a4) << 2))));
}

int FUN_8c0a8e80(int a4)
{
    return (*(int *)((0x8C0D44A8 + (((a4 << 1) + a4) << 2))));
}

int FUN_8c0d806c(int a4, int a5)
{
    register int t3;

    t3 = a4;
    if (a5 == 0) {
        t3 = a4;
        if (a4 == 1) {
            t3 = 0x0;
        }
    }
    return t3;
}

int FUN_8c0d99aa(int a4, int a5)
{
    return FUN_8c0edf7e((*(int *)((a4 + 0x34))), 0x6, a5);
}

int syHwCacheFinish(int a4, int a5, int a6, int a7)
{
    return ((int (*)(int, int, int, int))(0xAC0DC662))(0xAC0DC662, a5, a6, a7);
}

int kdSetHandler(int a4, int a5)
{
    register int t0;

    if ((unsigned int)a4 <= (unsigned int)0x1F) {
        *(unsigned int *)(((a4 << 2) + 0x8C33F728)) = a5;
        t0 = 0x8C33F728;
    }
    return t0;
}

int FUN_8c0e5e64(int a4, int a5)
{
    *(unsigned int *)((a4 + 0x18)) = a5;
    return FUN_8c0e6840(a4, (0x244 + a4));
}

int FUN_8c0ea638(int a4)
{
    FUN_8c0ee110(a4, 0x6);
    return 0x0;
}

void FUN_8c0ed13c(int a4)
{
    *(unsigned int *)(((a4 + 0x2EF4) + 0x34)) = 0x1;
}

int FUN_8c0ed610(int a4)
{
    FUN_8c0ed630(a4);
    return FUN_8c0ed680(a4);
}

int FUN_8c0ed9b2(int a4)
{
    if ((*(int *)((a4 + 0x4))) == 0) {
        return 0xFFFFFFFF;
    }
    return 0x0;
}

int FUN_8c0ee7de(int a4, int a5, int a6)
{
    *(unsigned int *)((((a6 << 2) + ((0x9F0 + a4) + 0x4)) + 0x0)) = a5;
    return FUN_8c0ee7ee(a4);
}

int FUN_8c0f28a8(int a4)
{
    return (((*(int *)0x8C3664AC) + 0x28) + (a4 * 0x2C));
}

int mpdrv_ischanged(int a4)
{
    return (unsigned char)(*(signed char *)(((FUN_8c0f28a8(a4)) + 0xC)));
}

int mpdrv_recognize(int a4)
{
    *(unsigned char *)(((FUN_8c0f28a8(a4)) + 0xD)) = 0x1;
    return 0x1;
}

int mpdrv_optimize(int a4)
{
    (((struct o10E0_uint *)((*(int *)0x8C3664AC)))->v) = a4;
    (((struct o10E4_uint *)((*(int *)0x8C3664AC)))->v) = a4;
    return 0x10E4;
}

int FUN_8c1018e6(int a4)
{
    register int t2;

    t2 = a4;
    if ((*(int *)0x8C3680D8) != 0) {
        t2 = (a4 | 0x2000000);
    }
    return t2;
}

void FUN_8c103800(int a4, int a5, int a6)
{
    *(unsigned int *)((((a4 + 0xBB4) + (a5 * 0x328)) + 0x8)) = a6;
}

int FUN_8c103810(int a4, int a5)
{
    return (*(int *)((((a4 + 0xBB4) + (a5 * 0x328)) + 0x8)));
}

int FUN_8c103830(int a4, int a5)
{
    return (*(int *)((((a4 + 0xBB4) + (a5 * 0x328)) + 0xC)));
}

void FUN_8c103820(int a4, int a5, int a6)
{
    *(unsigned int *)((((a4 + 0xBB4) + (a5 * 0x328)) + 0xC)) = a6;
}

void FUN_8c10452e(int a4, int a5, int a6)
{
    *(unsigned int *)((((a4 + 0x24F4) + (a5 * 0x4FC)) + 0x4)) = a6;
}

void FUN_8c10450e(int a4, int a5, int a6)
{
    *(unsigned int *)((((a4 + 0x24F4) + (a5 * 0x4FC)) + 0x0)) = a6;
}

int FUN_8c10451e(int a4, int a5)
{
    return (*(int *)((((a4 + 0x24F4) + (a5 * 0x4FC)) + 0x0)));
}

int FUN_8c10453e(int a4, int a5)
{
    return (*(int *)((((a4 + 0x24F4) + (a5 * 0x4FC)) + 0x4)));
}


int FUN_8c1107a0(int a4, int a5, int a6, int a7)
{
    int stk[2];

    *(unsigned short *)(((int)stk + 0)) = a6;
    *(unsigned int *)(((int)stk + 4)) = a7;
    return FUN_8c117510(a4, (*(short *)(((int)stk + 0))), a7);
}

void FUN_8c110e50(void)
{
    if ((*(int *)0x8C120568) != 0) {
        *(unsigned int *)0x8C120568 = 0x0;
    }
}

int FUN_8c1183f2(int a4)
{
    if (((((struct oAA_short *)(a4))->v)) == 1) {
        return FUN_8c1182ea(a4);
    }
    return FUN_8c1181cc(a4);
}

int FUN_8c12832c(int a4)
{
    (((struct o2B8_uint *)(a4))->v) = 0x400;
    (((struct o2C0_uint *)(a4))->v) = 0x400;
    (((struct o2BC_uint *)(a4))->v) = 0x400;
    return 0x2BC;
}

int FUN_8c01f7b6(int a4)
{
    if (a4 != 0) {
        return (*(int *)((a4 + 0x0)));
    }
    return 0x7F;
}

int FUN_8c043a00(void)
{
    return (*(int *)((0x8C175498 + (((*(int *)0x8C175694) << 2) << 2))));
}

int FUN_8c043a0e(void)
{
    return (*(int *)((0x8C17549C + (((*(int *)0x8C175694) << 2) << 2))));
}

int FUN_8c043a1c(void)
{
    return (*(int *)((0x8C1754A0 + (((*(int *)0x8C175694) << 2) << 2))));
}

void FUN_8c044b98(void)
{
    for (;;) {
        if (((*(int *)0x8C0CE0A4) & 0x1) == 0) {
            break;
        }
    }
}

float FUN_8c0459ca(void)
{
    return ((*(float *)(((*(int *)0x8C178324) + 0x0))) * (*(float *)0x8C045A2C));
}

int FUN_8c046298(int a4, float f4, float f5, float f6, float f7)
{
    return FUN_8c07f8e0((*(int *)((((short)a4 << 2) + (*(int *)(((*(int *)(((int)_builtin_get_gbr() + 16))) + 0x14)))))), f4, f5, f6, f7);
}

int FUN_8c0482e8(float f4, float f5, float f6)
{
    (((struct o0_float *)0x8C23FE54)->v) = f4;
    (((struct o4_float *)0x8C23FE54)->v) = f5;
    (((struct o8_float *)0x8C23FE54)->v) = f6;
    return 0x8;
}

int FUN_8c048340(float f4, float f5, float f6)
{
    (((struct o0_float *)0x8C23FE48)->v) = f4;
    (((struct o4_float *)0x8C23FE48)->v) = f5;
    (((struct o8_float *)0x8C23FE48)->v) = f6;
    return 0x8;
}

int FUN_8c048ca6(int a4)
{
    return gdFsGetNumRd(((((struct o830_int *)(a4))->v)));
}

int FUN_8c050f86(int a4)
{
    return SAI_fn_bInsertArrayInTable((a4 + 0x18), 0x68, 0x32);
}

void FUN_8c054cea(void)
{
    *(float *)0x8C157E78 = (1.0f / (*(float *)0x8C0C4100));
}

int FUN_8c05eb60(int a4, int a5, float f4, float f5)
{
    *(unsigned char *)((a4 + 0x3)) = a5;
    (((struct o20_float *)(a4))->v) = f4;
    (((struct o24_float *)(a4))->v) = f5;
    return 0x24;
}

int FUN_8c05eb8a(int a4, float f4, float f5, float f6)
{
    (((struct o4_float *)(a4))->v) = f4;
    (((struct o8_float *)(a4))->v) = f5;
    (((struct oC_float *)(a4))->v) = f6;
    return 0xC;
}

int FUN_8c0647fc(int a4)
{
    if (a4 != 0) {
        return (*(int *)((a4 + 0xC)));
    }
    return 0x0;
}

int FUN_8c0663e0(int a4)
{
    return (*(int *)(((FUN_8c058440(a4)) + 0x0)));
}

int FUN_8c069100(int a4, int a5, int a6)
{
    register int t0;

    t0 = *(int *)((a4 + 0x14));
    *(unsigned int *)((a6 + 0x0)) = (*(int *)(((*(int *)((((short)a5 << 2) + t0))) + 0x0)));
    return t0;
}

int FUN_8c06bdc0(void)
{
    FUN_8c0d0770();
    return 0x0;
}

int FUN_8c06da88(int a4)
{
    if (a4 != 0) {
        return (*(int *)((a4 + 0x8)));
    }
    return 0x0;
}

int FUN_8c06eaa6(int a4, int a5)
{
    return (*(int *)((((((short)a5 << 2) << 1) + (*(int *)((a4 + 0x4)))) + 0x4)));
}

int FUN_8c070c12(int a4, float f4, float f5)
{
    int stk[1];

    *(unsigned short *)(((int)stk + 0)) = a4;
    return SAI_fn_bInitAllTableWhen(0x8C308E50, (*(short *)(((int)stk + 0))), f4, f5);
}

int FUN_8c077d46(int a4)
{
    if (a4 != 0) {
        return (*(int *)((a4 + 0x14)));
    }
    return a4;
}

int FUN_8c077d54(int a4)
{
    if (a4 != 0) {
        return (*(int *)((a4 + 0x18)));
    }
    return a4;
}

int FUN_8c077dfc(int a4)
{
    register int t0;

    t0 = a4;
    if (a4 == -1) {
        t0 = (a4 + 0x1);
    }
    *(unsigned int *)0x8C31186C = t0;
    return a4;
}

int FUN_8c07de4a(void)
{
    FUN_8c07de58(((((struct o0_int *)0x8C3050FC)->v)));
    return FUN_8c07de58(((((struct o8_int *)0x8C3050FC)->v)));
}

int FUN_8c080e40(int a4)
{
    if (a4 != 0) {
        return (*(int *)((a4 + 0x18)));
    }
    return 0x0;
}

void FUN_8c080f40(int a4, int a5)
{
    register int t1;

    t1 = *(int *)((a4 + 0x4));
    *(unsigned int *)((a5 + 0x0)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)((a5 + 0x4)) = t1;
    *(unsigned int *)((a5 + 0x8)) = (*(int *)((a4 + 0x8)));
}

int FUN_8c084f36(int a4, int a5, int a6)
{
    *(float *)((a5 + 0x0)) = ((((struct o78_float *)(a4))->v));
    *(float *)((a6 + 0x0)) = ((((struct oEC_float *)(a4))->v));
    return 0xEC;
}

int FUN_8c0869ae(int a4, int a5, int a6)
{
    *(float *)((a5 + 0x0)) = ((((struct oC_float *)(a4))->v));
    *(float *)((a6 + 0x0)) = ((((struct o8_float *)(a4))->v));
    return 0x8;
}

int FUN_8c086a20(int a4, int a5, int a6)
{
    *(float *)((a5 + 0x0)) = ((((struct o10_float *)(a4))->v));
    *(float *)((a6 + 0x0)) = ((((struct o14_float *)(a4))->v));
    return 0x14;
}

int FUN_8c08cb20(int a4)
{
    return (((unsigned short)a4 * (unsigned short)0x38) + (*(int *)0x8C304AF8));
}

int FUN_8c08ec5a(int a4)
{
    if (a4 != 0) {
        return (*(short *)((a4 + 0x8)));
    }
    return 0x0;
}

int FUN_8c09d638(int a4)
{
    *(unsigned int *)((a4 + 0x0)) = ((((struct o0_int *)0x8C0D3F98)->v));
    *(unsigned int *)((a4 + 0x4)) = ((((struct o8_int *)0x8C0D3F98)->v));
    return 0x8C0D3FA0;
}

int FUN_8c09f1c6(int a4, int a5)
{
    FUN_8c0755c0(a4, a5);
    return thunk_FUN_8c0a097c();
}

int FUN_8c0a468c(int a4)
{
    if ((int)a4 > 0) {
        return a4;
    }
    return (-a4);
}

void FUN_8c0ae9f6(int a4, int a5)
{
    register int t0;
    int t1;

    t0 = *(int *)((a4 + 0x4));
    t1 = *(int *)((t0 + 0x18));
    *(unsigned int *)((t0 + 0x18)) = (t1 - (a5 & t1));
}

int FUN_8c0b8304(int a4, int a5)
{
    return (_ray2_slow_strcmp1(a4, a5));
}

void FUN_8c0d7406(int a4)
{
    if (a4 != 0) {
        FUN_8c0e5aaa(a4);
    return;
    }
}

int FUN_8c0d9506(void)
{
    FUN_8c0eaa52();
    return 0x0;
}

int FUN_8c0d98ee(void)
{
    return FUN_8c0e8e78((*(int *)0x8C33F60C), (*(int *)0x8C33F654), 0x0);
}

int FUN_8c0dd2e2(int a4)
{
    return (FUN_8c0f28b8(a4));
}

int FUN_8c0dd2f0(int a4)
{
    return (mpdrv_get_portstatus(a4));
}

int FUN_8c0e1320(void)
{
    kmResetRenderer();
    return FUN_0c2cb7de();
}

void FUN_8c0e8b96(void)
{
    *(unsigned int *)0x8C11F520 = ((*(int *)0x8C11F520) - 1);
}

void FUN_8c0e8e6a(void)
{
    *(unsigned int *)0x8C11F558 = ((*(int *)0x8C11F558) - 1);
}

void FUN_8c0e8f02(int a4)
{
    *(unsigned int *)((a4 + 0xC)) = 0x0;
    *(unsigned int *)((a4 + 0x10)) = (*(int *)((a4 + 0x20)));
    *(unsigned int *)((a4 + 0x14)) = 0x0;
    *(unsigned int *)((a4 + 0x18)) = 0x0;
}

void FUN_8c0e928e(void)
{
    *(unsigned int *)0x8C11F58C = ((*(int *)0x8C11F58C) - 1);
}

int FUN_8c0ea37c(int a4)
{
    FUN_8c105292(a4);
    return 0x0;
}

void FUN_8c0eab20(int a4)
{
    *(unsigned int *)((a4 + 0x0)) = 0x0;
    *(unsigned int *)((a4 + 0x4)) = 0x0;
    *(unsigned int *)((a4 + 0x8)) = 0x0;
    *(unsigned int *)((a4 + 0xC)) = 0x0;
    *(unsigned int *)((a4 + 0x10)) = 0x0;
}

int FUN_8c0eb896(int a4)
{
    return (*(int *)(((a4 + 0x29F8) + 0x14)));
}

int FUN_8c0ec582(int a4)
{
    return ((((int)((((struct oF0_int *)((a4 + 0x9F0)))->v)) >= 0)) ? 1 : 0);
}

int FUN_8c0ed14c(int a4)
{
    return (*(int *)(((a4 + 0x2EF4) + 0x34)));
}

int FUN_8c0edf48(void)
{
    return (FUN_8c0ed8c4());
}

int FUN_8c0ee662(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = (((struct o9F0_int *)(a4))->v);
    return ((int (*)(int, int, int, int))(t0))(a4, a5, a6, a7);
}

int FUN_8c0ef702(int a4)
{
    register int t0;

    t0 = *(signed char *)((a4 + 0x1));
    if (t0 == 2) {
        return FUN_8c0ef5a4(a4);
    }
    return t0;
}

int FUN_8c0f0b80(int a4, int a5)
{
    return (FUN_8c0f4e84(a4, a5));
}

int gdDcfSvr_(int a4, int a5)
{
    FUN_8c0f4e20(a4, a5);
    return 0x1;
}

int mpdrv_get_portstatus(int a4)
{
    return (((*(int *)0x8C3664AC) + 0x4) + ((a4 << 2) << 1));
}

int mpdrv_swapmode(int a4)
{
    (((struct o10C4_uint *)((*(int *)0x8C3664AC)))->v) = (a4 & 0x1);
    return 0x10C4;
}

int FUN_8c0f5854(int a4)
{
    return (((a4 << 2) << 1) + (*(int *)0x8C36653C));
}

int FUN_8c0fb6a0(void)
{
    return (kmyGetFreeSize());
}

int FUN_8c0fead6(int a4, int a5, int a6, int a7)
{
    register int t1;

    t1 = *(int *)(((*(int *)((a4 + 0x0))) + 0x14));
    return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
}

int FUN_8c0ff470(int a4, int a5, int a6)
{
    *(unsigned int *)((a5 + 0x0)) = ((((struct o4C_int *)(a4))->v));
    *(unsigned int *)((a6 + 0x0)) = ((((struct o50_int *)(a4))->v));
    return 0x50;
}

void FUN_8c101432(int a4)
{
    *(unsigned int *)((a4 + 0x0)) = 0x0;
    *(unsigned int *)((a4 + 0x4)) = 0x0;
    *(unsigned int *)((a4 + 0x8)) = 0x0;
    *(unsigned int *)((a4 + 0xC)) = 0x0;
    *(unsigned int *)((a4 + 0x10)) = 0x0;
}

int FUN_8c111600(void)
{
    FUN_8c11160e();
    FUN_8c111848();
    return FUN_8c111a52();
}

void FUN_8c11362a(int a4)
{
    if ((*(int *)((a4 + 0x4))) == 0) {
        *(unsigned int *)((a4 + 0x4)) = 0x1;
    }
}

int FUN_8c117bcc(void)
{
    return (gdFsLoadDir());
}

int FUN_8c117baa(void)
{
    return (FUN_8c0d51b8());
}

int FUN_8c117bda(void)
{
    return (gdFsSetDir());
}

int FUN_8c117be8(void)
{
    return (gdFsChangeDir());
}

int FUN_8c117c04(void)
{
    return (gdFsDaGetInfo());
}

int FUN_8c117bf6(void)
{
    return (gdFsOpen());
}

int FUN_8c117c26(int a4)
{
    return (FUN_8c0daeca(a4));
}

int FUN_8c117c34(int a4, int a5)
{
    return (FUN_8c0daee0(a4, a5));
}

int FUN_8c117c42(int a4, int a5)
{
    return (FUN_8c0dae30(a4, a5));
}

int FUN_8c117c5e(int a4, int a5, int a6)
{
    return (gdFsReqRd32(a4, a5, a6));
}

int FUN_8c117c50(int a4, int a5)
{
    return (gdFsGetFileFad(a4, a5));
}

int FUN_8c117c6c(int a4)
{
    return (gdFsGetStat(a4));
}

int FUN_8c117c7a(int a4)
{
    return (FUN_8c0cede4(a4));
}

int FUN_8c117c88(int a4)
{
    return (gdFsGetNumRd(a4));
}

int FUN_8c117c96(int a4, int a5, int a6, int a7)
{
    return (gdFsStopRd(a4));
}

int FUN_8c11989e(int a4)
{
    register int t0;

    t0 = *(int *)((a4 + 0xC));
    if (t0 == 3) {
        *(unsigned int *)((a4 + 0xC)) = 0x0;
    }
    return t0;
}

void FUN_8c010094(void)
{
    *(unsigned int *)(((*(int *)0x8C0C3CE0) + 0x8)) = 0x0;
}

int FUN_8c0114cc(void)
{
    return ((((*(int *)0x8C0C3E08) == 3)) ? 1 : 0);
}

void FUN_8c01e560(void)
{
    (((struct o0_uint *)0x8C15D954)->v) = 0x0;
    (((struct o4_uint *)0x8C15D954)->v) = 0x0;
    (((struct o8_uint *)0x8C15D954)->v) = 0x0;
}

int FUN_8c020778(void)
{
    return (((((*(int *)0x8C0CCD50) == 0)) ? 1 : 0) ^ 0x1);
}

void FUN_8c0213b4(void)
{
    (((struct o0_float *)0x8C0CCDF8)->v) = 0.0f;
    (((struct o4_float *)0x8C0CCDF8)->v) = 0.0f;
}

int FUN_8c050f98(int a4)
{
    return FUN_8c070af4((a4 + 0x18), 0x32);
}

int FUN_8c05e928(int a4, float f4, float f5)
{
    return FUN_8c0869a4((*(int *)((a4 + 0x2C))), f4, f5);
}

int FUN_8c05efd0(int a4, int a5)
{
    register int t0;

    if (a4 != 0) {
        (((struct o34_uchar *)(a4))->v) = a5;
        t0 = 0x34;
    }
    return t0;
}

int FUN_8c062fb2(int a4)
{
    return (*(short *)(((*(int *)(((*(int *)(((*(int *)(((*(int *)((a4 + 0x4))) + 0x0))) + 0x4))) + 0x0))) + 0x0)));
}

int FUN_8c06478e(int a4)
{
    register int t0;

    t0 = *(int *)((a4 + 0x4));
    (((struct o1D_uchar *)(t0))->v) = (*(signed char *)((t0 + 0x2C)));
    return 0x1D;
}

int FUN_8c06479a(int a4)
{
    register int t0;

    t0 = *(int *)((a4 + 0x4));
    (((struct o1E_uchar *)(t0))->v) = (*(signed char *)((t0 + 0x2D)));
    return 0x1E;
}

int FUN_8c0690f4(int a4, int a5, int a6)
{
    register int t0;

    t0 = *(int *)((a4 + 0x14));
    *(unsigned int *)(((*(int *)((((short)a5 << 2) + t0))) + 0x0)) = a6;
    return t0;
}

int FUN_8c06937a(int a4, int a5)
{
    return (*(short *)(((*(int *)(((*(int *)((a4 + 0x14))) + ((short)a5 << 2)))) + 0x4)));
}

int FUN_8c069542(int a4, int a5)
{
    return (*(short *)(((*(int *)(((*(int *)((a4 + 0x14))) + ((short)a5 << 2)))) + 0x4)));
}

void FUN_8c06cc14(int a4)
{
    (((struct o4_uint *)0x8C0CF620)->v) = a4;
    (((struct o0_uint *)0x8C0CF620)->v) = 0x0;
}

int FUN_8c06db28(int a4)
{
    (((struct o18_uchar *)(a4))->v) = 0x1;
    *(unsigned int *)((a4 + 0x10)) = 0xFFFFFFFE;
    return 0x18;
}

int FUN_8c06db34(int a4)
{
    (((struct o18_uchar *)(a4))->v) = 0x0;
    *(unsigned int *)((a4 + 0x10)) = 0xFFFFFFFE;
    return 0x18;
}

int FUN_8c06e3de(int a4)
{
    return ((*(int *)((0x8C306BCC + (a4 << 2)))) - 2);
}

int FUN_8c06e640(void)
{
    return ((((unsigned char)(*(signed char *)0x8C306C10) == 2)) ? 1 : 0);
}

int FUN_8c06e6b4(int a4)
{
    return ((((unsigned char)(*(signed char *)((a4 + 0x8C306C17))) == 6)) ? 1 : 0);
}

int FUN_8c073500(int a4)
{
    int stk[1];

    *(unsigned char *)(((int)stk + 0)) = a4;
    return thunk_FUN_8c0a1988((*(signed char *)(((int)stk + 0))));
}

int FUN_8c073cb4(int a4, int a5)
{
    return (((int)a4 >> 8) * ((int)a5 >> 8));
}

int FUN_8c0752ae(void)
{
    return (((((*(int *)0x8C3097A0) == 0)) ? 1 : 0) ^ 0x1);
}

int FUN_8c08ed12(int a4)
{
    return ((((((unsigned short)(*(short *)((a4 + 0xA))) & 2) == 0)) ? 1 : 0) ^ 0x1);
}

int FUN_8c0ee110(int a4, int a5)
{
    return (*(int *)(((0x8F0 + a4) + (a5 << 2))));
}

int mpdrv_timeout(int a4)
{
    (((struct o10C0_uint *)((*(int *)0x8C3664AC)))->v) = (a4 << 16);
    return 0x10C0;
}

int FUN_8c0f3cd8(void)
{
    (((struct o10F4_uint *)((*(int *)0x8C3664AC)))->v) = 0xA05F6C00;
    return 0x10F4;
}

int FUN_8c0f4df8(int a4, int a5)
{
    register int t0;

    t0 = *(int *)0x8C0000BC;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, 0x0, 0x0);
}

int FUN_8c0f4e0c(int a4, int a5)
{
    register int t0;

    t0 = *(int *)0x8C0000BC;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, 0x0, 0x1);
}

int FUN_8c0f4e20(int a4, int a5)
{
    register int t0;

    t0 = *(int *)0x8C0000BC;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, 0x0, 0x2);
}

int FUN_8c0f4e34(int a4, int a5)
{
    register int t0;

    t0 = *(int *)0x8C0000BC;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, 0x0, 0x3);
}

int FUN_8c0f4e48(int a4, int a5)
{
    register int t0;

    t0 = *(int *)0x8C0000BC;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, 0x0, 0x4);
}

int FUN_8c0f4e84(int a4, int a5)
{
    register int t0;

    t0 = *(int *)0x8C0000BC;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, 0x0, 0x7);
}

int FUN_8c0f4e70(int a4, int a5)
{
    register int t0;

    t0 = *(int *)0x8C0000BC;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, 0x0, 0x6);
}

int FUN_8c0f5878(int a4)
{
    return (*(int *)(((FUN_8c0f5854(a4)) + 0x0)));
}

void FUN_8c101cea(int a4, int a5, int a6)
{
    *(unsigned int *)((a5 + 0x0)) = (*(int *)(((a4 + 0x70) + 0x18)));
    *(unsigned int *)((a6 + 0x0)) = (*(int *)(((a4 + 0x70) + 0x1C)));
}

void FUN_8c103844(int a4)
{
    *(unsigned int *)((a4 + 0x0)) = 0x0;
    *(unsigned int *)((a4 + 0x4)) = 0x0;
    *(unsigned int *)((a4 + 0x8)) = 0x0;
    *(unsigned int *)((a4 + 0xC)) = 0x0;
}

int FUN_8c104176(int a4)
{
    return (FUN_8c104182(a4, 0x1));
}

int FUN_8c1043e8(int a4, int a5, int a6)
{
    return FUN_8c10441c(a4, a5, 0x0, a6);
}

int FUN_8c1043f4(int a4, int a5, int a6)
{
    return FUN_8c10441c(a4, a5, 0x0, a6);
}

int FUN_8c10440c(int a4, int a5, int a6)
{
    return FUN_8c10441c(a4, a5, 0x2, a6);
}

int FUN_8c104400(int a4, int a5, int a6)
{
    return FUN_8c10441c(a4, a5, 0x1, a6);
}

int FUN_8c104fea(int a4)
{
    return FUN_8c113560((*(int *)((a4 + 0x4))));
}

int FUN_8c105002(int a4)
{
    return FUN_8c11356a((*(int *)((a4 + 0x4))));
}

int FUN_8c10500e(int a4)
{
    return FUN_8c11356e((*(int *)((a4 + 0x4))));
}

int FUN_8c105032(int a4)
{
    return FUN_8c1135b2((*(int *)((a4 + 0x4))));
}

int FUN_8c10504a(int a4)
{
    return FUN_8c1135be((*(int *)((a4 + 0x4))));
}

int FUN_8c11074c(int a4, int a5, int a6)
{
    int stk[1];

    *(unsigned char *)(((int)stk + 0)) = a6;
    return sdPstmSetBaseVol(a4, (*(signed char *)(((int)stk + 0))));
}

int FUN_8c11075c(int a4, int a5, int a6)
{
    int stk[1];

    *(unsigned char *)(((int)stk + 0)) = a6;
    return FUN_8c1173b8(a4, (*(signed char *)(((int)stk + 0))));
}

int FUN_8c110784(int a4, int a5, int a6)
{
    int stk[1];

    *(unsigned char *)(((int)stk + 0)) = a6;
    return FUN_8c1174a0(a4, (*(signed char *)(((int)stk + 0))));
}

void FUN_8c128320(int a4)
{
    *(unsigned int *)((a4 + 0x10)) = 0x0;
    *(unsigned int *)((a4 + 0x14)) = 0x0;
    *(unsigned int *)((a4 + 0x18)) = 0x0;
    *(unsigned int *)((a4 + 0x1C)) = 0x0;
}

int FUN_8c0197c0(int a4, int a5, int a6, int a7)
{
    return FUN_0c187a88(a4, (*(int *)0x8C15D6E4), 0x68, a7);
}

int FUN_8c03d9a0(int a4, int a5)
{
    return ((((*(signed char *)((a4 + 0xA))) == (signed char)a5)) ? 1 : 0);
}

int FUN_8c0447f8(void)
{
    register int t0;

    t0 = *(int *)(((int)_builtin_get_gbr() + 92));
    *(unsigned int *)(((int)_builtin_get_gbr() + 92)) = (t0 & 0xFFFFFFFE);
    return (t0 & 0xFFFFFFFE);
}

int FUN_8c047e82(void)
{
    register int t0;

    t0 = *(signed char *)0x8C0CE1E0;
    *(unsigned char *)0x8C0CE1E0 = (t0 ^ 0x1);
    return (t0 ^ 0x1);
}

void FUN_8c04809a(int a4, int a5, int a6)
{
    (((struct o0_uint *)0x8C23FDE8)->v) = a4;
    (((struct o4_uint *)0x8C23FDE8)->v) = a5;
    (((struct o8_uint *)0x8C23FDE8)->v) = a6;
}

int FUN_8c04871e(int a4)
{
    return ((((unsigned int)a4 > (unsigned int)(*(int *)0x8C0CE28C))) ? 1 : 0);
}

void FUN_8c05bdc0(int a4)
{
    *(unsigned int *)((a4 + 0x0)) = 0x8C096BFC;
    *(unsigned int *)((a4 + 0x4)) = 0x8C097500;
}

int FUN_8c05d5d6(int a4)
{
    return (*(int *)((0x8C305DC8 + (a4 << 2))));
}

void FUN_8c05e260(int a4)
{
    *(unsigned int *)(((*(int *)0x8C305DF8) + 0x10)) = (*(int *)((a4 + 0x4)));
}

int FUN_8c05eb40(int a4, int a5, float f4)
{
    *(unsigned char *)((a4 + 0x2)) = a5;
    (((struct o1C_float *)(a4))->v) = f4;
    return 0x1C;
}

int FUN_8c0621d2(void)
{
    FUN_8c0620e0();
    return FUN_8c0541b0();
}

int FUN_8c062fbe(int a4)
{
    return ((((struct o84_short *)((*(int *)(((*(int *)((a4 + 0x4))) + 0x0)))))->v));
}

int FUN_8c06a86c(int a4, int a5)
{
    return (*(short *)(((*(int *)((a4 + 0x10))) + ((short)a5 << 1))));
}

int fn_bIsActionJustPressed(int a4)
{
    return ((((*(int *)((a4 + 0x10))) == 1)) ? 1 : 0);
}

int fn_bIsActionDown(int a4)
{
    return ((((int)(*(int *)((a4 + 0x10))) > 0)) ? 1 : 0);
}

int fn_bIsActionJustReleased(int a4)
{
    return ((((*(int *)((a4 + 0x10))) == -1)) ? 1 : 0);
}

int FUN_8c06d4f8(int a4)
{
    return (int)((((struct o14_float *)(a4))->v));
}

int FUN_8c06d614(int a4)
{
    *(unsigned int *)0x8C0CF718 = a4;
    return FUN_8c05caa0(0x2);
}

int FUN_8c06e3ea(int a4)
{
    return (*(int *)((0x8C306BCC + (a4 << 2))));
}

int FUN_8c071a02(int a4)
{
    *(unsigned int *)((a4 + 0x0)) = 0x8C308E94;
    return (*(short *)0x8C308EBC);
}

int FUN_8c075c42(Stk4 s)
{
    *(unsigned int *)0x8C3097E4 = s.w[0];
    return 0x1;
}

int FUN_8c075d1e(Stk4 s)
{
    *(unsigned int *)0x8C3097E4 = s.w[0];
    return 0x1;
}

int FUN_8c0869a4(int a4, float f4, float f5)
{
    (((struct oC_float *)(a4))->v) = f4;
    (((struct o8_float *)(a4))->v) = f5;
    return 0x8;
}

int FUN_8c08c33a(void)
{
    return ((((*(int *)0x8C0D30DC) == 2)) ? 1 : 0);
}

int FUN_8c08f6c0(int a4)
{
    return ((((struct oEE_short *)((*(int *)(((*(int *)((a4 + 0x4))) + 0x0)))))->v));
}

int FUN_8c0990c6(int a4, int a5)
{
    *(unsigned int *)((a4 + 0x8)) = ((*(int *)((a4 + 0x8))) & 0xBFFFFFFF);
    return FUN_8c0909b0(a4, a5);
}

void FUN_8c0ae9ec(int a4, int a5)
{
    register int t0;

    t0 = *(int *)((a4 + 0x4));
    *(unsigned int *)((t0 + 0x18)) = ((*(int *)((t0 + 0x18))) | a5);
}

void FUN_8c0d4f06(int a4, int a5)
{
    (((struct o0_uint *)0x8C00FFF0)->v) = a4;
    (((struct o4_uint *)0x8C00FFF0)->v) = a5;
}

int FUN_8c0d5960(int a4)
{
    return (*(int *)((0x8C31FF0C + (a4 << 2))));
}

int FUN_8c0de154(int a4, int a5, int a6)
{
    register int t0;

    t0 = *(int *)0x8C0000B0;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, a6, 0x0);
}

int FUN_8c0de17c(int a4, int a5, int a6)
{
    register int t0;

    t0 = *(int *)0x8C0000B0;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, a6, 0x3);
}

void FUN_8c0e4588(int a4, int a5)
{
    (((struct o0_uint *)0x8C11F454)->v) = a4;
    (((struct o4_uint *)0x8C11F454)->v) = a5;
}

int FUN_8c0e5ad2(void)
{
    return FUN_8c020c08(0x8C349F0C, 0x0, 0x2020);
}

int FUN_8c0e5adc(void)
{
    return FUN_8c020c08(0x8C349F0C, 0x0, 0x2020);
}

int FUN_8c0e5dbc(int a4, int a5, int a6)
{
    (((struct o70_uint *)(a4))->v) = a5;
    (((struct o74_uint *)(a4))->v) = a6;
    return 0x74;
}

int FUN_8c0e5de4(int a4, int a5, int a6)
{
    (((struct o78_uint *)(a4))->v) = a5;
    (((struct o7C_uint *)(a4))->v) = a6;
    return 0x7C;
}

void FUN_8c0e6362(int a4, int a5, int a6)
{
    *(unsigned int *)((a5 + 0x0)) = (*(int *)((a4 + 0x2C)));
    *(unsigned int *)((a6 + 0x0)) = (*(int *)((a4 + 0x30)));
}

void FUN_8c0e8c2e(int a4)
{
    *(unsigned int *)((a4 + 0xC)) = (*(int *)((a4 + 0x18)));
    *(unsigned int *)((a4 + 0x10)) = 0x0;
}

int FUN_8c0ed3fa(int a4)
{
    (((struct o44_uint *)(a4))->v) = 0x3;
    return 0x0;
}

int FUN_8c0edc44(int a4)
{
    (((struct o44_uint *)(a4))->v) = 0x4;
    return 0x0;
}

void FUN_8c0ee238(int a4, int a5)
{
    *(unsigned int *)((a4 + 0x0)) = 0x0;
    *(unsigned int *)((a4 + 0x4)) = 0x0;
    *(unsigned int *)((a4 + 0x8)) = a5;
}

int FUN_8c0ee536(int a4, int a5, int a6)
{
    (((struct oE4_uint *)(a4))->v) = a5;
    (((struct oE8_uint *)(a4))->v) = a6;
    return 0xE8;
}

void FUN_8c0ef22c(void)
{
    *(unsigned int *)0x8C11FA10 = ((*(int *)0x8C11FA10) + 0x1);
}

void FUN_8c0ef59a(void)
{
    *(unsigned int *)0x8C11FA18 = ((*(int *)0x8C11FA18) + 0x1);
}

int FUN_8c0f2970(void)
{
    return ((((struct o10C4_int *)((*(int *)0x8C3664AC)))->v));
}

int FUN_8c0f297a(int a4)
{
    (((struct o10CC_uint *)((*(int *)0x8C3664AC)))->v) = a4;
    return 0x10CC;
}

int FUN_8c0f2984(void)
{
    return ((((struct o10CC_int *)((*(int *)0x8C3664AC)))->v));
}

int FUN_8c0f2998(void)
{
    return ((((struct o10D0_int *)((*(int *)0x8C3664AC)))->v));
}

int FUN_8c0f298e(int a4)
{
    (((struct o10D0_uint *)((*(int *)0x8C3664AC)))->v) = a4;
    return 0x10D0;
}

int FUN_8c0f29ba(int a4)
{
    (((struct o10C8_uint *)((*(int *)0x8C3664AC)))->v) = a4;
    return 0x10C8;
}

int FUN_8c0f29c4(void)
{
    return ((((struct o10C8_int *)((*(int *)0x8C3664AC)))->v));
}

int FUN_8c0f29ce(int a4)
{
    (((struct o10D8_uint *)((*(int *)0x8C3664AC)))->v) = a4;
    return 0x10D8;
}

int FUN_8c0f29d8(void)
{
    return ((((struct o10D8_int *)((*(int *)0x8C3664AC)))->v));
}

int FUN_8c0f2a06(int a4)
{
    (((struct o10DC_uint *)((*(int *)0x8C3664AC)))->v) = a4;
    return 0x10DC;
}

int FUN_8c0f29f2(void)
{
    return ((((struct o10E4_int *)((*(int *)0x8C3664AC)))->v));
}

int FUN_8c0f2a10(void)
{
    return ((((struct o10DC_int *)((*(int *)0x8C3664AC)))->v));
}

int FUN_8c0f2a1a(int a4)
{
    (((struct oFAC_uint *)((*(int *)0x8C3664AC)))->v) = a4;
    return 0xFAC;
}

int FUN_8c0f2a24(void)
{
    return ((((struct oFB0_int *)((*(int *)0x8C3664AC)))->v));
}

int FUN_8c0f2a54(int a4)
{
    (((struct oFBC_uint *)((*(int *)0x8C3664AC)))->v) = a4;
    return 0xFBC;
}

int FUN_8c0f2a5e(void)
{
    return ((((struct oFBC_int *)((*(int *)0x8C3664AC)))->v));
}

int FUN_8c0f4efc(int a4, int a5, int a6)
{
    register int t0;

    t0 = *(int *)0x8C0000B8;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, a6, 0x0);
}

int FUN_8c0f4f10(int a4, int a5, int a6)
{
    register int t0;

    t0 = *(int *)0x8C0000B8;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, a6, 0x1);
}

int FUN_8c0f4f24(int a4, int a5, int a6)
{
    register int t0;

    t0 = *(int *)0x8C0000B8;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, a6, 0x2);
}

int FUN_8c0f4f38(int a4, int a5, int a6)
{
    register int t0;

    t0 = *(int *)0x8C0000B8;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, a6, 0x3);
}

void FUN_8c0f69a0(int a4)
{
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x40000000);
}

void FUN_8c0f6960(int a4)
{
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) & 0xDFFFFFFF);
}

void FUN_8c0f6a40(int a4)
{
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x20000000);
}

void FUN_8c0f6a80(int a4)
{
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) & 0xBFFFFFFF);
}

void FUN_8c100f94(int a4)
{
    *(unsigned int *)((a4 + 0x0)) = 0x0;
    *(unsigned int *)((a4 + 0x4)) = 0x0;
    *(unsigned int *)((a4 + 0x8)) = 0x0;
}

void FUN_8c10116e(int a4)
{
    *(unsigned int *)((a4 + 0x0)) = 0xFFFFFFFF;
    *(unsigned int *)((a4 + 0x4)) = 0xFFFFFFFF;
    *(unsigned int *)((a4 + 0x8)) = 0xFFFFFFFF;
}

int FUN_8c104990(void)
{
    return FUN_8c020c08(0x8C369D60, 0x0, 0x4C0);
}

int FUN_8c104fc0(int a4, int a5, int a6)
{
    (((struct o48_uint *)(a4))->v) = a5;
    (((struct o4C_uint *)(a4))->v) = a6;
    return 0x4C;
}

int FUN_8c111c8e(void)
{
    FUN_8c111c98();
    return FUN_8c111d08();
}

int FUN_8c11282e(void)
{
    FUN_8c112838();
    return FUN_8c1128b0();
}

int FUN_8c113548(int a4, int a5, int a6)
{
    (((struct o88_uint *)(a4))->v) = a5;
    (((struct o8C_uint *)(a4))->v) = a6;
    return 0x8C;
}

void FUN_8c113de8(void)
{
    register int t0;

    t0 = 0xC350;
    for (;;) {
        t0 = (t0 - 0x1);
        if (t0 == 0) {
            break;
        }
    }
}

int FUN_8c114c68(int a4, int a5, int a6)
{
    *(unsigned short *)((a4 + 0x4)) = a5;
    *(unsigned short *)((a4 + 0x6)) = a6;
    return a6;
}

int FUN_8c114c72(int a4, int a5, int a6)
{
    *(unsigned short *)((a4 + 0x8)) = a5;
    *(unsigned short *)((a4 + 0xA)) = a6;
    return a6;
}

int FUN_8c114c7c(int a4, int a5, int a6)
{
    register int t1;

    *(unsigned short *)((a5 + 0x0)) = (*(short *)((a4 + 0x8)));
    t1 = *(short *)((a4 + 0xA));
    *(unsigned short *)((a6 + 0x0)) = t1;
    return t1;
}

int FUN_8c114d52(int a4, int a5, int a6)
{
    *(unsigned short *)((a4 + 0x4)) = a5;
    *(unsigned short *)((a4 + 0x6)) = a6;
    return a6;
}

int FUN_8c114d96(int a4, int a5, int a6)
{
    *(unsigned short *)((a4 + 0x8)) = a5;
    *(unsigned short *)((a4 + 0xA)) = a6;
    return a6;
}

void FUN_8c114edc(int a4, int a5, int a6)
{
    *(unsigned char *)(((a5 + (a4 + 0x58)) + 0x0)) = a6;
}

int FUN_8c1159e6(void)
{
    return FUN_8c020c08(0x8C379970, 0x0, 0x15E0);
}

int FUN_8c1159f0(void)
{
    return FUN_8c020c08(0x8C379970, 0x0, 0x15E0);
}

void FUN_8c116f9a(void)
{
    *(unsigned int *)0x8C120588 = ((*(int *)0x8C120588) + 0x1);
}

int FUN_8c119784(void)
{
    return FUN_8c020c08(0x8C37E6AC, 0x0, 0x1A0);
}

void FUN_8c011760(void)
{
    *(unsigned int *)0x8C0C3E0C = 0x1;
}

int FUN_8c0157d6(int a4)
{
    *(unsigned int *)0x8C0C40B8 = a4;
    return 0x1;
}

int FUN_8c015f4a(int a4)
{
    (((struct o148_uchar *)(a4))->v) = 0x1;
    return 0x148;
}

int FUN_8c015f52(int a4)
{
    (((struct o148_uchar *)(a4))->v) = 0x0;
    return 0x148;
}

void FUN_8c044340(void)
{
    *(unsigned int *)0x8C0CDFD0 = 0x0;
}

int FUN_8c0447f0(void)
{
    register int t0;

    t0 = *(int *)(((int)_builtin_get_gbr() + 92));
    *(unsigned int *)(((int)_builtin_get_gbr() + 92)) = (t0 | 0x1);
    return (t0 | 0x1);
}

void FUN_8c044af8(void)
{
    *(unsigned int *)0x8C0CE05C = 0x0;
}

int FUN_8c048092(void)
{
    return ((*(signed char *)0x8C23FBA5) & 0x1);
}

void FUN_8c052ac6(void)
{
    *(unsigned char *)0x8C157DDB = 0x0;
}

int FUN_8c054e1e(void)
{
    return FUN_8c0a2d16((*(short *)0x8C157E24));
}

int FUN_8c055730(int a4)
{
    return ((*(signed char *)((a4 + 0x42))) & 0x1);
}

int FUN_8c055738(int a4)
{
    return ((*(signed char *)((a4 + 0x42))) & 0x2);
}

int FUN_8c055740(int a4)
{
    return ((*(signed char *)((a4 + 0x42))) & 0x4);
}

int FUN_8c055750(int a4)
{
    return ((*(signed char *)((a4 + 0x42))) & 0x8);
}

int FUN_8c055758(int a4)
{
    return ((*(signed char *)((a4 + 0x42))) & 0x20);
}

int FUN_8c055760(int a4)
{
    return ((*(signed char *)((a4 + 0x42))) & 0x40);
}

int FUN_8c05b6e0(void)
{
    *(unsigned int *)0x8C0CED50 = 0x1;
    return 0x8C0CED50;
}

int FUN_8c05b78a(void)
{
    *(unsigned int *)0x8C0CED4C = 0xFFFFFFF6;
    return FUN_8c05ac1e();
}

int FUN_8c05d5ce(int a4, int a5)
{
    *(unsigned int *)(((a5 << 2) + 0x8C305DC8)) = a4;
    return 0x8C305DC8;
}

int FUN_8c06481e(int a4)
{
    return (*(int *)(((*(int *)(((*(int *)((a4 + 0x4))) + 0x4))) + 0x20)));
}

void FUN_8c064860(int a4, int a5)
{
    *(unsigned int *)(((*(int *)(((*(int *)((a4 + 0x4))) + 0x4))) + 0x20)) = a5;
}

void FUN_8c06ca00(void)
{
    *(unsigned int *)0x8C0CF620 = 0x0;
}

void FUN_8c06d61e(void)
{
    *(unsigned int *)0x8C0CF718 = 0x0;
}

int FUN_8c06d81c(void)
{
    *(unsigned int *)0x8C306E9C = 0xFFFFFFFF;
    return 0x8C306E9C;
}

void FUN_8c06d936(void)
{
    *(unsigned char *)0x8C306C10 = 0x1;
}

int FUN_8c06e3d6(void)
{
    return ((*(int *)0x8C306BCC) - 2);
}

int FUN_8c0708d0(void)
{
    return SAI_fn_vIsolateAllListEntryByMemoryLevel(0x8C308E50, 0x1);
}

void FUN_8c0708d8(void)
{
    *(unsigned char *)0x8C308E4C = 0x0;
}

int FUN_8c070900(void)
{
    *(unsigned char *)0x8C308E4C = 0x1;
    return 0x8C308E4C;
}

void FUN_8c070cc0(void)
{
    *(unsigned int *)0x8C0CFC4C = 0x1;
}

int FUN_8c071eee(int a4)
{
    return (*(signed char *)((0x64 + (*(int *)((a4 + 0x4))))));
}

int FUN_8c071f30(int a4)
{
    return (*(signed char *)((0x65 + (*(int *)((a4 + 0x4))))));
}

float FUN_8c071f40(int a4)
{
    return ((((struct o60_float *)((*(int *)((a4 + 0x4)))))->v));
}

int FUN_8c072064(void)
{
    *(unsigned short *)0x8C308EF0 = 0x0;
    return 0x8C308EF0;
}

void FUN_8c075102(void)
{
    *(unsigned int *)0x8C30980C = 0x0;
}

int FUN_8c0763c0(int a4)
{
    return FUN_8c0166c0(a4, 0x8C0C2554);
}

int FUN_8c07b94c(int a4)
{
    return FUN_8c0a49e8(a4, 0x0, 0xA);
}

void FUN_8c086680(void)
{
    *(unsigned int *)0x8C3126C8 = 0x0;
}

int FUN_8c0867b6(int a4, int a5, int a6, int a7)
{
    return FUN_0c187a88(a4, a5, 0xF8, a7);
}

int FUN_8c08b964(void)
{
    register int t0;

    t0 = *(int *)0x8C312854;
    *(unsigned int *)(((int)_builtin_get_gbr() + 24)) = t0;
    return t0;
}

int FUN_8c08ea20(int a4)
{
    return (*(signed char *)(((*(int *)((a4 + 0x4))) + 0x1D)));
}

int FUN_8c08ea28(int a4, int a5)
{
    (((struct o2C_uchar *)((*(int *)((a4 + 0x4)))))->v) = a5;
    return 0x2C;
}

int FUN_8c08ea30(int a4, int a5)
{
    (((struct o1D_uchar *)((*(int *)((a4 + 0x4)))))->v) = a5;
    return 0x1D;
}

int FUN_8c08eab0(int a4)
{
    return (*(signed char *)(((*(int *)((a4 + 0x4))) + 0x1E)));
}

int FUN_8c08eab8(int a4, int a5)
{
    (((struct o1E_uchar *)((*(int *)((a4 + 0x4)))))->v) = a5;
    return 0x1E;
}

int FUN_8c0a46f8(int a4)
{
    return FUN_8c0a49e8(a4, 0x0, 0xA);
}

int FUN_8c0b92c6(int a4)
{
    return ((((a4 == 0)) ? 1 : 0) ^ 0x1);
}

int FUN_8c0d4d68(void)
{
    return FUN_8c0d508a((*(int *)0x8C11B1DC));
}

int FUN_8c0d4d70(void)
{
    return FUN_8c0d50e2((*(int *)0x8C11B1DC));
}

int FUN_8c0cd272(void)
{
    return FUN_8c0d7308(0x8C11B564, 0x8C008300);
}

int FUN_8c0e5364(int a4)
{
    return FUN_8c020c08(a4, 0x0, 0x44);
}

int FUN_8c0e593e(int a4)
{
    return (((a4 == 0)) ? 1 : 0);
}

int FUN_8c0ecd0e(int a4)
{
    return FUN_8c0ffdb4(a4, 0xFFFFFFFF, 0xD);
}

int FUN_8c0ef2e2(int a4)
{
    return FUN_8c020c08(a4, 0x0, 0x64);
}

int FUN_8c0ef780(int a4, int a5, int a6)
{
    *(unsigned int *)((a4 + 0x1C)) = a5;
    *(unsigned int *)((a4 + 0x18)) = a6;
    return 0x1;
}

void FUN_8c0f5644(void)
{
    *(unsigned int *)0x8C1200D8 = 0x0;
}

void FUN_8c0ff3e4(int a4, int a5, int a6)
{
    *(unsigned int *)((a5 + 0x0)) = 0x0;
    *(unsigned int *)((a6 + 0x0)) = 0x0;
}

void FUN_8c104580(void)
{
    *(unsigned int *)0x8C120364 = 0x0;
}

int close_file_handle(int a4)
{
    return FUN_8c020c08(a4, 0x0, 0x48);
}

int FUN_8c115c2a(int a4, int a5)
{
    *(unsigned int *)((a4 + 0x3C)) = a5;
    (((struct o60_uint *)(a4))->v) = a5;
    return 0x60;
}

void FUN_8c116710(void)
{
    *(unsigned int *)0x8C120580 = 0x0;
}

int FUN_8c1166d2(void)
{
    return buFbrExecFiberServer((*(int *)0x8C37B890));
}

void FUN_8c1198b0(void)
{
    *(unsigned int *)0x8C1207F8 = 0x1;
}

int FUN_8c015dd0(int a4)
{
    return ((((struct o140_int *)(a4))->v));
}

void FUN_8c016320(int a4)
{
    *(unsigned int *)0x8C0C4188 = a4;
}

void FUN_8c0204a0(int a4)
{
    *(unsigned char *)0x8C0CCC30 = a4;
}

void fn_vSetProcedureActionReturn(int a4)
{
    *(unsigned char *)0x8C0CDDAC = a4;
}

int FUN_8c043a5c(void)
{
    return (*(int *)0x8C0CDF74);
}

int FUN_8c043a62(void)
{
    return (*(int *)0x8C175694);
}

void FUN_8c04807a(int a4)
{
    *(unsigned char *)0x8C23FBA4 = a4;
}

int FUN_8c048080(void)
{
    return (*(signed char *)0x8C23FBA4);
}

void FUN_8c048086(int a4)
{
    *(unsigned char *)0x8C23FBA5 = a4;
}

int FUN_8c04808c(void)
{
    return (*(signed char *)0x8C23FBA5);
}

void FUN_8c04834e(float f4)
{
    *(float *)0x8C23FDB4 = f4;
}

int thunk_FUN_8c0169e0(int a4)
{
    return FUN_8c0169e0(a4);
}

int FUN_8c050f80(void)
{
    return 0x124;
}

int thunk_FUN_8c08cb60(int a4, int a5, int a6, int a7)
{
    return FUN_8c0810e0();
}

int FUN_8c052a74(void)
{
    return 0x8C157DBD;
}

int FUN_8c052a7a(void)
{
    return (*(int *)0x8C158084);
}

int FUN_8c052ac0(void)
{
    return 0x8C157DDB;
}

int FUN_8c0537b2(void)
{
    return (*(signed char *)0x8C158088);
}

int thunk_FUN_8c070900(void)
{
    return FUN_8c070900();
}

int FUN_8c053c7a(void)
{
    return 0x180;
}

int FUN_8c05462a(int a4)
{
    return ((((struct o68_int *)(a4))->v));
}

int FUN_8c054648(int a4)
{
    return (*(signed char *)((a4 + 0x78)));
}

int FUN_8c05463c(int a4)
{
    return ((((struct o74_int *)(a4))->v));
}

int FUN_8c05552e(int a4)
{
    return (*(signed char *)((a4 + 0x65)));
}

int FUN_8c055588(int a4)
{
    return (*(signed char *)((a4 + 0x64)));
}

int FUN_8c0555fc(int a4, int a5)
{
    (((struct o65_uchar *)(a4))->v) = a5;
    return 0x65;
}

int FUN_8c055602(int a4, int a5)
{
    (((struct o64_uchar *)(a4))->v) = a5;
    return 0x64;
}

int FUN_8c05571e(int a4)
{
    return (*(signed char *)((a4 + 0x41)));
}

int FUN_8c055724(int a4, int a5)
{
    (((struct o41_uchar *)(a4))->v) = a5;
    return 0x41;
}

int FUN_8c0558e0(int a4, int a5)
{
    (((struct o40_uchar *)(a4))->v) = a5;
    return 0x40;
}

void FUN_8c0561c0(int a4)
{
    *(unsigned int *)0x8C0CE698 = a4;
}

void FUN_8c059df8(int a4)
{
    *(unsigned int *)0x8C305C90 = a4;
}

int FUN_8c05eb20(int a4)
{
    return (a4 + 0x2C);
}

int FUN_8c05eb36(int a4, int a5)
{
    *(unsigned char *)((a4 + 0x1)) = a5;
    return a5;
}

int FUN_8c067f2a(int a4, int a5)
{
    return FUN_8c059fc0(a4, a5, (*(int *)0x8C158A80));
}

int FUN_8c067f30(int a4, int a5)
{
    return FUN_8c059fc0(a4, a5, (*(int *)0x8C158A84));
}

float FUN_8c068280(void)
{
    return (*(float *)0x8C0CF330);
}

void FUN_8c068286(float f4)
{
    *(float *)0x8C0CF330 = f4;
}

float FUN_8c06828c(void)
{
    return (*(float *)0x8C0CF334);
}

float FUN_8c0682a8(void)
{
    return (*(float *)0x8C306AD4);
}

int FUN_8c06a876(int a4)
{
    return ((((struct o2E_short *)(a4))->v));
}

void FUN_8c06bd86(int a4)
{
    *(unsigned short *)((a4 + 0x0)) = 0x0;
}

int FUN_8c06d626(void)
{
    return (*(int *)0x8C0CF718);
}

int FUN_8c06d886(void)
{
    return (*(int *)0x8C306E9C);
}

int FUN_8c06e374(void)
{
    return (*(int *)0x8C306BCC);
}

int FUN_8c06e6f8(void)
{
    return (*(int *)0x8C306E98);
}

int FUN_8c071f48(int a4)
{
    return (a4 + 0x48);
}

int FUN_8c071f4e(int a4)
{
    return (a4 + 0x54);
}

int FUN_8c072ae0(int a4, int a5, int a6, int a7)
{
    return FUN_0c187a88(a4, a5, 0x48, a7);
}

void FUN_8c072b5c(int a4)
{
    *(unsigned int *)((a4 + 0x18)) = 0x0;
}

int thunk_FUN_8c09f1e4(int a4)
{
    return FUN_8c09f1e4(a4);
}

int thunk_FUN_8c09f30a(int a4, int a5, int a6, int a7)
{
    return FUN_8c09736a(a4, a5, a6, a7);
}

int FUN_8c075ff0(void)
{
    return 0x8C0D0380;
}

int FUN_8c076398(int a4)
{
    return ((((struct o838_int *)(a4))->v));
}

int thunk_FUN_8c01694c(int a4)
{
    return FUN_8c012acc(a4);
}

float FUN_8c080f4e(int a4)
{
    return ((((struct oC_float *)(a4))->v));
}

void FUN_8c086910(int a4, int a5)
{
    *(unsigned int *)((a5 + 0x0)) = (*(int *)((a4 + 0x0)));
}

int FUN_8c086ac0(int a4)
{
    return (*(signed char *)((a4 + 0x9D)));
}

float FUN_8c086b4c(int a4)
{
    return ((((struct oC_float *)(a4))->v));
}

float FUN_8c086b58(int a4)
{
    return ((((struct o8_float *)(a4))->v));
}

float FUN_8c086ba0(int a4)
{
    return ((((struct o10_float *)(a4))->v));
}

float FUN_8c086bac(int a4)
{
    return ((((struct o14_float *)(a4))->v));
}

float FUN_8c086bb8(int a4)
{
    return ((((struct oE0_float *)(a4))->v));
}

int FUN_8c08e202(void)
{
    return (*(int *)0x8C157F98);
}

int FUN_8c08f858(int a4)
{
    return (*(signed char *)((a4 + 0x1D)));
}

int FUN_8c08f8a4(int a4)
{
    return (*(signed char *)((a4 + 0x1F)));
}

void FUN_8c09de30(int a4)
{
    *(unsigned int *)((a4 + 0x10)) = 0x0;
}

int FUN_8c09e748(void)
{
    return (*(int *)0x8C3178BC);
}

int thunk_FUN_8c0b76c4(void)
{
    return FUN_8c0b76c4();
}

int FUN_8c0a197e(void)
{
    return (*(int *)0x8C0D4258);
}

int FUN_8c0a3958(void)
{
    return 0xBEBC2;
}

void FUN_8c0a48a0(int a4)
{
    *(unsigned int *)0x8C0D4358 = a4;
}

void FUN_8c0ae9e0(int a4, int a5)
{
    *(unsigned int *)(((*(int *)((a4 + 0x4))) + 0x18)) = a5;
}

int FUN_8c0ae9e6(int a4)
{
    return (*(int *)(((*(int *)((a4 + 0x4))) + 0x18)));
}

int thunk_FUN_8c0a11a0(int a4)
{
    return FUN_8c0a11a0(a4);
}

int thunk_FUN_8c0a17e0(int a4)
{
    return FUN_8c099800(a4);
}

int thunk_FUN_8c0a1816(int a4)
{
    return FUN_8c0a1816(a4);
}

int thunk_FUN_8c0a1a90(int a4, int a5, int a6)
{
    return FUN_8c099ab0(a4, a5, a6);
}

int thunk_FUN_8c0a187e(int a4)
{
    return FUN_8c0a187e(a4);
}

int thunk_FUN_8c0a18b2(int a4)
{
    return FUN_8c0a18b2(a4);
}

int thunk_FUN_8c0a0716(void)
{
    return FUN_8c0a0716();
}

int thunk_FUN_8c0a1b20(int a4, int a5)
{
    return FUN_8c0a1b20(a4, a5);
}

int thunk_FUN_8c0e4890(int a4, int a5, int a6, int a7)
{
    return FUN_8c0e4890(a4, a5, a6, a7);
}

int thunk_FUN_8c0e48c0(void)
{
    return FUN_8c0e48c0();
}

int thunk_FUN_8c0e4b50(void)
{
    return FUN_8c0e4b50();
}

int thunk_FUN_8c0f290c(int a4)
{
    return mpdrv_stat(a4);
}

int thunk_FUN_8c0f2926(int a4)
{
    return mpdrv_ischanged(a4);
}

int thunk_FUN_8c0f2936(int a4)
{
    return mpdrv_recognize(a4);
}

int FUN_8c0dd94e(void)
{
    return (*(int *)0x8C33FC7C);
}

void FUN_8c0e51bc(int a4)
{
    *(unsigned int *)((a4 + 0x4)) = 0x3;
}

int thunk_FUN_8c0fe6ec(int a4, int a5, int a6, int a7)
{
    return FUN_8c0fe6ec(a4, a5, a6, a7);
}

void FUN_8c0e5aaa(int a4)
{
    *(unsigned int *)0x8C11F4DC = a4;
}

void FUN_8c0e5db6(int a4)
{
    *(unsigned int *)((a4 + 0x4)) = 0x0;
}

int FUN_8c0e5e74(int a4, int a5)
{
    *(unsigned char *)((a4 + 0x8)) = a5;
    return a5;
}

int thunk_FUN_8c0feb2c(int a4, int a5)
{
    return FUN_8c0feb2c(a4, a5);
}

int thunk_FUN_8c10589c(int a4, int a5)
{
    return FUN_8c10589c(a4, a5);
}

void FUN_8c0eabea(int a4, int a5, int a6)
{
    *(unsigned int *)((a4 + 0x0)) = a5;
    *(unsigned int *)((a4 + 0x4)) = a6;
}

int thunk_FUN_8c1011a0(int a4)
{
    return FUN_8c1011a0(a4);
}

int thunk_FUN_8c101cf6(int a4, int a5, int a6, int a7)
{
    return FUN_8c101cf6(a4, a5, a6, a7);
}

void FUN_8c0ed22c(int a4)
{
    *(unsigned int *)((a4 + 0x0)) = 0x0;
}

void FUN_8c0ed232(int a4)
{
    *(unsigned int *)((a4 + 0x0)) = 0x2;
}

int FUN_8c0ed53a(int a4)
{
    return FUN_8c10446e(a4, 0x2);
}

int thunk_FUN_8c0ee426(void)
{
    return FUN_8c0ee426();
}

int FUN_8c0ed75e(int a4)
{
    return ((((struct o40_int *)(a4))->v));
}

int FUN_8c0edbba(int a4)
{
    return FUN_8c10446e(a4, 0x3);
}

void FUN_8c0ef574(int a4, int a5, int a6)
{
    *(unsigned int *)((a4 + 0x38)) = a5;
    *(unsigned int *)((a4 + 0x3C)) = a6;
}

int FUN_8c0f0c90(void)
{
    return 0x8C11CDA0;
}

int thunk_FUN_8c106f3a(int a4)
{
    return vmsfs_ismount(a4);
}

int thunk_FUN_8c10917e(int a4, int a5, int a6, int a7)
{
    return vmsfs_isformat(a4, a5, a6, a7);
}

int thunk_FUN_8c10691c(int a4)
{
    return vmsfs_c_setcallbackparam(a4);
}

int thunk_FUN_8c106938(int a4)
{
    return vmsfs_c_setprogresscallback(a4);
}

int FUN_8c0f5862(void)
{
    return (*(int *)0x8C1200DC);
}

int thunk_FUN_8c0f58dc(int a4)
{
    return pdVibIsReady(a4);
}

int FUN_8c0f72e0(void)
{
    return (*(int *)0x8C366CB8);
}

int FUN_8c0dcb80(void)
{
    return (*(int *)0x8C366A38);
}

int FUN_8c0ffb66(void)
{
    return 0x8C1202F0;
}

void FUN_8c101060(int a4, int a5, int a6)
{
    *(unsigned int *)((a4 + 0x0)) = a5;
    *(unsigned int *)((a4 + 0x4)) = a6;
}

int FUN_8c1043e2(int a4)
{
    return FUN_8c10444c(a4, 0x7, 0x8);
}

int thunk_FUN_8c0e749a(void)
{
    return FUN_8c0e749a();
}

int thunk_FUN_8c0e7440(void)
{
    return FUN_8c0e7440();
}

int FUN_8c1048a0(void)
{
    return 0x7FFFFFFF;
}

int thunk_FUN_8c0e84f8(int a4)
{
    return FUN_8c0e84f8(a4);
}

int thunk_FUN_8c0e85de(int a4, int a5)
{
    return FUN_8c0e85de(a4, a5);
}

int thunk_FUN_8c0e8258(int a4, int a5)
{
    return FUN_8c0e8258(a4, a5);
}

int FUN_8c104fd2(int a4, int a5)
{
    (((struct o40_uint *)(a4))->v) = a5;
    return 0x40;
}

int FUN_8c104fde(int a4, int a5)
{
    (((struct o44_uint *)(a4))->v) = a5;
    return 0x44;
}

int FUN_8c105092(int a4)
{
    return (a4 + 0x58);
}

int thunk_FUN_8c0e8034(void)
{
    return FUN_8c0e8034();
}

int FUN_8c10575c(int a4, int a5)
{
    (((struct o6D_uchar *)(a4))->v) = a5;
    return 0x6D;
}

int FUN_8c10582a(int a4)
{
    return ((((struct o60_short *)(a4))->v));
}

int FUN_8c10596a(int a4, int a5)
{
    (((struct o88_uint *)(a4))->v) = a5;
    return 0x88;
}

int thunk_FUN_8c1166d2(void)
{
    return FUN_8c1166d2();
}

int FUN_8c10f300(void)
{
    return (*(int *)0x8C366CB4);
}

int thunk_FUN_8c0fdb30(int a4)
{
    return FUN_8c0fdb30(a4);
}

int thunk_FUN_8c117250(int a4, int a5, int a6)
{
    return FUN_8c117250(a4, a5, a6);
}

int thunk_FUN_8c110298(int a4, int a5, int a6)
{
    return sdPstmGetCurAdr(a4, a5, a6);
}

int thunk_FUN_8c117354(int a4)
{
    return FUN_8c117354(a4);
}

int thunk_FUN_8c0fdfb8(int a4, int a5, int a6, int a7)
{
    return sdPstmSetPan(a4, a5, a6, a7);
}

int thunk_FUN_8c0fe148(int a4, int a5, int a6, int a7)
{
    return sdPstmSetVol(a4, a5, a6, a7);
}

int thunk_FUN_8c0fe214(int a4)
{
    return sdPstmStop(a4);
}

int thunk_FUN_8c11049c(int a4, int a5)
{
    return sdPstmSetUseCh(a4, a5);
}

void FUN_8c11110a(int a4)
{
    *(unsigned int *)((a4 + 0x0)) = 0x0;
}

int FUN_8c113560(int a4)
{
    return ((((struct oA8_short *)(a4))->v));
}

int FUN_8c1135be(int a4)
{
    return ((((struct o24_short *)(a4))->v));
}

int FUN_8c113672(int a4)
{
    return ((((struct oA4_int *)(a4))->v));
}

int FUN_8c113694(int a4)
{
    return ((((struct oA0_int *)(a4))->v));
}

int FUN_8c115bc4(int a4)
{
    *(unsigned char *)((a4 + 0x3)) = 0x1;
    return 0x1;
}

int FUN_8c115bca(int a4, int a5)
{
    (((struct o5C_uint *)(a4))->v) = a5;
    return 0x5C;
}

int FUN_8c115bd0(int a4, int a5)
{
    (((struct o48_uint *)(a4))->v) = a5;
    return 0x48;
}

int FUN_8c115bd6(int a4, int a5)
{
    (((struct o58_uint *)(a4))->v) = a5;
    return 0x58;
}

void FUN_8c0108a6(void)
{
    
}

void FUN_8c015a64(int a4, int a5)
{
    *(unsigned int *)((a4 + 0x0)) = a5;
}

int thunk_FUN_8c016daa(void)
{
    return FUN_8c016daa();
}

void FUN_8c017400(void)
{
    
}

int FUN_8c03dea4(void)
{
    return 0x0;
}

int FUN_8c04aac0(void)
{
    return 0x1;
}

void FUN_8c04aadc(void)
{
    
}

void FUN_8c04aae0(void)
{
    
}

int FUN_8c053800(void)
{
    return 0xC;
}

int FUN_8c053ce0(void)
{
    return 0x7C;
}

void FUN_8c054cf8(void)
{
    
}

int FUN_8c0578e0(void)
{
    return 0xC;
}

int FUN_8c0580f8(int a4)
{
    return (*(int *)((a4 + 0x0)));
}

int FUN_8c058100(int a4)
{
    return (*(int *)((a4 + 0x4)));
}

int FUN_8c05a6ca(void)
{
    return 0x0;
}

int FUN_8c05d680(void)
{
    return 0x8;
}

int FUN_8c05e2e0(void)
{
    return 0x38;
}

int FUN_8c05e8c0(int a4)
{
    return (*(int *)((a4 + 0x30)));
}

int FUN_8c05eb26(int a4)
{
    return (*(int *)((a4 + 0x2C)));
}

void FUN_8c05eb2e(int a4, int a5)
{
    *(unsigned char *)((a4 + 0x0)) = a5;
}

int FUN_8c05eb32(int a4)
{
    return (*(signed char *)((a4 + 0x0)));
}

int FUN_8c05eb3c(int a4)
{
    return (*(signed char *)((a4 + 0x1)));
}

int FUN_8c05eb4a(int a4)
{
    return (*(signed char *)((a4 + 0x2)));
}

int FUN_8c05eb6e(int a4)
{
    return (*(signed char *)((a4 + 0x3)));
}

int FUN_8c05f060(void)
{
    return 0x8;
}

int FUN_8c05f3ae(int a4)
{
    return (*(int *)((a4 + 0x0)));
}

void FUN_8c05f3e0(int a4, int a5)
{
    *(unsigned int *)((a4 + 0x0)) = a5;
}

int FUN_8c05f3e4(int a4)
{
    return (*(int *)((a4 + 0x4)));
}

void FUN_8c05f3e8(int a4, int a5)
{
    *(unsigned int *)((a4 + 0x4)) = a5;
}

int FUN_8c05f480(void)
{
    return 0xC;
}

void FUN_8c060b78(void)
{
    
}

int FUN_8c063580(void)
{
    return 0x14;
}

int FUN_8c063b9a(int a4)
{
    return (*(int *)((a4 + 0x0)));
}

void FUN_8c063b9e(int a4, int a5)
{
    *(unsigned int *)((a4 + 0x0)) = a5;
}

int FUN_8c063fc0(void)
{
    return 0x30;
}

int FUN_8c066c06(int a4)
{
    return (*(short *)((a4 + 0x0)));
}

int FUN_8c06b6a6(int a4)
{
    return (*(int *)((a4 + 0x28)));
}

int FUN_8c06b95a(int a4)
{
    return (*(int *)((a4 + 0x0)));
}

void FUN_8c06b95e(int a4, int a5)
{
    *(unsigned int *)((a4 + 0x0)) = a5;
}

int FUN_8c06b962(int a4)
{
    return (*(int *)((a4 + 0x4)));
}

int FUN_8c06b966(int a4)
{
    return (*(int *)((a4 + 0x8)));
}

int FUN_8c06b96e(int a4)
{
    return (*(int *)((a4 + 0xC)));
}

int FUN_8c06bcd4(int a4)
{
    return (*(short *)((a4 + 0x2)));
}

int FUN_8c06d460(int a4)
{
    return (*(int *)((a4 + 0x0)));
}

int FUN_8c06d468(int a4)
{
    return (*(int *)((a4 + 0x4)));
}

int FUN_8c0706d6(int a4)
{
    return (*(int *)((a4 + 0x0)));
}

int FUN_8c0706da(int a4)
{
    return (*(int *)((a4 + 0x4)));
}

void FUN_8c071900(int a4, int a5)
{
    *(unsigned int *)((a4 + 0x0)) = a5;
}

void FUN_8c07197a(int a4, int a5)
{
    *(unsigned int *)((a4 + 0x0)) = a5;
}

void FUN_8c073b2c(void)
{
    
}

void FUN_8c073e00(void)
{
    
}

int FUN_8c075d6c(void)
{
    return 0x3;
}

void FUN_8c075d80(void)
{
    
}

void FUN_8c075d84(void)
{
    
}

void FUN_8c075d88(void)
{
    
}

void FUN_8c075d94(void)
{
    
}

void FUN_8c075d98(void)
{
    
}

void FUN_8c075e00(void)
{
    
}

void FUN_8c075e04(void)
{
    
}

void FUN_8c075ee2(void)
{
    
}

int FUN_8c080cf2(int a4)
{
    return (*(int *)((a4 + 0x8)));
}

void FUN_8c08690c(int a4, int a5)
{
    *(unsigned int *)((a4 + 0x0)) = a5;
}

int FUN_8c086a2e(int a4)
{
    return (*(int *)((a4 + 0x4)));
}

int FUN_8c08dae8(int a4)
{
    return (*(int *)((a4 + 0x4)));
}

int FUN_8c08e1e4(int a4)
{
    return (*(int *)((a4 + 0x0)));
}

int FUN_8c08e208(int a4)
{
    return (*(int *)((a4 + 0x4)));
}

void FUN_8c08e8e0(void)
{
    
}

int FUN_8c08e9b2(int a4)
{
    return (*(int *)((a4 + 0x24)));
}

int FUN_8c08ed0e(int a4)
{
    return (*(int *)((a4 + 0x4)));
}

int FUN_8c08f6ca(int a4)
{
    return (*(signed char *)((a4 + 0x4)));
}

int FUN_8c08f6d2(int a4)
{
    return (*(signed char *)((a4 + 0x6)));
}

int FUN_8c08f700(void)
{
    return 0x20;
}

int FUN_8c08f768(void)
{
    return 0xC;
}

int FUN_8c08f7b4(void)
{
    return 0x4;
}

int FUN_8c08f830(int a4)
{
    return (*(int *)((a4 + 0x0)));
}

int FUN_8c08f838(int a4)
{
    return (*(int *)((a4 + 0x14)));
}

int FUN_8c08f864(int a4)
{
    return (*(int *)((a4 + 0x18)));
}

int FUN_8c08f8b8(int a4)
{
    return (*(int *)((a4 + 0x4)));
}

int FUN_8c08f8c0(int a4)
{
    return (*(signed char *)((a4 + 0x8)));
}

int thunk_FUN_8c096d00(int a4)
{
    return FUN_8c08e620(a4);
}

int FUN_8c09728e(int a4)
{
    return (*(int *)((a4 + 0x0)));
}

int FUN_8c09b9b8(int a4)
{
    return (*(int *)((a4 + 0x4)));
}

int FUN_8c09b9bc(int a4)
{
    return (*(int *)((a4 + 0x8)));
}

int FUN_8c09ba00(int a4)
{
    return (*(int *)((a4 + 0xC)));
}

int FUN_8c09ba04(int a4)
{
    return (*(int *)((a4 + 0x0)));
}

int FUN_8c09cf00(void)
{
    return 0x48;
}

void FUN_8c09e350(void)
{
    
}

void FUN_8c09e41c(void)
{
    
}

int FUN_8c09f55c(void)
{
    return 0x1;
}

int FUN_8c09fd44(void)
{
    return 0x1;
}

int FUN_8c09fd48(void)
{
    return 0x2;
}

void FUN_8c09fd4c(void)
{
    
}

void FUN_8c09febc(void)
{
    
}

void FUN_8c09fecc(void)
{
    
}

int FUN_8c09ff2c(void)
{
    return 0x0;
}

int FUN_8c09ff34(void)
{
    return 0x2;
}

int FUN_8c09ff38(void)
{
    return 0xFFFFFFFF;
}

void FUN_8c09ff44(void)
{
    
}

void FUN_8c09ff6c(void)
{
    
}

void FUN_8c09ff70(void)
{
    
}

int FUN_8c0a1984(void)
{
    return 0x0;
}

void FUN_8c0a1988(void)
{
    
}

void FUN_8c0a198c(void)
{
    
}

int FUN_8c0a1990(void)
{
    return 0x0;
}

void FUN_8c0a1994(void)
{
    
}

int FUN_8c0a1998(void)
{
    return 0x0;
}

void FUN_8c0a1a08(void)
{
    
}

void FUN_8c0a1a2c(void)
{
    
}

void FUN_8c0a1a30(void)
{
    
}

void FUN_8c0a1a34(void)
{
    
}

void FUN_8c0a1a38(void)
{
    
}

void FUN_8c0a1a3c(void)
{
    
}

void FUN_8c0a1a40(void)
{
    
}

int FUN_8c0a1a44(void)
{
    return 0x0;
}

int FUN_8c0a1a48(void)
{
    return 0x8;
}

int FUN_8c0a1a50(void)
{
    return 0x0;
}

int FUN_8c0a1a58(void)
{
    return 0x0;
}

int FUN_8c0a395e(void)
{
    return 0x0;
}

void FUN_8c0b759e(void)
{
    
}

void FUN_8c0b75a2(void)
{
    
}

void FUN_8c0b76d2(void)
{
    
}

int FUN_8c0b9300(int a4)
{
    return a4;
}

void FUN_8c0d5fda(void)
{
    
}

void FUN_8c0ddef8(void)
{
    
}

void FUN_8c0ddf56(void)
{
    
}

void FUN_8c0e743c(void)
{
    
}

void FUN_8c0e77d0(void)
{
    
}

int FUN_8c0e9232(int a4)
{
    return (*(int *)((a4 + 0x1C)));
}

int FUN_8c0e9236(int a4)
{
    return (*(int *)((a4 + 0x20)));
}

int FUN_8c0e923a(int a4)
{
    return (*(int *)((a4 + 0x24)));
}

void FUN_8c0eac50(void)
{
    
}

void FUN_8c0eac54(void)
{
    
}

int FUN_8c0ead68(void)
{
    return 0x0;
}

int FUN_8c0eb994(void)
{
    return 0x0;
}

void FUN_8c0ee242(void)
{
    
}

int thunk_FUN_8c0ee61a(int a4, int a5, int a6)
{
    return FUN_8c0ee61a(a4, a5, a6);
}

int FUN_8c0eef56(void)
{
    return 0x1;
}

int FUN_8c0eef5a(void)
{
    return 0x0;
}

void FUN_8c0ef25a(void)
{
    
}

int FUN_8c0ef738(int a4)
{
    return (*(signed char *)((a4 + 0x1)));
}

int thunk_FUN_8c0f0d34(int a4, int a5)
{
    return FUN_8c0f0d34(a4, a5);
}

int thunk_FUN_8c0f4f8e(int a4, int a5, int a6)
{
    return FUN_8c0f4f8e(a4, a5, a6);
}

int thunk_FUN_8c0f4f5c(int a4, int a5, int a6)
{
    return FUN_8c0f4f5c(a4, a5, a6);
}

int FUN_8c0f5868(int a4)
{
    return (*(int *)((a4 + 0x0)));
}

void FUN_8c0f5870(int a4, int a5)
{
    *(unsigned int *)((a4 + 0x0)) = a5;
}

void FUN_8c0f5874(int a4, int a5)
{
    *(unsigned int *)((a4 + 0x4)) = a5;
}

int FUN_8c0f86e4(int a4)
{
    return (*(int *)((a4 + 0x2C)));
}

void FUN_8c0feaf4(void)
{
    
}

int FUN_8c0ff4de(void)
{
    return 0x0;
}

void FUN_8c0ffdfc(void)
{
    
}

void FUN_8c0ffe00(void)
{
    
}

void FUN_8c100dbc(void)
{
    
}

void FUN_8c101664(void)
{
    
}

void FUN_8c101c44(void)
{
    
}

void FUN_8c102dac(void)
{
    
}

void FUN_8c102db0(void)
{
    
}

int FUN_8c103a62(void)
{
    return 0x2;
}

void FUN_8c1048fc(void)
{
    
}

int FUN_8c104aec(int a4)
{
    return (*(signed char *)((a4 + 0x1)));
}

void FUN_8c104af0(int a4, int a5)
{
    *(unsigned int *)((a4 + 0x8)) = a5;
}

void FUN_8c104b00(int a4, int a5)
{
    *(unsigned int *)((a4 + 0x38)) = a5;
}

int FUN_8c104faa(int a4)
{
    return (*(int *)((a4 + 0x2C)));
}

void FUN_8c104fae(int a4, int a5)
{
    *(unsigned int *)((a4 + 0x34)) = a5;
}

void FUN_8c104fca(int a4, int a5)
{
    *(unsigned int *)((a4 + 0x3C)) = a5;
}

int FUN_8c105532(int a4)
{
    return (*(signed char *)((a4 + 0x1)));
}

void FUN_8c1056ba(int a4, int a5)
{
    *(unsigned int *)((a4 + 0x38)) = a5;
}

int FUN_8c109fa8(void)
{
    return 0x0;
}

int FUN_8c111110(int a4)
{
    return (*(int *)((a4 + 0x4)));
}

int FUN_8c1115ac(void)
{
    return 0x0;
}

void FUN_8c113204(int a4, int a5)
{
    *(unsigned int *)((a4 + 0x20)) = a5;
}

int FUN_8c11356a(int a4)
{
    return (*(signed char *)((a4 + 0xE)));
}

int FUN_8c1135b2(int a4)
{
    return (*(int *)((a4 + 0x18)));
}

int FUN_8c1135d4(int a4)
{
    return (*(int *)((a4 + 0x4)));
}

void FUN_8c1162f4(void)
{
    
}

void FUN_8c116718(void)
{
    
}

void FUN_8c116f96(void)
{
    
}

int FUN_8c119836(int a4)
{
    return (*(int *)((a4 + 0xC)));
}

int FUN_8c1198ac(int a4)
{
    return (*(int *)((a4 + 0x10)));
}
