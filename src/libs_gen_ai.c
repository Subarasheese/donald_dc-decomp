/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_ai): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[4]; } Stk4;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o10E_uchar { char p[0x10E]; unsigned char v; };
struct o10F_uchar { char p[0x10F]; unsigned char v; };
struct o128_float { char p[0x128]; float v; };
struct o12C_float { char p[0x12C]; float v; };
struct o130_int { char p[0x130]; int v; };
struct o130_uint { char p[0x130]; unsigned int v; };
struct o138_int { char p[0x138]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o1D_uchar { char p[0x1D]; unsigned char v; };
struct o1E_uchar { char p[0x1E]; unsigned char v; };
struct o2_short { char p[0x2]; short v; };
struct o20_float { char p[0x20]; float v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o42_uchar { char p[0x42]; unsigned char v; };
struct o44_int { char p[0x44]; int v; };
struct o48_int { char p[0x48]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o4C_short { char p[0x4C]; short v; };
struct o52_short { char p[0x52]; short v; };
struct o54_int { char p[0x54]; int v; };
struct o58_float { char p[0x58]; float v; };
struct o58_int { char p[0x58]; int v; };
struct o5C_float { char p[0x5C]; float v; };
struct o5C_int { char p[0x5C]; int v; };
struct o60_float { char p[0x60]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o78_float { char p[0x78]; float v; };
struct o7C_float { char p[0x7C]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o830_int { char p[0x830]; int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o9C_uchar { char p[0x9C]; unsigned char v; };
struct oC_float { char p[0xC]; float v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oE8_int { char p[0xE8]; int v; };
struct oEC_float { char p[0xEC]; float v; };
int FUN_0c1829f8(int);
int FUN_0c182a58(int, int, int, int);
int FUN_0c182b04(void);
int FUN_0c187a88(int, int, int, int);
int FUN_8c010130(int, int, int, int);
int FUN_8c01029c(int);
int FUN_8c0116ce(int);
int FUN_8c0117a0(int);
int FUN_8c012a38(int, int, int, int);
int FUN_8c0153d8(int, int, int, int);
int FUN_8c0156ca(int, int, int, int, int, int, int, int, int, int, int, int);
int FUN_8c017c46(int);
int FUN_8c018d2c(void);
int FUN_8c0199c4(int);
int FUN_8c01b1a0(void);
int ReinitDesignerVariables(int);
int fn_vReinitAIComport(int);
int fn_vSimulateMindAllocationFromAnotherMind(int, int);
int FUN_8c03703a(int, int);
int FUN_8c043806(int, int);
int FUN_8c0441e8(int);
int FUN_8c0478c4(void);
int FUN_8c047e48(int, int);
int FUN_8c048260(int, int, int);
int FUN_8c048780(int);
int FUN_8c048820(int);
int FUN_8c04c336(int);
int FUN_8c04c34e(int);
int FUN_8c04d8da(int);
int FUN_8c052960(int, int, int, int, int, int, int, int, int, int, int, int);
int FUN_8c055080(int, int);
int FUN_8c055420(int);
int FUN_8c05689e(int);
int FUN_8c058440(int);
int FUN_8c05a3fa(int);
int FUN_8c05a7fe(int, int, int, int);
int FUN_8c05a904(int);
int FUN_8c05bf1c(void);
int FUN_8c05cd40(void);
int FUN_8c05cd4c(void);
int FUN_8c05e6ea(int, int);
int FUN_8c05e7e8(int, int, int, int);
int SAI_fn_bInsertCharInTable(int, int);
int FUN_8c05eb34(int, int);
int FUN_8c0606f2(int);
int FUN_8c060912(int, int, int, int);
int FUN_8c060f20(int);
int FUN_8c060f42(int);
int FUN_8c060f98(int, int, int, int);
int FUN_8c061394(int, int);
int FUN_8c062742(void);
int FUN_8c062960(int, int);
int sndmem_ReportError(int, int);
int FUN_8c063780(int);
int FUN_8c064160(int, int);
int FUN_8c0643e0(int, int, int, int);
int FUN_8c0644de(int, int, int, int);
int FUN_8c064b2a(int);
int FUN_8c064be0(int, int, int);
int FUN_8c064eb8(int);
int FUN_8c0678e0(int);
int FUN_8c0686b8(int, int, int);
int FUN_8c06d4d0(int, int, int, int);
int FUN_8c06d5a0(int, int, int);
int FUN_8c06d5ba(int, int, int, int);
int FUN_8c072282(int, int, int);
int FUN_8c07275c(int, int, int, int);
int FUN_8c0729f6(int, int, int, int);
int FUN_8c074080(int, int);
int FUN_8c079f00(int, int, int, int);
int FUN_8c07ae90(int, int);
int FUN_8c07afa0(int, int, int);
int FUN_8c0841c4(int);
int FUN_8c084a1a(int, int, int, int, float);
int FUN_8c0908b0(int, int, int);
int fn_hSearchAnElementInList(int, int, int);
int SAI_fn_bFreeAnElementFromList(int, int, int);
int SAI_fn_bInsertAnElementInList(int, int, int, int, int);
int SAI_fn_bRestoreAnElementFromList(int);
int FUN_8c0968da(int);
int FUN_8c0975bc(void);
int FUN_8c09a800(int);
int FUN_8c09d060(int, int, int);
int FUN_8c09d424(int);
int FUN_8c09d6ae(int, int);
int FUN_8c09d740(int, int, int, int);
int FUN_8c09d7a2(int, int, int);
int FUN_8c09d7f0(int, int, int);
int FUN_8c09dc0a(int, int, int, int);
int FUN_8c09dcc0(int, int, int);
int FUN_8c0a11c0(int, int);
int FUN_8c0a2306(int);
int FUN_8c0a23e6(int, int, float);
int FUN_8c0a2a30(int, int, int);
int FUN_8c0d6fc8(int, int);
int FUN_8c0d9272(void);
int FUN_8c0ec620(int, int);
extern float _builtin_fipr(float *, float *);
extern float _builtin_sqrtf(float);
int gdFsGetStat(int);
int kdSetHandler(int, int);
int kmSetEORCallback(int, int);
int kmSetFatalErrorCallback(int);
int kmSetTexOverflowCallback(int, int);
int kmWaitVBlank(void);
int kmiWriteRegister(int, int);
int kmyInitializeFogTable(void);
int kmyUnregisterCallback(int);
int sd2ndHostCmdSendList(int, int);
int sdSysWrkInit(int, int);
int strncpy(int, int, int);
int thunk_FUN_8c012f2a(void);
int thunk_FUN_8c0967a8(int, int, int);
int thunk_FUN_8c099800(int);
int thunk_FUN_8c09989e(int);
int thunk_FUN_8c0998d2(int);
int thunk_FUN_8c09999e(int, int, int);
int thunk_FUN_8c099a28(void);
int vmsfs_c_exit(void);
int vmsfs_exit(void);
int vmsfs_read_retry(int, int, int);
int vmsfs_write_retry(int, int, int);
float FUN_8c072220(float f4, float f5, float f6);
void FUN_8c044f66(void);
int SAI_dc_fn_lReadSaveBuffer(int a4, int a5, int a6, int a7);
int FUN_8c064b7e(int a4, int a5, int a6, int a7);
int FUN_8c064dda(int a4);
int FUN_8c052c80(int a4);
int FUN_8c08422a(int a4, int a5);
int FUN_8c05291c(int a4, int a5, int a6, int a7);
int FUN_8c093b74(int a4, int a5, int a6);
int SAI_dc_fn_lWriteSaveBuffer(int a4, int a5, int a6, int a7);
int FUN_8c082e40(int a4, int a5, int a6, int a7);
int FUN_8c0a2408(int a4, int a5, float f4);
int FUN_8c0a1248(int a4, int a5);
int sdLibInit(int a4, int a5);
int FUN_8c0cd1dc(int a4, int a5);
int FUN_8c010434(int a4, int a5);
int FUN_8c01052c(int a4, int a5);
int FUN_8c010484(int a4, int a5);
int FUN_8c011d9e(int a4, int a5);
int FUN_8c02594c(int a4, int a5, int a6);
int FUN_8c048028(int a4, int a5);
int FUN_8c04cd4a(void);
int FUN_8c04fb24(int a4);
int FUN_8c055c22(int a4);
int FUN_8c0581b0(int a4);
int FUN_8c05a390(void);
float FUN_8c05e5f4(int a4, int a5, int a6);
float FUN_8c05e612(int a4, int a5, int a6);
float FUN_8c05f8ac(int a4, int a5, float f4, float f5, float f6);
void FUN_8c06063a(void);
int FUN_8c06152e(int a4);
int FUN_8c061fa0(int a4);
int FUN_8c0639a8(int a4, int a5, int a6);
int FUN_8c0686d0(void);
int FUN_8c06ff28(int a4, int a5, int a6);
int FUN_8c06ff46(int a4, int a5, int a6, int a7);
int FUN_8c0716ee(int a4, int a5, int a6, int a7);
int FUN_8c07170c(int a4, int a5, int a6);
int FUN_8c071786(int a4, int a5, int a6);
int FUN_8c072888(int a4, int a5, int a6);
int FUN_8c0728a6(int a4, int a5, int a6);
int FUN_8c072900(int a4, int a5, int a6);
int FUN_8c07291e(int a4, int a5, int a6);
int FUN_8c07293c(int a4, int a5, int a6);
int FUN_8c07295a(int a4, int a5, int a6);
int FUN_8c072978(int a4, int a5, int a6);
int FUN_8c07ab9a(int a4);
int FUN_8c07ac08(int a4);
int SAI_dc_fn_lWriteSaveMarker(int a4);
int FUN_8c094d84(int a4, int a5, int a6, int a7);
int FUN_8c09715a(int a4, int a5, int a6, int a7);
int FUN_8c09d1a0(int a4, int a5);
int FUN_8c0a16c0(int a4);
int AI_fn_p_stIsJoypadConnected(int a4, int a5, int a6);
int AI_fn_p_stIsButtonPadJustPressed(int a4, int a5, int a6);
int FUN_8c0b2e84(int a4, int a5);
int FUN_8c0b3890(int a4, int a5);
int FUN_8c0b6c40(int a4, int a5);
int gdFsFinish(void);
int FUN_8c0d6c20(int a4);
int FUN_8c0d9998(void);
int FUN_8c0dd580(int a4, int a5, int a6);
int FUN_8c0104d4(int a4);
int FUN_8c010500(int a4);
int FUN_8c0104b0(int a4);
int FUN_8c01045a(int a4);
int FUN_8c01057e(int a4);
int FUN_8c011f80(int a4, int a5, int a6, int a7);
int FUN_8c01195e(int a4, int a5);
int FUN_8c0199a0(int a4);
int FUN_8c02243a(int a4, int a5);
int FUN_8c01a106(int a4, int a5, int a6, int a7);
void fn_vReinitAI(int a4);
int FUN_8c0382c0(int a4, int a5, int a6);
int FUN_8c03867c(void);
int FUN_8c043940(int a4, int a5);
void FUN_8c047e2c(int a4, int a5, float f4);
int FUN_8c047f28(int a4, int a5);
int FUN_8c047f80(int a4, int a5);
int FUN_8c047f9c(int a4, int a5);
int FUN_8c04800c(int a4, int a5);
int FUN_8c04d91a(int a4);
int FUN_8c04dd3c(void);
float FUN_8c050a40(int a4);
float FUN_8c050a8a(int a4);
void FUN_8c0582c0(float f4);
int FUN_8c05a1ae(int a4, int a5);
int FUN_8c05cdc0(void);
int FUN_8c05cddc(int a4);
int FUN_8c06093c(int a4, int a5, int a6, int a7);
int FUN_8c060958(int a4, int a5, int a6, int a7);
int FUN_8c064640(void);
int FUN_8c064b00(int a4, int a5, int a6, int a7);
int FUN_8c064e60(int a4);
int FUN_8c06d5ea(int a4, int a5, int a6, int a7);
void FUN_8c0716c4(int a4, int a5);
int FUN_8c0725e2(int a4, int a5, int a6);
int FUN_8c0726f2(int a4, int a5, int a6);
int FUN_8c072e7a(int a4, int a5, int a6);
int FUN_8c07c872(int a4, int a5, int a6);
void FUN_8c0828e4(int a4, int a5, int a6);
int FUN_8c085620(int a4, int a5, int a6, int a7);
void FUN_8c0869a8(int a4, int a5, int a6);
void FUN_8c0869f0(int a4, int a5, int a6);
int FUN_8c087eb6(int a4, int a5);
void FUN_8c09b1a0(int a4, int a5);
int FUN_8c09d1c0(int a4, int a5);
float FUN_8c0ab648(float f4);
int fn_p_stIsInStereoMode(int a4, int a5, int a6);
int fn_p_stIsMusicPlaying(int a4, int a5, int a6);
int FUN_8c0b3db4(int a4, int a5);
int FUN_8c0b5f08(int a4, int a5);
int pdGunGetLatchedPort(void);
int FUN_8c0ef740(float f4);
int FUN_8c01145c(int a4, int a5, int a6, int a7);
int FUN_8c017100(int a4, int a5, int a6, int a7);
void FUN_8c01ad16(void);
float FUN_8c020602(int a4);
int FUN_8c02fc50(int a4, int a5);
int FUN_8c045f58(void);
int FUN_8c0482d0(int a4);
int FUN_8c0482b2(int a4);
int FUN_8c04d2c0(int a4, int a5);
float FUN_8c050b2a(int a4);
float FUN_8c050b44(int a4);
float FUN_8c050b5e(int a4);
int FUN_8c05545e(int a4, int a5);
int FUN_8c05846e(int a4, int a5);
int FUN_8c05ebec(int a4, int a5);
int SAI_fn_bInsertMTHVectorInTable(int a4, int a5);
void FUN_8c062da4(int a4);
int FUN_8c06452c(void);
int FUN_8c0646ae(int a4);
int FUN_8c064ac4(int a4, int a5);
int FUN_8c06d518(int a4, int a5, int a6, int a7);
int FUN_8c06d532(int a4, int a5, int a6, int a7);
int FUN_8c06d54c(int a4, int a5, int a6, int a7);
int FUN_8c06ff64(int a4, int a5, int a6, int a7);
int FUN_8c06ff7e(int a4, int a5, int a6, int a7);
int fn_p_stEvalFunction(int a4, int a5, int a6);
int FUN_8c082768(int a4);
int FUN_8c085878(int a4, int a5, int a6, float f4);
int FUN_8c08585e(int a4, int a5, int a6);
float FUN_8c0858c0(int a4, int a5, int a6);
int FUN_8c0858e6(int a4, int a5, int a6);
int FUN_8c088bc0(void);
int FUN_8c092bf2(int a4);
int FUN_8c097074(int a4, int a5);
int FUN_8c097140(int a4, int a5, int a6, int a7);
int FUN_8c0b091c(int a4);
int FUN_8c0b0936(int a4);
int FUN_8c0b3788(int a4, int a5, int a6, int a7);
int gdFsGetFileFad(int a4, int a5);
int FUN_8c0d2c00(int a4);
int FUN_8c0df104(int a4);
int kmyInitializeTA(int a4, int a5, int a6, int a7);
int FUN_8c0dfe40(int a4, int a5);
int FUN_8c011bcc(int a4, int a5, int a6);
int FUN_8c012b60(int a4);
int FUN_8c015e4c(int a4, int a5);
int FUN_8c0163ce(int a4, int a5);
int FUN_8c0170b2(int a4, int a5, int a6);
int FUN_8c019e50(int a4);
int FUN_8c02f87e(int a4, int a5, int a6, int a7);
int FUN_8c02f896(int a4, int a5, int a6, int a7);
int FUN_8c02fb28(int a4, int a5, int a6, int a7);
int FUN_8c046cfe(int a4, int a5, int a6, int a7);
int FUN_8c04a8d0(int a4);
int FUN_8c04c31e(int a4);
int FUN_8c04c300(void);
int FUN_8c050954(int a4);
float FUN_8c050b12(int a4);
int FUN_8c0518ea(int a4);
void FUN_8c052be0(void);
int FUN_8c052520(int a4, int a5, int a6, int a7);
int FUN_8c055446(int a4);
int FUN_8c058e88(int a4);
int FUN_8c058ea0(int a4);
int FUN_8c058ee0(int a4);
int FUN_8c058f10(int a4);
int FUN_8c058ef8(int a4);
int FUN_8c05a172(int a4, int a5, int a6);
int FUN_8c05b4bc(int a4, int a5);
int FUN_8c061466(int a4, int a5, int a6);
int FUN_8c0637cc(int a4);
int FUN_8c0644c0(int a4, int a5, int a6, int a7);
int FUN_8c064aac(void);
int FUN_8c071596(int a4, int a5, int a6);
int fn_p_stEvalKeyWord(int a4, int a5, int a6);
int FUN_8c073022(int a4, int a5, int a6, int a7);
int FUN_8c07ca40(int a4, int a5, int a6, int a7);
int FUN_8c08123a(int a4, int a5);
int FUN_8c082a82(int a4);
int FUN_8c0840b0(int a4);
int FUN_8c0840fc(int a4);
int FUN_8c084174(int a4);
int FUN_8c08563c(int a4, int a5);
int FUN_8c087e9e(int a4, int a5);
int FUN_8c092ede(int a4, int a5);
int FUN_8c095e9a(int a4, int a5, int a6, int a7);
int FUN_8c09d048(int a4, int a5, int a6, int a7);
int FUN_8c0a3220(int a4);
int FUN_8c0cede4(int a4);
int gdFsDaGetInfo(void);
int FUN_8c0cf070(void);
int FUN_8c0cf088(void);
int FUN_8c0cf0a0(void);
int FUN_8c0e95da(int a4);
int FUN_8c0e95c2(int a4);
int FUN_8c0ef7e0(int a4);
int FUN_8c0ef8f8(int a4);
int FUN_8c0ef8e0(int a4);
void FUN_8c011b66(int a4, int a5);
int FUN_8c011b7c(int a4, int a5);
int FUN_8c011bb6(int a4, int a5, int a6);
int FUN_8c011d88(int a4, int a5, int a6, int a7, int a8);
void FUN_8c012146(float f4);
void FUN_8c013560(int a4, int a5, int a6);
int FUN_8c017bdc(int a4);
int FUN_8c01995c(float f4);
void FUN_8c018cc4(int a4, int a5);
int FUN_8c02f8d0(int a4, int a5, int a6, int a7);
int FUN_8c045990(int a4, int a5, int a6, int a7);
int FUN_8c048986(int a4);
int FUN_8c04b6c0(int a4);
int FUN_8c0518c0(int a4);
int FUN_8c05419a(void);
int FUN_8c0568f8(int a4);
int FUN_8c05690e(int a4);
float FUN_8c05e55c(int a4, int a5);
int SAI_fn_bRemoveValueFromTable(int a4, int a5);
int FUN_8c05eda0(int a4, int a5);
int FUN_8c06142a(int a4, int a5);
int FUN_8c0639d0(int a4, int a5, int a6);
int FUN_8c064a82(int a4, int a5);
void FUN_8c065150(int a4);
int FUN_8c068516(int a4);
int FUN_8c0731a4(int a4, int a5, int a6, int a7);
int FUN_8c079ea0(int a4, float f4, float f5);
void FUN_8c07abb8(int a4);
int FUN_8c07ae96(int a4, int a5);
void FUN_8c07aee0(int a4, int a5);
void FUN_8c07b002(int a4, int a5);
int FUN_8c083018(int a4);
int FUN_8c0830a0(int a4);
int FUN_8c083658(int a4, int a5, int a6, int a7);
void FUN_8c0847f2(float f4);
int FUN_8c085ae0(int a4, int a5, int a6);
int FUN_8c0909d0(int a4, int a5, int a6);
void FUN_8c094de4(int a4, int a5, int a6, int a7);
void FUN_8c095e7a(int a4, int a5, int a6, int a7);
int FUN_8c095fe2(Stk4 s);
void FUN_8c096800(int a4);
void FUN_8c0967ea(int a4);
int FUN_8c0970c0(int a4, int a5, int a6, int a7);
int FUN_8c0975a6(int a4);
float FUN_8c0a211e(int a4, int a5);
int FUN_8c0ab440(int a4);
int FUN_8c0ab456(int a4);
int FUN_8c0ab46c(int a4);
int gdFsLoadDir(void);
int gdFsSetDir(void);
int FUN_8c0cefa4(void);
int gdFsOpen(void);
int FUN_8c0cf000(void);
int gdFsGetSysHn(void);
void gdFsEntryErrFuncAll(void);
int FUN_8c0d1004(int a4);
int FUN_8c0de778(void);
int FUN_8c0ef820(int a4);
int FUN_8c010080(void);
void FUN_8c015ea8(int a4, int a5, int a6, int a7);
float FUN_8c01a5c0(float f4);
int fn_vBrainCopyClone(int a4, int a5);
int FUN_8c047cda(int a4, int a5, int a6, int a7);
int FUN_8c048960(int a4);
int FUN_8c04e28a(int a4);
int FUN_8c04face(int a4, int a5, int a6, int a7);
int FUN_8c050c1e(int a4, int a5, int a6, int a7);
int FUN_8c0518d6(int a4);
int FUN_8c051902(int a4);
int FUN_8c055200(int a4, int a5);
int FUN_8c056868(int a4, int a5, int a6, int a7);
int FUN_8c05688a(int a4, int a5, int a6);
int FUN_8c05a3e0(int a4);
void FUN_8c05e670(int a4, int a5);
void FUN_8c060228(int a4, int a5);
int FUN_8c0611e6(int a4);
int FUN_8c062a4c(int a4);
int FUN_8c064e7c(void);
int FUN_8c07281a(int a4, int a5, int a6);
int FUN_8c087ef6(int a4, int a5);
int FUN_8c092d8e(int a4);
int FUN_8c092d7a(int a4);


float FUN_8c072220(float f4, float f5, float f6)
{
    register float u0;
    register float u1;
    register float u2;

    u0 = (f6 - f4);
    if (0.0f > (f6 - f4)) {
        u1 = (f6 - f4);
        for (;;) {
            u2 = u1;
            u1 = f5;
            u1 = (u1 + u2);
            if (!(0.0f > u1)) {
                break;
            }
        }
        u0 = u1;
    }
    u1 = u0;
    if (!(f5 > u0)) {
        u2 = u0;
        for (;;) {
            u2 = (u2 - f5);
            if (f5 > u2) {
                break;
            }
        }
        u1 = u2;
    }
    return (f4 + u1);
}


void FUN_8c044f66(void)
{
    register int t0;
    register int t1;
    register int t3;
    register int t4;

    t0 = (((struct o0_int *)0x8C0CC8D0)->v);
    t1 = (((struct o18_int *)0x8C0CC8D0)->v);
    t4 = (((struct o10_int *)0x8C0CC8D0)->v);
    if ((unsigned int)t1 < (unsigned int)((t0 << 2) + t1)) {
        t3 = t1;
        for (;;) {
            if ((*(int *)((t3 + 0x0))) == 0) {
                *(unsigned int *)((t4 + 0x14)) = 0x0;
            }
            t3 = (t3 + 0x4);
            t4 = (t4 + 0x48);
            if ((unsigned int)t3 >= (unsigned int)((t0 << 2) + t1)) {
                break;
            }
        }
    }
}


int FUN_8c064b7e(int a4, int a5, int a6, int a7)
{
    int stk[26];

    FUN_8c0153d8(((int)stk + 0), (*(int *)(((*(int *)((a4 + 0x1C))) + 0x24))), a6, a7);
    return (FUN_8c0156ca((*(int *)((a4 + 0x20))), ((int)stk + 0), (*(int *)((a4 + 0x24))), 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28)));
}


int FUN_8c064dda(int a4)
{
    register int t0;
    register int t1;

    FUN_8c064b2a(a4);
    t0 = *(int *)((a4 + 0x8));
    if (t0 != 0) {
        t1 = t0;
        for (;;) {
            t0 = ((int (*)(int))(FUN_8c064dda))(t1);
            t1 = (*(int *)((t1 + 0x14)));
            if (t1 == 0) {
                break;
            }
        }
    }
    return FUN_8c06452c();
}


int FUN_8c052c80(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)0x8C158A74;
    t1 = t0;
    if ((unsigned int)0x0 < (unsigned int)a4) {
        t2 = t0;
        t0 = 0x0;
        for (;;) {
            t0 = (t0 + 0x1);
            t2 = (*(int *)((t2 + 0x0)));
            if ((unsigned int)t0 >= (unsigned int)a4) {
                break;
            }
        }
        t1 = t2;
    }
    if (t1 != 0) {
        return (*(int *)((t1 + 0xC)));
    }
    return 0x0;
}


int FUN_8c08422a(int a4, int a5)
{
    register int t1;
    register int t2;

    t1 = (*(int *)((a4 + 0x4)));
    t2 = 0x0;
    for (;;) {
        if ((int)t2 >= (int)(*(int *)((a4 + 0x8)))) {
            return 0x0;
        }
        if ((*(int *)((t1 + 0x0))) == a5) {
            break;
        }
        t1 = (t1 + 0xC);
        t2 = (t2 + 0x1);
    }
    return t1;
}


int FUN_8c0a1248(int a4, int a5)
{
    register int t0;
    register int t2;

    t0 = *(int *)((a4 + 0xC));
    *(unsigned int *)((a4 + 0xC)) = (*(int *)((a4 + 0x10)));
    t2 = FUN_8c0a11c0(a4, a5);
    *(unsigned int *)((a4 + 0xC)) = t0;
    return t2;
}
