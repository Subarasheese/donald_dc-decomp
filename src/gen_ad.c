/* Straight-line functions with calls and guards (batch gen_ad): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[4]; } Stk4;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o108_uint { char p[0x108]; unsigned int v; };
struct o128_float { char p[0x128]; float v; };
struct o12C_float { char p[0x12C]; float v; };
struct o130_int { char p[0x130]; int v; };
struct o13C_uint { char p[0x13C]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o170_int { char p[0x170]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o180_int { char p[0x180]; int v; };
struct o184_int { char p[0x184]; int v; };
struct o18C_int { char p[0x18C]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o1C0_int { char p[0x1C0]; int v; };
struct o1D_uchar { char p[0x1D]; unsigned char v; };
struct o1E_uchar { char p[0x1E]; unsigned char v; };
struct o2_short { char p[0x2]; short v; };
struct o20_float { char p[0x20]; float v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o3A_short { char p[0x3A]; short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_int { char p[0x44]; int v; };
struct o48_int { char p[0x48]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o4C_short { char p[0x4C]; short v; };
struct o4EC_int { char p[0x4EC]; int v; };
struct o4F0_int { char p[0x4F0]; int v; };
struct o58_float { char p[0x58]; float v; };
struct o5C_float { char p[0x5C]; float v; };
struct o5C_int { char p[0x5C]; int v; };
struct o60_float { char p[0x60]; float v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_float { char p[0x78]; float v; };
struct o7C_float { char p[0x7C]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o830_int { char p[0x830]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o92C_int { char p[0x92C]; int v; };
struct o94_int { char p[0x94]; int v; };
struct o98_int { char p[0x98]; int v; };
struct o9C_uchar { char p[0x9C]; unsigned char v; };
struct o9F0_uint { char p[0x9F0]; unsigned int v; };
struct oAA_short { char p[0xAA]; short v; };
struct oAAC_uint { char p[0xAAC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oE8_int { char p[0xE8]; int v; };
struct oEC_float { char p[0xEC]; float v; };
struct oFC0_uint { char p[0xFC0]; unsigned int v; };
struct oFCC_int { char p[0xFCC]; int v; };
int FUN_0c187a88(int, int, int, int);
int FUN_0c187d98(int, int, int);
int FUN_8c01029c(int);
int FUN_8c01e746(int);
int FUN_8c01f82c(void);
int FUN_8c020624(int);
int FUN_8c020758(int);
int FUN_8c0213c0(void);
int FUN_8c03cefc(int, int, int, int);
int FUN_8c03d196(int, int, int, int);
int FUN_8c0441e8(int);
int FUN_8c044ca0(void);
int FUN_8c046d00(void);
int FUN_8c0478c4(void);
int FUN_8c048260(int, int, int);
int FUN_8c052fe0(int);
int FUN_8c053260(void);
int FUN_8c055420(int);
int FUN_8c058440(int);
int FUN_8c05907a(void);
int FUN_8c059e16(int);
int FUN_8c059e2e(int);
int FUN_8c05cda0(int, int, int, int);
int FUN_8c05d400(int);
int FUN_8c05e7e8(int, int, int, int);
int FUN_8c05eb80(int, int);
int FUN_8c0608e0(int, int);
int FUN_8c063780(int);
int FUN_8c0644de(void);
int FUN_8c06481e(int);
int FUN_8c064be0(int, int, int);
int FUN_8c06b95a(int);
int FUN_8c06c044(int);
int FUN_8c06d4d0(int, int, int, int);
int FUN_8c06d81c(void);
int FUN_8c070334(int, int, int);
int FUN_8c07042a(int, int);
int FUN_8c070cd4(int);
int FUN_8c073920(int, int, int, int);
int FUN_8c074fd8(void);
int FUN_8c075196(void);
int FUN_8c0756c0(int, int);
int FUN_8c075c42(int, ...);
int FUN_8c075c4c(int, ...);
int FUN_8c075d1e(int, ...);
int FUN_8c075e00(void);
int FUN_8c076e00(int, int, int, int);
int FUN_8c079f00(int, int, int, int);
int FUN_8c07b9a8(int, int, int);
int FUN_8c08555a(int, int);
int FUN_8c08690c(int, int);
int FUN_8c086910(int, int);
int FUN_8c08f864(int);
int FUN_8c093b74(int, int, int);
int FUN_8c095888(int);
int FUN_8c098f90(int, int, int);
int FUN_8c09d060(int, int, int, int);
int FUN_8c0a1722(void);
int FUN_8c0a1a50(int, ...);
int FUN_8c0ad130(int, int, int, int, float, float);
int FUN_8c0d7532(int, int, int, int);
int FUN_8c0d7e4c(int);
int FUN_8c0e459c(void);
int FUN_8c0e5690(int);
int FUN_8c0e593e(int);
int FUN_8c0e5db6(int);
int FUN_8c0e728e(int, int, int);
int FUN_8c0e8a18(int, int, int);
int FUN_8c0ea5c4(int);
int FUN_8c0ea5fe(int);
int FUN_8c0eab2e(int, int, int, int);
int FUN_8c0eb35a(int);
int FUN_8c0eb486(int);
int FUN_8c0eb57c(int);
int FUN_8c0eb5c8(int);
int FUN_8c0ec062(int);
int FUN_8c0ec10a(int, int);
int FUN_8c0ec17e(int, int);
int FUN_8c0ed3d8(int, int, int, int, int);
int FUN_8c0edbc0(int, int, int, int, int, int);
int FUN_8c0edc0a(int, int, int, int);
int FUN_8c0eddf8(int, int, int, int, int, int);
int FUN_8c0ede2e(int, int, int, int);
int FUN_8c0edf48(void);
int FUN_8c0ee00c(int, int, int);
int FUN_8c0ee110(int, int);
int FUN_8c0ee150(int, int, int, int, int, int);
int FUN_8c0ee662(int, int, int, int);
int FUN_8c0ee7de(int, int, int);
int FUN_8c0ee87e(int, int, int, int);
int FUN_8c0eee04(int);
int FUN_8c0f28a8(int);
int FUN_8c0f2d20(int, int, int, int, int, int);
int FUN_8c0f45f8(int, int);
int FUN_8c0fe908(int, int, int, int, int, int, int, int, int);
int FUN_8c1010f8(void);
int FUN_8c10112a(int);
int FUN_8c103820(int, int, int);
int FUN_8c103830(int, int);
int FUN_8c1038ca(int);
int FUN_8c10394e(int);
int FUN_8c103980(int);
int FUN_8c103a62(void);
int FUN_8c10454e(int, int);
int FUN_8c10461e(int);
int FUN_8c10499a(int);
int FUN_8c105532(int);
int FUN_8c105a4c(int, int, int);
int FUN_8c10f9f8(int);
int FUN_8c112c14(int);
int FUN_8c112cb4(int);
int FUN_8c112cf2(int);
int FUN_8c112d90(int);
int FUN_8c1137bc(int, int, int);
int FUN_8c113a2c(int, int, int, int);
int FUN_8c116718(void);
int FUN_8c117428(int, int, int);
int FUN_8c118814(int);
int FUN_8c118934(int);
int FUN_8c118a3c(int);
int FUN_8c119784(void);
int SAI_fn_bFreeAnElementFromList(int, int, int);
int SAI_fn_bInsertAnElementInList(int, int, int, int, int);
int SAI_fn_bInsertCharInTable(int, int);
extern float _builtin_fipr(float *, float *);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
extern float _builtin_sqrtf(float);
float _in_asins(float);
int fn_ucChangeComportIntell(int, int);
int gdFsGetStat(int);
int kmBeginPass(int);
int kmBeginScene(int);
int kmiWriteRegister(int, int);
int kmyInitializeFogTable(void);
int strncpy(int, int, int);
int thunk_FUN_8c0a18b2(int);
int thunk_FUN_8c0a1a08(void);
int thunk_FUN_8c0a1a90(int, int, int);
int thunk_FUN_8c0b759e(void);
int thunk_FUN_8c10691c(int);
int thunk_FUN_8c106938(int);
int vmsfs_read_retry(int, int, int);
int vmsfs_write_retry(int, int, int);
int FUN_8c07e96c(int a4, int a5, int a6, int a7);
int FUN_8c073e4e(int a4);
int FUN_8c086688(int a4);
int FUN_8c0790a4(int a4, int a5);
int FUN_8c0d971c(int a4, int a5, int a6, int a7);
int FUN_8c0d981a(int a4, int a5, int a6, int a7);
int FUN_8c0d98b2(void);
int FUN_8c0d9836(int a4, int a5, int a6, int a7);
int FUN_8c0e4c36(int a4, int a5);
void FUN_8c0e8b7a(void);
void FUN_8c0e8e4e(void);
void FUN_8c0e9272(void);
int FUN_8c0e973a(int a4, int a5, int a6);
int FUN_8c0ea06a(int a4, int a5);
int FUN_8c0ea28c(int a4);
int FUN_8c0ebb70(int a4, int a5);
int FUN_8c0ee61a(int a4, int a5, int a6);
int FUN_8c0fe4dc(void);
int FUN_8c0fe4f8(void);
int FUN_8c0fe5ce(int a4);
int FUN_8c1010c8(void);
int FUN_8c1038ec(int a4);
int vmsfs_c_setcallbackparam(int a4);
int FUN_8c111542(int a4);
int FUN_8c1148c0(int a4);
int FUN_8c114918(int a4);
int FUN_8c114964(int a4);
int FUN_8c114980(int a4);
int FUN_8c118b40(int a4);
int FUN_8c0152dc(int a4, int a5, int a6, int a7);
void FUN_8c021af6(void);
float FUN_8c0273e2(int a4);
int FUN_8c037990(int a4, int a5);
int FUN_8c03b224(int a4, int a5, int a6, int a7);
int FUN_8c03b23e(int a4, int a5, int a6, int a7);
int FUN_8c053798(void);
int FUN_8c055b10(int a4);
int FUN_8c055af2(int a4);
float FUN_8c05eaaa(int a4);
float FUN_8c05eac4(int a4);
float FUN_8c05eade(int a4);
int FUN_8c0663ee(int a4, int a5);
int FUN_8c0692fe(int a4, int a5, int a6);
int FUN_8c069318(int a4, int a5, int a6, float f4);
float FUN_8c069360(int a4, int a5, int a6);
int FUN_8c069386(int a4, int a5, int a6);
int FUN_8c070a6c(int a4, int a5);
int FUN_8c070ac0(int a4, int a5);
void FUN_8c0757c4(int a4);
int FUN_8c075dc0(void);
int FUN_8c076f4c(void);
int FUN_8c07798e(int a4);
int FUN_8c077da4(int a4, int a5);
int FUN_8c07d752(int a4, int a5, int a6, int a7);
int FUN_8c07d738(int a4, int a5, int a6, int a7);
int FUN_8c07d7c0(int a4, int a5, int a6, int a7);
int FUN_8c07d76c(int a4, int a5, int a6, int a7);
int FUN_8c08e1e8(int a4);
int FUN_8c0912a0(void);
int FUN_8c09a3ca(int a4, int a5);
int FUN_8c09b2d2(int a4);
int FUN_8c09b376(int a4, int a5);
int FUN_8c09f0fa(int a4, int a5, int a6, int a7);
int FUN_8c0a8d3c(int a4);
int FUN_8c0a8d56(int a4);
int FUN_8c0b9b74(int a4, int a5, int a6, int a7);
int FUN_8c0d756a(int a4, int a5, int a6, int a7);
int FUN_8c0dae30(int a4, int a5);
int FUN_8c0e5190(void);
int FUN_8c0e9840(int a4, int a5, int a6);
int FUN_8c0e9ddc(int a4);
int FUN_8c0ea7e4(int a4);
int FUN_8c0ea7ca(int a4);
int FUN_8c0eac36(int a4);
int FUN_8c0ec048(int a4, int a5, int a6);
void FUN_8c0ed420(int a4, int a5, int a6, int a7);
int FUN_8c0ee502(int a4);
int FUN_8c0ee51c(int a4, int a5);
int FUN_8c0ee8c8(int a4, int a5, int a6, int a7);
int FUN_8c0ee8e2(int a4, int a5, int a6, int a7);
int FUN_8c0ee8fc(int a4, int a5, int a6, int a7);
int FUN_8c0eeefa(int a4);
int mpdrv_stat(int a4, int a5);
int kmyInitializeTA(int a4, int a5, int a6, int a7);
int FUN_8c101dc4(int a4);
int FUN_8c103a66(int a4);
int FUN_8c103ecc(int a4);
int FUN_8c1045e0(void);
int FUN_8c1045fa(void);
int FUN_8c104b1a(int a4);
int FUN_8c112b56(int a4);
int FUN_8c113638(int a4);
int FUN_8c015a4c(int a4, int a5, int a6);
int FUN_8c0169e0(int a4);
int FUN_8c01a76c(int a4, int a5);
int FUN_8c01acee(int a4, int a5);
int FUN_8c01dbb2(int a4, int a5, int a6);
int FUN_8c020c08(int a4, int a5, int a6);
int FUN_8c020c30(int a4);
int FUN_8c03759e(int a4, int a5, int a6, int a7);
int FUN_8c0375b6(int a4, int a5, int a6, int a7);
int FUN_8c03784e(int a4, int a5, int a6, int a7);
int FUN_8c058110(int a4);
int FUN_8c059dfe(int a4);
int FUN_8c059de0(void);
int FUN_8c05e8d4(int a4);
float FUN_8c05ea92(int a4);
int FUN_8c05f42c(int a4);
int FUN_8c05f410(int a4);
int FUN_8c05f86a(int a4);
int FUN_8c0604a0(void);
void FUN_8c060b60(void);
int FUN_8c0633c6(int a4);
int FUN_8c066e28(int a4);
int FUN_8c066e40(int a4);
int FUN_8c066e98(int a4);
int FUN_8c066eb0(int a4);
int FUN_8c068112(int a4, int a5, int a6);
int FUN_8c0690dc(int a4, int a5);
int FUN_8c06cbfc(int a4, int a5);
int FUN_8c0761ec(int a4);
int FUN_8c076ee0(int a4, int a5, int a6, int a7);
int FUN_8c077d8c(void);
int FUN_8c080cf6(int a4, int a5, int a6);
int FUN_8c0884c0(int a4, int a5, int a6, int a7);
int FUN_8c08ccba(int a4, int a5);
int FUN_8c08e502(int a4);
int FUN_8c08f79c(int a4);
int FUN_8c08f814(int a4);
int FUN_8c0a4754(int a4, int a5, int a6, int a7);
int FUN_8c0af7a0(int a4);
int FUN_8c0b7082(int a4);
int FUN_8c09cdcc(int a4, int a5, int a6, int a7);
void FUN_8c0d4e1c(int a4);
int FUN_8c09de80(int a4, int a5, int a6, int a7);
int FUN_8c0d73d8(void);
int FUN_8c0d8004(int a4, int a5, int a6, int a7);
void FUN_8c0e45dc(int a4);
void FUN_8c0e5a7c(int a4);
int FUN_8c0e5ae6(int a4, int a5, int a6, int a7);
int FUN_8c0e5d9e(int a4);
int FUN_8c0e8b48(void);
int FUN_8c0e8e1c(void);
int FUN_8c0e9240(void);
int FUN_8c0ea03a(int a4);
int FUN_8c0ea052(int a4);
void FUN_8c0eac58(int a4);
int FUN_8c0eba20(int a4);
int FUN_8c0eb342(int a4);
int FUN_8c0ebaf0(int a4);
int FUN_8c0ec23e(int a4);
void FUN_8c0ec4c8(int a4, int a5, int a6);
int FUN_8c0f3904(int a4);
int FUN_8c0f38c0(int a4);
int FUN_8c0f3948(int a4);
int FUN_8c0f398c(int a4);
int FUN_8c0f3b58(int a4);
void FUN_8c0f58a8(int a4);
int FUN_8c0fe7c6(void);
void FUN_8c0feafc(int a4);
int FUN_8c1010b0(int a4);
int FUN_8c103a4a(int a4);
int vmsfs_exit(void);
int FUN_8c109afe(int a4);
int FUN_8c109b16(int a4);
int FUN_8c10f7c0(int a4);
int FUN_8c10f7d8(int a4);
int FUN_8c110e24(void);
int FUN_8c11381c(int a4, int a5, int a6, int a7);
int FUN_8c119806(int a4, int a5, int a6);
void FUN_8c121190(int a4, int a5, int a6);
int FUN_8c010c66(void);
int FUN_8c010c7c(void);
int FUN_8c010d20(void);
int FUN_8c010d36(void);
int FUN_8c010de0(void);
int FUN_8c010df6(void);
int FUN_8c010ea0(void);
int FUN_8c010eb6(void);
void FUN_8c0159e6(int a4, int a5);
int FUN_8c0159fc(int a4, int a5);
int FUN_8c015a36(int a4, int a5, int a6);
int FUN_8c015c08(int a4, int a5, int a6, int a7, int a8);
void FUN_8c015fc6(float f4);
void FUN_8c0173e0(int a4, int a5, int a6);
int FUN_8c01e6dc(int a4);
void FUN_8c01f7c4(int a4, int a5);
int FUN_8c02045c(float f4);
float FUN_8c0484da(float f4);
int FUN_8c0531d0(int a4, int a5, int a6, int a7);
int FUN_8c0561c6(int a4);
int FUN_8c058f90(int a4);
int FUN_8c05f840(int a4);
int FUN_8c06211a(void);
int FUN_8c064878(int a4);
int FUN_8c06488e(int a4);
void FUN_8c068292(float f4);
int FUN_8c069580(int a4, int a5, int a6);
float FUN_8c07029c(int a4, int a5);
int FUN_8c070af4(int a4, int a5);
int FUN_8c070c20(int a4, int a5);
int FUN_8c073d4a(int a4, int a5);
int FUN_8c077d62(int a4, int a5);
void FUN_8c078370(int a4);
int FUN_8c07b8e2(int a4);
int FUN_8c084f20(int a4, float f4, float f5);
void FUN_8c086638(int a4);
int FUN_8c086916(int a4, int a5);
void FUN_8c086960(int a4, int a5);
void FUN_8c086a82(int a4, int a5);
int FUN_8c08ea38(int a4);
int FUN_8c08eac0(int a4);
int FUN_8c08ecf8(int a4, int a5, int a6, int a7);
float FUN_8c08ffde(int a4, int a5);
int FUN_8c0990b0(int a4, int a5, int a6);
int FUN_8c09df82(Stk4 s);
int FUN_8c09f060(int a4, int a5, int a6, int a7);
int FUN_8c09f546(int a4);
int FUN_8c0b7840(int a4);
int FUN_8c0b7856(int a4);
int FUN_8c0b786c(int a4);
void FUN_8c0d4e34(int a4);
int FUN_8c0d51b8(void);
void FUN_8c0d52cc(void);
void FUN_8c0d73f0(int a4);
int FUN_8c0d7fee(int a4, int a5, int a6, int a7);
void FUN_8c0d989c(int a4, int a5, int a6, int a7);
int FUN_8c0daeca(int a4);
void FUN_8c0e45f4(int a4);
int FUN_8c0e5974(void);
void FUN_8c0e5a94(int a4);
void FUN_8c0e8b60(int a4, int a5);
void FUN_8c0e8e34(int a4, int a5);
void FUN_8c0e9258(int a4, int a5);
int FUN_8c0e9b58(int a4, int a5, int a6);
void FUN_8c0eac70(int a4);
int FUN_8c0eb7ee(int a4);
int FUN_8c0ed2d8(int a4, int a5);
int FUN_8c0ee7ee(int a4);
int FUN_8c0f2704(void);
int FUN_8c0f3cb8(int a4, int a5, int a6);
void FUN_8c0f58c0(int a4);
int FUN_8c0de778(void);
void FUN_8c0fe7de(int a4);
void FUN_8c0feb14(int a4);
int FUN_8c102e48(int a4, int a5, int a6);
int FUN_8c104b04(int a4);
void FUN_8c11109c(void);
int FUN_8c114eb4(int a4, int a5);
int FUN_8c119888(int a4);
int FUN_8c010080(void);
int FUN_8c010b00(void);
int FUN_8c010b14(void);
int FUN_8c010c1e(void);
int FUN_8c010cc0(void);
int FUN_8c010cd4(void);
int FUN_8c010ce8(void);
int FUN_8c010d86(void);
int FUN_8c010d9a(void);
int FUN_8c010e46(void);
int FUN_8c010e5a(void);
void FUN_8c01a7c8(int a4, int a5, int a6, int a7);
int FUN_8c02071c(void);
float FUN_8c0213a0(float f4);
int FUN_8c03cfba(int a4, int a5, int a6);
int FUN_8c03dd76(int a4);
int FUN_8c05bdca(int a4);
int FUN_8c05c760(void);
int FUN_8c05eb9e(int a4, int a5, int a6, int a7);
int FUN_8c05f856(int a4);
int FUN_8c05f882(int a4);
int FUN_8c063180(int a4, int a5);
int FUN_8c06480a(int a4, int a5, int a6);
int FUN_8c06b940(int a4);
int FUN_8c06bd36(int a4, int a5);
void FUN_8c0703b0(int a4, int a5);
void FUN_8c072b48(int a4, int a5);
int FUN_8c075494(int a4);
void FUN_8c084ece(int a4, int a5);
void FUN_8c084ee2(int a4, int a5);
void FUN_8c08698a(int a4, int a5);
int FUN_8c09b45a(int a4);
int FUN_8c09b46e(int a4);
int FUN_8c09f466(Stk4 s);
int FUN_8c09f47a(Stk4 s);
int FUN_8c09f48e(Stk4 s);
float FUN_8c0a3b00(float f4);
int FUN_8c0ad666(int a4, int a5, int a6);
int FUN_8c0b7780(int a4);
void FUN_8c0e59f6(void);
int FUN_8c0ea5b0(int a4);
int FUN_8c0f3ca4(void);
int kmyInitializeInterrupt(int a4, int a5, int a6, int a7);
int FUN_8c0fe8e6(int a4, int a5, int a6, int a7);
int FUN_8c0fe954(int a4, int a5, int a6, int a7);
void FUN_8c101178(int a4);
void FUN_8c10118c(int a4);
void FUN_8c103850(int a4);
int FUN_8c1038b6(int a4);
int FUN_8c103d2e(int a4, int a5);
int FUN_8c10497c(void);
int FUN_8c104904(int a4, int a5);
int FUN_8c11076c(int a4, int a5, int a6, int a7);
int FUN_8c110e3c(void);
void FUN_8c110f20(void);
int FUN_8c11322c(void);
void FUN_8c114d3e(int a4);
void FUN_8c117d08(int a4);
int FUN_8c118e16(int a4);
void FUN_8c11981e(int a4);
int FUN_8c010aa8(void);
int FUN_8c010aba(void);
void FUN_8c0159c2(int a4, int a5);
int FUN_8c0159d4(int a4, int a5);
void FUN_8c015a12(int a4, int a5);
int FUN_8c015a24(int a4, int a5);
int FUN_8c0154d0(void);
int FUN_8c017404(void);
int FUN_8c02d9c6(int a4);
int FUN_8c046e26(void);
int FUN_8c046e48(void);
int FUN_8c052ace(void);
int FUN_8c052f94(void);
int FUN_8c0558e6(int a4);
void FUN_8c05cd56(int a4, int a5, int a6, int a7);
int FUN_8c05e24e(void);
int FUN_8c05e8ec(int a4, int a5);
int FUN_8c0648ba(int a4);
int FUN_8c06f592(int a4);
int FUN_8c06f5a4(int a4);
int FUN_8c073012(int a4);
void FUN_8c073b1a(Stk4 s);
int FUN_8c0757de(int a4, int a5);
int FUN_8c078f8a(void);
int FUN_8c07a660(int a4, int a5);
int FUN_8c08b952(void);
int FUN_8c08ea00(int a4, int a5);
int FUN_8c09f04e(int a4, int a5, int a6);
void FUN_8c0a069c(int a4);
int FUN_8c0a1b20(int a4, int a5);
int FUN_8c0a1bee(void);
int FUN_8c0b76ec(Stk4 s);
int FUN_8c0d6440(int a4);
void FUN_8c0eb2d0(int a4);

int FUN_8c07e96c(int a4, int a5, int a6, int a7)
{
    int stk[6];
    register int t1;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    *(unsigned int *)(((int)stk + 0)) = t1;
    FUN_8c070cd4((*(int *)(((int)stk + 4))));
    return (*(int *)(((int)stk + 0)));
}

int FUN_8c073e4e(int a4)
{
    register int t1;

    t1 = *(int *)0x8C309784;
    if (t1 != 0) {
        for (;;) {
            if ((*(int *)((t1 + 0x0))) == a4) {
                break;
            }
            t1 = (*(int *)((t1 + 0x28)));
            if (t1 == 0) {
                return 0x0;
            }
        }
        return t1;
    }
    return 0x0;
}

int FUN_8c086688(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)0x8C3126C8;
    if ((unsigned int)0x8C312218 < (unsigned int)((t0 << 2) + 0x8C312218)) {
        t1 = 0x8C312218;
        for (;;) {
            t2 = *(int *)((t1 + 0x0));
            t1 = (t1 + 0x4);
            (((struct o9C_uchar *)(t2))->v) = a4;
            if ((unsigned int)t1 >= (unsigned int)((t0 << 2) + 0x8C312218)) {
                break;
            }
        }
        t0 = 0x9C;
    }
    return t0;
}

int FUN_8c0790a4(int a4, int a5)
{
    register int t7;
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t7 = 0x0;
    if ((int)a5 > 0) {
        t0 = (0x0 + a4);
        t1 = 0x0;
        t2 = 0x0;
        for (;;) {
            t3 = *(signed char *)((t0 + 0x0));
            t0 = (t0 + 0x1);
            t1 = (t1 + 0x1);
            t2 = (t2 + (unsigned char)t3);
            if ((int)t1 >= (int)a5) {
                break;
            }
        }
        t7 = t2;
    }
    return t7;
}

int FUN_8c0d971c(int a4, int a5, int a6, int a7)
{
    int stk[1];
    register int t0;

    t0 = FUN_8c0edbc0(a4, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4));
    if (t0 != 0) {
        return FUN_8c0d7e4c(0xFFFFFECE);
    }
    return t0;
}

int FUN_8c0d981a(int a4, int a5, int a6, int a7)
{
    int stk[1];
    register int t1;

    t1 = FUN_8c0ed3d8((*(int *)((a4 + 0x34))), a5, a6, a7, *(int *)((int)stk + 0));
    if (t1 != 0) {
        return FUN_8c0d7e4c(0xFFFFFEC9);
    }
    return 0x0;
}

int FUN_8c0d98b2(void)
{
    register int t0;

    t0 = FUN_8c0edf48();
    if (t0 != 1) {
        return 0x1;
    }
    return 0x0;
}

int FUN_8c0d9836(int a4, int a5, int a6, int a7)
{
    register int t1;

    t1 = FUN_8c0edc0a((*(int *)((a4 + 0x34))), a5, a6, a7);
    if (t1 != 0) {
        return FUN_8c0d7e4c(0xFFFFFECD);
    }
    return 0x0;
}

int FUN_8c0e4c36(int a4, int a5)
{
    return FUN_8c020c08(a5, 0x0, ((((a4 << 2) << 2) + a4) << 2));
}

void FUN_8c0e8b7a(void)
{
    if ((int)(*(int *)0x8C11F520) <= 0) {
        *(unsigned int *)0x8C11F520 = ((*(int *)0x8C11F520) + 0x1);
        FUN_8c020c08(0x8C34E3F4, 0x0, 0x480);
    return;
    }
}

void FUN_8c0e8e4e(void)
{
    if ((int)(*(int *)0x8C11F558) <= 0) {
        *(unsigned int *)0x8C11F558 = ((*(int *)0x8C11F558) + 0x1);
        FUN_8c020c08(0x8C34E874, 0x0, 0xC00);
    return;
    }
}

void FUN_8c0e9272(void)
{
    if ((int)(*(int *)0x8C11F58C) <= 0) {
        *(unsigned int *)0x8C11F58C = ((*(int *)0x8C11F58C) + 0x1);
        FUN_8c020c08(0x8C34F474, 0x0, 0xC00);
    return;
    }
}

int FUN_8c0e973a(int a4, int a5, int a6)
{
    int t0;

    *(unsigned int *)((a6 + 0x0)) = 0x12;
    if (((int)a5 >= (int)0x12) && (t0 = *(short *)((a4 + 0x0)), (unsigned short)t0 == 0x180)) {
        return 0x1;
    }
    return 0x0;
}

int FUN_8c0ea06a(int a4, int a5)
{
    return FUN_8c103820(a4, ((((struct o4F0_int *)(((0x24F4 + a4) + 0xEF4)))->v)), a5);
}

int FUN_8c0ea28c(int a4)
{
    FUN_8c0ee00c(a4, 0xF, 0x2);
    return FUN_8c0ee7de(a4, 0x8C0EA2E4, 0x2);
}

int FUN_8c0ebb70(int a4, int a5)
{
    return FUN_8c103820(a4, ((((struct o4F0_int *)(((0x24F4 + a4) + 0x9F8)))->v)), a5);
}

int FUN_8c0ee61a(int a4, int a5, int a6)
{
    if (((((struct o180_int *)((0x9F0 + a4)))->v)) != -5) {
        *(unsigned int *)((a5 + 0x0)) = ((((struct o180_int *)((0x9F0 + a4)))->v));
        *(unsigned int *)((a6 + 0x0)) = ((((struct o184_int *)((0x9F0 + a4)))->v));
        return 0x0;
    }
    return FUN_8c0ee662(a4, a5, a6, (0x9F0 + a4));
}

int FUN_8c0fe4dc(void)
{
    register int t0;

    t0 = FUN_8c110e24();
    if (t0 != 0) {
        return FUN_8c0e5690(0xFFFFFF9A);
    }
    return 0x0;
}

int FUN_8c0fe4f8(void)
{
    register int t0;

    t0 = FUN_8c110e3c();
    if (t0 != 0) {
        return FUN_8c0e5690(0xFFFFFF99);
    }
    return 0x0;
}

int FUN_8c0fe5ce(int a4)
{
    register int t1;

    t1 = FUN_8c0e593e(((((struct o40_int *)(a4))->v)));
    if (t1 != 0) {
        return FUN_8c0e5690(0xFFFFFF95);
    }
    return 0x0;
}

int FUN_8c1010c8(void)
{
    register int t0;

    t0 = FUN_8c1010f8();
    if (t0 == 0) {
        return 0x0;
    }
    return (FUN_8c10112a(t0));
}

int FUN_8c1038ec(int a4)
{
    register int t0;

    t0 = FUN_0c187d98((a4 + 0x20), 0x8C11DC70, 0xC);
    return (((t0 == 0)) ? 1 : 0);
}

int vmsfs_c_setcallbackparam(int a4)
{
    register int t0;

    t0 = 0x8C36A388;
    for (;;) {
        (((struct o74_uint *)(t0))->v) = a4;
        t0 = (t0 + 0x80);
        if ((unsigned int)t0 >= (unsigned int)0x8C36A788) {
            break;
        }
    }
    return 0x74;
}

int FUN_8c111542(int a4)
{
    register int t1;

    t1 = 0x4;
    if (((((struct o18C_int *)(a4))->v)) == 0) {
        t1 = 0xFFFFFFFF;
    }
    (((struct o13C_uint *)(a4))->v) = t1;
    (((struct o108_uint *)(a4))->v) = t1;
    return 0x18C;
}

int FUN_8c1148c0(int a4)
{
    if (a4 == 0) {
        FUN_8c10461e(0x8C11E6CC);
        return 0xFFFFFFFD;
    }
    return (*(int *)((a4 + 0x18)));
}

int FUN_8c114918(int a4)
{
    if (a4 == 0) {
        FUN_8c10461e(0x8C11E720);
        return 0xFFFFFFFD;
    }
    return (*(int *)((a4 + 0x14)));
}

int FUN_8c114964(int a4)
{
    if (a4 == 0) {
        FUN_8c10461e(0x8C11E780);
        return 0xFFFFFFFD;
    }
    return (*(int *)((a4 + 0x24)));
}

int FUN_8c114980(int a4)
{
    if (a4 == 0) {
        FUN_8c10461e(0x8C11E7B0);
        return 0xFFFFFFFD;
    }
    return (*(signed char *)((a4 + 0x1)));
}

int FUN_8c118b40(int a4)
{
    if (((((struct oAA_short *)(a4))->v)) == 2) {
        return FUN_8c118a3c(a4);
    }
    if (((((struct oAA_short *)(a4))->v)) == 1) {
        return FUN_8c118934(a4);
    }
    return FUN_8c118814(a4);
}

int FUN_8c0152dc(int a4, int a5, int a6, int a7)
{
    FUN_0c187a88(a5, (*(int *)0x8C0C40B0), 0x1C, a7);
    return 0x1;
}

void FUN_8c021af6(void)
{
    register int t0;

    if ((unsigned int)0x8C16512C < (unsigned int)0x8C165474) {
        t0 = 0x8C16512C;
        for (;;) {
            *(unsigned int *)((t0 + 0x14)) = 0x0;
            t0 = (t0 + 0x18);
            if ((unsigned int)t0 >= (unsigned int)0x8C165474) {
                break;
            }
        }
    }
}

float FUN_8c0273e2(int a4)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;

    u0 = *(float *)((a4 + 0x0));
    u1 = (((struct o4_float *)(a4))->v);
    u2 = (((struct o8_float *)(a4))->v);
    u3 = (u2 * u2);
    u3 = u3 + u1 * u1;
    u1 = u3;
    u1 = u1 + u0 * u0;
    return u1;
}

int FUN_8c037990(int a4, int a5)
{
    FUN_8c06d81c();
    *(unsigned char *)0x8C174F10 = 0x0;
    return a5;
}

int FUN_8c03b224(int a4, int a5, int a6, int a7)
{
    return (unsigned char)(FUN_8c03cefc(a4, a5, (*(int *)(((*(int *)(((*(int *)((a6 + 0x4))) + 0xC))) + 0x0))), a7));
}

int FUN_8c03b23e(int a4, int a5, int a6, int a7)
{
    return (unsigned char)(FUN_8c03d196(a4, a5, (*(int *)(((*(int *)(((*(int *)((a6 + 0x4))) + 0xC))) + 0x0))), a7));
}

int FUN_8c053798(void)
{
    *(unsigned char *)0x8C158088 = 0x0;
    *(unsigned int *)0x8C31186C = (*(int *)0x8C0CE518);
    FUN_8c0478c4();
    return FUN_8c01f82c();
}

int FUN_8c055b10(int a4)
{
    FUN_8c070af4((a4 + 0x42), 0x13);
    return FUN_8c070af4((a4 + 0x40), 0x13);
}

int FUN_8c055af2(int a4)
{
    SAI_fn_bInsertCharInTable((a4 + 0x42), 0x13);
    return SAI_fn_bInsertCharInTable((a4 + 0x40), 0x13);
}

float FUN_8c05eaaa(int a4)
{
    int stk[4];

    FUN_8c086960((*(int *)((a4 + 0x2C))), ((int)stk + 0));
    return (*(float *)(((int)stk + 4)));
}

float FUN_8c05eac4(int a4)
{
    int stk[4];

    FUN_8c086960((*(int *)((a4 + 0x2C))), ((int)stk + 0));
    return (*(float *)(((int)stk + 8)));
}

float FUN_8c05eade(int a4)
{
    int stk[4];

    FUN_8c086960((*(int *)((a4 + 0x2C))), ((int)stk + 0));
    return (*(float *)(((int)stk + 12)));
}

int FUN_8c0663ee(int a4, int a5)
{
    register int t0;

    t0 = FUN_8c058440(a4);
    *(unsigned int *)((t0 + 0x0)) = a5;
    *(unsigned char *)((t0 + 0xC)) = 0x1;
    return 0x1;
}

int FUN_8c0692fe(int a4, int a5, int a6)
{
    return (*(short *)((((*(int *)(((*(int *)(((*(int *)((a4 + 0x14))) + ((short)a5 << 2)))) + 0x0))) + ((((short)a6 << 1) + (short)a6) << 2)) + 0x8)));
}

int FUN_8c069318(int a4, int a5, int a6, float f4)
{
    register int t0;

    t0 = *(int *)((a4 + 0x14));
    *(float *)(((((((short)a6 << 1) + (short)a6) << 2) + (*(int *)(((*(int *)((((short)a5 << 2) + t0))) + 0x0)))) + 0x0)) = f4;
    return t0;
}

float FUN_8c069360(int a4, int a5, int a6)
{
    return (*(float *)(((((((short)a6 << 1) + (short)a6) << 2) + (*(int *)(((*(int *)((((short)a5 << 2) + (*(int *)((a4 + 0x14)))))) + 0x0)))) + 0x0)));
}

int FUN_8c069386(int a4, int a5, int a6)
{
    return (*(int *)((((*(int *)(((*(int *)(((*(int *)((a4 + 0x14))) + ((short)a5 << 2)))) + 0x0))) + ((((short)a6 << 1) + (short)a6) << 2)) + 0x4)));
}

int FUN_8c070a6c(int a4, int a5)
{
    return (SAI_fn_bInsertAnElementInList(0x8C308E50, a4, 0x4, 0x3000, a5));
}

int FUN_8c070ac0(int a4, int a5)
{
    return (SAI_fn_bInsertAnElementInList(0x8C308E50, a4, 0xC, 0x5000, a5));
}

void FUN_8c0757c4(int a4)
{
    if (a4 != (*(int *)0x8C0D0030)) {
        *(unsigned int *)0x8C0D0030 = a4;
        if ((*(int *)0x8C3097A0) != 0) {
            FUN_8c075196();
    return;
        }
        return;
    }
}

int FUN_8c076f4c(void)
{
    register int t0;

    t0 = *(int *)0x8C0D0508;
    *(unsigned int *)0x8C0D0508 = (t0 - 1);
    *(unsigned int *)0x8C17596C = (*(int *)(((((t0 - 1) - 1) << 2) + 0x8C310128)));
    return 0x1;
}

int FUN_8c07798e(int a4)
{
    if ((int)(short)a4 < (int)(*(short *)0x8C0D42A0)) {
        return (*(int *)((0x8C31BD58 + ((short)a4 << 2))));
    }
    return 0x0;
}

int FUN_8c077da4(int a4, int a5)
{
    register int t0;
    register int t2;
    register int t3;

    t0 = *(int *)((a4 + 0x28));
    if (t0 != -1) {
        t2 = *(int *)0x8C31186C;
        t3 = (t2 - 2);
        if (t2 != 0) {
            t3 = (t2 - 1);
        }
        *(unsigned int *)((a4 + 0x28)) = t3;
    }
    return t0;
}

int FUN_8c07d752(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t0;

    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = FUN_8c06d4d0(a4, a5, ((int)stk + 0), a7);
    *(unsigned char *)(((*(int *)(((int)stk + 4))) + 0x1)) = (*(int *)(((int)stk + 0)));
    return t0;
}

int FUN_8c07d738(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t0;

    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = FUN_8c06d4d0(a4, a5, ((int)stk + 0), a7);
    *(unsigned char *)(((*(int *)(((int)stk + 4))) + 0x0)) = (*(int *)(((int)stk + 0)));
    return t0;
}

int FUN_8c07d7c0(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t0;

    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = FUN_8c06d4d0(a4, a5, ((int)stk + 0), a7);
    *(unsigned char *)(((*(int *)(((int)stk + 4))) + 0x3)) = (*(int *)(((int)stk + 0)));
    return t0;
}

int FUN_8c07d76c(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t0;

    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = FUN_8c06d4d0(a4, a5, ((int)stk + 0), a7);
    *(unsigned char *)(((*(int *)(((int)stk + 4))) + 0x2)) = (*(int *)(((int)stk + 0)));
    return t0;
}

int FUN_8c08e1e8(int a4)
{
    register int t3;

    t3 = 0x0;
    if ((0x40 & (unsigned char)(*(signed char *)(((*(int *)(((*(int *)((a4 + 0x4))) + 0x4))) + 0x25)))) != 0) {
        t3 = 0x1;
    }
    return t3;
}

int FUN_8c0912a0(void)
{
    if ((*(short *)0x8C0D35A4) == 0) {
        *(unsigned int *)0x8C317220 = 0x1001;
        return 0x7FFF;
    }
    return 0xC;
}

int FUN_8c09a3ca(int a4, int a5)
{
    return FUN_8c070334((a4 + 0x138), (a4 + 0x138), a5);
}

int FUN_8c09b2d2(int a4)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;

    t1 = *(int *)((a4 + 0x0));
    t2 = a4;
    if (t1 != 2) {
        t3 = t1;
        t1 = a4;
        for (;;) {
            t1 = (*(int *)((t1 + 0x1C)));
            if ((t1 != 0) && (t0 = *(int *)((t1 + 0x0)), t3 = t0, t3 != 2)) continue;
            break;
        }
        t2 = t1;
    }
    return t2;
}

int FUN_8c09b376(int a4, int a5)
{
    return FUN_8c070334((a4 + 0x138), (a4 + 0x138), a5);
}

int FUN_8c09f0fa(int a4, int a5, int a6, int a7)
{
    register int t1;

    if ((*(int *)((a4 + 0xC))) != 0) {
        t1 = *(int *)((a4 + 0x4));
        return ((int (*)(int, int, int, int))(0x8C075680))(t1, a5, a6, a7);
    }
    return thunk_FUN_8c0a18b2((*(int *)((a4 + 0x4))));
}

int FUN_8c0a8d3c(int a4)
{
    register int t0;

    t0 = FUN_8c055420(a4);
    if (t0 != 0) {
        return 0x4;
    }
    return 0x1;
}

int FUN_8c0a8d56(int a4)
{
    register int t0;

    t0 = FUN_8c0633c6(a4);
    if (t0 != 0) {
        return 0x4;
    }
    return 0x1;
}

int FUN_8c0b9b74(int a4, int a5, int a6, int a7)
{
    return FUN_0c187a88(a5, (((a4 << 2) << 1) + 0x8C0C3B40), 0x8, a7);
}

int FUN_8c0d756a(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = 0x0;
    for (;;) {
        if ((int)t0 >= (int)((((struct o98_int *)(a4))->v))) {
            break;
        }
        *(unsigned char *)((t0 + ((((struct o94_int *)(a4))->v)))) = 0x0;
        t0 = (t0 + 0x1);
    }
    return FUN_8c0d7532(a4, t0, 0x0, a7);
}

int FUN_8c0dae30(int a4, int a5)
{
    if (a4 != 0) {
        if (((((struct o4C_short *)(a4))->v)) == 0) {
            return 0x0;
        }
        *(unsigned int *)((a5 + 0x0)) = (*(int *)((a4 + 0xC)));
        return 0x1;
    }
    return 0x0;
}

int FUN_8c0e5190(void)
{
    register int t0;
    register int t2;

    t0 = (((struct o8_int *)0x8C349E74)->v);
    t2 = t0;
    if ((int)t0 < 0) {
        t2 = (t0 + 0x7FF);
    }
    return ((((int)((int)t2 >> 11) >= (int)((((struct o0_int *)0x8C349E74)->v)))) ? 1 : 0);
}

int FUN_8c0e9840(int a4, int a5, int a6)
{
    register int t1;

    t1 = *(int *)(((*(int *)((a4 + 0x0))) + 0x18));
    return ((int (*)(int, int, int, int))(t1))(a4, 0x0, a5, a6);
}

int FUN_8c0e9ddc(int a4)
{
    register int t1;

    t1 = FUN_8c105532((*(int *)(((a4 + 0x33E8) + 0x8))));
    return (((t1 == 3)) ? 1 : 0);
}

int FUN_8c0ea7e4(int a4)
{
    register int t0;

    t0 = FUN_8c0ee110(a4, 0x32);
    if (t0 == 0) {
        return 0x0;
    }
    return 0x1;
}

int FUN_8c0ea7ca(int a4)
{
    register int t0;

    t0 = FUN_8c0ee110(a4, 0x31);
    if (t0 == 0) {
        return 0x0;
    }
    return 0x1;
}

int FUN_8c0eac36(int a4)
{
    *(unsigned int *)0x8C350260 = a4;
    if (a4 != 0) {
        if (((((struct o40_int *)(a4))->v)) == 0) {
            return 0xFFFFFFFF;
        }
        return 0x0;
    }
    return 0xFFFFFFFF;
}

int FUN_8c0ec048(int a4, int a5, int a6)
{
    FUN_8c0ec062(a4);
    FUN_8c0ec10a(a5, a6);
    return FUN_8c0ec17e(a5, a6);
}

void FUN_8c0ed420(int a4, int a5, int a6, int a7)
{
    if ((*(int *)0x8C11C990) != 0x5A5A5A5A) {
        FUN_8c0eab2e(0x0, 0xFF000201, a6, a7);
    return;
    }
}

int FUN_8c0ee502(int a4)
{
    if (((((struct o40_int *)(a4))->v)) == 4) {
        if (((((struct o48_int *)(a4))->v)) != 0) {
            return 0x0;
        }
        return 0x1;
    }
    return 0x0;
}

int FUN_8c0ee51c(int a4, int a5)
{
    if (((((struct o1C0_int *)(a5))->v)) != -1) {
        if (((((struct o44_int *)(a4))->v)) != 4) {
            return 0x0;
        }
        return 0x1;
    }
    return 0x0;
}

int FUN_8c0ee8c8(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = FUN_8c0ee87e(0x5DC0, a5, a6, a7);
    *(unsigned int *)((a7 + 0x0)) = a4;
    return t0;
}

int FUN_8c0ee8e2(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = FUN_8c0ee87e(0x7530, a5, a6, a7);
    *(unsigned int *)((a7 + 0x0)) = a4;
    return t0;
}

int FUN_8c0ee8fc(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = FUN_8c0ee87e(0xEA60, a5, a6, a7);
    *(unsigned int *)((a7 + 0x0)) = a4;
    return t0;
}

int FUN_8c0eeefa(int a4)
{
    register int t0;

    t0 = FUN_8c0eee04(a4);
    if (t0 == 0) {
        return 0x0;
    }
    return 0x1;
}

int mpdrv_stat(int a4, int a5)
{
    register int t1;

    t1 = *(int *)(((FUN_8c0f28a8(a4)) + 0x20));
    return (((t1 == a5)) ? 1 : 0);
}

int kmyInitializeTA(int a4, int a5, int a6, int a7)
{
    register int t0;

    *(unsigned int *)((a4 + 0x0)) = 0x8C366D84;
    *(unsigned int *)0x8C367148 = 0x8C0F97C0;
    t0 = *(int *)0x8C372AC0;
    return ((int (*)(int, int, int, int))(t0))(0x8C372AAC, 0x8C36713C, 0x8C366D84, a7);
}

int FUN_8c101dc4(int a4)
{
    *(unsigned int *)0x8C3680F4 = a4;
    if (a4 != 0) {
        if (((((struct o170_int *)(a4))->v)) != 2) {
            return 0xFFFFFFFF;
        }
        return 0x0;
    }
    return 0xFFFFFFFF;
}

int FUN_8c103a66(int a4)
{
    if (((((struct o4C_int *)(a4))->v)) == 0) {
        return 0x0;
    }
    return FUN_8c103980((a4 + 0x5C));
}

int FUN_8c103ecc(int a4)
{
    register int t0;

    t0 = FUN_8c10454e(a4, 0x1);
    if (t0 == 0) {
        return 0x0;
    }
    return 0x1;
}

int FUN_8c1045e0(void)
{
    register int t0;

    t0 = FUN_8c020c08(0x8C3680F8, 0x0, 0x100);
    (((struct o0_uint *)0x8C12036C)->v) = 0x0;
    (((struct o4_uint *)0x8C12036C)->v) = 0x0;
    return t0;
}

int FUN_8c1045fa(void)
{
    register int t0;

    t0 = FUN_8c020c08(0x8C3680F8, 0x0, 0x100);
    (((struct o0_uint *)0x8C12036C)->v) = 0x0;
    (((struct o4_uint *)0x8C12036C)->v) = 0x0;
    return t0;
}

int FUN_8c104b1a(int a4)
{
    FUN_8c113638((*(int *)((a4 + 0x4))));
    *(unsigned char *)((a4 + 0x1)) = 0x0;
    return 0x0;
}

int FUN_8c112b56(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c112c14((a4 + 0x5B0));
    t1 = FUN_8c112cb4(t0);
    t0 = FUN_8c112cf2(t1);
    return (FUN_8c112d90(t0));
}

int FUN_8c113638(int a4)
{
    register int t1;

    t1 = FUN_8c119888((*(int *)((a4 + 0x8))));
    *(unsigned int *)((a4 + 0x4)) = 0x0;
    return t1;
}

int FUN_8c015a4c(int a4, int a5, int a6)
{
    register int t0;

    t0 = *(int *)((a4 + 0x2C));
    *(unsigned int *)((a6 + 0x0)) = (*(int *)((a4 + 0x28)));
    *(unsigned int *)((a6 + 0x4)) = t0;
    t0 = *(int *)((a4 + 0x34));
    *(unsigned int *)((a6 + 0x8)) = (*(int *)((a4 + 0x30)));
    *(unsigned int *)((a6 + 0xC)) = t0;
    *(unsigned int *)((a5 + 0x0)) = ((((struct o48_int *)(a4))->v));
    return 0x48;
}

int FUN_8c0169e0(int a4)
{
    register int t1;

    t1 = gdFsGetStat(((((struct o830_int *)(a4))->v)));
    return (((t1 == 1)) ? 1 : 0);
}

int FUN_8c01a76c(int a4, int a5)
{
    *(float *)((a5 + 0x0)) = ((((struct o1C_float *)(a4))->v));
    (((struct o4_float *)(a5))->v) = ((((struct o20_float *)(a4))->v));
    (((struct o8_float *)(a5))->v) = ((((struct o24_float *)(a4))->v));
    return 0x8;
}

int FUN_8c01acee(int a4, int a5)
{
    *(float *)((a5 + 0x0)) = ((((struct o58_float *)(a4))->v));
    (((struct o4_float *)(a5))->v) = ((((struct o5C_float *)(a4))->v));
    (((struct o8_float *)(a5))->v) = ((((struct o60_float *)(a4))->v));
    return 0x8;
}

int FUN_8c01dbb2(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    t0 = *(int *)((a6 + 0x24));
    t1 = *(int *)((a6 + 0x20));
    *(unsigned int *)((a6 + 0x20)) = (t1 | 0x20);
    (((struct o40_uint *)(((((t0 - 2) << 2) << 1) + a6)))->v) = a5;
    *(unsigned int *)(((((((t0 - 2) << 2) << 1) + a6) + 0x40) + 0x4)) = a4;
    return (t1 | 0x20);
}

int FUN_8c020c08(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    if ((unsigned int)0x0 < (unsigned int)a6) {
        t0 = a4;
        t1 = 0x0;
        for (;;) {
            t1 = (t1 + 0x1);
            *(unsigned char *)((t0 + 0x0)) = a5;
            t0 = (t0 + 0x1);
            if ((unsigned int)t1 >= (unsigned int)a6) {
                break;
            }
        }
    }
    return a4;
}

int FUN_8c020c30(int a4)
{
    if (((unsigned char)(*(signed char *)((0x8C0C28FC + (unsigned char)a4))) & 1) != 0) {
        return (a4 + 0x20);
    }
    return a4;
}

int FUN_8c03759e(int a4, int a5, int a6, int a7)
{
    int stk[6];
    register int t1;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    return t1;
}

int FUN_8c0375b6(int a4, int a5, int a6, int a7)
{
    int stk[6];
    register int t1;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    return t1;
}

int FUN_8c03784e(int a4, int a5, int a6, int a7)
{
    int stk[6];
    register int t1;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a5 + 0x4)))))(a4, a5, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    return t1;
}

int FUN_8c058110(int a4)
{
    register int t11;
    register int t4;

    t11 = 0x0;
    if ((*(int *)((a4 + 0x4))) != 0) {
        t4 = *(int *)(((*(int *)((a4 + 0x4))) + 0x8));
        t11 = 0x0;
        if (t4 != 0) {
            t11 = (*(int *)((t4 + 0x0)));
        }
    }
    return t11;
}

int FUN_8c059dfe(int a4)
{
    *(unsigned int *)0x8C305C94 = a4;
    return FUN_8c08555a((*(int *)0x8C157EFC), (((a4 == 1)) ? 1 : 0));
}

int FUN_8c059de0(void)
{
    register int t3;

    FUN_8c059e16(((((struct o4_int *)0x8C305CA0)->v)));
    t3 = FUN_8c059e2e(((((struct o0_int *)0x8C305CA0)->v)));
    *(unsigned int *)0x8C0CE0B0 = 0x1;
    return t3;
}

int FUN_8c05e8d4(int a4)
{
    int stk[1];

    FUN_8c086910((*(int *)((a4 + 0x2C))), ((int)stk + 0));
    return (*(int *)(((int)stk + 0)));
}

float FUN_8c05ea92(int a4)
{
    int stk[4];

    FUN_8c086960((*(int *)((a4 + 0x2C))), ((int)stk + 0));
    return (*(float *)(((int)stk + 0)));
}

int FUN_8c05f42c(int a4)
{
    FUN_8c070af4(a4, 0x32);
    return FUN_8c070af4((a4 + 0x4), 0x32);
}

int FUN_8c05f410(int a4)
{
    FUN_8c05eb80(a4, 0x32);
    return FUN_8c05eb80((a4 + 0x4), 0x32);
}

int FUN_8c05f86a(int a4)
{
    int t0;

    if ((a4 != 0) && (t0 = *(int *)((a4 + 0x0)), t0 != 0)) {
        return ((*(int *)(((*(int *)((a4 + 0x0))) + 0x8))) - 1);
    }
    return 0xFFFFFFFF;
}

void FUN_8c060b60(void)
{
    (((struct o0_uint *)0x8C158A5C)->v) = 0x0;
    (((struct o4_uint *)0x8C158A5C)->v) = 0x0;
    (((struct o8_uint *)0x8C158A5C)->v) = 0x0;
    (((struct oC_uint *)0x8C158A5C)->v) = 0x0;
    (((struct o10_uint *)0x8C158A5C)->v) = 0x0;
    (((struct o14_uint *)0x8C158A5C)->v) = 0x0;
    (((struct o18_uint *)0x8C158A5C)->v) = 0x0;
    (((struct o1C_uint *)0x8C158A5C)->v) = 0x0;
    (((struct o20_uint *)0x8C158A5C)->v) = 0x0;
}

int FUN_8c0633c6(int a4)
{
    if ((unsigned char)(*(signed char *)(((*(int *)(((*(int *)((a4 + 0x4))) + 0x0))) + 0x9F))) != 0) {
        return 0x1;
    }
    return 0x0;
}

int FUN_8c066e28(int a4)
{
    int stk[1];

    *(unsigned int *)(((int)stk + 0)) = a4;
    return (FUN_8c020758(((int)stk + 0)));
}

int FUN_8c066e40(int a4)
{
    int stk[1];

    *(unsigned int *)(((int)stk + 0)) = a4;
    return (FUN_8c020758(((int)stk + 0)));
}

int FUN_8c066e98(int a4)
{
    int stk[1];

    *(unsigned int *)(((int)stk + 0)) = a4;
    return (FUN_8c020758(((int)stk + 0)));
}

int FUN_8c066eb0(int a4)
{
    int stk[1];

    *(unsigned int *)(((int)stk + 0)) = a4;
    return (FUN_8c020758(((int)stk + 0)));
}

int FUN_8c068112(int a4, int a5, int a6)
{
    register int t1;

    t1 = *(int *)(((*(int *)((a5 + 0x4))) + 0x14));
    if (t1 != 0) {
        return FUN_8c048260(a4, t1, a6);
    }
    return 0x3;
}

int FUN_8c0690dc(int a4, int a5)
{
    int stk[2];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned short *)(((int)stk + 0)) = a5;
    return FUN_8c06b95a((*(int *)(((*(int *)((((*(short *)(((int)stk + 0))) << 2) + (*(int *)(((*(int *)(((int)stk + 4))) + 0x14)))))) + 0x0))));
}

int FUN_8c06cbfc(int a4, int a5)
{
    register int t0;

    if ((unsigned int)(a5 - 1) < (unsigned int)0x6) {
        *(unsigned int *)((((a5 - 1) << 2) + 0x8C306B60)) = a4;
        *(unsigned int *)0x8C0CF620 = 0x0;
        t0 = 0x8C306B60;
    }
    return t0;
}

int FUN_8c0761ec(int a4)
{
    register int t0;

    t0 = FUN_8c063780(a4);
    if (t0 != -1) {
        return 0x1;
    }
    return 0x0;
}

int FUN_8c076ee0(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = FUN_8c076e00(a4, a5, a6, a7);
    *(unsigned int *)0x8C310128 = t0;
    *(unsigned int *)0x8C0D0508 = 0x1;
    return t0;
}

int FUN_8c077d8c(void)
{
    register int t0;

    t0 = *(int *)0x8C31186C;
    *(unsigned int *)0x8C31186C = (t0 + 0x1);
    if ((t0 + 0x1) == -1) {
        *(unsigned int *)0x8C31186C = ((*(int *)0x8C31186C) + 0x1);
    }
    return (t0 + 0x1);
}

int FUN_8c080cf6(int a4, int a5, int a6)
{
    register int t5;
    register int t1;
    register int t2;

    t2 = *(int *)((a4 + 0x0));
    t5 = t2;
    if ((int)a5 > 0) {
        t1 = 0x0;
        for (;;) {
            t1 = (t1 + 0x1);
            t2 = (*(int *)((t2 + 0x0)));
            if ((int)t1 >= (int)a5) {
                break;
            }
        }
        t5 = t2;
    }
    *(unsigned int *)((a6 + 0x0)) = (*(int *)((t5 + 0x10)));
    return (*(int *)((t5 + 0xC)));
}

int FUN_8c0884c0(int a4, int a5, int a6, int a7)
{
    return FUN_8c05e7e8(a6, (a7 + 0x28), a5, a4);
}

int FUN_8c08ccba(int a4, int a5)
{
    *(float *)((a4 + 0x0)) = (*(float *)((a5 + 0x0)));
    (((struct o4_float *)(a4))->v) = ((((struct o4_float *)(a5))->v));
    (((struct o8_float *)(a4))->v) = ((((struct o8_float *)(a5))->v));
    (((struct oC_float *)(a4))->v) = ((((struct oC_float *)(a5))->v));
    return 0xC;
}

int FUN_8c08e502(int a4)
{
    *(unsigned short *)((((unsigned short)((unsigned int)((unsigned int)(a4 - 0x8C306FAC) >> 2) >> 2) << 1) + 0x8C30826C)) = (*(short *)0x8C3084C4);
    *(unsigned short *)0x8C3084C4 = ((unsigned int)((unsigned int)(a4 - 0x8C306FAC) >> 2) >> 2);
    return 0x8C30826C;
}

int FUN_8c08f79c(int a4)
{
    int stk[1];

    *(unsigned int *)(((int)stk + 0)) = a4;
    return (FUN_8c020758(((int)stk + 0)));
}

int FUN_8c08f814(int a4)
{
    int stk[1];

    *(unsigned int *)(((int)stk + 0)) = a4;
    return (FUN_8c020758(((int)stk + 0)));
}

int FUN_8c0a4754(int a4, int a5, int a6, int a7)
{
    int stk[3];

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a6;
    *(unsigned int *)(((int)stk + 8)) = a7;
    return (FUN_8c09d060(0x1, a5, ((int)stk + 0), a7));
}

int FUN_8c0af7a0(int a4)
{
    FUN_8c020c08(a4, 0x0, 0x16C);
    return a4;
}

int FUN_8c0b7082(int a4)
{
    return FUN_8c070334(((0xE0 + a4) + 0x58), ((0xE0 + a4) + 0x58), (a4 + 0x6C));
}

int FUN_8c09cdcc(int a4, int a5, int a6, int a7)
{
    if ((*(int *)((a4 + 0x4))) != 0) {
        return FUN_8c073920((*(int *)((a4 + 0x0))), a5, a6, a7);
    }
    return 0xFFFFFFFF;
}

void FUN_8c0d4e1c(int a4)
{
    *(unsigned int *)((a4 + 0x0)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
}

int FUN_8c09de80(int a4, int a5, int a6, int a7)
{
    if ((*(int *)((a4 + 0x18))) != 0) {
        return FUN_8c073920((*(int *)((a4 + 0x0))), a5, a6, a7);
    }
    return 0xFFFFFFFF;
}

int FUN_8c0d73d8(void)
{
    register int t0;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    return t0;
}

int FUN_8c0d8004(int a4, int a5, int a6, int a7)
{
    int stk[7];

    FUN_8c0eddf8((*(int *)((a4 + 0x34))), ((int)stk + 0), a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4));
    return ((*(int *)(((int)stk + 4))) + (*(int *)(((int)stk + 12))));
}

void FUN_8c0e45dc(int a4)
{
    *(unsigned int *)((a4 + 0x0)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
}

void FUN_8c0e5a7c(int a4)
{
    *(unsigned int *)((a4 + 0x0)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
}

int FUN_8c0e5ae6(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = FUN_8c0e728e(a4, a5, a6);
    return ((t0 + 0x20) * a7);
}

int FUN_8c0e5d9e(int a4)
{
    FUN_8c0e5db6(a4);
    (((struct o84_uint *)(a4))->v) = 0x0;
    *(unsigned int *)((a4 + 0x4)) = 0x5;
    return 0x84;
}

int FUN_8c0e8b48(void)
{
    register int t0;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    return t0;
}

int FUN_8c0e8e1c(void)
{
    register int t0;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    return t0;
}

int FUN_8c0e9240(void)
{
    register int t0;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    return t0;
}

int FUN_8c0ea03a(int a4)
{
    return FUN_8c103830(a4, ((((struct o4EC_int *)(((0x24F4 + a4) + 0xEF4)))->v)));
}

int FUN_8c0ea052(int a4)
{
    return FUN_8c103830(a4, ((((struct o4F0_int *)(((0x24F4 + a4) + 0xEF4)))->v)));
}

void FUN_8c0eac58(int a4)
{
    *(unsigned int *)((a4 + 0x0)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
}

int FUN_8c0eba20(int a4)
{
    return FUN_8c103830(a4, ((((struct o4F0_int *)(((0x24F4 + a4) + 0x9F8)))->v)));
}

int FUN_8c0eb342(int a4)
{
    FUN_8c0eb35a(a4);
    FUN_8c0eb57c(a4);
    FUN_8c0eb486(a4);
    return FUN_8c0eb5c8(a4);
}

int FUN_8c0ebaf0(int a4)
{
    register int t0;

    t0 = *(int *)(((a4 + 0xAAC) + 0x20));
    if (t0 != 0x7FFFFFFF) {
        (((struct oAAC_uint *)(a4))->v) = 0x1;
    }
    return t0;
}

int FUN_8c0ec23e(int a4)
{
    return FUN_8c103830(a4, ((((struct o4EC_int *)(((0x24F4 + a4) + 0x9F8)))->v)));
}

void FUN_8c0ec4c8(int a4, int a5, int a6)
{
    *(unsigned int *)((a4 + 0x0)) = (*(int *)((a6 + 0x0)));
    *(unsigned int *)((a4 + 0x4)) = (*(int *)((a6 + 0x4)));
    *(unsigned int *)((a4 + 0x8)) = (*(int *)((a6 + 0x8)));
    *(unsigned int *)((a4 + 0xC)) = (*(int *)((a6 + 0xC)));
    *(unsigned int *)((a4 + 0x14)) = (*(int *)((a6 + 0x10)));
    *(unsigned int *)((a4 + 0x10)) = a5;
}

int FUN_8c0f3904(int a4)
{
    return (FUN_8c0f2d20(a4, 0x4, 0x0, 0x0, 0x0, 0x0));
}

int FUN_8c0f38c0(int a4)
{
    return (FUN_8c0f2d20(a4, 0x1, 0x0, 0x0, 0x0, 0x0));
}

int FUN_8c0f3948(int a4)
{
    return (FUN_8c0f2d20(a4, 0x3, 0x0, 0x0, 0x0, 0x0));
}

int FUN_8c0f398c(int a4)
{
    return (FUN_8c0f2d20(a4, 0x2, 0x0, 0x0, 0x0, 0x0));
}

int FUN_8c0f3b58(int a4)
{
    return (FUN_8c0f2d20(a4, 0xFC, 0x0, 0x0, 0x0, 0x0));
}

void FUN_8c0f58a8(int a4)
{
    *(unsigned int *)((a4 + 0x0)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
}

int FUN_8c0fe7c6(void)
{
    register int t0;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    return t0;
}

void FUN_8c0feafc(int a4)
{
    *(unsigned int *)((a4 + 0x0)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
}

int FUN_8c1010b0(int a4)
{
    *(unsigned int *)0x8C36805C = a4;
    if (a4 != 0) {
        if ((*(int *)((a4 + 0x0))) == 1) {
            return 0xFFFFFFFF;
        }
        return 0x0;
    }
    return 0xFFFFFFFF;
}

int FUN_8c103a4a(int a4)
{
    register int t1;

    *(volatile int *)((a4 + 0xC));
    t1 = FUN_8c10394e((a4 + 0x10));
    *(unsigned int *)((a4 + 0x4)) = t1;
    *(unsigned int *)((a4 + 0x0)) = 0x1;
    return t1;
}

int vmsfs_exit(void)
{
    FUN_8c020c08(0x8C36C7A0, 0x0, 0xA40);
    FUN_8c116718();
    return 0x0;
}

int FUN_8c109afe(int a4)
{
    return vmsfs_read_retry(a4, (*(int *)(((*(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x1C))) + 0x8))), (*(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x20))));
}

int FUN_8c109b16(int a4)
{
    return vmsfs_write_retry(a4, (*(int *)(((*(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x1C))) + 0x8))), (*(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x20))));
}

int FUN_8c10f7c0(int a4)
{
    kmiWriteRegister(0xBC, a4);
    return 0x0;
}

int FUN_8c10f7d8(int a4)
{
    kmiWriteRegister(0xC0, a4);
    return 0x0;
}

int FUN_8c110e24(void)
{
    *(unsigned int *)0x8C120568 = 0x8C12058C;
    if (0x8C12058C == 0) {
        return 0xFFFFFE70;
    }
    return 0x0;
}

int FUN_8c11381c(int a4, int a5, int a6, int a7)
{
    return FUN_8c1137bc(a4, ((a5 << 1) + a4), a7);
}

int FUN_8c119806(int a4, int a5, int a6)
{
    return FUN_8c113a2c(a6, a5, (a4 + 0x30), (a4 + 0x32));
}

void FUN_8c121190(int a4, int a5, int a6)
{
    *(unsigned int *)((a6 + 0x0)) = (a4 >> 1);
    *(unsigned int *)((a6 + 0x4)) = (a5 >> 1);
    *(unsigned int *)((a6 + 0x8)) = (a4 & 0x1);
    *(unsigned int *)((a6 + 0xC)) = (a5 & 0x1);
}

int FUN_8c010c66(void)
{
    if (((*(int *)(((*(int *)0x8C128A2C) + 0x8))) & 0x400) != 0) {
        return 0x1;
    }
    return 0x0;
}

int FUN_8c010c7c(void)
{
    if (((*(int *)(((*(int *)0x8C128A2C) + 0x8))) & 0x200) != 0) {
        return 0x1;
    }
    return 0x0;
}

int FUN_8c010d20(void)
{
    if (((*(int *)(((*(int *)0x8C128A30) + 0x8))) & 0x400) != 0) {
        return 0x1;
    }
    return 0x0;
}

int FUN_8c010d36(void)
{
    if (((*(int *)(((*(int *)0x8C128A30) + 0x8))) & 0x200) != 0) {
        return 0x1;
    }
    return 0x0;
}

int FUN_8c010de0(void)
{
    if (((*(int *)(((*(int *)0x8C128A34) + 0x8))) & 0x400) != 0) {
        return 0x1;
    }
    return 0x0;
}

int FUN_8c010df6(void)
{
    if (((*(int *)(((*(int *)0x8C128A34) + 0x8))) & 0x200) != 0) {
        return 0x1;
    }
    return 0x0;
}

int FUN_8c010ea0(void)
{
    if (((*(int *)(((*(int *)0x8C128A38) + 0x8))) & 0x400) != 0) {
        return 0x1;
    }
    return 0x0;
}

int FUN_8c010eb6(void)
{
    if (((*(int *)(((*(int *)0x8C128A38) + 0x8))) & 0x200) != 0) {
        return 0x1;
    }
    return 0x0;
}

void FUN_8c0159e6(int a4, int a5)
{
    register int t0;

    t0 = *(int *)((a5 + 0x4));
    *(unsigned int *)(((a4 + 0x38) + 0x0)) = (*(int *)((a5 + 0x0)));
    *(unsigned int *)(((a4 + 0x38) + 0x4)) = t0;
    t0 = *(int *)((a5 + 0xC));
    *(unsigned int *)(((a4 + 0x38) + 0x8)) = (*(int *)((a5 + 0x8)));
    *(unsigned int *)(((a4 + 0x38) + 0xC)) = t0;
}

int FUN_8c0159fc(int a4, int a5)
{
    register int t0;

    t0 = *(int *)(((a4 + 0x38) + 0x4));
    *(unsigned int *)((a5 + 0x0)) = (*(int *)(((a4 + 0x38) + 0x0)));
    *(unsigned int *)((a5 + 0x4)) = t0;
    t0 = *(int *)(((a4 + 0x38) + 0xC));
    *(unsigned int *)((a5 + 0x8)) = (*(int *)(((a4 + 0x38) + 0x8)));
    *(unsigned int *)((a5 + 0xC)) = t0;
    return (a4 + 0x38);
}

int FUN_8c015a36(int a4, int a5, int a6)
{
    register int t0;

    t0 = *(int *)((a6 + 0x4));
    *(unsigned int *)((a4 + 0x28)) = (*(int *)((a6 + 0x0)));
    *(unsigned int *)((a4 + 0x2C)) = t0;
    t0 = *(int *)((a6 + 0xC));
    *(unsigned int *)((a4 + 0x30)) = (*(int *)((a6 + 0x8)));
    *(unsigned int *)((a4 + 0x34)) = t0;
    (((struct o48_uint *)(a4))->v) = a5;
    return 0x48;
}

int FUN_8c015c08(int a4, int a5, int a6, int a7, int a8)
{
    *(float *)((a7 + 0x0)) = ((((struct o128_float *)(a4))->v));
    *(float *)((a8 + 0x0)) = ((((struct o12C_float *)(a4))->v));
    *(unsigned int *)((a6 + 0x0)) = ((((struct o130_int *)(a4))->v));
    return 0x130;
}

void FUN_8c015fc6(float f4)
{
    *(float *)0x8C15314C = f4;
    (((struct o0_float *)0x8C0C4104)->v) = (((((struct o0_float *)0x8C0C4104)->v)) + f4);
    (((struct o4_uint *)0x8C0C4104)->v) = (((((struct o4_int *)0x8C0C4104)->v)) + 0x1);
}

void FUN_8c0173e0(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if ((int)a6 > 0) {
        t0 = a4;
        t1 = a5;
        t2 = 0x0;
        for (;;) {
            t3 = *(signed char *)((t1 + 0x0));
            t1 = (t1 + 0x1);
            t2 = (t2 + 0x1);
            *(unsigned char *)((t0 + 0x0)) = t3;
            t0 = (t0 + 0x1);
            if ((int)t2 >= (int)a6) {
                break;
            }
        }
    }
}

int FUN_8c01e6dc(int a4)
{
    if (a4 == 0) {
        *(unsigned int *)0x8C0CCBE8 = 0x0;
    } else {
        *(unsigned int *)0x8C0CCBE8 = 0x1;
    }
    return FUN_8c073012(a4);
}

void FUN_8c01f7c4(int a4, int a5)
{
    if (a4 != 0) {
        *(unsigned int *)((a4 + 0x0)) = a5;
        FUN_8c01e746(a4);
    return;
    }
}

int FUN_8c02045c(float f4)
{
    (((struct o0_uint *)0x8C0CCB0C)->v) = 0x0;
    (((struct o4_uint *)0x8C0CCB0C)->v) = (int)(f4 * 65536.0f);
    return 0x8C020484;
}

float FUN_8c0484da(float f4)
{
    return (*(float *)((0x8C300664 + (((int)(f4 * 40.7436638f) & 0xFF) << 2))));
}

int FUN_8c0531d0(int a4, int a5, int a6, int a7)
{
    return FUN_8c079f00(((((struct o0_short *)0x8C157E90)->v)), ((((struct o2_short *)0x8C157E90)->v)), (*(int *)0x8C157EFC), a7);
}

int FUN_8c0561c6(int a4)
{
    register int t0;

    t0 = strncpy(0x8C304D90, a4, 0x14);
    *(unsigned char *)0x8C304DA3 = 0x0;
    return t0;
}

int FUN_8c058f90(int a4)
{
    return FUN_8c064be0(a4, (*(int *)0x8C3050FC), (*(signed char *)(((*(int *)(((*(int *)((a4 + 0x4))) + 0x4))) + 0x24))));
}

int FUN_8c05f840(int a4)
{
    int t0;

    if ((a4 != 0) && (t0 = *(int *)((a4 + 0x0)), t0 != 0)) {
        return (*(int *)(((*(int *)((a4 + 0x0))) + 0x8)));
    }
    return 0xFFFFFFFF;
}

int FUN_8c06211a(void)
{
    register int t0;

    t0 = FUN_8c020624(0xD068);
    *(unsigned int *)0x8C306248 = t0;
    return t0;
}

int FUN_8c064878(int a4)
{
    register int t1;

    t1 = *(int *)(((*(int *)((a4 + 0x4))) + 0x4));
    if (t1 != 0) {
        return (unsigned char)(*(signed char *)((t1 + 0x26)));
    }
    return 0x46;
}

int FUN_8c06488e(int a4)
{
    register int t1;

    t1 = *(int *)(((*(int *)((a4 + 0x4))) + 0x4));
    if (t1 != 0) {
        return (unsigned char)(*(signed char *)((t1 + 0x27)));
    }
    return 0x50;
}

void FUN_8c068292(float f4)
{
    (((struct o0_float *)0x8C0CF334)->v) = f4;
    if (f4 != 0.0f) {
        (((struct o4_float *)0x8C0CF334)->v) = (1.0f / f4);
    }
}

int FUN_8c069580(int a4, int a5, int a6)
{
    return (*(int *)((((*(int *)(((*(int *)(((*(int *)((a4 + 0x14))) + ((short)a5 << 2)))) + 0x0))) + (((short)a6 << 2) << 1)) + 0x4)));
}

float FUN_8c07029c(int a4, int a5)
{
    float u6[4];
    float u7[4];

    u6[0] = (*(float *)((a5 + 0x0)));
    u6[1] = ((((struct o4_float *)(a5))->v));
    u6[2] = ((((struct o8_float *)(a5))->v));
    u6[3] = 0.0f;
    u7[0] = (*(float *)((a4 + 0x0)));
    u7[1] = ((((struct o4_float *)(a4))->v));
    u7[2] = ((((struct o8_float *)(a4))->v));
    u7[3] = 0.0f;
    return (_builtin_fipr(u6, u7));
}

int FUN_8c070af4(int a4, int a5)
{
    int stk[2];

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned short *)(((int)stk + 4)) = a5;
    return SAI_fn_bFreeAnElementFromList(0x8C308E50, (*(int *)(((int)stk + 0))), (*(short *)(((int)stk + 4))));
}

int FUN_8c070c20(int a4, int a5)
{
    int stk[2];

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned short *)(((int)stk + 4)) = a5;
    return FUN_8c093b74(0x8C308E50, (*(int *)(((int)stk + 0))), (*(short *)(((int)stk + 4))));
}

int FUN_8c073d4a(int a4, int a5)
{
    return (int)(((float)a4 / (float)a5) * 65536.0f);
}

int FUN_8c077d62(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)((a4 + 0x8));
    t1 = t0;
    if ((int)a5 > 0) {
        t2 = t0;
        t0 = 0x0;
        for (;;) {
            t0 = (t0 + 0x1);
            t2 = (*(int *)((t2 + 0x14)));
            if ((int)(short)t0 >= (int)a5) {
                break;
            }
        }
        t1 = t2;
    }
    return t1;
}

void FUN_8c078370(int a4)
{
    if ((unsigned char)a4 == 0) {
        *(unsigned int *)0x8C0D05D8 = 0x0;
    } else {
        *(unsigned int *)0x8C0D05D8 = 0x1;
    }
}

int FUN_8c07b8e2(int a4)
{
    if ((*(int *)((a4 + 0x0))) == 1) {
        return 0x0;
    }
    return ((*(signed char *)((0x10 + (*(int *)((a4 + 0x4)))))) & 0x40);
}

int FUN_8c084f20(int a4, float f4, float f5)
{
    (((struct o78_float *)(a4))->v) = ((*(float *)0x8C0D2EB0) * f4);
    (((struct oEC_float *)(a4))->v) = f5;
    (((struct o7C_float *)(a4))->v) = (f4 * f5);
    return 0x7C;
}

void FUN_8c086638(int a4)
{
    register int t0;

    t0 = *(int *)0x8C3126C8;
    *(unsigned int *)0x8C3126C8 = (t0 - a4);
    if ((int)(t0 - a4) < 0) {
        *(unsigned int *)0x8C3126C8 = 0x0;
    }
}

int FUN_8c086916(int a4, int a5)
{
    register int t0;

    t0 = *(int *)((a5 + 0x4));
    (((struct o8C_uint *)(a4))->v) = (*(int *)((a5 + 0x0)));
    *(unsigned int *)(((0x8C + a4) + 0x4)) = t0;
    t0 = *(int *)((a5 + 0xC));
    *(unsigned int *)(((0x8C + a4) + 0x8)) = (*(int *)((a5 + 0x8)));
    *(unsigned int *)(((0x8C + a4) + 0xC)) = t0;
    return t0;
}

void FUN_8c086960(int a4, int a5)
{
    register int t0;

    t0 = *(int *)(((0x8C + a4) + 0x4));
    *(unsigned int *)((a5 + 0x0)) = ((((struct o8C_int *)(a4))->v));
    *(unsigned int *)((a5 + 0x4)) = t0;
    t0 = *(int *)(((0x8C + a4) + 0xC));
    *(unsigned int *)((a5 + 0x8)) = (*(int *)(((0x8C + a4) + 0x8)));
    *(unsigned int *)((a5 + 0xC)) = t0;
}

void FUN_8c086a82(int a4, int a5)
{
    register int t0;

    t0 = *(int *)(((0xE8 + a4) + 0x4));
    *(unsigned int *)((a5 + 0x0)) = ((((struct oE8_int *)(a4))->v));
    *(unsigned int *)((a5 + 0x4)) = t0;
    t0 = *(int *)(((0xE8 + a4) + 0xC));
    *(unsigned int *)((a5 + 0x8)) = (*(int *)(((0xE8 + a4) + 0x8)));
    *(unsigned int *)((a5 + 0xC)) = t0;
}

int FUN_8c08ea38(int a4)
{
    int stk[1];

    *(unsigned char *)(((int)stk + 0)) = (*(signed char *)(((*(int *)((a4 + 0x4))) + 0x1E)));
    (((struct o1D_uchar *)((*(int *)((a4 + 0x4)))))->v) = (*(signed char *)(((int)stk + 0)));
    return 0x1D;
}

int FUN_8c08eac0(int a4)
{
    int stk[1];

    *(unsigned char *)(((int)stk + 0)) = (*(signed char *)(((*(int *)((a4 + 0x4))) + 0x1F)));
    (((struct o1E_uchar *)((*(int *)((a4 + 0x4)))))->v) = (*(signed char *)(((int)stk + 0)));
    return 0x1E;
}

int FUN_8c08ecf8(int a4, int a5, int a6, int a7)
{
    return FUN_0c187a88((*(int *)((a4 + 0x0))), (*(int *)((a4 + 0x4))), (((unsigned short)(*(short *)((a4 + 0x8))) << 2) << 2), a7);
}

float FUN_8c08ffde(int a4, int a5)
{
    register float u0;
    register float u1;
    register float u2;

    u0 = (((struct o4_float *)(a4))->v);
    u1 = (((struct o8_float *)(a4))->v);
    u2 = (u1 * u1);
    u2 = u2 + u0 * u0;
    *(float *)((a5 + 0x0)) = _builtin_sqrtf(u2);
    return u0;
}

int FUN_8c0990b0(int a4, int a5, int a6)
{
    register int t0;

    t0 = FUN_8c098f90(a4, a5, a6);
    *(unsigned int *)((a4 + 0x8)) = ((*(int *)((a4 + 0x8))) | 0x40000000);
    return t0;
}

int FUN_8c09df82(Stk4 s)
{
    int t0;

    if ((s.w[0] != 0) && (t0 = *(int *)((s.w[0] + 0x4)), t0 == 8)) {
        return 0x1;
    }
    return 0x0;
}

int FUN_8c09f060(int a4, int a5, int a6, int a7)
{
    if ((*(int *)((a4 + 0x28))) != 0) {
        return ((int (*)(int, int, int, int))(0x8C0757C0))(a4, a5, a6, a7);
    }
    return thunk_FUN_8c0a1a08();
}

int FUN_8c09f546(int a4)
{
    if ((a4 != 1) && (a4 != 4)) {
        return FUN_8c075e00();
    }
    return a4;
}

int FUN_8c0b7840(int a4)
{
    if ((*(int *)0x8C0D4A9C) != 0) {
        return 0x0;
    }
    return (*(signed char *)(((unsigned char)a4 + 0x8C0D4AA4)));
}

int FUN_8c0b7856(int a4)
{
    register int t0;
    register int t2;

    t0 = a4;
    if ((int)(signed char)a4 <= 0) {
        t0 = 0x1;
    }
    t2 = t0;
    if ((int)(signed char)t0 > (int)0x7F) {
        t2 = 0x7F;
    }
    return t2;
}

int FUN_8c0b786c(int a4)
{
    register int t2;

    t2 = 0x7F;
    if ((int)(unsigned char)a4 > (int)0x7F) {
    } else {
        t2 = a4;
        if ((int)(unsigned char)a4 < 0) {
            t2 = 0x0;
        }
    }
    return t2;
}

void FUN_8c0d4e34(int a4)
{
    _builtin_set_imask(((unsigned int)((((*(int *)((a4 + 0x0))) & 0xF) << 2) << 2) >> 4));
}

void FUN_8c0d73f0(int a4)
{
    _builtin_set_imask(((unsigned int)(((a4 & 0xF) << 2) << 2) >> 4));
}

int FUN_8c0d7fee(int a4, int a5, int a6, int a7)
{
    int stk[16];

    FUN_8c0ee150((*(int *)((a4 + 0x34))), ((int)stk + 0), a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4));
    return (*(int *)(((int)stk + 4)));
}

void FUN_8c0d989c(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = *(int *)((a4 + 0x34));
    if ((int)a5 >= 0) {
        FUN_8c0ede2e(t0, a5, a6, a7);
    return;
    }
}

int FUN_8c0daeca(int a4)
{
    if (a4 != 0) {
        if (((((struct o4C_short *)(a4))->v)) == 0) {
            return 0x0;
        }
        return (*(int *)((a4 + 0x14)));
    }
    return 0x0;
}

void FUN_8c0e45f4(int a4)
{
    _builtin_set_imask(((unsigned int)((((*(int *)((a4 + 0x0))) & 0xF) << 2) << 2) >> 4));
}

void FUN_8c0e5a94(int a4)
{
    _builtin_set_imask(((unsigned int)((((*(int *)((a4 + 0x0))) & 0xF) << 2) << 2) >> 4));
}

void FUN_8c0e8b60(int a4, int a5)
{
    _builtin_set_imask(((unsigned int)(((a5 & 0xF) << 2) << 2) >> 4));
}

void FUN_8c0e8e34(int a4, int a5)
{
    _builtin_set_imask(((unsigned int)(((a5 & 0xF) << 2) << 2) >> 4));
}

void FUN_8c0e9258(int a4, int a5)
{
    _builtin_set_imask(((unsigned int)(((a5 & 0xF) << 2) << 2) >> 4));
}

int FUN_8c0e9b58(int a4, int a5, int a6)
{
    return FUN_8c105a4c((*(int *)(((a4 + 0x33E8) + 0x8))), a5, a6);
}

void FUN_8c0eac70(int a4)
{
    _builtin_set_imask(((unsigned int)((((*(int *)((a4 + 0x0))) & 0xF) << 2) << 2) >> 4));
}

int FUN_8c0eb7ee(int a4)
{
    return (FUN_8c103a62());
}

int FUN_8c0ed2d8(int a4, int a5)
{
    int t0;
    register int t1;

    if ((a4 != 0) && (t0 = *(int *)((a4 + 0x8)), t1 = *(int *)((a5 + 0x8)), (int)t0 <= (int)t1)) {
        return 0x0;
    }
    return 0x1;
}

int FUN_8c0ee7ee(int a4)
{
    (((struct o9F0_uint *)(a4))->v) = (*(int *)((((((((struct o92C_int *)(a4))->v)) << 2) + ((0x9F0 + a4) + 0x4)) + 0x0)));
    return 0x92C;
}

int FUN_8c0f2704(void)
{
    (((struct oFC0_uint *)((*(int *)0x8C3664AC)))->v) = 0x1;
    *(unsigned char *)(((*(int *)0x8C0F3D04) + 0x0)) = 0x0;
    return 0x0;
}

int FUN_8c0f3cb8(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    if ((int)a6 > 0) {
        t0 = a4;
        t1 = 0x0;
        for (;;) {
            t1 = (t1 + 0x1);
            *(unsigned int *)((t0 + 0x0)) = a5;
            t0 = (t0 + 0x4);
            if ((int)t1 >= (int)a6) {
                break;
            }
        }
    }
    return a6;
}

void FUN_8c0f58c0(int a4)
{
    _builtin_set_imask(((unsigned int)((((*(int *)((a4 + 0x0))) & 0xF) << 2) << 2) >> 4));
}

int FUN_8c0de778(void)
{
    FUN_8c020c08(0x8C372AE8, 0x0, 0x210);
    kmyInitializeFogTable();
    return 0x78;
}

void FUN_8c0fe7de(int a4)
{
    _builtin_set_imask(((unsigned int)(((a4 & 0xF) << 2) << 2) >> 4));
}

void FUN_8c0feb14(int a4)
{
    _builtin_set_imask(((unsigned int)((((*(int *)((a4 + 0x0))) & 0xF) << 2) << 2) >> 4));
}

int FUN_8c102e48(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = 0x0;
    t1 = a6;
    for (;;) {
        *(unsigned int *)((a4 + t0)) = t1;
        t2 = *(int *)((a5 + t0));
        t0 = (t0 + 0x4);
        t1 = (t1 + t2);
        if ((unsigned int)t0 >= (unsigned int)0x20) {
            break;
        }
    }
    return t0;
}

int FUN_8c104b04(int a4)
{
    FUN_8c10499a(a4);
    *(unsigned char *)((a4 + 0x1)) = 0x1;
    return 0x1;
}

int FUN_8c114eb4(int a4, int a5)
{
    if (a4 == 0) {
        return 0x0;
    }
    return (*(short *)(((a4 + 0x18) + (a5 << 1))));
}

int FUN_8c119888(int a4)
{
    *(unsigned int *)((a4 + 0xC)) = 0x0;
    return FUN_8c020c08((a4 + 0x28), 0x0, 0x8);
}

int FUN_8c010080(void)
{
    return (FUN_8c01029c(((*(int *)0x8C0C3CE0) + 0x8)));
}

int FUN_8c010b00(void)
{
    if (((*(int *)0x8C128A24) & 0x400) != 0) {
        return 0x1;
    }
    return 0x0;
}

int FUN_8c010b14(void)
{
    if (((*(int *)0x8C128A24) & 0x200) != 0) {
        return 0x1;
    }
    return 0x0;
}

int FUN_8c010c1e(void)
{
    if (((*(int *)(((*(int *)0x8C128A2C) + 0x8))) & 4) != 0) {
        return 0x1;
    }
    return 0x0;
}

int FUN_8c010cc0(void)
{
    if (((*(int *)(((*(int *)0x8C128A30) + 0x8))) & 8) != 0) {
        return 0x1;
    }
    return 0x0;
}

int FUN_8c010cd4(void)
{
    if (((*(int *)(((*(int *)0x8C128A30) + 0x8))) & 4) != 0) {
        return 0x1;
    }
    return 0x0;
}

int FUN_8c010ce8(void)
{
    if (((*(int *)(((*(int *)0x8C128A30) + 0x8))) & 2) != 0) {
        return 0x1;
    }
    return 0x0;
}

int FUN_8c010d86(void)
{
    if (((*(int *)(((*(int *)0x8C128A34) + 0x8))) & 4) != 0) {
        return 0x1;
    }
    return 0x0;
}

int FUN_8c010d9a(void)
{
    if (((*(int *)(((*(int *)0x8C128A34) + 0x8))) & 2) != 0) {
        return 0x1;
    }
    return 0x0;
}

int FUN_8c010e46(void)
{
    if (((*(int *)(((*(int *)0x8C128A38) + 0x8))) & 4) != 0) {
        return 0x1;
    }
    return 0x0;
}

int FUN_8c010e5a(void)
{
    if (((*(int *)(((*(int *)0x8C128A38) + 0x8))) & 2) != 0) {
        return 0x1;
    }
    return 0x0;
}

void FUN_8c01a7c8(int a4, int a5, int a6, int a7)
{
    *(unsigned int *)((a5 + 0x0)) = (a4 + 0x4);
    *(unsigned int *)((a6 + 0x0)) = (a4 + 0x10);
    *(unsigned int *)((a7 + 0x0)) = (a4 + 0x1C);
}

int FUN_8c02071c(void)
{
    register int t1;

    t1 = FUN_8c06c044((*(int *)0x8C0CCD50));
    *(unsigned int *)0x8C0CCD50 = 0x0;
    return t1;
}

float FUN_8c0213a0(float f4)
{
    register float u4;

    u4 = ((((struct o4_float *)0x8C021480)->v));
    u4 = u4 + (*(float *)0x8C0CCDB0) * ((f4 + ((((struct o0_float *)0x8C021480)->v))));
    return u4;
}

int FUN_8c03cfba(int a4, int a5, int a6)
{
    FUN_8c07042a(a4, a6);
    return 0x1;
}

int FUN_8c03dd76(int a4)
{
    register int t1;

    t1 = fn_ucChangeComportIntell(a4, (*(int *)((a4 + 0x14))));
    *(unsigned int *)((a4 + 0xC)) = (*(int *)((a4 + 0x8)));
    return t1;
}

int FUN_8c05bdca(int a4)
{
    register int t2;

    t2 = *(int *)(((*(int *)(((*(int *)((a4 + 0x4))) + 0x0))) + 0x4));
    if (t2 == 0) {
        return 0x0;
    }
    return FUN_8c08f864(t2);
}

int FUN_8c05c760(void)
{
    FUN_8c05907a();
    FUN_8c044ca0();
    return FUN_8c0213c0();
}

int FUN_8c05eb9e(int a4, int a5, int a6, int a7)
{
    *(float *)((a5 + 0x0)) = ((((struct o10_float *)(a4))->v));
    *(float *)((a6 + 0x0)) = ((((struct o14_float *)(a4))->v));
    *(float *)((a7 + 0x0)) = ((((struct o18_float *)(a4))->v));
    return 0x18;
}

int FUN_8c05f856(int a4)
{
    int t0;

    if ((a4 != 0) && (t0 = *(int *)((a4 + 0x0)), t0 != 0)) {
        return (*(int *)((a4 + 0x4)));
    }
    return 0xFFFFFFFF;
}

int FUN_8c05f882(int a4)
{
    int t0;

    if ((a4 != 0) && (t0 = *(int *)((a4 + 0x0)), t0 != 0)) {
        return 0x0;
    }
    return 0xFFFFFFFF;
}

int FUN_8c063180(int a4, int a5)
{
    return (((a5 == (*(int *)(((*(int *)(((*(int *)((a4 + 0x4))) + 0x0))) + 0x8))))) ? 1 : 0);
}

int FUN_8c06480a(int a4, int a5, int a6)
{
    register int t3;

    *(unsigned int *)((a4 + 0xC)) = a5;
    if (a5 != 0) {
        (((struct o80_uint *)((*(int *)(((*(int *)((a5 + 0x4))) + 0x0)))))->v) = (*(int *)((a5 + 0x24)));
        t3 = 0x80;
    }
    return t3;
}

int FUN_8c06b940(int a4)
{
    if ((a4 != 0xCDCDCDCD) && (a4 != 0)) {
        return 0x1;
    }
    return 0x0;
}

int FUN_8c06bd36(int a4, int a5)
{
    return ((((unsigned short)((*(short *)((a4 + 0x2))) & a5) == (unsigned short)a5)) ? 1 : 0);
}

void FUN_8c0703b0(int a4, int a5)
{
    register float u0;
    register float u1;
    register float u2;

    u0 = *(float *)((a5 + 0x0));
    u1 = (((struct o4_float *)(a5))->v);
    u2 = (((struct o8_float *)(a5))->v);
    (((struct oC_float *)(a4))->v) = 0.0f;
    *(float *)((((a4 + 0xC) - 0x4) + 0x0)) = u2;
    *(float *)(((((a4 + 0xC) - 0x4) - 0x4) + 0x0)) = u1;
    *(float *)((((((a4 + 0xC) - 0x4) - 0x4) - 0x4) + 0x0)) = u0;
}

void FUN_8c072b48(int a4, int a5)
{
    if ((*(int *)((a4 + 0x18))) != 0) {
        *(unsigned int *)(((*(int *)((a4 + 0x18))) + 0x0)) = 0x0;
        *(unsigned int *)((a4 + 0x18)) = 0x0;
    }
    *(unsigned int *)((a4 + 0x8)) = 0x1;
}

int FUN_8c075494(int a4)
{
    *(unsigned char *)(((((a4 & 0xFFFFFFE0) + 0x20) - 0x1) + 0x0)) = (((a4 & 0xFFFFFFE0) + 0x20) - a4);
    return ((a4 & 0xFFFFFFE0) + 0x20);
}

void FUN_8c084ece(int a4, int a5)
{
    register int t0;
    register int t2;
    register int t3;

    t0 = (a4 + 0x10);
    t2 = a5;
    for (;;) { t3 = *(int *)t0; t0 = (t0 + 4); if ((unsigned int)(((a4 + 0x10) + 104)) < (unsigned int)t0) break; *(unsigned int *)t2 = t3; t2 = (t2 + 4); }
}

void FUN_8c084ee2(int a4, int a5)
{
    register int t0;
    register int t2;
    register int t3;

    t0 = a5;
    t2 = (a4 + 0x10);
    for (;;) { t3 = *(int *)t0; t0 = (t0 + 4); if ((unsigned int)((a5 + 104)) < (unsigned int)t0) break; *(unsigned int *)t2 = t3; t2 = (t2 + 4); }
}

void FUN_8c08698a(int a4, int a5)
{
    register int t0;
    register int t2;
    register int t3;

    t0 = a5;
    t2 = (a4 + 0x24);
    for (;;) { t3 = *(int *)t0; t0 = (t0 + 4); if ((unsigned int)((a5 + 104)) < (unsigned int)t0) break; *(unsigned int *)t2 = t3; t2 = (t2 + 4); }
}

int FUN_8c09b45a(int a4)
{
    register int t0;

    t0 = FUN_8c06481e(a4);
    return ((((t0 & 0x80000000) == 0x80000000)) ? 1 : 0);
}

int FUN_8c09b46e(int a4)
{
    register int t0;

    t0 = FUN_8c06481e(a4);
    return ((((t0 & 0x80000000) == 0x80000000)) ? 1 : 0);
}

int FUN_8c09f466(Stk4 s)
{
    return (FUN_8c075c42(s.w[0]));
}

int FUN_8c09f47a(Stk4 s)
{
    return (FUN_8c075c4c(s.w[0]));
}

int FUN_8c09f48e(Stk4 s)
{
    return (FUN_8c075d1e(s.w[0]));
}

float FUN_8c0a3b00(float f4)
{
    register float t0;

    t0 = _in_asins(f4);
    return ((*(float *)0x8C0C3A64) - t0);
}

int FUN_8c0ad666(int a4, int a5, int a6)
{
    return FUN_8c0ad130(a4, a5, a6, ((((struct o3A_short *)0x8C304C60)->v)), ((((struct o0_float *)0x8C304C60)->v)), ((((struct o4_float *)0x8C304C60)->v)));
}

int FUN_8c0b7780(int a4)
{
    if ((unsigned char)a4 == 127) {
        return 0x7F;
    }
    return (((unsigned char)a4 - 64) << 1);
}

int FUN_8c0ea5b0(int a4)
{
    FUN_8c0ea5c4(a4);
    FUN_8c0ea5fe(a4);
    return 0x0;
}

int FUN_8c0f3ca4(void)
{
    register int t1;

    t1 = (((struct oFCC_int *)((*(int *)0x8C3664AC)))->v);
    *(unsigned int *)((t1 + 0x0)) = ((*(int *)((t1 + 0x0))) | 0x80000000);
    return 0x0;
}

int kmyInitializeInterrupt(int a4, int a5, int a6, int a7)
{
    register int t0;

    *(unsigned int *)0x8C366C78 = 0x8C0F7840;
    t0 = *(int *)0x8C372AC0;
    return ((int (*)(int, int, int, int))(t0))(0x8C372AAC, 0x8C366C6C, 0x8C366A34, a7);
}

int FUN_8c0fe8e6(int a4, int a5, int a6, int a7)
{
    int stk[2];

    *(unsigned int *)(((int)stk + 0)) = a5;
    return (FUN_8c0fe908(a4, 0x0, a5, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16)));
}

int FUN_8c0fe954(int a4, int a5, int a6, int a7)
{
    int stk[2];

    *(unsigned int *)(((int)stk + 0)) = a5;
    return (FUN_8c0fe908(a4, 0x1, a5, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16)));
}

void FUN_8c101178(int a4)
{
    *(unsigned int *)((a4 + 0x0)) = 0xFFFFFFFF;
    *(unsigned int *)((a4 + 0x4)) = 0xFFFFFFFF;
    *(unsigned int *)((a4 + 0x8)) = 0xFFFFFFFF;
    *(unsigned int *)((a4 + 0xC)) = 0xFFFFFFFF;
    *(unsigned int *)((a4 + 0x10)) = 0xFFFFFFFF;
    *(unsigned int *)((a4 + 0x14)) = 0xFFFFFFFF;
    *(unsigned int *)((a4 + 0x18)) = 0xFFFFFFFF;
    *(unsigned int *)((a4 + 0x1C)) = 0xFFFFFFFF;
}

void FUN_8c10118c(int a4)
{
    *(unsigned int *)((a4 + 0x0)) = 0xFFFFFFFF;
    *(unsigned int *)((a4 + 0x4)) = 0xFFFFFFFF;
    *(unsigned int *)((a4 + 0x8)) = 0xFFFFFFFF;
    *(unsigned int *)((a4 + 0xC)) = 0xFFFFFFFF;
    *(unsigned int *)((a4 + 0x10)) = 0xFFFFFFFF;
    *(unsigned int *)((a4 + 0x14)) = 0xFFFFFFFF;
    *(unsigned int *)((a4 + 0x18)) = 0xFFFFFFFF;
    *(unsigned int *)((a4 + 0x1C)) = 0xFFFFFFFF;
}

void FUN_8c103850(int a4)
{
    *(unsigned int *)((a4 + 0x0)) = 0x0;
    *(unsigned int *)((a4 + 0x4)) = 0x0;
    *(unsigned int *)((a4 + 0xC)) = 0x0;
    if ((*(int *)((a4 + 0x8))) != 0) {
        *(unsigned int *)((a4 + 0x8)) = 0x0;
    }
}

int FUN_8c1038b6(int a4)
{
    register int t0;

    t0 = FUN_8c1038ca(a4);
    return (((t0 == 0x1BF)) ? 1 : 0);
}

int FUN_8c103d2e(int a4, int a5)
{
    register int t0;

    t0 = *(int *)((a4 + 0x0));
    if (t0 == 1) {
        *(unsigned int *)((a5 + 0x0)) = 0x1;
        return t0;
    }
    *(unsigned int *)((a5 + 0x0)) = 0x0;
    return t0;
}

int FUN_8c10497c(void)
{
    FUN_8c11322c();
    return FUN_8c020c08(0x8C369D60, 0x0, 0x4C0);
}

int FUN_8c104904(int a4, int a5)
{
    int stk[1];

    FUN_8c0e8a18(a4, a5, ((int)stk + 0));
    return (*(int *)(((int)stk + 0)));
}

int FUN_8c11076c(int a4, int a5, int a6, int a7)
{
    int stk[2];

    *(unsigned char *)(((int)stk + 0)) = a6;
    *(unsigned char *)(((int)stk + 4)) = a7;
    return FUN_8c117428(a4, (*(signed char *)(((int)stk + 0))), (*(signed char *)(((int)stk + 4))));
}

int FUN_8c110e3c(void)
{
    if ((*(int *)0x8C120568) == 0) {
        return 0xFFFFFE70;
    }
    return 0x0;
}

int FUN_8c11322c(void)
{
    FUN_8c119784();
    return FUN_8c020c08(0x8C375310, 0x0, 0x560);
}

void FUN_8c114d3e(int a4)
{
    if (a4 != 0) {
        *(unsigned char *)((a4 + 0x0)) = 0x0;
        FUN_8c020c08(a4, 0x0, 0x88);
    return;
    }
}

void FUN_8c117d08(int a4)
{
    *(unsigned int *)((a4 + 0x0)) = ((((struct o0_int *)0x8C11E9AC)->v));
    *(unsigned int *)((a4 + 0x4)) = ((((struct o4_int *)0x8C11E9AC)->v));
    *(unsigned int *)((a4 + 0x8)) = ((((struct o8_int *)0x8C11E9AC)->v));
    *(unsigned int *)((a4 + 0xC)) = ((((struct oC_int *)0x8C11E9AC)->v));
}

int FUN_8c118e16(int a4)
{
    register int t0;

    t0 = FUN_8c07b9a8(a4, 0x8C11E9D8, 0x4);
    return (((t0 == 0)) ? 1 : 0);
}

void FUN_8c11981e(int a4)
{
    if (a4 != 0) {
        *(unsigned int *)((a4 + 0x0)) = 0x0;
        FUN_8c020c08(a4, 0x0, 0x34);
    return;
    }
}

int FUN_8c010aa8(void)
{
    if (((*(int *)0x8C128A24) & 4) != 0) {
        return 0x1;
    }
    return 0x0;
}

int FUN_8c010aba(void)
{
    if (((*(int *)0x8C128A24) & 2) != 0) {
        return 0x1;
    }
    return 0x0;
}

void FUN_8c0159c2(int a4, int a5)
{
    register int t0;

    t0 = *(int *)((a5 + 0x4));
    *(unsigned int *)((a4 + 0x8)) = (*(int *)((a5 + 0x0)));
    *(unsigned int *)((a4 + 0xC)) = t0;
    t0 = *(int *)((a5 + 0xC));
    *(unsigned int *)((a4 + 0x10)) = (*(int *)((a5 + 0x8)));
    *(unsigned int *)((a4 + 0x14)) = t0;
}

int FUN_8c0159d4(int a4, int a5)
{
    register int t0;

    t0 = *(int *)((a4 + 0xC));
    *(unsigned int *)((a5 + 0x0)) = (*(int *)((a4 + 0x8)));
    *(unsigned int *)((a5 + 0x4)) = t0;
    t0 = *(int *)((a4 + 0x14));
    *(unsigned int *)((a5 + 0x8)) = (*(int *)((a4 + 0x10)));
    *(unsigned int *)((a5 + 0xC)) = t0;
    return t0;
}

void FUN_8c015a12(int a4, int a5)
{
    register int t0;

    t0 = *(int *)((a5 + 0x4));
    *(unsigned int *)((a4 + 0x18)) = (*(int *)((a5 + 0x0)));
    *(unsigned int *)((a4 + 0x1C)) = t0;
    t0 = *(int *)((a5 + 0xC));
    *(unsigned int *)((a4 + 0x20)) = (*(int *)((a5 + 0x8)));
    *(unsigned int *)((a4 + 0x24)) = t0;
}

int FUN_8c015a24(int a4, int a5)
{
    register int t0;

    t0 = *(int *)((a4 + 0x1C));
    *(unsigned int *)((a5 + 0x0)) = (*(int *)((a4 + 0x18)));
    *(unsigned int *)((a5 + 0x4)) = t0;
    t0 = *(int *)((a4 + 0x24));
    *(unsigned int *)((a5 + 0x8)) = (*(int *)((a4 + 0x20)));
    *(unsigned int *)((a5 + 0xC)) = t0;
    return t0;
}

int FUN_8c0154d0(void)
{
    kmBeginScene(0x8C12EAAC);
    return kmBeginPass(0x8C12EA4C);
}

int FUN_8c017404(void)
{
    register int t1;

    t1 = 0x0;
    if ((unsigned char)(*(signed char *)0x8C157DBC) == 2) {
        t1 = 0x1;
    }
    return t1;
}

int FUN_8c02d9c6(int a4)
{
    register int t1;

    t1 = a4;
    if (((unsigned int)a4 >= (unsigned int)0x61) && ((unsigned int)a4 <= (unsigned int)0x7A)) {
        t1 = (a4 - 32);
    }
    return t1;
}

int FUN_8c046e26(void)
{
    register int t0;

    t0 = FUN_8c046d00();
    *(unsigned int *)0x8C0CE18C = ((*(int *)0x8C0CE18C) - 1);
    return t0;
}

int FUN_8c046e48(void)
{
    register int t0;

    t0 = FUN_8c046d00();
    *(unsigned int *)0x8C0CE18C = ((*(int *)0x8C0CE18C) - 1);
    return t0;
}

int FUN_8c052ace(void)
{
    if ((*(signed char *)0x8C157DDB) == 0) {
        return 0x0;
    }
    return 0x1;
}

int FUN_8c052f94(void)
{
    *(unsigned int *)0x8C157F78 = 0x0;
    FUN_8c052fe0((*(short *)0x8C157E90));
    return FUN_8c053260();
}

int FUN_8c0558e6(int a4)
{
    if (a4 != 0) {
        return (unsigned char)(*(signed char *)((a4 + 0x40)));
    }
    return 0x1;
}

void FUN_8c05cd56(int a4, int a5, int a6, int a7)
{
    if ((*(int *)0x8C0CEE60) != 0) {
        *(unsigned int *)0x8C0CEE60 = 0x0;
        FUN_8c05cda0(0x8C0CEE60, a5, a6, a7);
    return;
    }
}

int FUN_8c05e24e(void)
{
    register int t0;

    t0 = *(int *)0x8C305DF8;
    if (t0 != 0) {
        return (*(int *)((t0 + 0x10)));
    }
    return 0x0;
}

int FUN_8c05e8ec(int a4, int a5)
{
    int stk[1];

    *(unsigned char *)(((int)stk + 0)) = a5;
    return FUN_8c08690c((*(int *)((a4 + 0x2C))), (unsigned char)(*(signed char *)(((int)stk + 0))));
}

int FUN_8c0648ba(int a4)
{
    if ((*(int *)(((*(int *)((a4 + 0x4))) + 0x4))) != 0) {
        return 0x1;
    }
    return 0x0;
}

int FUN_8c06f592(int a4)
{
    return (*(int *)((0x8C3084F4 + (((((short)a4 << 1) + (short)a4) << 2) << 2))));
}

int FUN_8c06f5a4(int a4)
{
    return FUN_8c05d400(((((((short)a4 << 1) + (short)a4) << 2) << 2) + 0x8C3084C8));
}

int FUN_8c073012(int a4)
{
    FUN_8c095888(a4);
    return thunk_FUN_8c0b759e();
}

void FUN_8c073b1a(Stk4 s)
{
    int stk[1];

    *(unsigned int *)((((int)stk + 0) + 0x0)) = 0x0;
    *(unsigned int *)((s.w[0] + 0x0)) = 0x0;
}

int FUN_8c0757de(int a4, int a5)
{
    if (a4 == 0) {
        return 0x0;
    }
    *(unsigned char *)((a4 + 0xC)) = a5;
    return 0x1;
}

int FUN_8c078f8a(void)
{
    thunk_FUN_8c10691c(0x8C078FE0);
    return thunk_FUN_8c106938(0x8C07903C);
}

int FUN_8c07a660(int a4, int a5)
{
    if ((*(int *)0x8C0D05E0) != 1) {
        return 0xFFFFFFFF;
    }
    return FUN_8c0f45f8(a4, a5);
}

int FUN_8c08b952(void)
{
    register int t1;

    *(unsigned int *)0x8C312854 = (*(int *)(((int)_builtin_get_gbr() + 24)));
    t1 = *(int *)(((int)_builtin_get_gbr() + 24));
    *(unsigned int *)(((int)_builtin_get_gbr() + 24)) = (t1 & 0xFFFFFBF7);
    *(unsigned int *)(((int)_builtin_get_gbr() + 28)) = (t1 & 0xFFFFFBF7);
    return (t1 & 0xFFFFFBF7);
}

int FUN_8c08ea00(int a4, int a5)
{
    return ((*(int *)((a4 + 0x1C))) + ((((short)a5 << 1) + (short)a5) << 2));
}

int FUN_8c09f04e(int a4, int a5, int a6)
{
    if ((*(int *)((a4 + 0x2C))) != 0) {
        return FUN_8c0756c0(a4, a5);
    }
    return thunk_FUN_8c0a1a90(a4, a5, a6);
}

void FUN_8c0a069c(int a4)
{
    *(unsigned int *)(((((a4 << 2) << 2) + 0x8C31B984) + 0x0)) = 0x0;
    *(unsigned int *)(((((a4 << 2) << 2) + 0x8C31B984) + 0xC)) = 0x0;
}

int FUN_8c0a1b20(int a4, int a5)
{
    if (a4 == 0) {
        return 0x0;
    }
    *(unsigned char *)((a4 + 0xC)) = a5;
    return 0x1;
}

int FUN_8c0a1bee(void)
{
    register int t0;

    t0 = FUN_8c10f9f8(0x0);
    *(unsigned int *)0x8C0D425C = 0x1;
    return t0;
}

int FUN_8c0b76ec(Stk4 s)
{
    return (FUN_8c0a1a50(s.w[0]));
}

int FUN_8c0d6440(int a4)
{
    if (a4 == 0) {
        return 0xFFFFFFFF;
    }
    *(unsigned int *)0x8C11F268 = a4;
    return 0x0;
}

void FUN_8c0eb2d0(int a4)
{
    *(unsigned int *)((((0x24F4 + a4) + 0x504) + 0x14)) = ((*(int *)((((0x24F4 + a4) + 0x504) + 0x14))) + 0x1);
}
