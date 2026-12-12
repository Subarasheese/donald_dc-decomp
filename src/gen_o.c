/* Straight-line functions with calls and guards (batch gen_o): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[1]; } Stk1;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_float { char p[0x10]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o158_uint { char p[0x158]; unsigned int v; };
struct o160_uint { char p[0x160]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o184_int { char p[0x184]; int v; };
struct o184_uint { char p[0x184]; unsigned int v; };
struct o190_int { char p[0x190]; int v; };
struct o19C_int { char p[0x19C]; int v; };
struct o19C_uint { char p[0x19C]; unsigned int v; };
struct o1A0_int { char p[0x1A0]; int v; };
struct o1A8_uint { char p[0x1A8]; unsigned int v; };
struct o1B8_int { char p[0x1B8]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C0_int { char p[0x1C0]; int v; };
struct o1C0_uint { char p[0x1C0]; unsigned int v; };
struct o2_ushort { char p[0x2]; unsigned short v; };
struct o20_float { char p[0x20]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_int { char p[0x28]; int v; };
struct o3E_short { char p[0x3E]; short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o4_ushort { char p[0x4]; unsigned short v; };
struct o40_int { char p[0x40]; int v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o50_int { char p[0x50]; int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_int { char p[0x54]; int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o6_ushort { char p[0x6]; unsigned short v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o72_uchar { char p[0x72]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uchar { char p[0x8]; unsigned char v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o9_uchar { char p[0x9]; unsigned char v; };
struct o90_int { char p[0x90]; int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA00_int { char p[0xA00]; int v; };
struct oA0C_int { char p[0xA0C]; int v; };
struct oA0C_uint { char p[0xA0C]; unsigned int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_short { char p[0xA8]; short v; };
struct oAE_uchar { char p[0xAE]; unsigned char v; };
struct oB0_int { char p[0xB0]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oD08_int { char p[0xD08]; int v; };
struct oEC_uint { char p[0xEC]; unsigned int v; };
int FUN_0c2b176e(void);
int FUN_8c0103dc(int, int, int);
int FUN_8c012b02(int, int, int);
int FUN_8c014e28(void);
int FUN_8c0169e0(int);
int FUN_8c018160(int, int, int);
int FUN_8c01acee(int, int);
int FUN_8c020c08(int, int, int);
int FUN_8c020c20(int);
int FUN_8c020c74(int);
int FUN_8c03bdd6(int);
int FUN_8c052800(int);
int FUN_8c058840(void);
int FUN_8c061fea(int, int, int, int, int, int, int);
int FUN_8c065166(int);
int FUN_8c070352(int, int, int);
int FUN_8c07042a(int, int);
int FUN_8c076b80(int, int);
int FUN_8c07ae48(void);
int FUN_8c07b9a8(int, int, int);
int FUN_8c0807c0(void);
int FUN_8c080b60(int);
int FUN_8c080e4e(int, int, int, int);
int FUN_8c080e6c(int, int, int);
int FUN_8c080e8a(int, int, int);
int FUN_8c080ee6(int, int, int);
int FUN_8c08c4a0(int);
int FUN_8c09d954(int, int);
int FUN_8c0a8e20(int);
int FUN_8c0a8e40(int);
int FUN_8c0a8e70(int);
int FUN_8c0d4e1c(int);
int FUN_8c0d4e34(int);
int FUN_8c0d7e4c(int);
int FUN_8c0dbb0a(int, int);
int FUN_8c0de154(int, int, int);
int FUN_8c0e44c4(int, int);
int FUN_8c0e4588(int, int);
int FUN_8c0e459c(void);
int FUN_8c0e462c(int, ...);
int FUN_8c0e4c36(int, int);
int FUN_8c0e4cae(int);
int FUN_8c0e5190(void);
int FUN_8c0e53a0(int);
int FUN_8c0e542e(void);
int FUN_8c0e5490(int);
int FUN_8c0e54a4(int, int);
int FUN_8c0e5690(int);
int FUN_8c0e593e(int);
int FUN_8c0e743c(void);
int FUN_8c0e77d0(void);
int FUN_8c0e7b2a(int, int);
int FUN_8c0e7c08(int, int);
int FUN_8c0e8188(int);
int FUN_8c0eab2e(int, int);
int FUN_8c0eac36(int);
int FUN_8c0eac58(int);
int FUN_8c0eac70(int);
int FUN_8c0eb86a(int);
int FUN_8c0ec3d4(int, int);
int FUN_8c0ec448(int, int, int);
int FUN_8c0ec4c8(int, int, int);
int FUN_8c0ec500(int, int);
int FUN_8c0ec8b2(int);
int FUN_8c0ed31c(int, int, int, int, int);
int FUN_8c0edb80(int, int, int);
int FUN_8c0ee00c(int, int, int, int);
int FUN_8c0ee110(int, int);
int FUN_8c0ee502(int);
int FUN_8c0ee51c(int, int);
int FUN_8c0ee61a(int, int, int);
int FUN_8c0ee828(int, int, int);
int FUN_8c0eebba(int, ...);
int FUN_8c0f4f10(int, int, int);
int FUN_8c0f5644(void);
int FUN_8c0f57cc(void);
int FUN_8c0f5854(int);
int FUN_8c0f5870(int, int);
int FUN_8c0f5874(int, int);
int FUN_8c0f58a8(int);
int FUN_8c0f58c0(int);
int FUN_8c0fb6e6(int, int, int, int, int, int);
int FUN_8c0fd7d0(int);
int FUN_8c0fdaf8(int, int);
int FUN_8c0fdb30(int);
int FUN_8c0fe4f8(void);
int FUN_8c0fe8e6(int, int, int, int);
int FUN_8c0fe954(int, int);
int FUN_8c0feaa8(int, int);
int FUN_8c0feaf4(void);
int FUN_8c0feafc(int);
int FUN_8c0feb14(int);
int FUN_8c0feb2c(int, int);
int FUN_8c0feb4a(int, ...);
int FUN_8c0ffb66(void);
int FUN_8c0ffbac(int, int, int, int);
int FUN_8c1011d4(int);
int FUN_8c1012fa(int, int, int);
int FUN_8c1014b8(int, int);
int FUN_8c101700(int, int, int, int, int);
int FUN_8c101d1c(void);
int FUN_8c101dc4(int);
int FUN_8c102d84(int, int, int);
int FUN_8c1038b6(int);
int FUN_8c1038ec(int);
int FUN_8c103908(int, int, int, int, int, int, int);
int FUN_8c10451e(int, int);
int FUN_8c104588(void);
int FUN_8c1045b0(void);
int FUN_8c105532(int);
extern int FUN_8c105db6();
int FUN_8c10f8b8(int, int);
int FUN_8c10fc5c(int, int, int);
int FUN_8c10fe68(int, int, int, int);
int FUN_8c11104a(int);
int FUN_8c11160e(void);
int FUN_8c111848(void);
int FUN_8c111a52(void);
int FUN_8c111d08(void);
int FUN_8c111dae(void);
int FUN_8c111f22(void);
int FUN_8c112838(void);
int FUN_8c1128b0(void);
int FUN_8c11293e(void);
int FUN_8c112adc(void);
int FUN_8c112b56(int);
int FUN_8c113d8c(int, int, int, int, int);
int FUN_8c1146de(int);
int FUN_8c114c28(void);
int FUN_8c11719c(int, int);
int FUN_8c11a364(int, int);
int FUN_8c11b194(int, int);
extern void _builtin_ftrv(float *, float *);
extern int _builtin_get_imask(void);
extern void _builtin_ld_ext(float (*)[4]);
extern void _builtin_set_imask(int);
extern float _builtin_sqrtf(float);
extern void _builtin_st_ext(float (*)[4]);
int fmMngRead(int, int);
int fmcalccrc(int, int);
int kmLoadTexture(int, int);
int ovGetLibTbl(int);
int ovLibDeleteTbl(int);
int ovSearchLibByUuid(int);
int sdPstmSetVol(int, int, int, int);
int sdSetHostCmd(int);
int syBtExit(void);
int syIntAdrChk_printh(int);
int thunk_FUN_8c0e48c0(void);
int thunk_FUN_8c0e7c08(int, int);
int thunk_FUN_8c0f4f8e(int, int, int);
int vmsfs_c_getstate(int);
int vmsfs_c_setfname(int, int, int);
int vmsfs_c_setfunc(int, int);
int vmsfs_c_setparam(int, int, int, int, int, int, int);
int vsprintf(int, int, int);
int FUN_8c0fda88(int a4);
int syIntAdrChk_dumpline(int a4, int a5, int a6);
int FUN_8c0e7440(void);
int FUN_8c0d508a(int a4);
int FUN_8c0d50e2(int a4);
int FUN_8c0eb8fa(int a4, int a5, int a6);
int FUN_8c0ec85a(int a4, int a5, int a6);
int FUN_8c0ed1d4(int a4);
int FUN_8c0ee9f0(int a4, int a5, int a6, int a7);
int buLoadFile(int a4, int a5, int a6, int a7);
int fmMngReadData(int a4);
int kmyConnectInterrupt(int a4, int a5, int a6);
int FUN_8c0fe88e(int a4, int a5, int a6, int a7);
int FUN_8c10160c(int a4, int a5, int a6);
int FUN_8c10589c(int a4, int a5);
int sdBankDownload(int a4, int a5, int a6);
int FUN_8c11ae04(int a4, int a5);
int FUN_8c0105ac(Stk1 s);
int FUN_8c016bd6(int a4);
int FUN_8c070b80(int a4, int a5, int a6, int a7, int a8);
int FUN_8c09dcc0(int a4, int a5, int a6, int a7);
int FUN_8c090320(int a4, int a5, int a6);
int FUN_8c0ec3f2(int a4, int a5, int a6, int a7);
int FUN_8c0ee4ac(int a4);
int FUN_8c102a06(int a4, int a5, int a6);
int FUN_8c114c86(int a4, int a5);
int FUN_8c11ad94(int a4, int a5);
int FUN_8c11ad24(int a4, int a5);
int FUN_8c11ae78(int a4, int a5);
int FUN_8c11aee8(int a4, int a5);
int FUN_8c11b0b4(int a4, int a5);
int FUN_8c11af58(int a4, int a5);
int FUN_8c11b124(int a4, int a5);
int FUN_8c11afc8(int a4, int a5);
void FUN_8c1218a8(int a4);
int FUN_8c016fdc(void);
int FUN_8c01b2a0(int a4, int a5, int a6, int a7);
int FUN_8c0494a8(int a4, int a5, int a6);
float FUN_8c070604(int a4, int a5, int a6);
int FUN_8c080336(int a4, int a5, int a6, int a7);
int FUN_8c08038a(int a4, int a5, int a6, int a7);
int FUN_8c0803e0(int a4, int a5, int a6, int a7);
int FUN_8c07c8c0(int a4);
int FUN_8c0e53da(int a4);
int FUN_8c0e5dee(int a4, int a5, int a6, int a7);
int FUN_8c0e86d8(int a4, int a5, int a6, int a7);
int FUN_8c0eb5c8(int a4);
int FUN_8c0ed680(int a4);
int FUN_8c0d7160(void);
int FUN_8c0e6bc4(int a4, int a5, int a6);
int FUN_8c0e6b4a(int a4, int a5, int a6);
int FUN_8c0ec2ec(int a4, int a5);
int FUN_8c0fe632(int a4, int a5);
int FUN_8c0fea1c(int a4, int a5, int a6);
int FUN_8c103980(int a4);
int FUN_8c103864(int a4, int a5, int a6, int a7);
int FUN_8c104082(int a4, int a5, int a6, int a7);
int FUN_8c104182(int a4, int a5);
int FUN_8c1135d8(int a4, int a5, int a6);
int FUN_8c114cec(int a4);
int FUN_8c117428(int a4, int a5, int a6);
int FUN_8c013b02(int a4, int a5, int a6, int a7);
int FUN_0c1828fe(int a4);
float FUN_8c03c5a8(int a4, int a5);
int FUN_8c075368(int a4);
int FUN_8c074d00(int a4, int a5, int a6, int a7);
int ovLibEntryTbl(int a4);
int FUN_8c0d8c34(int a4, int a5);
int kbCfgIni(int a4, int a5, int a6);
int FUN_8c0e4c5e(void);
int FUN_8c0e77d4(int a4);
int FUN_8c0e932e(int a4);
int FUN_8c0ed5c0(int a4);
int sdMemBlkDestroy(int a4, int a5, int a6, int a7);
int FUN_8c0ff7a0(int a4, int a5, int a6, int a7, int a8);
int FUN_8c1032f4(int a4, int a5, int a6, int a7, int a8, int a9, int a10);
int FUN_8c1115b0(int a4);
int FUN_8c114490(int a4);
int sdPrimaryHostCmdInitList(int a4);
int FUN_8c020e98(void);
int FUN_8c09a060(int a4, float f4);
int FUN_8c0ed7c8(int a4);
int FUN_8c0ef004(int a4, int a5);
int FUN_8c0f577e(int a4);
int FUN_8c0fe9c0(int a4, int a5, int a6, int a7);
void FUN_8c111c98(void);

int FUN_8c0fda88(int a4)
{
    register int t0;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    if ((*(int *)0x8C11F45C) != 0) {
        for (;;) {
            if (((((struct o190_int *)((*(int *)0x8C11F45C)))->v)) == 0) {
                break;
            }
            FUN_8c0e459c();
        }
        (((struct o1A8_uint *)((*(int *)0x8C11F45C)))->v) = a4;
    }
    _builtin_set_imask(((unsigned int)(((t0 & 0xF) << 2) << 2) >> 4));
    return 0x0;
}

int syIntAdrChk_dumpline(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = ((int (*)(int, int, int))(FUN_8c105db6))(a4, a5, a6);
    if ((int)a5 < (int)(a5 + a6)) {
        t0 = a5;
        t1 = (a5 << 2);
        for (;;) {
            syIntAdrChk_printh((*(int *)((t1 + (*(int *)0x8C365248)))));
            t2 = ((int (*)(int))(FUN_8c105db6))(0x8C11CFE4);
            t0 = (t0 + 0x1);
            t1 = (t1 + 0x4);
            if ((int)t0 >= (int)(a5 + a6)) {
                break;
            }
        }
    }
    t0 = ((int (*)(int))(FUN_8c105db6))(0x8C11CFDC);
    return t0;
}

int FUN_8c0e7440(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    FUN_8c0feaf4();
    FUN_8c020c08(0x8C34CF2C, 0x0, 0x480);
    FUN_8c020c08(0x8C34D3AC, 0x0, 0x820);
    t0 = 0x0;
    t1 = 0x8C34DBCC;
    for (;;) {
        t0 = (t0 + 0x1);
        *(unsigned int *)((t1 + 0x0)) = 0x80808080;
        t1 = (t1 + 0x4);
        if ((int)t0 >= (int)0x200) {
            break;
        }
    }
    if (((((struct o0_int *)0x8C11F4E0)->v)) == 0) {
        (((struct o0_uint *)0x8C11F4E0)->v) = (FUN_8c0ffb66());
    } else {
        t0 = 0x80808080;
        t2 = t1;
        t1 = 0x200;
    }
    t3 = ((int (*)(int, int, int, int))((*(int *)((((((struct o0_int *)0x8C11F4E0)->v)) + 0xC)))))(((((struct o4_int *)0x8C11F4E0)->v)), t0, t2, t1);
    FUN_8c0e743c();
    return FUN_8c0feb2c(0x0, 0x0);
}

int FUN_8c0d508a(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = FUN_8c07b9a8((a4 + 0x30), 0x8C11B3EC, 0x10);
    t1 = 0xFFFFFFFF;
    if (t0 == 0) {
        t0 = 0x1;
        for (;;) {
            t2 = FUN_8c07b9a8((((((t0 << 2) << 2) << 1) + (a4 + 0x20)) + 0x10), 0x8C11B3FC, 0x10);
            if (t2 != 0) {
                ovLibEntryTbl(((((t0 << 2) << 2) << 1) + (a4 + 0x20)));
                t0 = (t0 + 0x1);
                continue;
            }
            break;
        }
        t1 = 0x0;
    }
    return t1;
}

int FUN_8c0d50e2(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = FUN_8c07b9a8((a4 + 0x30), 0x8C11B3EC, 0x10);
    t1 = 0xFFFFFFFF;
    if (t0 == 0) {
        t0 = 0x1;
        for (;;) {
            t2 = FUN_8c07b9a8((((((t0 << 2) << 2) << 1) + (a4 + 0x20)) + 0x10), 0x8C11B3FC, 0x10);
            if (t2 != 0) {
                ovLibDeleteTbl(((((t0 << 2) << 2) << 1) + (a4 + 0x20)));
                t0 = (t0 + 0x1);
                continue;
            }
            break;
        }
        t1 = 0x0;
    }
    return t1;
}

int FUN_8c0ed1d4(int a4)
{
    int stk[2];
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t11;
    register int t10;

    *(unsigned int *)(((int)stk + 4)) = a4;
    FUN_8c0eac58(((int)stk + 0));
    t1 = *(int *)(((int)stk + 4));
    t2 = *(int *)(((t1 + 0x2EF8) + 0x1C));
    if ((int)t2 > 0) {
        t3 = 0x0;
        t4 = (0xA0 + (t1 + 0x2EF4));
        for (;;) {
            if ((*(int *)((t4 + 0x0))) == 0) {
                break;
            }
            t3 = (t3 + 0x1);
            t4 = (t4 + 0x44);
            if ((int)t3 >= (int)t2) {
                if (t3 == t2) {
                    t4 = 0x0;
                }
                t3 = ((int)stk + 0);
                FUN_8c0eac70(t3);
                return t4;
            }
        }
        *(unsigned int *)((t4 + 0x0)) = 0x1;
        t11 = t4;
        t10 = t3;
    } else {
        t11 = (0xA0 + (t1 + 0x2EF4));
        t10 = 0x0;
    }
    if (t10 == t2) {
        t11 = 0x0;
    }
    FUN_8c0eac70(((int)stk + 0));
    return t11;
}

int FUN_8c0ee9f0(int a4, int a5, int a6, int a7)
{
    register int t1;

    t1 = *(int *)((a5 + 0xC));
    *(unsigned int *)((a6 + 0x0)) = ((((((((int)((int)t1 / (int)0xA)) << 1) + ((*(int *)((a5 + 0x8))) * 0x34B54)) + (t1 * 0xE0E)) + ((*(int *)((a5 + 0x10))) * 0x3C)) + ((*(int *)((a5 + 0x14))) + (*(int *)((a5 + 0x18))))) * 0x3E8);
    *(unsigned int *)((a7 + 0x0)) = a4;
    return t1;
}

int buLoadFile(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t4;

    t0 = vmsfs_c_getstate(a4);
    t4 = 0xFFFFFFFF;
    if (t0 != 0) {
    } else {
        vmsfs_c_setfunc(a4, 0xB);
        vmsfs_c_setparam(a4, a4, a5, a6, a7, 0x0, 0x0);
        vmsfs_c_setfname(a4, a5, a5);
        t4 = 0x0;
    }
    return t4;
}

int fmMngReadData(int a4)
{
    register int t15;
    register int t1;
    register int t2;
    register int t6;

    t15 = 0xFFFFFFFA;
    if ((*(short *)((a4 + 0x2))) == 0) {
        t1 = *(int *)((a4 + 0x28));
        t2 = *(int *)((a4 + 0xC));
        thunk_FUN_8c0f4f8e(((((((t1 + 0x1) << 2) << 2) << 2) + t2) + 0x2), (*(int *)((a4 + 0x30))), 0x3C);
        t15 = 0x0;
        if ((unsigned short)(*(short *)(((((((t1 + 0x1) << 2) << 2) << 2) + t2) + 0x0))) != 0xFFFF) {
            t6 = fmcalccrc(0x3E, (((((t1 + 0x1) << 2) << 2) << 2) + t2));
            t15 = 0x0;
            if ((unsigned short)((((struct o3E_short *)((((((t1 + 0x1) << 2) << 2) << 2) + t2)))->v)) != (unsigned short)t6) {
                t15 = 0xFFFFFFFC;
            }
        }
    }
    return t15;
}

int kmyConnectInterrupt(int a4, int a5, int a6)
{
    register int t0;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    *(unsigned int *)(((0x8C366A64 + ((a4 << 2) << 2)) + 0x0)) = a5;
    *(unsigned int *)(((0x8C366A64 + ((a4 << 2) << 2)) + 0xC)) = a6;
    *(unsigned int *)(((0x8C366A64 + ((a4 << 2) << 2)) + 0x4)) = 0x0;
    *(unsigned int *)(((((a4 << 2) << 2) + 0x8C366A64) + 0x8)) = a4;
    _builtin_set_imask(((unsigned int)(((t0 & 0xF) << 2) << 2) >> 4));
    return 0x0;
}

int FUN_8c0fe88e(int a4, int a5, int a6, int a7)
{
    int stk[4];
    register int t1;
    register int t3;
    int t7;

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(unsigned int *)(((int)stk + 12)) = a5;
    t1 = FUN_8c0fe8e6((*(int *)(((int)stk + 8))), (((int)stk + 0) + 0x4), a6, a7);
    if (t1 == 0) {
        t3 = FUN_8c0fe954((*(int *)(((int)stk + 8))), ((int)stk + 0));
        if (t3 != 0) {
            return t3;
        }
        if (((int)(*(int *)(((int)stk + 4))) >= 0) && (t7 = *(int *)(((int)stk + 0)), (int)t7 >= 0)) {
            *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0x0)) = ((*(int *)(((int)stk + 4))) + (*(int *)(((int)stk + 0))));
            return 0x0;
        }
        return (FUN_8c0e5690(0xFFFFFFF0));
    }
    return t1;
}

int FUN_8c10160c(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = FUN_8c101dc4(a4);
    t1 = 0x0;
    t2 = 0xFF03020A;
    if (t0 != 0) {
    } else {
        t0 = *(int *)((a5 + 0x4));
        t3 = *(int *)((a5 + 0x0));
        t4 = FUN_8c1012fa(t3, t0, 0xCC);
        if (t4 == 0) {
            *(unsigned int *)((a6 + 0x0)) = t0;
            t0 = 0xFF030305;
        } else {
            *(unsigned int *)((a6 + 0x0)) = (t4 - t3);
            t0 = 0x0;
        }
        t1 = a4;
        t2 = t0;
    }
    return FUN_8c1014b8(t1, t2);
}

int sdBankDownload(int a4, int a5, int a6)
{
    int stk[5];
    register int t2;
    register int t14;
    int t6;

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned char *)(((int)stk + 16)) = a6;
    t2 = FUN_8c10fe68((*(int *)(((int)stk + 12))), (*(signed char *)(((int)stk + 16))), ((int)stk + 0), (((int)stk + 0) + 0x4));
    t14 = t2;
    if (t2 == 0) {
        t14 = 0x7FFFFFFF;
        if (((*(int *)(((int)stk + 0))) != 0) && (t6 = *(int *)(((int)stk + 4)), (int)t6 > 0)) {
            t14 = (FUN_8c10f8b8((*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 0)))));
        }
    }
    if (t14 != 0) {
        FUN_8c0e4588(0x8C10FADC, t14);
    }
    return t14;
}

int FUN_8c11ae04(int a4, int a5)
{
    int stk[2];
    register int t0;
    register int t15;

    *(unsigned int *)(((int)stk + 4)) = a5;
    t0 = *(int *)0x8C11F45C;
    t15 = 0xD000001;
    if (t0 == 0) {
    } else {
        t15 = 0x7000103;
        if (a4 == 0) {
        } else {
            FUN_8c11b194(((((((*(signed char *)((a4 + 0x1))) << 2) << 2) << 1) + ((((struct o1B8_int *)(t0))->v))) + 0x1C), ((int)stk + 0));
            *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = (unsigned short)(*(short *)(((int)stk + 0)));
            t15 = 0x0;
        }
    }
    if (t15 != 0) {
        FUN_8c0e4588(0x8C11AE04, t15);
    }
    return t15;
}

int FUN_8c0105ac(Stk1 s)
{
    int stk[524];
    register int t2;
    register int t5;

    stk[515] = s.w[0];
    t2 = ((0x808 + ((int)stk + 4)) + 0x4);
    if ((((0x808 + ((int)stk + 4)) + 0x4) & 3) != 0) {
        t2 = ((0x808 + ((int)stk + 4)) + 0x8);
    }
    *(unsigned int *)(((int)stk + 4)) = t2;
    vsprintf((((int)stk + 4) + 0x4), s.w[0], t2);
    t5 = FUN_8c020c20((((int)stk + 4) + 0x4));
    return (FUN_8c0103dc(0x1, (((int)stk + 4) + 0x4), t5));
}

int FUN_8c016bd6(int a4)
{
    register int t13;

    if ((*(int *)((a4 + 0x34))) != 0) {
        *(unsigned int *)(((*(int *)((a4 + 0x34))) + 0x38)) = (*(int *)((a4 + 0x38)));
    }
    if ((*(int *)((a4 + 0x38))) != 0) {
        *(unsigned int *)(((*(int *)((a4 + 0x38))) + 0x34)) = (*(int *)((a4 + 0x34)));
    }
    if ((*(int *)((a4 + 0x3C))) != 0) {
        t13 = *(int *)((a4 + 0x3C));
        *(unsigned int *)((t13 + 0x8)) = ((*(int *)((t13 + 0x8))) - 1);
        if ((*(int *)(((*(int *)((a4 + 0x3C))) + 0x0))) == a4) {
            *(unsigned int *)(((*(int *)((a4 + 0x3C))) + 0x0)) = (*(int *)((a4 + 0x34)));
        }
        if ((*(int *)(((*(int *)((a4 + 0x3C))) + 0x4))) == a4) {
            *(unsigned int *)(((*(int *)((a4 + 0x3C))) + 0x4)) = (*(int *)((a4 + 0x38)));
        }
    }
    *(unsigned int *)((a4 + 0x34)) = 0x0;
    *(unsigned int *)((a4 + 0x38)) = 0x0;
    *(unsigned int *)((a4 + 0x3C)) = 0x0;
    return FUN_8c076b80(0x0, a4);
}

int FUN_8c070b80(int a4, int a5, int a6, int a7, int a8)
{
    register int t1;
    register int t2;

    if ((a4 != 0) && ((a5 != 0) && (a6 != 0))) {
        t1 = *(int *)((a4 + 0x0));
        if (t1 != 0) {
            t2 = t1;
            for (;;) {
                if ((*(int *)((t2 + 0xC))) != a6) {
                    t2 = (*(int *)((t2 + 0x0)));
                    if (t2 == 0) {
                        break;
                    }
                    continue;
                }
                break;
            }
            if ((t2 != 0) && (t1 = *(int *)((a4 + 0x0)), t1 != 0)) {
                for (;;) {
                    if ((*(int *)((t1 + 0xC))) == a5) {
                        break;
                    }
                    t1 = (*(int *)((t1 + 0x0)));
                    if (t1 == 0) {
                        return 0xFFFFFFFF;
                    }
                }
                return FUN_8c080e4e(t1, t2, a7, a8);
            }
            return 0xFFFFFFFF;
        }
        return 0xFFFFFFFF;
    }
    return 0xFFFFFFFF;
}

int FUN_8c09dcc0(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = FUN_8c0a8e40(a4);
    t1 = FUN_8c0a8e70(a4);
    t2 = FUN_8c0a8e20(t0);
    FUN_8c020c08(a6, 0x0, 0xC);
    *(unsigned int *)((a6 + 0xC)) = 0x0;
    t0 = ((int (*)(int, int, int, int))(t1))(a5, a6, a6, a7);
    if ((signed char)t0 == 1) {
        t1 = ((int (*)(int, int, int, int))(t2))(a6, a5, a6, a7);
    }
    return t0;
}

int FUN_8c090320(int a4, int a5, int a6)
{
    if ((*(float *)((a4 + 0x0))) > (*(float *)((a6 + 0x0)))) {
        *(float *)((a4 + 0x0)) = (*(float *)((a6 + 0x0)));
    } else {
        if ((*(float *)((a6 + 0x0))) > (*(float *)((a5 + 0x0)))) {
            *(float *)((a5 + 0x0)) = (*(float *)((a6 + 0x0)));
        }
    }
    if (((((struct o4_float *)(a4))->v)) > ((((struct o4_float *)(a6))->v))) {
        (((struct o4_float *)(a4))->v) = ((((struct o4_float *)(a6))->v));
    } else {
        if (((((struct o4_float *)(a6))->v)) > ((((struct o4_float *)(a5))->v))) {
            (((struct o4_float *)(a5))->v) = ((((struct o4_float *)(a6))->v));
        }
    }
    if (((((struct o8_float *)(a4))->v)) > ((((struct o8_float *)(a6))->v))) {
        (((struct o8_float *)(a4))->v) = ((((struct o8_float *)(a6))->v));
    } else {
        if (((((struct o8_float *)(a6))->v)) > ((((struct o8_float *)(a5))->v))) {
            (((struct o8_float *)(a5))->v) = ((((struct o8_float *)(a6))->v));
        }
    }
    return 0x8;
}

int FUN_8c0ec3f2(int a4, int a5, int a6, int a7)
{
    int stk[4];
    register int t13;
    register int t2;

    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    *(unsigned int *)(((int)stk + 8)) = a7;
    t13 = 0x0;
    if ((*(int *)(((0x85C + a4) + 0x10))) != 0) {
    } else {
        t2 = FUN_8c101700((*(int *)(((int)stk + 12))), ((int)stk + 0), a6, a7, *(int *)((int)stk + 0));
        if (t2 != 0) {
            t13 = (FUN_8c0eab2e(a4, 0xFF000F16));
        } else {
            FUN_8c0ec448(a4, (*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 8))));
            FUN_8c0ec4c8((0x85C + a4), (*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4))));
            t13 = (FUN_8c0ec500(a4, (0x85C + a4)));
        }
    }
    return t13;
}

int FUN_8c0ee4ac(int a4)
{
    int stk[1];
    register int t1;
    register int t8;

    FUN_8c0eac58(((int)stk + 0));
    t1 = FUN_8c0ee502(a4);
    if (t1 != 0) {
        (((struct o19C_uint *)((0x9F0 + a4)))->v) = (((((struct o19C_int *)((0x9F0 + a4)))->v)) + ((((struct o1A0_int *)((0x9F0 + a4)))->v)));
    }
    t8 = FUN_8c0ee51c(a4, (0x9F0 + a4));
    if (t8 != 0) {
        (((struct o1C0_uint *)((0x9F0 + a4)))->v) = (((((struct o1C0_int *)((0x9F0 + a4)))->v)) + ((((struct o1A0_int *)((0x9F0 + a4)))->v)));
    }
    return (FUN_8c0eac70(((int)stk + 0)));
}

int FUN_8c102a06(int a4, int a5, int a6)
{
    register int t2;
    register int t8;
    register int t9;

    t2 = FUN_8c1012fa((*(int *)((a4 + 0x0))), (*(int *)((a5 + 0x0))), 0xFFFFFFFF);
    if (t2 == 0) {
        t8 = (*(int *)((a5 + 0x0)));
        t9 = 0x0;
    } else {
        t8 = (t2 - (*(int *)((a4 + 0x0))));
        t9 = (FUN_8c1011d4(t2));
    }
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) + t8);
    *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) - t8);
    *(unsigned int *)((a6 + 0x0)) = ((*(int *)((a6 + 0x0))) + t8);
    return t9;
}

int FUN_8c114c86(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    if (a4 != 0) {
        t0 = *(short *)((a4 + 0x8));
        t1 = *(short *)((a4 + 0x4));
        t2 = *(short *)(((0x6 + a4) + 0x0));
        t3 = *(short *)((a4 + 0xA));
        t4 = 0xFFFF8000;
        if ((int)((short)a5 + (((int)((short)t1 * (short)t0) >> 12) + ((int)((short)t2 * (short)t3) >> 12))) > (int)0xFFFF8000) {
            t4 = ((short)a5 + (((int)((short)t1 * (short)t0) >> 12) + ((int)((short)t2 * (short)t3) >> 12)));
        }
        t5 = 0x7FFF;
        if ((int)t4 < (int)0x7FFF) {
            t4 = ((short)a5 + (((int)((short)t1 * (short)t0) >> 12) + ((int)((short)t2 * (short)t3) >> 12)));
            if ((int)((short)a5 + (((int)((short)t1 * (short)t0) >> 12) + ((int)((short)t2 * (short)t3) >> 12))) <= (int)0xFFFF8000) {
                t4 = 0xFFFF8000;
            }
            t5 = t4;
        }
        *(unsigned short *)((a4 + 0xA)) = t0;
        *(unsigned short *)((a4 + 0x8)) = t5;
        return t5;
    }
    return a5;
}

int FUN_8c11ad94(int a4, int a5)
{
    int stk[2];
    register int t0;
    register int t15;

    *(unsigned int *)(((int)stk + 4)) = a5;
    t0 = *(int *)0x8C11F45C;
    t15 = 0xD000001;
    if (t0 == 0) {
    } else {
        t15 = 0x7000103;
        if (a4 == 0) {
        } else {
            FUN_8c11a364(((((((*(signed char *)((a4 + 0x1))) << 2) << 2) << 1) + ((((struct o1B8_int *)(t0))->v))) + 0x11), ((int)stk + 0));
            *(unsigned char *)(((*(int *)(((int)stk + 4))) + 0x0)) = (*(signed char *)(((int)stk + 0)));
            t15 = 0x0;
        }
    }
    if (t15 != 0) {
        FUN_8c0e4588(0x8C11A4D0, t15);
    }
    return t15;
}

int FUN_8c11ad24(int a4, int a5)
{
    int stk[2];
    register int t0;
    register int t15;

    *(unsigned int *)(((int)stk + 4)) = a5;
    t0 = *(int *)0x8C11F45C;
    t15 = 0xD000001;
    if (t0 == 0) {
    } else {
        t15 = 0x7000103;
        if (a4 == 0) {
        } else {
            FUN_8c11719c(((((((*(signed char *)((a4 + 0x1))) << 2) << 2) << 1) + ((((struct o1B8_int *)(t0))->v))) + 0x18), ((int)stk + 0));
            *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = (*(int *)(((int)stk + 0)));
            t15 = 0x0;
        }
    }
    if (t15 != 0) {
        FUN_8c0e4588(0x8C11AD24, t15);
    }
    return t15;
}

int FUN_8c11ae78(int a4, int a5)
{
    int stk[2];
    register int t0;
    register int t15;

    *(unsigned int *)(((int)stk + 4)) = a5;
    t0 = *(int *)0x8C11F45C;
    t15 = 0xD000001;
    if (t0 == 0) {
    } else {
        t15 = 0x7000103;
        if (a4 == 0) {
        } else {
            FUN_8c0e44c4((((((*(signed char *)((a4 + 0x1))) << 2) << 2) << 1) + ((((struct o1B8_int *)(t0))->v))), ((int)stk + 0));
            *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = (unsigned char)(*(signed char *)(((int)stk + 0)));
            t15 = 0x0;
        }
    }
    if (t15 != 0) {
        FUN_8c0e4588(0x8C11AE78, t15);
    }
    return t15;
}

int FUN_8c11aee8(int a4, int a5)
{
    int stk[2];
    register int t0;
    register int t15;

    *(unsigned int *)(((int)stk + 4)) = a5;
    t0 = *(int *)0x8C11F45C;
    t15 = 0xD000001;
    if (t0 == 0) {
    } else {
        t15 = 0x7000103;
        if (a4 == 0) {
        } else {
            FUN_8c11a364(((((((*(signed char *)((a4 + 0x1))) << 2) << 2) << 1) + ((((struct o1B8_int *)(t0))->v))) + 0x10), ((int)stk + 0));
            *(unsigned char *)(((*(int *)(((int)stk + 4))) + 0x0)) = (*(signed char *)(((int)stk + 0)));
            t15 = 0x0;
        }
    }
    if (t15 != 0) {
        FUN_8c0e4588(0x8C11AEE8, t15);
    }
    return t15;
}

int FUN_8c11b0b4(int a4, int a5)
{
    int stk[2];
    register int t0;
    register int t15;

    *(unsigned int *)(((int)stk + 4)) = a5;
    t0 = *(int *)0x8C11F45C;
    t15 = 0xD000001;
    if (t0 == 0) {
    } else {
        t15 = 0x7000103;
        if (a4 == 0) {
        } else {
            FUN_8c0fdaf8(((((((*(signed char *)((a4 + 0x1))) << 2) << 2) << 1) + ((((struct o1B8_int *)(t0))->v))) + 0x14), ((int)stk + 0));
            *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = (*(int *)(((int)stk + 0)));
            t15 = 0x0;
        }
    }
    if (t15 != 0) {
        FUN_8c0e4588(0x8C11B0B4, t15);
    }
    return t15;
}

int FUN_8c11af58(int a4, int a5)
{
    int stk[2];
    register int t0;
    register int t15;

    *(unsigned int *)(((int)stk + 4)) = a5;
    t0 = *(int *)0x8C11F45C;
    t15 = 0xD000001;
    if (t0 == 0) {
    } else {
        t15 = 0x7000103;
        if (a4 == 0) {
        } else {
            FUN_8c11a364(((((((*(signed char *)((a4 + 0x1))) << 2) << 2) << 1) + ((((struct o1B8_int *)(t0))->v))) + 0x2), ((int)stk + 0));
            *(unsigned char *)(((*(int *)(((int)stk + 4))) + 0x0)) = (*(signed char *)(((int)stk + 0)));
            t15 = 0x0;
        }
    }
    if (t15 != 0) {
        FUN_8c0e4588(0x8C11AF58, t15);
    }
    return t15;
}

int FUN_8c11b124(int a4, int a5)
{
    int stk[2];
    register int t0;
    register int t15;

    *(unsigned int *)(((int)stk + 4)) = a5;
    t0 = *(int *)0x8C11F45C;
    t15 = 0xD000001;
    if (t0 == 0) {
    } else {
        t15 = 0x7000103;
        if (a4 == 0) {
        } else {
            FUN_8c11a364(((((((*(signed char *)((a4 + 0x1))) << 2) << 2) << 1) + ((((struct o1B8_int *)(t0))->v))) + 0x1), ((int)stk + 0));
            *(unsigned char *)(((*(int *)(((int)stk + 4))) + 0x0)) = (*(signed char *)(((int)stk + 0)));
            t15 = 0x0;
        }
    }
    if (t15 != 0) {
        FUN_8c0e4588(0x8C11B124, t15);
    }
    return t15;
}

int FUN_8c11afc8(int a4, int a5)
{
    int stk[2];
    register int t0;
    register int t15;

    *(unsigned int *)(((int)stk + 4)) = a5;
    t0 = *(int *)0x8C11F45C;
    t15 = 0xD000001;
    if (t0 == 0) {
    } else {
        t15 = 0x7000103;
        if (a4 == 0) {
        } else {
            FUN_8c11719c(((((((*(signed char *)((a4 + 0x1))) << 2) << 2) << 1) + ((((struct o1B8_int *)(t0))->v))) + 0x8), ((int)stk + 0));
            *(unsigned short *)(((*(int *)(((int)stk + 4))) + 0x0)) = (*(int *)(((int)stk + 0)));
            t15 = 0x0;
        }
    }
    if (t15 != 0) {
        FUN_8c0e4588(0x8C11AFC8, t15);
    }
    return 0x0;
}

void FUN_8c1218a8(int a4)
{
    register int t0;
    register int t1;

    t0 = (0x600 + a4);
    t1 = 0x6;
    for (;;) {
        *(float *)(((t0 - 0x8) + 0x0)) = 0.0f;
        *(float *)((((t0 - 0x8) + 0x0) + 4)) = 0.0f;
        t0 = (t0 - 0x8);
        *(float *)(((t0 - 0x8) + 0x0)) = 0.0f;
        *(float *)((((t0 - 0x8) + 0x0) + 4)) = 0.0f;
        t0 = (t0 - 0x8);
        *(float *)(((t0 - 0x8) + 0x0)) = 0.0f;
        *(float *)((((t0 - 0x8) + 0x0) + 4)) = 0.0f;
        t0 = (t0 - 0x8);
        *(float *)(((t0 - 0x8) + 0x0)) = 0.0f;
        *(float *)((((t0 - 0x8) + 0x0) + 4)) = 0.0f;
        t0 = (t0 - 0x8);
        *(float *)(((t0 - 0x8) + 0x0)) = 0.0f;
        *(float *)((((t0 - 0x8) + 0x0) + 4)) = 0.0f;
        t0 = (t0 - 0x8);
        *(float *)(((t0 - 0x8) + 0x0)) = 0.0f;
        *(float *)((((t0 - 0x8) + 0x0) + 4)) = 0.0f;
        t0 = (t0 - 0x8);
        *(float *)(((t0 - 0x8) + 0x0)) = 0.0f;
        *(float *)((((t0 - 0x8) + 0x0) + 4)) = 0.0f;
        t0 = (t0 - 0x8);
        *(float *)(((t0 - 0x8) + 0x0)) = 0.0f;
        *(float *)((((t0 - 0x8) + 0x0) + 4)) = 0.0f;
        t0 = (t0 - 0x8);
        *(float *)(((t0 - 0x8) + 0x0)) = 0.0f;
        *(float *)((((t0 - 0x8) + 0x0) + 4)) = 0.0f;
        t0 = (t0 - 0x8);
        *(float *)(((t0 - 0x8) + 0x0)) = 0.0f;
        *(float *)((((t0 - 0x8) + 0x0) + 4)) = 0.0f;
        t0 = (t0 - 0x8);
        *(float *)(((t0 - 0x8) + 0x0)) = 0.0f;
        *(float *)((((t0 - 0x8) + 0x0) + 4)) = 0.0f;
        t0 = (t0 - 0x8);
        *(float *)(((t0 - 0x8) + 0x0)) = 0.0f;
        *(float *)((((t0 - 0x8) + 0x0) + 4)) = 0.0f;
        t0 = (t0 - 0x8);
        *(float *)(((t0 - 0x8) + 0x0)) = 0.0f;
        *(float *)((((t0 - 0x8) + 0x0) + 4)) = 0.0f;
        t0 = (t0 - 0x8);
        *(float *)(((t0 - 0x8) + 0x0)) = 0.0f;
        *(float *)((((t0 - 0x8) + 0x0) + 4)) = 0.0f;
        t0 = (t0 - 0x8);
        *(float *)(((t0 - 0x8) + 0x0)) = 0.0f;
        *(float *)((((t0 - 0x8) + 0x0) + 4)) = 0.0f;
        t0 = (t0 - 0x8);
        *(float *)(((t0 - 0x8) + 0x0)) = 0.0f;
        *(float *)((((t0 - 0x8) + 0x0) + 4)) = 0.0f;
        t0 = (t0 - 0x8);
        *(float *)(((t0 - 0x8) + 0x0)) = 0.0f;
        *(float *)((((t0 - 0x8) + 0x0) + 4)) = 0.0f;
        t0 = (t0 - 0x8);
        *(float *)(((t0 - 0x8) + 0x0)) = 0.0f;
        *(float *)((((t0 - 0x8) + 0x0) + 4)) = 0.0f;
        t0 = (t0 - 0x8);
        *(float *)(((t0 - 0x8) + 0x0)) = 0.0f;
        *(float *)((((t0 - 0x8) + 0x0) + 4)) = 0.0f;
        t0 = (t0 - 0x8);
        *(float *)(((t0 - 0x8) + 0x0)) = 0.0f;
        *(float *)((((t0 - 0x8) + 0x0) + 4)) = 0.0f;
        t0 = (t0 - 0x8);
        *(float *)(((t0 - 0x8) + 0x0)) = 0.0f;
        *(float *)((((t0 - 0x8) + 0x0) + 4)) = 0.0f;
        t0 = (t0 - 0x8);
        *(float *)(((t0 - 0x8) + 0x0)) = 0.0f;
        *(float *)((((t0 - 0x8) + 0x0) + 4)) = 0.0f;
        t0 = (t0 - 0x8);
        *(float *)(((t0 - 0x8) + 0x0)) = 0.0f;
        *(float *)((((t0 - 0x8) + 0x0) + 4)) = 0.0f;
        t0 = (t0 - 0x8);
        *(float *)(((t0 - 0x8) + 0x0)) = 0.0f;
        *(float *)((((t0 - 0x8) + 0x0) + 4)) = 0.0f;
        t0 = (t0 - 0x8);
        *(float *)(((t0 - 0x8) + 0x0)) = 0.0f;
        *(float *)((((t0 - 0x8) + 0x0) + 4)) = 0.0f;
        t0 = (t0 - 0x8);
        *(float *)(((t0 - 0x8) + 0x0)) = 0.0f;
        *(float *)((((t0 - 0x8) + 0x0) + 4)) = 0.0f;
        t0 = (t0 - 0x8);
        *(float *)(((t0 - 0x8) + 0x0)) = 0.0f;
        *(float *)((((t0 - 0x8) + 0x0) + 4)) = 0.0f;
        t0 = (t0 - 0x8);
        *(float *)(((t0 - 0x8) + 0x0)) = 0.0f;
        *(float *)((((t0 - 0x8) + 0x0) + 4)) = 0.0f;
        t0 = (t0 - 0x8);
        *(float *)(((t0 - 0x8) + 0x0)) = 0.0f;
        *(float *)((((t0 - 0x8) + 0x0) + 4)) = 0.0f;
        t0 = (t0 - 0x8);
        t1 = (t1 - 0x1);
        *(float *)(((t0 - 0x8) + 0x0)) = 0.0f;
        *(float *)((((t0 - 0x8) + 0x0) + 4)) = 0.0f;
        t0 = (t0 - 0x8);
        *(float *)(((t0 - 0x8) + 0x0)) = 0.0f;
        *(float *)((((t0 - 0x8) + 0x0) + 4)) = 0.0f;
        t0 = (t0 - 0x8);
        *(float *)(((t0 - 0x8) + 0x0)) = 0.0f;
        *(float *)((((t0 - 0x8) + 0x0) + 4)) = 0.0f;
        t0 = (t0 - 0x8);
        if (t1 == 0) {
            break;
        }
    }
}


int FUN_8c01b2a0(int a4, int a5, int a6, int a7)
{
    int t0;
    int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t2 = *(int *)((a6 + 0x0));
    if ((unsigned int)0x0 < (unsigned int)t2) {
        t3 = a7;
        t4 = 0x0;
        for (;;) {
            t5 = *(short *)((t3 + 0x0));
            if (((t5 == (short)a4) && (t0 = *(short *)((t3 + 0x2)), t0 == (short)a5)) || ((t5 == (short)a5) && (t1 = *(short *)((t3 + 0x2)), t1 == (short)a4))) {
                break;
            }
            t4 = (t4 + 0x1);
            t3 = (t3 + 0x4);
            if ((unsigned int)t4 >= (unsigned int)t2) {
                *(unsigned short *)((t3 + 0x0)) = a4;
                *(unsigned short *)((t3 + 0x2)) = a5;
                *(unsigned int *)((a6 + 0x0)) = ((*(int *)((a6 + 0x0))) + 0x1);
                return t2;
            }
        }
        t0 = t4;
    } else {
        *(unsigned short *)((a7 + 0x0)) = a4;
        *(unsigned short *)((a7 + 0x2)) = a5;
        *(unsigned int *)((a6 + 0x0)) = ((*(int *)((a6 + 0x0))) + 0x1);
        t0 = t2;
    }
    return t0;
}

int FUN_8c0494a8(int a4, int a5, int a6)
{
    register int t2;

    FUN_8c012b02(a4, (*(int *)((a6 + 0x0))), a5);
    for (;;) {
        t2 = FUN_8c0169e0(a4);
        if (t2 != 0) {
            break;
        }
        FUN_8c03bdd6(a4);
        if (((((struct o8_int *)0x8C300AC0)->v)) != 0) {
            FUN_8c058840();
        }
    }
    (((struct o0_uint *)0x8C300AC0)->v) = (((((struct o0_int *)0x8C300AC0)->v)) + (*(int *)((a6 + 0x0))));
    return t2;
}

float FUN_8c070604(int a4, int a5, int a6)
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
    float u9[16];
    float u13[4];
    float u17[4];
    float u21[4];

    u0 = *(float *)((a5 + 0x0));
    u1 = (((struct o4_float *)(a5))->v);
    u2 = (((struct o8_float *)(a5))->v);
    u3 = (((struct oC_float *)(a5))->v);
    u4 = (((struct o10_float *)(a5))->v);
    u5 = (((struct o14_float *)(a5))->v);
    u6 = (((struct o18_float *)(a5))->v);
    u7 = (((struct o1C_float *)(a5))->v);
    u8 = (((struct o20_float *)(a5))->v);
    _builtin_st_ext((float (*)[4])u9);
    u9[0] = u0;
    u9[1] = u1;
    u9[2] = u2;
    u9[4] = u3;
    u9[5] = u4;
    u9[6] = u5;
    u9[8] = u6;
    u9[9] = u7;
    u9[10] = u8;
    u9[12] = 0.0f;
    u9[13] = 0.0f;
    u9[14] = 0.0f;
    _builtin_ld_ext((float (*)[4])u9);
    u13[0] = (*(float *)((a6 + 0x0)));
    u13[1] = ((((struct o4_float *)(a6))->v));
    u13[2] = ((((struct o8_float *)(a6))->v));
    u13[3] = 0.0f;
    _builtin_ftrv(u13, u13);
    u0 = (((struct oC_float *)(a6))->v);
    u1 = (((struct o10_float *)(a6))->v);
    u2 = (((struct o14_float *)(a6))->v);
    (((struct o8_float *)(a4))->v) = u13[2];
    *(float *)((((a4 + 0x8) - 0x4) + 0x0)) = u13[1];
    *(float *)(((((a4 + 0x8) - 0x4) - 0x4) + 0x0)) = u13[0];
    u17[0] = u0;
    u17[1] = u1;
    u17[2] = u2;
    u17[3] = 0.0f;
    _builtin_ftrv(u17, u17);
    u0 = (((struct o18_float *)(a6))->v);
    u1 = (((struct o1C_float *)(a6))->v);
    u2 = (((struct o20_float *)(a6))->v);
    (((struct o14_float *)((((a4 + 0x8) - 0x4) - 0x4)))->v) = u17[2];
    *(float *)(((((((a4 + 0x8) - 0x4) - 0x4) + 0x14) - 0x4) + 0x0)) = u17[1];
    *(float *)((((((((a4 + 0x8) - 0x4) - 0x4) + 0x14) - 0x4) - 0x4) + 0x0)) = u17[0];
    u21[0] = u0;
    u21[1] = u1;
    u21[2] = u2;
    u21[3] = 0.0f;
    _builtin_ftrv(u21, u21);
    (((struct o14_float *)(((((((a4 + 0x8) - 0x4) - 0x4) + 0x14) - 0x4) - 0x4)))->v) = u21[2];
    *(float *)((((((((((a4 + 0x8) - 0x4) - 0x4) + 0x14) - 0x4) - 0x4) + 0x14) - 0x4) + 0x0)) = u21[1];
    *(float *)(((((((((((a4 + 0x8) - 0x4) - 0x4) + 0x14) - 0x4) - 0x4) + 0x14) - 0x4) - 0x4) + 0x0)) = u21[0];
    return u21[0];
}

int FUN_8c080336(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t2;

    if ((a4 != 0) && ((a5 != 0) && (a6 != 0))) {
        t1 = *(int *)((a4 + 0x0));
        if (t1 != 0) {
            t2 = t1;
            for (;;) {
                if ((*(int *)((t2 + 0xC))) != a6) {
                    t2 = (*(int *)((t2 + 0x0)));
                    if (t2 == 0) {
                        break;
                    }
                    continue;
                }
                break;
            }
            if ((t2 != 0) && (t1 = *(int *)((a4 + 0x0)), t1 != 0)) {
                for (;;) {
                    if ((*(int *)((t1 + 0xC))) == a5) {
                        break;
                    }
                    t1 = (*(int *)((t1 + 0x0)));
                    if (t1 == 0) {
                        return 0xFFFFFFFF;
                    }
                }
                return FUN_8c080e6c(t1, t2, a7);
            }
            return 0xFFFFFFFF;
        }
        return 0xFFFFFFFF;
    }
    return 0xFFFFFFFF;
}

int FUN_8c08038a(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t2;

    if ((a4 != 0) && ((a5 != 0) && (a6 != 0))) {
        t1 = *(int *)((a4 + 0x0));
        if (t1 != 0) {
            t2 = t1;
            for (;;) {
                if ((*(int *)((t2 + 0xC))) != a6) {
                    t2 = (*(int *)((t2 + 0x0)));
                    if (t2 == 0) {
                        break;
                    }
                    continue;
                }
                break;
            }
            if ((t2 != 0) && (t1 = *(int *)((a4 + 0x0)), t1 != 0)) {
                for (;;) {
                    if ((*(int *)((t1 + 0xC))) == a5) {
                        break;
                    }
                    t1 = (*(int *)((t1 + 0x0)));
                    if (t1 == 0) {
                        return 0xFFFFFFFF;
                    }
                }
                return FUN_8c080e8a(t1, t2, a7);
            }
            return 0xFFFFFFFF;
        }
        return 0xFFFFFFFF;
    }
    return 0xFFFFFFFF;
}

int FUN_8c0803e0(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t2;

    if ((a4 != 0) && ((a5 != 0) && (a6 != 0))) {
        t1 = *(int *)((a4 + 0x0));
        if (t1 != 0) {
            t2 = t1;
            for (;;) {
                if ((*(int *)((t2 + 0xC))) != a6) {
                    t2 = (*(int *)((t2 + 0x0)));
                    if (t2 == 0) {
                        break;
                    }
                    continue;
                }
                break;
            }
            if ((t2 != 0) && (t1 = *(int *)((a4 + 0x0)), t1 != 0)) {
                for (;;) {
                    if ((*(int *)((t1 + 0xC))) == a5) {
                        break;
                    }
                    t1 = (*(int *)((t1 + 0x0)));
                    if (t1 == 0) {
                        return 0xFFFFFFFF;
                    }
                }
                return FUN_8c080ee6(t1, t2, a7);
            }
            return 0xFFFFFFFF;
        }
        return 0xFFFFFFFF;
    }
    return 0xFFFFFFFF;
}

int FUN_8c07c8c0(int a4)
{
    register float u0;
    register int t3;
    register int t15;

    u0 = (((struct o0_float *)0x8C088440)->v);
    if (a4 != 0) {
        (((struct o4_uchar *)0x8C0D2F7C)->v) = 0x1;
        (((struct o4_float *)0x8C0D2FC4)->v) = u0;
        (((struct o0_float *)0x8C0D2FC4)->v) = ((((struct o10_float *)0x8C088440)->v));
        *(unsigned char *)0x8C0CE128 = 0x0;
        (((struct o5_uchar *)0x8C0D2F7C)->v) = 0x0;
        (((struct o0_float *)0x8C0D2F7C)->v) = 1.0f;
        t15 = 0x8C088450;
    } else {
        t3 = *(signed char *)0x8C0D2F80;
        if (t3 == 1) {
            (((struct o4_uchar *)0x8C0D2F7C)->v) = 0x2;
            (((struct o0_float *)0x8C0D2F7C)->v) = 1.0f;
            t15 = t3;
        } else {
            t15 = t3;
            if (t3 != 2) {
                (((struct o4_uchar *)0x8C0D2F7C)->v) = 0x0;
                (((struct o0_float *)0x8C0D2F7C)->v) = 1.0f;
                (((struct o4_float *)0x8C0D2FC4)->v) = u0;
                (((struct o0_float *)0x8C0D2FC4)->v) = ((((struct o20_float *)0x8C088440)->v));
                t15 = 0x8C088460;
            }
        }
    }
    return t15;
}

int FUN_8c0e53da(int a4)
{
    int stk[3];
    register int t5;

    *(unsigned int *)(((int)stk + 4)) = (*(int *)((a4 + 0x3C)));
    FUN_8c0e54a4(a4, ((int)stk + 0));
    if (((((struct o1C_int *)0x8C349E70)->v)) != (*(int *)(((int)stk + 0)))) {
        return 0x0;
    }
    *(unsigned int *)(((int)stk + 8)) = (FUN_8c0e542e());
    t5 = FUN_8c0e5190();
    if (t5 == 0) {
        FUN_8c0feaa8((*(int *)(((int)stk + 4))), 0x8C349E90);
        (((struct oC_uint *)0x8C349E70)->v) = (((((((struct o4_int *)0x8C349E70)->v)) << 8) << 2) << 1);
    }
    FUN_8c0e5490((*(int *)(((int)stk + 0))));
    (((struct o0_uint *)0x8C349E70)->v) = 0x0;
    return (*(int *)(((int)stk + 8)));
}

int FUN_8c0e5dee(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if (a5 != 0) {
        t0 = (((struct o8C_int *)(a4))->v);
        t1 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t0 + 0x0))) + 0x24)))))(t0, 0x1, a6, a7);
        *(unsigned int *)((a5 + 0x0)) = ((unsigned int)((unsigned int)t1 >> 2) >> 2);
        t0 = ((unsigned int)((unsigned int)t1 >> 2) >> 2);
    } else {
        t1 = a6;
    }
    t2 = t0;
    if (a6 != 0) {
        t0 = (((struct o90_int *)(a4))->v);
        t3 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t0 + 0x0))) + 0x24)))))(t0, 0x1, t1, a7);
        *(unsigned int *)((a6 + 0x0)) = ((unsigned int)((unsigned int)t3 >> 2) >> 2);
        t2 = ((unsigned int)((unsigned int)t3 >> 2) >> 2);
    }
    return t2;
}

int FUN_8c0e86d8(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    if (a4 == 0) {
        t0 = (FUN_8c0feb4a(0x8C11C534));
    } else {
        t1 = 0xFFFFFFF1;
        if ((int)a6 >= (int)0xFFFFFFF1) {
            t2 = a6;
            if ((int)a6 > (int)0xF) {
                t2 = 0xF;
            }
            t1 = t2;
        }
        t2 = *(int *)((a4 + 0x38));
        t0 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t2 + 0x0))) + 0x3C)))))(t2, a5, t1, a7);
        *(unsigned int *)((((a5 << 2) + (a4 + 0x64)) + 0x0)) = t1;
    }
    return t0;
}

int FUN_8c0eb5c8(int a4)
{
    register int t0;
    register int t13;

    t0 = FUN_8c0eb86a(a4);
    t13 = t0;
    if (t0 != 0) {
        (((struct oEC_uint *)((0x9F0 + a4)))->v) = ((*(int *)((((0x24F4 + a4) + 0x504) + 0x10))) - (*(int *)((t0 + 0x18))));
        if ((*(int *)((t0 + 0x0))) == 0) {
            *(unsigned int *)((t0 + 0x4)) = ((*(int *)(((0x85C + a4) + 0x18))) * 0x32);
            *(unsigned int *)((t0 + 0x8)) = (*(int *)(((0x85C + a4) + 0x1C)));
            *(unsigned int *)((t0 + 0xC)) = (*(int *)((((0x24F4 + a4) + 0x504) + 0x4)));
            *(unsigned int *)((t0 + 0x10)) = (*(int *)((((0x24F4 + a4) + 0x504) + 0x8)));
            *(unsigned int *)((t0 + 0x14)) = (*(int *)((((0x24F4 + a4) + 0x504) + 0xC)));
            *(unsigned int *)((t0 + 0x18)) = (*(int *)((((0x24F4 + a4) + 0x504) + 0x10)));
        }
        t13 = 0xEC;
    }
    return t13;
}

int FUN_8c0ed680(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = 0x0;
    if ((*(int *)(((0x8F0 + a4) + 0x18))) == 1) {
        t0 = 0x1;
    }
    t1 = t0;
    if ((*(int *)(((0x8F0 + a4) + 0x14))) == 1) {
        t1 = (t0 | 0x2);
    }
    t0 = 0x1;
    t2 = 0x1;
    if (t1 != 1) {
        t0 = 0x2;
        t2 = 0x1;
        if (t1 != 2) {
            t0 = 0x3;
            if (t1 != 3) {
                t1 = 0x1;
            } else {
                t0 = (FUN_8c0ee110(a4, 0x19));
            }
            t2 = t1;
        }
    }
    return FUN_8c0ee00c(a4, 0x19, t0, t2);
}

int FUN_8c0e6bc4(int a4, int a5, int a6)
{
    register int t1;
    register int t2;
    register int t5;
    register int t7;

    t1 = *(int *)((((((a5 << 2) << 2) << 1) + (0x304 + a4)) + 0xC));
    t2 = *(int *)((((((a5 << 2) << 2) << 1) + (0x304 + a4)) + 0x10));
    *(unsigned int *)((((((a5 << 2) << 2) << 1) + (0x304 + a4)) + 0xC)) = (*(int *)((a4 + 0x2C)));
    *(unsigned int *)((((((a5 << 2) << 2) << 1) + (0x304 + a4)) + 0x10)) = (*(int *)((a4 + 0x30)));
    t5 = kmLoadTexture(((((a5 << 2) << 2) << 1) + (0x304 + a4)), (a6 | 0xA0000000));
    t7 = t5;
    if (t5 != 0) {
        t7 = (FUN_8c0e462c(0x8C11C424));
    }
    *(unsigned int *)((((((a5 << 2) << 2) << 1) + (0x304 + a4)) + 0xC)) = t1;
    *(unsigned int *)((((((a5 << 2) << 2) << 1) + (0x304 + a4)) + 0x10)) = t2;
    return t7;
}

int FUN_8c0e6b4a(int a4, int a5, int a6)
{
    int stk[3];
    register int t4;
    register int t6;

    *(unsigned int *)(((int)stk + 8)) = a6;
    *(int *)((int)stk + 4) = 0x1;
    *(int *)((int)stk + 0) = 0x206;
    t4 = FUN_8c0fb6e6(((((a5 << 2) << 2) << 1) + (0x304 + a4)), ((*(int *)(((int)stk + 8))) | 0xA0000000), (*(int *)((a4 + 0x2C))), (*(int *)((a4 + 0x30))), 0x206, stk[1]);
    t6 = t4;
    if (t4 != 0) {
        *(int *)((int)stk + 4) = 0x8C11C3FC;
        t6 = (FUN_8c0e462c(0x8C11C3FC));
    }
    *(unsigned int *)((((((a5 << 2) << 2) << 1) + (0x304 + a4)) + 0xC)) = ((int)stk + 8);
    *(unsigned int *)((((((a5 << 2) << 2) << 1) + (0x304 + a4)) + 0x10)) = ((int)stk + 8);
    return t6;
}

int FUN_8c0fe632(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = (((struct o40_int *)(a4))->v);
    t1 = FUN_8c0e593e(t0);
    if (t1 != 0) {
        return FUN_8c0e5690(0xFFFFFF95);
    }
    *(unsigned int *)((a5 + 0x0)) = (FUN_8c11104a(t0));
    if ((int)(*(int *)((a5 + 0x0))) < 0) {
        return FUN_8c0e5690(0xFFFFFF9C);
    }
    return 0x0;
}

int FUN_8c0fea1c(int a4, int a5, int a6)
{
    int stk[6];
    register int t1;
    register int t4;

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a6;
    t1 = *(int *)(((int)stk + 0));
    t4 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t1 + 0x0))) + 0x18)))))(t1, 0x0, (((a5 << 8) << 2) << 1), (((int)stk + 0) + 0x8), *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    if ((((a5 << 8) << 2) << 1) == (*(int *)(((int)stk + 12)))) {
        { struct mv2 { int w[2]; }; *(struct mv2 *)((*(int *)(((int)stk + 4)))) = *(struct mv2 *)((((int)stk + 0) + 0x8)); }
        return 0x1;
    }
    FUN_8c0e5690(0xFFFFFF34);
    return 0x0;
}

int FUN_8c103980(int a4)
{
    register int t0;
    register int t2;
    register int t3;

    t0 = *(signed char *)(((a4 + 0x6B) + 0x0));
    t2 = *(signed char *)(((a4 + 0x6D) + 0x0));
    t3 = *(signed char *)(((a4 + 0x6E) + 0x0));
    if (((unsigned char)(*(signed char *)((0x8C0C28FC + (unsigned char)t0))) & 0x4) != 0) {
        if (((unsigned char)(*(signed char *)((0x8C0C28FC + (unsigned char)t2))) & 0x4) != 0) {
            if (((unsigned char)(*(signed char *)((0x8C0C28FC + (unsigned char)t3))) & 0x4) == 0) {
                return 0x0;
            }
            return ((((((unsigned char)t0 - 48) * 0x64) + (((((unsigned char)t2 - 48) << 2) + ((unsigned char)t2 - 48)) << 1)) + (unsigned char)t3) - 48);
        }
        return 0x0;
    }
    return 0x0;
}

int FUN_8c103864(int a4, int a5, int a6, int a7)
{
    int stk[4];
    register int t20;
    register int t0;
    register int t1;
    register int t2;
    register int t11;

    *(unsigned int *)(((int)stk + 0)) = a4;
    t20 = 0x0;
    if (a5 == 2) {
        t0 = FUN_8c1038b6((a6 - 6));
        if (t0 == 0) {
            t1 = FUN_8c1038b6(((a6 - 6) - 2));
            t20 = 0x0;
            if (t1 != 0) {
                t2 = FUN_8c1038ec((((a6 - 6) - 2) - 12));
                t20 = 0x0;
                if (t2 == 0) {
                } else {
                    FUN_8c103908((*(int *)(((int)stk + 0))), (((a6 - 6) - 2) - 12), (a7 + 0x14), 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8));
                    t20 = 0x1;
                }
            }
        } else {
            t11 = FUN_8c1038ec(((a6 - 6) - 12));
            t20 = 0x0;
            if (t11 == 0) {
            } else {
                FUN_8c103908((*(int *)(((int)stk + 0))), ((a6 - 6) - 12), (a7 + 0x12), 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8));
                t20 = 0x1;
            }
        }
    }
    return t20;
}

int FUN_8c104082(int a4, int a5, int a6, int a7)
{
    register int t2;
    register int t4;

    if (((((struct oD08_int *)(a4))->v)) != 0) {
        *(unsigned int *)((a6 + 0x0)) = 0x0;
        *(unsigned int *)((a7 + 0x0)) = 0x3E8;
        return 0xD08;
    }
    t2 = *(int *)((a4 + 0x4));
    if (t2 == 0) {
        *(unsigned int *)((a6 + 0x0)) = 0x0;
        t4 = 0xD08;
    } else {
        t4 = FUN_8c102d84(a5, 0x3E8, t2);
        *(unsigned int *)((a6 + 0x0)) = t4;
    }
    *(unsigned int *)((a7 + 0x0)) = 0x3E8;
    return t4;
}

int FUN_8c104182(int a4, int a5)
{
    register int t19;
    register int t1;
    register int t3;
    register int t4;
    register int t8;
    register int t0;

    t19 = 0x0;
    if ((unsigned int)a4 < (unsigned int)(a4 + 0x3C)) {
        t1 = 0x0;
        t3 = a4;
        t4 = a4;
        for (;;) {
            if ((*(int *)((t4 + 0x0))) != 0) {
                t0 = (a5 << 2);
                t1 = 0x0;
                t8 = ((int (*)(int, int, int, int))((*(int *)((((*(int *)((t3 + 0x0)))) + t0)))))(0x0, 0x0, t1, 0x0);
                t0 = t8;
                t1 = t0;
                if (t1 == 0) {
                    t4 = (t4 + 0x4);
                    t3 = (t3 + 0x4);
                    if ((unsigned int)t4 >= (unsigned int)(a4 + 0x3C)) {
                        break;
                    }
                    continue;
                }
                break;
            }
            break;
        }
        t19 = t1;
    }
    return t19;
}

int FUN_8c1135d8(int a4, int a5, int a6)
{
    register int t3;
    register int t4;
    register int t11;

    if (((((struct oA8_short *)(a4))->v)) == 0) {
        (((struct o50_uint *)(a4))->v) = a5;
        t11 = ((int)((int)a6 / (int)(*(signed char *)((a4 + 0xF)))));
    } else {
        (((struct o50_uint *)(a4))->v) = a5;
        t3 = *(signed char *)((a4 + 0xD));
        t4 = t3;
        if ((int)t3 < 0) {
            t4 = (t3 + 0x7);
        }
        t11 = ((int)((int)a6 / (int)((((t4 >> 1) >> 1) >> 1) * (*(signed char *)((a4 + 0xE))))));
    }
    (((struct o54_uint *)(a4))->v) = t11;
    (((struct o84_uint *)(a4))->v) = 0x0;
    (((struct oA0_uint *)(a4))->v) = 0x0;
    (((struct oA4_uint *)(a4))->v) = 0x0;
    return 0xA4;
}

int FUN_8c114cec(int a4)
{
    register int t0;
    register int t1;
    register int t6;
    register int t9;

    t0 = FUN_8c114c28();
    if (t0 != 0) {
        t1 = 0x0;
        for (;;) {
            if ((*(signed char *)((((((((t1 << 2) << 2) + t1) << 2) << 1) + 0x8C37B010) + 0x0))) != 0) {
                t6 = ((((((t1 << 2) << 2) + t1) << 2) << 1) + 0x8C37B010);
                t1 = (t1 + 0x1);
                if ((int)t1 >= (int)0x10) {
                    t9 = t6; break;
                }
                continue;
            }
            t9 = ((((((t1 << 2) << 2) + t1) << 2) << 1) + 0x8C37B010); break;
        }
        *(unsigned int *)((t9 + 0x14)) = a4;
        (((struct o84_uint *)(t9))->v) = t0;
        if ((int)t1 < (int)0x10) {
            *(unsigned char *)((t9 + 0x0)) = 0x1;
            return t9;
        }
        return 0x0;
    }
    return 0x0;
}

int FUN_8c013b02(int a4, int a5, int a6, int a7)
{
    int stk[4];
    register int t0;
    register int t6;
    register int t7;
    register int t10;

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(unsigned int *)(((int)stk + 12)) = a5;
    if ((int)(a6 * a7) > 0) {
        t0 = 0x0;
        for (;;) {
            FUN_8c018160(t0, ((int)stk + 0), (((int)stk + 0) + 0x4));
            t6 = *(int *)(((int)stk + 12));
            t7 = ((t0 << 1) + (*(int *)(((int)stk + 8))));
            t0 = (t0 + 0x1);
            *(unsigned short *)((t7 + 0x0)) = (*(short *)(((((a6 * (*(int *)(((int)stk + 4)))) + (*(int *)(((int)stk + 0)))) << 1) + t6)));
            if ((int)t0 >= (int)(a6 * a7)) {
                break;
            }
        }
        t10 = t6;
    }
    return t10;
}

int FUN_0c1828fe(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t6;

    t0 = 0xC0;
    for (;;) {
        t1 = fmMngRead(t0, (((t0 - 192) * 0x3C) + a4));
        if (t1 == 0) {
            t2 = FUN_8c020c74(t1);
            if (t2 != 1) {
                t6 = t2; break;
            }
            t0 = (t0 + 0x1);
            if ((int)t0 > (int)0xCB) {
                return 0x0;
            }
            continue;
        }
        t6 = t1; break;
    }
    return t6;
}

float FUN_8c03c5a8(int a4, int a5)
{
    int stk[8];
    register float u6;
    register float u7;
    register float u8;
    register float u9;
    register float u10;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    FUN_8c01acee((*(int *)(((*(int *)(((int)stk + 4))) + 0x24))), (((int)stk + 0) + 0x14));
    FUN_8c09d954((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x8));
    FUN_8c070352((((int)stk + 0) + 0x14), (((int)stk + 0) + 0x14), (((int)stk + 0) + 0x8));
    u6 = *(float *)(((int)stk + 20));
    u7 = *(float *)(((int)stk + 24));
    u8 = *(float *)(((int)stk + 28));
    u9 = (u7 * u7);
    u9 = u9 + u6 * u6;
    u10 = u9;
    u10 = u10 + u8 * u8;
    return _builtin_sqrtf(u10);
}

int FUN_8c075368(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = (((struct o4_int *)0x8C3097A4)->v);
    t1 = t0;
    if (t0 != 1) {
        t0 = (((struct o14_int *)0x8C3097A4)->v);
        t2 = (((struct o0_int *)0x8C3097A4)->v);
        if (t0 != 1) {
            t3 = t0;
            if (t0 != 2) {
            } else {
                sdPstmSetVol(t2, (*(int *)0x8C3097F0), 0xFFFFFF81, 0x0);
                t3 = (sdPstmSetVol(((((struct o0_int *)0x8C3097A4)->v)), ((*(signed char *)0x8C3097F0) + 0x1), 0xFFFFFF81, 0x0));
            }
            t0 = t3;
        } else {
            t0 = (sdPstmSetVol(t2, (*(int *)0x8C3097F0), 0xFFFFFF81, 0x0));
        }
        (((struct o4_uint *)0x8C3097A4)->v) = 0x1;
        t1 = t0;
    }
    return t1;
}

int ovLibEntryTbl(int a4)
{
    int stk[3];
    register int t1;
    register int t3;
    register int t4;

    *(unsigned int *)(((int)stk + 4)) = a4;
    FUN_8c0d4e1c(((int)stk + 0));
    t1 = ovGetLibTbl((((int)stk + 0) + 0x8));
    t3 = ovSearchLibByUuid(((*(int *)(((int)stk + 4))) + 0x10));
    if ((int)t3 < 0) {
        t4 = *(int *)((t1 + 0x0));
        *(unsigned int *)((((t1 + 0x8) + ((t4 << 2) << 1)) + 0x0)) = (*(int *)(((int)stk + 4)));
        *(unsigned int *)(((((t4 << 2) << 1) + (t1 + 0x8)) + 0x4)) = 0x0;
        *(unsigned int *)((t1 + 0x0)) = ((*(int *)((t1 + 0x0))) + 0x1);
    }
    FUN_8c0d4e34(((int)stk + 0));
    return 0x0;
}

int FUN_8c0d8c34(int a4, int a5)
{
    int stk[4];
    register int t3;

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(unsigned int *)(((int)stk + 12)) = (*(int *)((a4 + 0x34)));
    thunk_FUN_8c0e48c0();
    t3 = FUN_8c0ed31c((*(int *)(((int)stk + 12))), a5, 0x0, 0x0, *(int *)((int)stk + 8));
    if (t3 != 0) {
        FUN_8c0d7e4c(0xFFFFFECA);
        if (a5 == 1) {
            *(int *)((int)stk + 4) = 0x8C11B908;
        } else {
            *(int *)((int)stk + 4) = 0x8C11B90C;
        }
        *(int *)((int)stk + 0) = 0x8C11B8E4;
        FUN_8c0e462c(0x8C11B8E4);
    }
    (((struct oAE_uchar *)((*(int *)(((int)stk + 8)))))->v) = a5;
    return 0xAE;
}

int kbCfgIni(int a4, int a5, int a6)
{
    int stk[2];
    register int t1;
    register int t2;
    register int t3;

    *(unsigned int *)(((int)stk + 0)) = (FUN_8c0de154(a4, a5, a6));
    t1 = FUN_8c0f4f10(0x1A05E, (((int)stk + 0) + 0x4), 0x2);
    if ((t1 == 0) && ((t2 = *(signed char *)(((((int)stk + 0) + 0x4) + 0x0)), (unsigned char)t2 != 0xFF) || (t3 = *(signed char *)(((((int)stk + 0) + 0x4) + 0x1)), (unsigned char)t3 != 0xFF))) {
        (((struct o0_uchar *)0x8C000070)->v) = (*(signed char *)(((((int)stk + 0) + 0x4) + 0x0)));
        (((struct o1_uchar *)0x8C000070)->v) = (*(signed char *)(((((int)stk + 0) + 0x4) + 0x1)));
        FUN_8c0dbb0a(0x8C000070, 0x2);
    }
    return (*(int *)(((int)stk + 0)));
}

int FUN_8c0e4c5e(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = (((struct o24_int *)0x8C349E68)->v);
    t1 = (((struct o0_int *)0x8C349E68)->v);
    t2 = (((struct o4_int *)0x8C349E68)->v);
    t3 = FUN_8c0e53a0((((((t0 << 2) << 2) + t0) << 2) + t2));
    t0 = t3;
    if (t3 == 0) {
        FUN_8c0e4cae(t3);
        FUN_8c0e4c36(t1, t2);
        (((struct o0_uint *)0x8C349E68)->v) = t1;
        (((struct o4_uint *)0x8C349E68)->v) = t2;
        (((struct o24_uint *)0x8C349E68)->v) = (t1 - 1);
        t1 = FUN_8c0fe4f8();
        t2 = 0x0;
        if (t1 != 0) {
            t2 = t1;
        }
        t0 = t2;
    }
    return t0;
}

int FUN_8c0e77d4(int a4)
{
    int stk[2];
    register int t2;
    register int t8;

    if (a4 == 0) {
        *(int *)((int)stk + 0) = 0x8C11C534;
        return (FUN_8c0feb4a(0x8C11C534));
    }
    t2 = *(signed char *)((a4 + 0x1));
    t8 = t2;
    if (t2 != 0) {
        FUN_8c0feafc(((int)stk + 4));
        FUN_8c0e7c08(a4, 0x0);
        FUN_8c0e7b2a(a4, 0x0);
        FUN_8c0e77d0();
        *(unsigned char *)((a4 + 0x7)) = 0x0;
        *(unsigned char *)((a4 + 0x1)) = 0x0;
        t8 = (FUN_8c0feb14(((int)stk + 4)));
    }
    return t8;
}

int FUN_8c0e932e(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = *(int *)((a4 + 0xC));
    *(unsigned int *)((a4 + 0x14)) = t0;
    t1 = 0x0;
    for (;;) {
        if ((int)t1 >= (int)((*(int *)((a4 + 0x10))) - 1)) {
            break;
        }
        t2 = t1;
        t2 = (t2 + 0x1);
        t3 = t1;
        t2 = (t2 << 2);
        t3 = (t3 << 2);
        t2 = (t2 << 2);
        t3 = (t3 << 2);
        t2 = (t2 + t0);
        t3 = (t3 + t0);
        t1 = (t1 + 0x1);
        *(unsigned int *)((t3 + 0x0)) = t2;
        *(unsigned int *)((t3 + 0x8)) = 0x0;
        *(unsigned int *)((t3 + 0xC)) = 0x0;
    }
    *(unsigned int *)(((((t1 << 2) << 2) + t0) + 0x0)) = 0x0;
    *(unsigned int *)(((((t1 << 2) << 2) + t0) + 0x8)) = 0x0;
    *(unsigned int *)(((((t1 << 2) << 2) + t0) + 0xC)) = 0x0;
    t2 = (a4 + 0x18);
    for (;;) {
        *(unsigned int *)((t2 + 0x0)) = 0x0;
        t2 = (t2 + 0x4);
        if ((unsigned int)t2 >= (unsigned int)(a4 + 0x28)) {
            break;
        }
    }
    return (((t1 << 2) << 2) + t0);
}

int FUN_8c0ed5c0(int a4)
{
    register int t0;
    register int t1;
    int t2;

    t0 = FUN_8c0ee110(a4, 0x5);
    t1 = 0x1;
    if (t0 == 0) {
    } else {
        t1 = (FUN_8c10451e(a4, 0x6));
    }
    t0 = FUN_8c0ee110(a4, 0x6);
    t2 = 0x1;
    if (t0 == 0) {
    } else {
        t2 = (FUN_8c10451e(a4, 0x7));
    }
    t0 = 0x0;
    if ((t1 != 0) && (t2 != 0)) {
        t0 = 0x1;
    }
    return t0;
}

int sdMemBlkDestroy(int a4, int a5, int a6, int a7)
{
    register int t20;
    register int t4;

    t20 = 0xD000001;
    if ((*(int *)0x8C11F45C) == 0) {
    } else {
        t20 = 0x7000102;
        if (a4 == 0) {
        } else {
            t20 = 0x7000102;
            if ((*(int *)((a4 + 0x0))) == 1) {
                *(unsigned int *)((a4 + 0x0)) = 0x0;
                t4 = *(int *)0x8C11F45C;
                (((struct o184_uint *)(t4))->v) = (((((struct o184_int *)(t4))->v)) - 1);
                t20 = 0x0;
            }
        }
    }
    if (t20 != 0) {
        FUN_8c0e4588(0x8C0FD850, t20);
    }
    return t20;
}

int FUN_8c0ff7a0(int a4, int a5, int a6, int a7, int a8)
{
    register int t0;
    register int t1;

    t0 = *(int *)((a4 + 0x10));
    t1 = FUN_8c10fc5c(((*(int *)((((a5 << 2) + (a4 + 0x38)) + 0x0))) + ((int)((int)(a7 * t0) / (int)0x8))), a6, ((int)((int)(a8 * t0) / (int)0x8)));
    t0 = t1;
    if (t1 != 0) {
        t0 = (FUN_8c0feb4a(0x8C11DA8C));
    }
    return t0;
}

int FUN_8c1032f4(int a4, int a5, int a6, int a7, int a8, int a9, int a10)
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
    *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x0)) = (*(int *)(((((t2 + 0xBB4) + (t1 * 0x328)) + 0x10) + 0x18)));
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = (*(int *)(((((t2 + 0xBB4) + (t1 * 0x328)) + 0x10) + 0x1C)));
    *(unsigned int *)((a9 + 0x0)) = (*(int *)(((((t2 + 0xBB4) + (t1 * 0x328)) + 0x10) + 0x20)));
    *(unsigned int *)((a8 + 0x0)) = (*(int *)(((((t2 + 0xBB4) + (t1 * 0x328)) + 0x10) + 0x24)));
    *(unsigned int *)((a10 + 0x0)) = (*(int *)(((((t2 + 0xBB4) + (t1 * 0x328)) + 0x10) + 0xC)));
    return (FUN_8c0eac70(((int)stk + 0)));
}

int FUN_8c1115b0(int a4)
{
    register int t10;

    FUN_8c11160e();
    FUN_8c111848();
    FUN_8c111a52();
    FUN_8c111c98();
    FUN_8c111d08();
    FUN_8c111dae();
    FUN_8c111f22();
    FUN_8c112838();
    FUN_8c1128b0();
    FUN_8c11293e();
    t10 = FUN_8c112adc();
    if (a4 != 0) {
        return FUN_8c112b56(a4);
    }
    return t10;
}

int FUN_8c114490(int a4)
{
    register int t9;

    t9 = (FUN_8c113d8c(0x3, 0x0, a4, 0xFFFFFFFF, 0xFFFFFFFF));
    if (a4 != 0) {
        FUN_8c104588();
        if ((*(signed char *)((a4 + 0x1))) == 2) {
            FUN_8c1146de(a4);
        }
        FUN_8c020c08(a4, 0x0, 0x30);
        FUN_8c1045b0();
        t9 = (FUN_8c113d8c(0x3, 0x1, a4, 0xFFFFFFFF, 0xFFFFFFFF));
    }
    return t9;
}

int FUN_8c09a060(int a4, float f4)
{
    int stk[3];

    FUN_8c070352(((int)stk + 0), ((0xE0 + a4) + 0x58), (a4 + 0xD0));
    *(float *)(((int)stk + 0)) = ((*(float *)(((int)stk + 0))) / f4);
    *(float *)(((int)stk + 4)) = ((*(float *)(((int)stk + 4))) / f4);
    *(float *)(((int)stk + 8)) = ((*(float *)(((int)stk + 8))) / f4);
    return (FUN_8c07042a((a4 + 0x3C), ((int)stk + 0)));
}

int FUN_8c0ed7c8(int a4)
{
    int stk[3];
    register int t0;
    register int t7;

    t0 = (((struct o50_int *)((0x8F0 + a4)))->v);
    *(unsigned int *)(((int)stk + 8)) = ((((struct o54_int *)((0x8F0 + a4)))->v));
    if (t0 != -4) {
        FUN_8c0ee61a(a4, ((int)stk + 0), (((int)stk + 0) + 0x4));
        if ((int)(*(int *)(((int)stk + 0))) >= 0) {
            t7 = FUN_8c0ffbac((*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4))), t0, (*(int *)(((int)stk + 8))));
            if (t7 != 0) {
                return 0x0;
            }
            return 0x1;
        }
        return 0x0;
    }
    return 0x0;
}

int FUN_8c0f577e(int a4)
{
    int stk[2];
    register int t2;
    register int t8;

    *(unsigned int *)(((int)stk + 4)) = a4;
    if ((*(int *)0x8C1200E0) != -1) {
        return 0x0;
    }
    FUN_8c0f58a8(((int)stk + 0));
    t2 = FUN_8c0f57cc();
    t8 = 0x0;
    if ((int)t2 >= 0) {
        t8 = FUN_8c0f5854(t2);
        FUN_8c0f5870(t8, 0xFFFFFFFF);
        FUN_8c0f5874(t8, (*(int *)(((int)stk + 4))));
        *(unsigned int *)0x8C1200E0 = t8;
    }
    FUN_8c0f58c0(((int)stk + 0));
    return t8;
}

int FUN_8c0fe9c0(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register int t2;
    register int t6;
    register int t9;
    register int t10;
    register int t12;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 8)) = a7;
    *(unsigned int *)(((int)stk + 12)) = (((a6 << 8) << 2) << 1);
    *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x0)) = a6;
    t2 = *(int *)(((int)stk + 4));
    t6 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t2 + 0x0))) + 0x28)))))(t2, a5, (*(int *)(((int)stk + 12))), ((int)stk + 0), *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    if (t6 == 1) {
        return 0x1;
    }
    t9 = *(int *)(((int)stk + 0));
    t10 = *(int *)(((int)stk + 8));
    t12 = t9;
    if ((int)t9 < 0) {
        t12 = (t9 + 0x7FF);
    }
    *(unsigned int *)((t10 + 0x0)) = ((int)t12 >> 11);
    return 0x0;
}

void FUN_8c111c98(void)
{
    register int t0;
    register int t1;

    (((struct o0_ushort *)0x8C374890)->v) = 0x1106;
    (((struct o2_ushort *)0x8C374890)->v) = 0x1205;
    (((struct o4_ushort *)0x8C374890)->v) = 0x1A05;
    (((struct o6_ushort *)0x8C374890)->v) = 0x105;
    t0 = 0x8C374898;
    t1 = 0x4;
    for (;;) {
        if (t1 == 0) {
            break;
        }
        *(unsigned short *)((t0 + 0x0)) = 0x803;
        t1 = (t1 - 1);
        t0 = (t0 + 0x2);
    }
    t1 = t0;
    t0 = 0x8;
    for (;;) {
        if (t0 == 0) {
            break;
        }
        *(unsigned short *)((t1 + 0x0)) = 0x202;
        t0 = (t0 - 1);
        t1 = (t1 + 0x2);
    }
    t0 = t1;
    t1 = 0x10;
    for (;;) {
        if (t1 == 0) {
            break;
        }
        *(unsigned short *)((t0 + 0x0)) = 0xA01;
        t1 = (t1 - 1);
        t0 = (t0 + 0x2);
    }
}
