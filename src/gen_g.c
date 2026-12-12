/* Straight-line functions with calls and guards (batch gen_g): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[2]; } Stk2;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_float { char p[0x10]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o164_uint { char p[0x164]; unsigned int v; };
struct o168_uint { char p[0x168]; unsigned int v; };
struct o170_uint { char p[0x170]; unsigned int v; };
struct o174_uint { char p[0x174]; unsigned int v; };
struct o17C_int { char p[0x17C]; int v; };
struct o17C_uint { char p[0x17C]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o180_uint { char p[0x180]; unsigned int v; };
struct o184_uint { char p[0x184]; unsigned int v; };
struct o188_uint { char p[0x188]; unsigned int v; };
struct o18C_uint { char p[0x18C]; unsigned int v; };
struct o190_uint { char p[0x190]; unsigned int v; };
struct o194_int { char p[0x194]; int v; };
struct o194_uint { char p[0x194]; unsigned int v; };
struct o198_uint { char p[0x198]; unsigned int v; };
struct o19C_uint { char p[0x19C]; unsigned int v; };
struct o1A0_uint { char p[0x1A0]; unsigned int v; };
struct o1A4_uint { char p[0x1A4]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o1D6_uchar { char p[0x1D6]; unsigned char v; };
struct o1D7_uchar { char p[0x1D7]; unsigned char v; };
struct o20_float { char p[0x20]; float v; };
struct o200_int { char p[0x200]; int v; };
struct o200_uint { char p[0x200]; unsigned int v; };
struct o24_short { char p[0x24]; short v; };
struct o24_uchar { char p[0x24]; unsigned char v; };
struct o25_uchar { char p[0x25]; unsigned char v; };
struct o28_float { char p[0x28]; float v; };
struct o2A8_int { char p[0x2A8]; int v; };
struct o2C_uchar { char p[0x2C]; unsigned char v; };
struct o2EF4_int { char p[0x2EF4]; int v; };
struct o3_uchar { char p[0x3]; unsigned char v; };
struct o34_short { char p[0x34]; short v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_uchar { char p[0x3C]; unsigned char v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_float { char p[0x40]; float v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_float { char p[0x44]; float v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o4F0_int { char p[0x4F0]; int v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o56_short { char p[0x56]; short v; };
struct o58_int { char p[0x58]; int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_int { char p[0x60]; int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_float { char p[0x64]; float v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_int { char p[0x68]; int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o72_short { char p[0x72]; short v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o75_uchar { char p[0x75]; unsigned char v; };
struct o76_uchar { char p[0x76]; unsigned char v; };
struct o78_float { char p[0x78]; float v; };
struct o7C_float { char p[0x7C]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uchar { char p[0x8]; unsigned char v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o84_float { char p[0x84]; float v; };
struct o88_float { char p[0x88]; float v; };
struct o8C_float { char p[0x8C]; float v; };
struct o9_uchar { char p[0x9]; unsigned char v; };
struct oA_uchar { char p[0xA]; unsigned char v; };
struct oB_uchar { char p[0xB]; unsigned char v; };
struct oBC_int { char p[0xBC]; int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_uchar { char p[0xC]; unsigned char v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oD_uchar { char p[0xD]; unsigned char v; };
int AI_fn_vInsertDsgVarInSAI(int);
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_0c187a88(int, int, int);
int FUN_8c0127b4(void);
int FUN_8c015c9c(int, int, int, int);
int FUN_8c01638a(int, int);
int FUN_8c0167fc(int, int);
int FUN_8c019830(void);
int FUN_8c019ae8(int, int);
int FUN_8c01acee(int, int);
int FUN_8c01acf0(void);
int FUN_8c020624(int);
int FUN_8c020730(int);
int FUN_8c020758(int);
int FUN_8c020c08(int, int, int);
int FUN_8c0215c0(int, int, int, int, float, float, float);
int FUN_8c021af6(void);
int FUN_8c025520(void);
int FUN_8c0268a0(void);
int FUN_8c02d9c6(int);
int FUN_8c03c070(int);
int FUN_8c044212(int);
int FUN_8c0447f0(void);
int FUN_8c0447f8(void);
int FUN_8c047af0(int);
int FUN_8c04807a(int);
int FUN_8c048080(void);
int FUN_8c048092(void);
int FUN_8c04d8da(int);
int FUN_8c0523a0(int, int);
int FUN_8c05a7e0(int);
int FUN_8c05b480(int);
int FUN_8c05b6e8(int);
int FUN_8c05eb80(int, int);
int FUN_8c05fe80(int, int);
int FUN_8c064566(int);
int FUN_8c064848(int);
int FUN_8c06cca0(int);
int FUN_8c06d4f8(int);
int FUN_8c06ddba(void);
int FUN_8c06e18c(void);
int FUN_8c06e374(void);
int FUN_8c06e3ea(int);
int FUN_8c06e6dc(int);
int FUN_8c06e6f8(void);
int FUN_8c070352(int, int, int);
int FUN_8c07042a(int, int);
int FUN_8c070a6c(int, int);
int FUN_8c071d06(int, int);
int FUN_8c071ed2(int, int);
int FUN_8c075d88(void);
int FUN_8c075d94(void);
int FUN_8c075d98(void);
int FUN_8c076b80(int, int);
int FUN_8c077d46(int);
extern int FUN_8c07ae48();
float FUN_8c07b958(float);
int FUN_8c07bae0(void);
int FUN_8c07c8c0(int);
int FUN_8c07c914(void);
int FUN_8c088400(void);
int FUN_8c08cb20(int);
int FUN_8c08e502(int);
int FUN_8c090660(void);
int FUN_8c090ebc(int);
int FUN_8c0912a0(void);
int FUN_8c0968c0(int, int, int, int, int, int, int);
int FUN_8c0a0b96(int);
int FUN_8c0a131c(int, int, float, float, float);
int FUN_8c0a25f6(int, int, int);
int FUN_8c0a9274(int);
int FUN_8c0ab880(int);
int FUN_8c0abb72(int);
int FUN_8c0adec0(int, int, int);
int FUN_8c0ae6a0(int, int);
int FUN_8c0b9b74(int, int);
int FUN_8c0d4e1c(int);
int FUN_8c0d4e34(int);
int FUN_8c0e4588(int, int);
int FUN_8c0e515a(int, int, int);
int FUN_8c0e5690(int);
int FUN_8c0e593e(int);
int FUN_8c0e8b7a(void);
int FUN_8c0e8e4e(void);
int FUN_8c0e9272(void);
int FUN_8c0ea06a(int, int);
int FUN_8c0eab2e(int, int);
int FUN_8c0ec614(int, int);
int FUN_8c0ec720(int, int);
int FUN_8c0ed00a(int);
int FUN_8c0ee110(int, int);
int FUN_8c0ee828(int, int, int);
int FUN_8c0ef244(void);
int FUN_8c0ef46e(int);
int FUN_8c0ef498(int);
int FUN_8c0ef534(int, int);
int FUN_8c0f5344(int, int, int, int);
int FUN_8c0fae00(int);
int FUN_8c0fe632(int, int, int, int, int, int, int, int, int, int, int);
int FUN_8c0fe684(int, int, int, int, int, int, int, int);
int FUN_8c0fe88e(int, int);
int FUN_8c0feb4a(int, ...);
int FUN_8c0ffbe8(int, int, int);
int FUN_8c100e66(int, int, int, int, int, int);
int FUN_8c101732(int, int, int, int, int, int);
int FUN_8c102a06(int, int, int);
int FUN_8c104580(void);
int FUN_8c104588(void);
int FUN_8c1045b0(void);
int FUN_8c1045e0(void);
int FUN_8c104674(void);
int FUN_8c10497c(void);
int FUN_8c104b1a(int);
int FUN_8c10539a(int, int);
int FUN_8c105532(int);
int FUN_8c10582a(int);
int FUN_8c109afe(int);
int FUN_8c1107a0(int, int, int, int);
int FUN_8c114b16(int, int, int, int);
int SAI_fn_bInsertCharInTable(int, int);
extern float _builtin_sqrtf(float);
int _lsfts(int, int, int);
int fmMngReadData(int, int, int, int);
int fn_vReinitAIWithFlags(int, int);
int kmCreateTextureSurface(int, int, int, int);
int kmLoadTexture(int, int);
int ovGetLibTbl(int);
int ovSearchLib(int);
int read_dir(int);
int read_fat(int);
int sdSetHostCmd(int);
int syChainAddHandler(int, int, int, int);
int thunk_FUN_8c09f372(int);
int thunk_FUN_8c0e7440(void);
int thunk_FUN_8c0e7b2a(int, int);
int thunk_FUN_8c0e7c08(int, int);
int thunk_FUN_8c0feb2c(int, int);
extern int vmsfs_isformat();
int FUN_8c0a1100(int a4);
int FUN_8c0a27e0(int a4);
int FUN_8c0213c0(void);
int FUN_8c03c720(int a4, int a5, int a6);
int FUN_8c047960(int a4, int a5, int a6);
int fn_vBrainInit(int a4, int a5);
int FUN_8c0e9e1c(int a4);
int FUN_8c0eafda(int a4, int a5, int a6, int a7);
int FUN_8c0ece12(int a4, int a5, int a6);
int FUN_8c1162f8(int a4, int a5, int a6, int a7);
int FUN_8c01d3a0(int a4, int a5);
float FUN_8c01ad60(int a4, int a5, int a6, int a7, float f4);
int FUN_8c06d58e(int a4, int a5);
int FUN_8c09b4c0(int a4);
void FUN_8c09d6ae(int a4, int a5, int a6);
int ovLibDeleteTbl(int a4);
int FUN_8c0fe808(int a4, int a5, int a6, int a7);
int FUN_8c1100e8(int a4, int a5);
int FUN_8c015c60(int a4);
int FUN_8c026340(int a4, int a5, int a6, float f4);
int FUN_8c05ce20(void);
int FUN_8c0abd20(int a4, float f4, float f5, float f6);
int _pow10(int a4, int a5, int a6);
int FUN_8c0ef25e(int a4, int a5, int a6, int a7);
void FUN_8c0ef0a8(void);
int FUN_8c0ff3ec(int a4, int a5, int a6);
int check_cache(int a4);
float FUN_8c113a2c(int a4, int a5, int a6, int a7);
int FUN_8c018160(int a4, int a5, int a6);
int FUN_8c08e5a0(int a4);
int FUN_8c0e6794(int a4);
int FUN_8c0ec650(int a4, int a5, int a6, int a7);
int fmMngExecServer(int a4, int a5, int a6, int a7);
int sd2ndHostCmdInitList(int a4, int a5, int a6);
int sdMemBlkQueInit(int a4, int a5);
int FUN_8c025f20(int a4, int a5);
int FUN_8c02f5ba(int a4, int a5);
int FUN_8c05b8a0(int a4);
int FUN_8c05fc00(int a4);
void FUN_8c0ec448(int a4, int a5, int a6);
int FUN_8c0eca8c(int a4);
int FUN_8c0ffd34(int a4, int a5, int a6);
int FUN_8c11541a(int a4);
int sdMemBlkInit(int a4, int a5);
int FUN_8c0166c0(int a4, int a5);
int FUN_8c058132(void);
int FUN_8c086480(int a4, int a5);
int FUN_8c102988(int a4, int a5, int a6, int a7, int a8);
int FUN_8c1208d2(int a4, int a5, int a6, int a7);
int FUN_8c01f180(int a4);
int FUN_8c060e00(int a4, int a5, int a6);
int FUN_8c096b80(int a4, int a5, int a6, Stk2 s);
int FUN_8c0e50de(int a4, int a5, int a6, int a7);
int FUN_8c0603a0(int a4);
int FUN_8c052f76(int a4, int a5, int a6);

int FUN_8c0a1100(int a4)
{
    int stk[4];
    register int t0;
    register int t1;
    register int t80;
    register int t31;
    register int t45;
    register int t57;
    register int t59;
    int t52;
    register int t53;

    t0 = *(int *)((a4 + 0x8));
    *(unsigned int *)(((int)stk + 0)) = t0;
    t1 = (((struct o60_int *)(t0))->v);
    t80 = t1;
    if ((t1 == 0) || (t1 == 1)) {
        t31 = (((struct o72_short *)((*(int *)((a4 + 0xC)))))->v);
        t80 = 0x72;
        if (((0x1000 & (unsigned short)t31) == 0) && ((0x2000 & (unsigned short)t31) == 0)) {
            t45 = *(signed char *)((0x74 + (*(int *)((a4 + 0x8)))));
            t80 = (unsigned char)t45;
            if (((unsigned char)t45 & 2) == 0) {
                t80 = 0x168;
                if ((((*(signed char *)(((*(int *)((a4 + 0x0))) + 0x168))) & 0x1) != 0) && ((0x1 != 0) && (t52 = *(int *)((a4 + 0x0)), t53 = *(signed char *)((t52 + 0x168)), (t53 & 0x2) != 0))) {
                    (((struct o64_float *)((*(int *)((a4 + 0x8)))))->v) = 0.0f;
                    t57 = 0x3;
                    if (((unsigned short)((((struct o72_short *)((*(int *)((a4 + 0xC)))))->v)) & 8) != 0) {
                        t57 = 0x2;
                    }
                    t59 = FUN_8c0adec0(a4, (((int)stk + 0) + 0x4), t57);
                    if ((signed char)t59 == 0) {
                        t80 = (FUN_8c0a0b96(a4));
                    } else {
                        t80 = (FUN_8c0ae6a0(a4, (((int)stk + 0) + 0x4)));
                    }
                }
            }
        }
    }
    return t80;
}

int FUN_8c0a27e0(int a4)
{
    int stk[2];
    register int t0;
    register int t3;
    register int t10;
    register int t11;
    register int t12;

    *(unsigned int *)(((int)stk + 0)) = a4;
    t0 = *(signed char *)0x8C0CE018;
    *(unsigned char *)0x8C0CE018 = 0x0;
    FUN_8c0447f8();
    *(unsigned char *)(((int)stk + 4)) = (FUN_8c048080());
    t3 = FUN_8c048092();
    if ((signed char)t3 == 0) {
        FUN_8c04807a(0x0);
    }
    FUN_8c064566((*(int *)(((int)_builtin_get_gbr() + 88))));
    if ((int)(*(short *)0x8C0D42A0) > 0) {
        t10 = 0x0;
        t11 = 0x8C31BD58;
        for (;;) {
            t12 = *(int *)((t11 + 0x0));
            t11 = (t11 + 0x4);
            FUN_8c0a25f6(t12, ((*(int *)((t12 + 0x2C))) & (*(int *)(((int)stk + 0)))), 0x0);
            t10 = (t10 + 0x1);
            if ((int)(short)t10 >= (int)(*(short *)0x8C0D42A0)) {
                break;
            }
        }
    }
    FUN_8c04807a((*(signed char *)(((int)stk + 4))));
    *(unsigned char *)0x8C0CE018 = t0;
    if ((signed char)t0 != 0) {
        FUN_8c0447f0();
    }
    return 0x1;
}

int FUN_8c0213c0(void)
{
    register int t5;

    (((struct o0_uint *)0x8C0CCDB8)->v) = 0x0;
    (((struct o2C_uchar *)0x8C0CCDB8)->v) = 0x0;
    (((struct o10_float *)0x8C0CCDF8)->v) = 0.0f;
    (((struct o18_uint *)0x8C0CCDF8)->v) = 0x0;
    (((struct o4_uint *)0x8C0CCDB8)->v) = 0x1;
    (((struct oC_uint *)0x8C0CCDB8)->v) = 0x0;
    (((struct o14_uint *)0x8C0CCDB8)->v) = 0x0;
    (((struct o1C_uint *)0x8C0CCDB8)->v) = 0x0;
    (((struct o18_uint *)0x8C0CCDB8)->v) = 0x0;
    (((struct o1C_float *)0x8C0CCDF8)->v) = 0.0f;
    (((struct o3C_uchar *)0x8C0CCDB8)->v) = 0x0;
    (((struct o20_float *)0x8C0CCDF8)->v) = 0.0f;
    FUN_8c01acf0();
    FUN_8c021af6();
    FUN_8c025520();
    FUN_8c0268a0();
    (((struct o0_float *)0x8C0CCDF8)->v) = 0.0f;
    (((struct o4_float *)0x8C0CCDF8)->v) = 0.0f;
    *(unsigned char *)0x8C0CE128 = 0x0;
    (((struct o1_uchar *)0x8C0D2F80)->v) = 0x0;
    FUN_8c07c8c0(0x0);
    (((struct o0_uchar *)0x8C0D2F80)->v) = 0x0;
    t5 = FUN_8c07c914();
    (((struct o4_uint *)0x8C0CD37C)->v) = 0x0;
    (((struct o0_uint *)0x8C0CD37C)->v) = 0x0;
    *(unsigned int *)0x8C0CD7D8 = 0x0;
    (((struct o24_uchar *)0x8C0CCDB8)->v) = 0x0;
    (((struct o28_float *)0x8C0CCDB8)->v) = 0.0f;
    return t5;
}

int FUN_8c047960(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    int t2;
    register int t3;

    t0 = 0x4;
    if ((*(int *)((a4 + 0x0))) != 0x58494247) {
        t0 = 0x0;
    }
    t1 = *(int *)((a4 + ((t0 + 0x3) << 2)));
    t2 = *(int *)((a4 + ((t0 + 0x1) << 2)));
    *(unsigned int *)((a5 + 0x14)) = (*(int *)((a4 + ((t0 + 0x2) << 2))));
    FUN_8c047af0(a5);
    *(unsigned int *)((a5 + 0x0)) = a6;
    t3 = kmCreateTextureSurface(a6, (unsigned short)t1, (unsigned short)((unsigned int)t1 >> 16), (*(int *)((a5 + 0x14))));
    if (t3 == 0) {
        kmLoadTexture((*(int *)((a5 + 0x0))), (a4 + 0x20));
    }
    t1 = (t2 + ((t0 + 0x2) << 2));
    if ((0x1F & (t2 + ((t0 + 0x2) << 2))) != 0) {
        t1 = ((0xFFFFFFE0 & (t2 + ((t0 + 0x2) << 2))) + 0x20);
    }
    return t1;
}

int fn_vBrainInit(int a4, int a5)
{
    register int t0;

    *(unsigned int *)(((*(int *)((a4 + 0xC))) + 0x4)) = 0xCDCDCDCD;
    *(unsigned char *)(((*(int *)((a4 + 0xC))) + 0x8)) = 0x0;
    if (a5 != 5) {
        if ((a5 != 4) && ((a5 != 2) && (a5 != 3))) {
            if ((a5 != 1) && (a5 != 0)) {
                return a5;
            }
            t0 = 0x0;
            if ((0x8 & (unsigned char)(*(signed char *)(((*(int *)((a4 + 0x4))) + 0x25)))) != 0) {
                t0 = 0x1;
            }
            if ((unsigned char)t0 == 0) {
                fn_vReinitAIWithFlags((*(int *)(((*(int *)((a4 + 0xC))) + 0x0))), a5);
                t0 = *(int *)((a4 + 0x4));
                (((struct o25_uchar *)(t0))->v) = ((*(signed char *)((t0 + 0x25))) | 0x8);
            } else {
                FUN_8c03c070((*(int *)(((*(int *)((a4 + 0xC))) + 0x0))));
            }
            return AI_fn_vInsertDsgVarInSAI((*(int *)(((*(int *)((a4 + 0xC))) + 0x0))));
        }
        return fn_vReinitAIWithFlags((*(int *)(((*(int *)((a4 + 0xC))) + 0x0))), a5);
    }
    return a5;
}

int FUN_8c0e9e1c(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    int t3;

    t0 = *(int *)((((0x24F4 + a4) + 0xEF4) + 0x8));
    t1 = FUN_8c105532(t0);
    t2 = FUN_8c10582a(t0);
    if (t2 != 0) {
        *(unsigned int *)0x8C350090 = t2;
    }
    t0 = FUN_8c0ee110(a4, 0x1A);
    t3 = t2;
    if (t0 == 0) {
        t3 = 0x0;
    }
    if (t3 != 0) {
        t0 = 0xFF000C08;
        if (t3 != -1) {
            t2 = 0xFF000C09;
            if (t3 != -2) {
                t2 = 0xFF000C07;
            }
            t0 = t2;
        }
        FUN_8c0eab2e(a4, t0);
    }
    if ((t1 != 5) && (t3 == 0)) {
        return t1;
    }
    return FUN_8c0ea06a(a4, 0x1);
}

int FUN_8c0eafda(int a4, int a5, int a6, int a7)
{
    int stk[13];
    register int t1;
    register int t4;
    register int t7;
    register int t9;
    register int t22;
    register int t12;
    register int t13;
    register int t15;

    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned int *)(((int)stk + 12)) = a6;
    *(unsigned int *)(((int)stk + 4)) = a7;
    *(unsigned int *)((a7 + 0x0)) = 0x0;
    t1 = FUN_8c100e66((*(int *)((((0x24F4 + a4) + 0x4FC) + 0x8))), (((int)stk + 4) + 0x10), a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4));
    t4 = 0x0;
    if (t1 != 0) {
        t4 = (FUN_8c0eab2e(a4, 0xFF000D06));
    }
    *(unsigned int *)(((int)stk + 16)) = (*(int *)(((int)stk + 24)));
    t7 = *(int *)(((int)stk + 48));
    t9 = *(int *)(((int)stk + 28));
    t13 = *(int *)(((int)stk + 40));
    t22 = 0x0;
    if ((int)(*(int *)(((int)stk + 12))) < (int)t7) {
    } else {
        t12 = *(int *)((((*(int *)(((int)stk + 16))) << 2) + 0x8C11C854));
        *(int *)((int)stk + 0) = t13;
        t15 = ((int (*)(int, int, int, int, int))(t12))(a4, t9, (*(int *)(((int)stk + 8))), t7, t13);
        if (t15 != 1) {
            t22 = t4;
            if (t15 != 0) {
                t22 = t15;
            }
        } else {
            *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = t7;
            t22 = t4;
        }
    }
    return t22;
}

int FUN_8c0ece12(int a4, int a5, int a6)
{
    register int t0;

    t0 = (((struct o4F0_int *)(((0x24F4 + a4) + 0x9F8)))->v);
    *(unsigned int *)((a6 + 0x0)) = (((t0 * 0x328) + (0xBB4 + a4)) + 0x24);
    *(unsigned int *)(((((t0 * 0x328) + (0xBB4 + a4)) + 0x20) + 0x0)) = 0x1;
    *(unsigned int *)((((0x24F4 + a4) + 0xA00) + 0x28)) = a5;
    *(unsigned int *)(((*(int *)((a6 + 0x0))) + 0x0)) = (*(int *)(((a5 + 0x10) + 0x0)));
    *(unsigned int *)(((*(int *)((a6 + 0x0))) + 0x4)) = (*(int *)(((a5 + 0x10) + 0x4)));
    *(unsigned int *)(((*(int *)((a6 + 0x0))) + 0x8)) = (*(int *)(((a5 + 0x10) + 0x8)));
    *(unsigned int *)(((*(int *)((a6 + 0x0))) + 0xC)) = (*(int *)(((a5 + 0x10) + 0xC)));
    *(unsigned int *)(((*(int *)((a6 + 0x0))) + 0x10)) = (*(int *)(((a5 + 0x10) + 0x18)));
    *(unsigned int *)(((*(int *)((a6 + 0x0))) + 0x14)) = (*(int *)((a5 + 0x8)));
    *(unsigned int *)(((*(int *)((a6 + 0x0))) + 0x18)) = (*(int *)((a5 + 0xC)));
    *(unsigned int *)(((*(int *)((a6 + 0x0))) + 0x1C)) = (*(int *)((a4 + 0x38)));
    *(unsigned int *)(((*(int *)((a6 + 0x0))) + 0x20)) = (*(int *)((a5 + 0x4)));
    *(unsigned int *)(((*(int *)((a6 + 0x0))) + 0x24)) = 0x0;
    *(unsigned int *)(((*(int *)((a6 + 0x0))) + 0x28)) = 0x0;
    return t0;
}

int FUN_8c01d3a0(int a4, int a5)
{

    register int R1;
    register int R2;
    register int R3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    v0_2 = a4;
    v0_3 = a5;
    v0_6 = (((struct o68_int *)(((v0_3 * 0x74) + (*(int *)0x8C15D978))))->v);
    v0_4 = (0x68);
    v0_0 = (v0_6);
    v0_3 = (0x1);
    v0_5 = (0x0);
    v0_1 = (0x0);
    if ((v0_6 == 0)) goto L_8C01D3CC;
    L_8C01D3BC:;
    if (((*(int *)((v0_0 + 0x4))) != v0_2)) goto L_8C01D3C6;
    v0_5 = (v0_3);
    L_8C01D3CC:;
    if ((v0_5 == 0)) goto L_8C01D422;
    if (((*(int *)((v0_0 + 0x8))) == 0)) goto L_8C01D3DC;
    *(unsigned int *)(((*(int *)((v0_0 + 0x8))) + 0xC)) = (*(int *)((v0_0 + 0xC)));
    L_8C01D3DC:;
    if (((*(int *)((v0_0 + 0xC))) == 0)) goto L_8C01D3E8;
    *(unsigned int *)(((*(int *)((v0_0 + 0xC))) + 0x8)) = (*(int *)((v0_0 + 0x8)));
    L_8C01D3E8:;
    if (((*(int *)((v0_0 + 0x10))) == 0)) goto L_8C01D412;
    v0_2 = *(int *)((v0_0 + 0x10));
    *(unsigned int *)((v0_2 + 0x8)) = ((*(int *)((v0_2 + 0x8))) - 1);
    if (((*(int *)(((*(int *)((v0_0 + 0x10))) + 0x0))) != v0_0)) goto L_8C01D404;
    *(unsigned int *)(((*(int *)((v0_0 + 0x10))) + 0x0)) = (*(int *)((v0_0 + 0x8)));
    L_8C01D404:;
    if (((*(int *)(((*(int *)((v0_0 + 0x10))) + 0x4))) != v0_0)) goto L_8C01D412;
    *(unsigned int *)(((*(int *)((v0_0 + 0x10))) + 0x4)) = (*(int *)((v0_0 + 0xC)));
    L_8C01D412:;
    *(unsigned int *)((v0_0 + 0x8)) = v0_1;
    *(unsigned int *)((v0_0 + 0xC)) = v0_1;
    *(unsigned int *)((v0_0 + 0x10)) = v0_1;
    return FUN_8c076b80(0x0, v0_0);
    L_8C01D422:;
    return v0_4;
    L_8C01D3C6:;
    v0_6 = *(int *)((v0_0 + 0x8));
    v0_0 = (v0_6);
    if ((v0_6 != 0)) goto L_8C01D3BC;
    goto L_8C01D3CC;
}

float FUN_8c01ad60(int a4, int a5, int a6, int a7, float f4)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;

    u0 = (((struct o0_float *)0x8C021C60)->v);
    u1 = (((struct o4_float *)0x8C021C60)->v);
    u2 = u0;
    u2 = u2 + ((((struct o0_float *)0x8C0CCDB0)->v)) * ((((((struct o4_float *)(a4))->v)) + u1));
    (((struct o4_float *)(a4))->v) = u2;
    u2 = (((struct o0_float *)0x8C0CCDB0)->v);
    u3 = u0;
    u3 = u3 + u2 * ((((((struct o4_float *)(a5))->v)) + u1));
    (((struct o4_float *)(a5))->v) = u3;
    (((struct o4_float *)(a4))->v) = (((((struct o4_float *)(a4))->v)) + ((((struct o4_float *)0x8C0CCDB0)->v)));
    (((struct o4_float *)(a5))->v) = (((((struct o4_float *)(a5))->v)) + ((((struct o4_float *)0x8C0CCDB0)->v)));
    *(float *)(((((((int)f4 << 2) << 2) << 1) + 0x8C165474) + 0x0)) = (*(float *)((a4 + 0x0)));
    (((struct o4_float *)((((((int)f4 << 2) << 2) << 1) + 0x8C165474)))->v) = ((((struct o4_float *)(a4))->v));
    (((struct o8_float *)((((((int)f4 << 2) << 2) << 1) + 0x8C165474)))->v) = (*(float *)((a5 + 0x0)));
    (((struct oC_float *)((((((int)f4 << 2) << 2) << 1) + 0x8C165474)))->v) = ((((struct o4_float *)(a5))->v));
    *(unsigned int *)(((((((int)f4 << 2) << 2) << 1) + 0x8C165474) + 0x10)) = a6;
    *(unsigned int *)(((((((int)f4 << 2) << 2) << 1) + 0x8C165474) + 0x14)) = a7;
    (((struct o18_float *)((((((int)f4 << 2) << 2) << 1) + 0x8C165474)))->v) = ((((struct o8_float *)(a4))->v));
    *(unsigned int *)(((((((int)f4 << 2) << 2) << 1) + 0x8C165474) + 0x1C)) = (int)((((struct o8_float *)(a5))->v));
    return u2;
}

int FUN_8c06d58e(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = 0x0;
    if ((unsigned char)(*(signed char *)0x8C306C10) == 2) {
        t1 = *(int *)0x8C0CF718;
        if ((int)t1 < (int)0x2) {
            t2 = *(signed char *)(((0x8C306C11 + (FUN_8c06e374())) + 0x0));
            t3 = 0x0;
            if (((unsigned char)t2 != 4) && ((unsigned char)t2 != 3)) {
                t3 = 0x1;
            }
            t2 = t3;
        } else {
            t3 = 0x0;
            if ((int)(t1 - 1) >= 0) {
                t4 = (t1 - 1);
                for (;;) {
                    t1 = *(signed char *)(((0x8C306C11 + (FUN_8c06e3ea(t4))) + 0x0));
                    if (((unsigned char)t1 != 4) && ((unsigned char)t1 != 3)) {
                        break;
                    }
                    t4 = (t4 - 1);
                    if ((int)t4 < 0) {
                        return 0x0;
                    }
                }
                t3 = 0x1;
            }
            t2 = t3;
        }
        t0 = t2;
    }
    return t0;
}

int FUN_8c09b4c0(int a4)
{

    register int R2;
    register int R3;
    register float F2;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register float w0_0;
    v0_1 = a4;
    v0_0 = (0x3C);
    w0_0 = (0.0f);
    if ((((((struct o3C_float *)(v0_1))->v)) != 0.0f)) goto L_8C09B53C;
    v0_0 = (0x40);
    if ((((((struct o40_float *)(v0_1))->v)) != w0_0)) goto L_8C09B53C;
    v0_0 = (0x44);
    if ((((((struct o44_float *)(v0_1))->v)) != 0.0f)) goto L_8C09B53C;
    v0_2 = (0x4);
    if ((((*(int *)((v0_1 + 0x8))) & 0x4) != 0)) goto L_8C09B53C;
    v0_3 = *(int *)((v0_1 + 0x8));
    v0_0 = (v0_3);
    if (((v0_3 & 1) != 0)) goto L_8C09B53C;
    if ((((*(int *)((v0_1 + 0x8))) & 0xE0000) != 0)) goto L_8C09B53C;
    v0_3 = (0x20000000);
    if ((((*(int *)((v0_1 + 0x8))) & 0x20000000) != 0)) goto L_8C09B53C;
    if ((((*(int *)((v0_1 + 0x8))) & 0x700000) != 0)) goto L_8C09B53C;
    v0_4 = *(int *)((v0_1 + 0xC));
    v0_0 = (v0_4);
    if (((v0_4 & 2) == 0)) goto L_8C09B526;
    if ((((*(int *)((v0_1 + 0x8))) & 0x400) != 0)) goto L_8C09B53C;
    if (((v0_3 & (*(int *)((v0_1 + 0x8)))) != 0)) goto L_8C09B53C;
    if ((((*(int *)((v0_1 + 0x8))) & 0x800) != 0)) goto L_8C09B53C;
    if ((((*(int *)((v0_1 + 0x8))) & 0x3800000) != 0)) goto L_8C09B53C;
    L_8C09B526:;
    if (((v0_2 & (*(int *)((v0_1 + 0xC)))) == 0)) goto L_8C09B540;
    v0_1 = (((struct o2A8_int *)(v0_1))->v);
    v0_0 = ((unsigned char)((((v0_1 == 0)) ? 1 : 0) ^ 0x1));
    if (((unsigned char)((((v0_1 == 0)) ? 1 : 0) ^ 0x1) == 0)) goto L_8C09B540;
    L_8C09B53C:;
    return 0x0;
    L_8C09B540:;
    return 0x1;
}

void FUN_8c09d6ae(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;

    if (a4 != 0) {
        t0 = *(int *)((a4 + 0x0));
        t1 = 0x0;
        if (t0 != 0) {
            t1 = (*(int *)((t0 + 0x0)));
        }
        if (t0 != 0) {
            t2 = t1;
            t1 = t0;
            for (;;) {
                if ((*(int *)((t1 + 0xC))) == a5) {
                    break;
                }
                t1 = t2;
                if (t1 != 0) {
                    t2 = (*(int *)((t1 + 0x0)));
                } else {
                    t2 = 0x0;
                }
                if (t1 == 0) {
                    return;
                }
            }
            if ((*(int *)((t1 + 0x0))) != 0) {
                *(unsigned int *)(((*(int *)((t1 + 0x0))) + 0x4)) = (*(int *)((t1 + 0x4)));
            }
            if ((*(int *)((t1 + 0x4))) != 0) {
                *(unsigned int *)(((*(int *)((t1 + 0x4))) + 0x0)) = (*(int *)((t1 + 0x0)));
            }
            if ((*(int *)((t1 + 0x8))) != 0) {
                t0 = *(int *)((t1 + 0x8));
                *(unsigned int *)((t0 + 0x8)) = ((*(int *)((t0 + 0x8))) - 1);
                if ((*(int *)(((*(int *)((t1 + 0x8))) + 0x0))) == t1) {
                    *(unsigned int *)(((*(int *)((t1 + 0x8))) + 0x0)) = (*(int *)((t1 + 0x0)));
                }
                if ((*(int *)(((*(int *)((t1 + 0x8))) + 0x4))) == t1) {
                    *(unsigned int *)(((*(int *)((t1 + 0x8))) + 0x4)) = (*(int *)((t1 + 0x4)));
                }
            }
            *(unsigned int *)((t1 + 0x0)) = 0x0;
            *(unsigned int *)((t1 + 0x4)) = 0x0;
            *(unsigned int *)((t1 + 0x8)) = 0x0;
            FUN_8c0a9274(t1);
        }
    }
}

int ovLibDeleteTbl(int a4)
{
    int stk[3];
    register int t1;
    register int t22;
    register int t4;
    register int t6;
    register int t7;
    register int t8;
    register int t10;
    register int t12;
    register int t14;
    register int t5;
    register int t9;
    register int t11;

    *(unsigned int *)(((int)stk + 8)) = a4;
    FUN_8c0d4e1c(((int)stk + 0));
    t1 = ovGetLibTbl((((int)stk + 0) + 0x4));
    t8 = ovSearchLib((*(int *)(((int)stk + 8))));
    t22 = 0xFFFFFFFE;
    if ((int)t8 >= 0) {
        t4 = *(int *)((t1 + 0x0));
        *(unsigned int *)((t1 + 0x0)) = (t4 - 1);
        t6 = (t4 - 1);
        t7 = t8;
        t10 = t9;
        t12 = t11;
        for (;;) {
            if ((int)t7 >= (int)(*(int *)((t1 + 0x0)))) {
                break;
            }
            t10 = t7;
            t10 = (t10 + 0x1);
            t12 = t1;
            t10 = (t10 << 2);
            t12 = (t12 + 0x8);
            t8 = t7;
            t8 = (t8 << 2);
            t6 = t12;
            t14 = t12;
            t12 = t1;
            t8 = (t8 << 1);
            t10 = (t10 << 1);
            t5 = (*(int *)(((t14 + t10) + 0x0)));
            t12 = (t12 + 0x8);
            t6 = (t6 + t8);
            t10 = (t10 + t12);
            *(unsigned int *)((t6 + 0x0)) = t5;
            t6 = (*(int *)((t10 + 0x4)));
            t8 = (t8 + t12);
            t7 = (t7 + 0x1);
            *(unsigned int *)((t8 + 0x4)) = t6;
        }
        *(unsigned int *)((((t1 + 0x8) + ((t7 << 2) << 1)) + 0x0)) = 0x0;
        *(unsigned int *)(((((t7 << 2) << 1) + (t1 + 0x8)) + 0x4)) = 0x0;
        t22 = 0x0;
    }
    FUN_8c0d4e34(((int)stk + 0));
    return t22;
}

int FUN_8c0fe808(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t0;
    register int t2;
    register int t4;
    register int t5;
    register int t11;
    register int t15;
    register int t25;

    t0 = FUN_8c0e593e(a4);
    if (t0 != 0) {
        t25 = (FUN_8c0e5690(0xFFFFFFF1));
    } else {
        t2 = FUN_8c0fe88e(a4, ((int)stk + 0));
        t25 = t2;
        if (t2 != 0) {
        } else {
            t4 = *(int *)(((int)stk + 0));
            t5 = ((~(((~t4) + 0x1) & 0x7FF)) + 0x1);
            if ((int)t4 >= 0) {
                t5 = (t4 & 0x7FF);
            }
            if (t5 != 0) {
                t25 = (FUN_8c0e5690(0xFFFFFF38));
            } else {
                t11 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((a4 + 0x0))) + 0x18)))))(a4, 0x0, (*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x8), *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                *(unsigned int *)(((int)stk + 4)) = (*(int *)(((int)stk + 8)));
                t15 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((a4 + 0x0))) + 0x1C)))))(a4, 0x0, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                t25 = 0x0;
                if (((*(int *)(((int)stk + 4))) & 31) != 0) {
                    t25 = (FUN_8c0e5690(0xFFFFFF37));
                }
            }
        }
    }
    return t25;
}

int FUN_8c015c60(int a4)
{
    register int t3;

    if ((*(int *)0x8C0CCD50) != 0) {
        t3 = (FUN_8c020730(0xC));
    } else {
        t3 = (FUN_8c020624(0xC));
    }
    *(unsigned int *)((a4 + 0x0)) = t3;
    if (t3 == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0CF3BC), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BD80C, 0x144);
    }
    FUN_8c020c08((*(int *)((a4 + 0x0))), 0x0, 0xC);
    *(unsigned int *)(((*(int *)((a4 + 0x0))) + 0x0)) = 0x0;
    (((struct o4_float *)((*(int *)((a4 + 0x0)))))->v) = 0.0f;
    *(unsigned int *)(((*(int *)((a4 + 0x0))) + 0x8)) = 0x0;
    return 0x4;
}

int FUN_8c026340(int a4, int a5, int a6, float f4)
{
    int stk[8];
    register float u9;
    register float u10;
    register int t11;
    register float u12;

    *(unsigned int *)(((int)stk + 4)) = a6;
    *(float *)(((int)stk + 0)) = f4;
    (((struct o14_float *)(((int)stk + 0)))->v) = (*(float *)((a4 + 0x0)));
    (((struct o18_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(a4))->v));
    (((struct o1C_float *)(((int)stk + 0)))->v) = ((((struct o8_float *)(a4))->v));
    (((struct o8_float *)(((int)stk + 0)))->v) = (*(float *)((a5 + 0x0)));
    (((struct oC_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(a5))->v));
    (((struct o10_float *)(((int)stk + 0)))->v) = ((((struct o8_float *)(a5))->v));
    (((struct o8_float *)(((int)stk + 0)))->v) = 0.0f;
    (((struct o4_float *)((((int)stk + 0) + 0x8)))->v) = 1.0f;
    (((struct o8_float *)((((int)stk + 0) + 0x8)))->v) = 0.0f;
    u9 = (((struct o8_float *)0x8C026564)->v);
    u10 = *(float *)(((int)stk + 0));
    t11 = *(int *)(((int)stk + 4));
    u12 = (((float)(FUN_8c07bae0()) * ((((struct o0_float *)0x8C026564)->v))) / ((((struct o4_float *)0x8C026564)->v)));
    return (FUN_8c0215c0(0xC, (((int)stk + 0) + 0x14), (((int)stk + 0) + 0x8), t11, (u10 * ((((struct oC_float *)0x8C026564)->v))), (u12 + u9), (u12 + u9)));
}

int FUN_8c05ce20(void)
{
    register int t0;
    register int t1;

    FUN_8c090660();
    t0 = FUN_8c06cca0(0x2);
    if ((short)t0 != 0x7FFF) {
        (((struct o0_uchar *)0x8C306C10)->v) = 0x1;
        FUN_8c088400();
        t0 = FUN_8c0912a0();
        if ((int)t0 > 0) {
            t0 = 0x0;
            for (;;) {
                t1 = FUN_8c090ebc(t0);
                if ((short)t1 != 0x7FFF) {
                    *(unsigned char *)(((0x8C306C11 + (t0 + 0x2)) + 0x0)) = 0x1;
                }
                t0 = (t0 + 0x1);
                t1 = FUN_8c0912a0();
                if ((int)t0 >= (int)t1) {
                    break;
                }
            }
        }
        FUN_8c06ddba();
        FUN_8c06e18c();
        return FUN_8c06e6dc(0xFFFFFFFF);
    }
    (((struct o3_uchar *)0x8C306C10)->v) = 0x0;
    return 0x0;
}

int FUN_8c0abd20(int a4, float f4, float f5, float f6)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;

    t2 = *(signed char *)((0x74 + (*(int *)((a4 + 0x8)))));
    if (((unsigned char)t2 & 2) == 0) {
        if (((unsigned short)((((struct o72_short *)((*(int *)((a4 + 0xC)))))->v)) & 0x2000) == 0) {
            if (((((struct o68_int *)((*(int *)((a4 + 0xC)))))->v)) != 0) {
                t3 = FUN_8c0a131c(a4, (a4 + 0x2C), f4, f5, f6);
                if ((signed char)t3 != 0) {
                    t3 = *(int *)((a4 + 0x8));
                    (((struct o75_uchar *)(t3))->v) = ((*(signed char *)((t3 + 0x75))) & 0xF7);
                }
                if (((unsigned char)(*(signed char *)((0x75 + (*(int *)((a4 + 0x8)))))) & 8) != 0) {
                    return FUN_8c0ab880(a4);
                }
                if (((*(signed char *)((a4 + 0x74))) != 0) && (t0 = *(int *)((a4 + 0xC)), t1 = (((struct o72_short *)(t0))->v), ((unsigned short)t1 & 4) == 0)) {
                    return FUN_8c0abb72(a4);
                }
                (((struct o76_uchar *)((*(int *)((a4 + 0x8)))))->v) = 0x0;
                return 0x76;
            }
            return 0x68;
        }
        return 0x72;
    }
    return (unsigned char)t2;
}

int _pow10(int a4, int a5, int a6)
{
    int stk[4];
    register int t4;
    register int t5;
    register int t8;
    register int t9;
    register int t3;

    *(unsigned int *)(((int)stk + 0)) = a6;
    *(unsigned short *)((a5 + 0x0)) = (a4 + 0x3F);
    FUN_8c0b9b74(a4, (((int)stk + 0) + 0x8));
    FUN_8c020c08((*(int *)(((int)stk + 0))), 0x0, 0x8);
    t4 = 0x0;
    t5 = (((int)stk + 0) + 0x8);
    for (;;) {
        if ((*(signed char *)((t5 + 0x0))) != 0) {
            break;
        }
        t3 = (*(short *)((a5 + 0x0)));
        t4 = (t4 + 0x1);
        t5 = (t5 + 0x1);
        t3 = (t3 - 8);
        *(unsigned short *)((a5 + 0x0)) = t3;
    }
    t8 = 0x80;
    t9 = 0x0;
    for (;;) {
        if (((unsigned char)(*(signed char *)((t5 + 0x0))) & (unsigned char)t8) != 0) {
            break;
        }
        t8 = (unsigned char)t8;
        t9 = (t9 + 0x1);
        t8 = ((unsigned int)t8 >> 1);
    }
    *(unsigned int *)(((int)stk + 4)) = (0x8 - t4);
    _lsfts(t5, (0x8 - t4), t9);
    *(unsigned short *)((a5 + 0x0)) = ((*(short *)((a5 + 0x0))) - t9);
    return (FUN_0c187a88((*(int *)(((int)stk + 0))), t5, (*(int *)(((int)stk + 4)))));
}

int FUN_8c0ef25e(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = 0x0;
    for (;;) {
        if ((*(signed char *)((((t0 * 0x64) + 0x8C3645C8) + 0x0))) != 0) {
            t0 = (t0 + 0x1);
            if ((int)t0 >= (int)0x20) {
                break;
            }
            continue;
        }
        break;
    }
    if (t0 == 32) {
        t1 = 0x0;
    } else {
        *(unsigned char *)((((t0 * 0x64) + 0x8C3645C8) + 0x1)) = 0x1;
        *(unsigned char *)((((t0 * 0x64) + 0x8C3645C8) + 0x2)) = 0x0;
        *(unsigned int *)((((t0 * 0x64) + 0x8C3645C8) + 0x4)) = a7;
        *(unsigned int *)((((t0 * 0x64) + 0x8C3645C8) + 0x8)) = a4;
        *(unsigned int *)((((t0 * 0x64) + 0x8C3645C8) + 0xC)) = 0x0;
        *(unsigned int *)((((t0 * 0x64) + 0x8C3645C8) + 0x10)) = a5;
        *(unsigned int *)((((t0 * 0x64) + 0x8C3645C8) + 0x14)) = a6;
        *(unsigned int *)((((t0 * 0x64) + 0x8C3645C8) + 0x2C)) = 0x7FFFFFFF;
        t2 = *(int *)((((t0 * 0x64) + 0x8C3645C8) + 0x14));
        t3 = (t2 + 0x7FF);
        if ((int)(t2 + 0x7FF) < 0) {
            t3 = (t2 + 0xFFE);
        }
        *(unsigned int *)((((t0 * 0x64) + 0x8C3645C8) + 0x30)) = ((int)t3 >> 11);
        *(unsigned char *)((((t0 * 0x64) + 0x8C3645C8) + 0x0)) = 0x1;
        t2 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((a7 + 0x0))) + 0x24)))))(a7, 0x0, a6, 0x1);
        *(unsigned int *)((((t0 * 0x64) + 0x8C3645C8) + 0x18)) = t2;
        *(unsigned int *)((((t0 * 0x64) + 0x8C3645C8) + 0x1C)) = t2;
        t1 = ((t0 * 0x64) + 0x8C3645C8);
    }
    return t1;
}

void FUN_8c0ef0a8(void)
{
    register int t0;

    t0 = (((struct o8_int *)0x8C11FA00)->v);
    (((struct o8_uint *)0x8C11FA00)->v) = (t0 + 0x1);
    if ((int)(t0 + 0x1) <= (int)0x1) {
        FUN_8c104580();
        thunk_FUN_8c0e7440();
        FUN_8c104588();
        FUN_8c104674();
        FUN_8c0e9272();
        FUN_8c0e8e4e();
        FUN_8c0e8b7a();
        FUN_8c0ef244();
        FUN_8c10497c();
        FUN_8c1045e0();
        thunk_FUN_8c0feb2c(0x8C0EF08E, 0x0);
        FUN_8c020c08(0x8C11F5A0, 0x0, 0x460);
        if (((((struct o4_int *)0x8C11FA00)->v)) == 1) {
            (((struct o0_uint *)0x8C11FA00)->v) = (syChainAddHandler(0x900, 0x8C10576C, 0x70, 0x0));
        }
        FUN_8c1045b0();
    return;
    }
}

int FUN_8c0ff3ec(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = a5;
    if ((int)a5 >= (int)0x18) {
        t0 = 0x18;
    }
    t1 = t0;
    if ((int)t0 <= (int)0xFFFFFFE8) {
        t1 = 0xFFFFFFE8;
    }
    (((struct o4C_uint *)(a4))->v) = t1;
    t0 = a6;
    if ((int)a6 >= (int)0x63) {
        t0 = 0x63;
    }
    t2 = t0;
    if ((int)t0 <= (int)0xFFFFFF9D) {
        t2 = 0xFFFFFF9D;
    }
    (((struct o50_uint *)(a4))->v) = t2;
    t0 = (int)((int)(t2 << 8) / (int)0x64);
    t2 = t0;
    t3 = (t1 << 8);
    t4 = 0x0;
    for (;;) {
        if ((int)t4 >= (int)(*(int *)((a4 + 0xC)))) {
            break;
        }
        t3 = (*(int *)((a4 + 0x30)));
        t2 = (FUN_8c1107a0(t3, t4, ((t1 << 8) + t0), 0x0));
        t3 = t2;
        if (t3 != 0) {
            t2 = (FUN_8c0feb4a(0x8C11D984));
        } else {
            t5 = t3;
        }
        t4 = (t4 + 0x1);
        t3 = t5;
    }
    return t2;
}

int check_cache(int a4)
{
    int stk[1];

    register int R1;
    register int R2;
    register int R3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    v0_2 = a4;
    *(unsigned int *)(((int)stk + 0)) = (v0_2 << 2);
    *(unsigned int *)(((v0_2 << 2) + 0x8C36D1E0)) = 0x0;
    v0_0 = (0x1);
    v0_3 = (v0_2);
    v0_1 = (((v0_2 * 0x148) + 0x8C36C7A0));
    if (((*(signed char *)((((v0_2 * 0x148) + 0x8C36C7A0) + 0xA))) != 0)) goto L_8C109EF0;
    v0_4 = FUN_8c109afe(v0_3);
    v0_2 = (v0_4);
    if (((int)v0_4 < 0)) goto L_8C109F26;
    L_8C109EF0:;
    v0_2 = ((int (*)(int))(vmsfs_isformat))(v0_3);
    if (((int)v0_2 < 0)) goto L_8C109F32;
    if (((*(signed char *)((v0_1 + 0xB))) != 0)) goto L_8C109F08;
    v0_4 = read_fat(v0_3);
    v0_2 = (v0_4);
    if (((int)v0_4 < 0)) goto L_8C109F18;
    L_8C109F08:;
    if (((*(signed char *)((v0_1 + 0xC))) != 0)) goto L_8C109F2A;
    v0_3 = read_dir(v0_3);
    v0_2 = (v0_3);
    if (((int)v0_3 >= 0)) goto L_8C109F2A;
    L_8C109F18:;
    if ((v0_2 != 0xFFFF0000)) goto L_8C109F26;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x8C36D1E0)) = v0_0;
    L_8C109F32:;
    v0_0 = (0x0);
    L_8C109F34:;
    return v0_0;
    L_8C109F26:;
    v0_0 = (v0_2);
    goto L_8C109F34;
    L_8C109F2A:;
    *(unsigned char *)((v0_1 + 0xA)) = v0_0;
    *(unsigned char *)((v0_1 + 0xB)) = v0_0;
    *(unsigned char *)((v0_1 + 0xC)) = v0_0;
    goto L_8C109F32;
}

float FUN_8c113a2c(int a4, int a5, int a6, int a7)
{
    register float t1;
    register float u2;
    register float u4;
    register float u5;

    t1 = FUN_8c07b958((((float)a4 * ((((struct o0_float *)0x8C113BB0)->v))) / (float)a5));
    u2 = _builtin_sqrtf((((_builtin_sqrtf((1.0f + 1.0f)) - t1) + (_builtin_sqrtf((1.0f + 1.0f)) + -1.0f)) * ((_builtin_sqrtf((1.0f + 1.0f)) - t1) - (_builtin_sqrtf((1.0f + 1.0f)) + -1.0f))));
    *(unsigned short *)((a6 + 0x0)) = (int)((((_builtin_sqrtf((1.0f + 1.0f)) - t1) - u2) / (_builtin_sqrtf((1.0f + 1.0f)) + -1.0f)) * ((((struct o8_float *)0x8C113BB0)->v)));
    u4 = (((struct oC_float *)0x8C113BB0)->v);
    u5 = ((((_builtin_sqrtf((1.0f + 1.0f)) - t1) - u2) / (_builtin_sqrtf((1.0f + 1.0f)) + -1.0f)) * (((_builtin_sqrtf((1.0f + 1.0f)) - t1) - u2) / (_builtin_sqrtf((1.0f + 1.0f)) + -1.0f)));
    *(unsigned short *)((a7 + 0x0)) = (int)(-(u5 * u4));
    return u4;
}

int FUN_8c018160(int a4, int a5, int a6)
{
    int stk[4];
    register int t11;
    register int t12;
    register int t23;

    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned int *)(((int)stk + 12)) = a6;
    t11 = 0x0;
    t12 = 0x0;
    if ((a4 - (((a4 >> 1) >> 1) << 2)) != 0) {
        t11 = 0x0;
        t12 = 0x1;
        if ((a4 - (((a4 >> 1) >> 1) << 2)) != 1) {
            t11 = 0x1;
            t12 = 0x0;
            if ((a4 - (((a4 >> 1) >> 1) << 2)) != 2) {
                if ((a4 - (((a4 >> 1) >> 1) << 2)) != 3) {
                } else {
                    t11 = 0x1;
                    t12 = 0x1;
                }
            }
        }
    }
    if (((a4 >> 1) >> 1) == 0) {
        *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x0)) = t11;
        *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0x0)) = t12;
        t23 = (a4 - (((a4 >> 1) >> 1) << 2));
    } else {
        t23 = ((int (*)(int, int, int))(FUN_8c018160))(((a4 >> 1) >> 1), ((int)stk + 0), (((int)stk + 0) + 0x4));
        *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x0)) = (((*(int *)(((int)stk + 0))) << 1) + t11);
        *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0x0)) = (((*(int *)(((int)stk + 4))) << 1) + t12);
    }
    return t23;
}

int FUN_8c08e5a0(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    if ((*(int *)((a4 + 0x0))) != 0) {
        t0 = *(int *)(((*(int *)((a4 + 0x0))) + 0x8));
        if ((int)t0 > 0) {
            t1 = t0;
            for (;;) {
                t0 = *(int *)(((*(int *)((a4 + 0x0))) + 0x0));
                if ((*(int *)((t0 + 0x0))) != 0) {
                    t1 = (*(int *)((t0 + 0x4)));
                    *(unsigned int *)(((*(int *)((t0 + 0x0))) + 0x4)) = t1;
                }
                if ((*(int *)((t0 + 0x4))) != 0) {
                    t1 = (*(int *)((t0 + 0x0)));
                    *(unsigned int *)(((*(int *)((t0 + 0x4))) + 0x0)) = t1;
                }
                if ((*(int *)((t0 + 0x8))) != 0) {
                    t2 = *(int *)((t0 + 0x8));
                    t1 = (*(int *)((t2 + 0x8)));
                    t1 = (t1 - 1);
                    *(unsigned int *)((t2 + 0x8)) = t1;
                    t1 = (*(int *)(((*(int *)((t0 + 0x8))) + 0x0)));
                    if (t1 == t0) {
                        *(unsigned int *)(((*(int *)((t0 + 0x8))) + 0x0)) = (*(int *)((t0 + 0x0)));
                    }
                    t1 = (*(int *)((t0 + 0x8)));
                    if ((*(int *)((t1 + 0x4))) == t0) {
                        *(unsigned int *)(((*(int *)((t0 + 0x8))) + 0x4)) = (*(int *)((t0 + 0x4)));
                    }
                }
                *(unsigned int *)((t0 + 0x0)) = 0x0;
                *(unsigned int *)((t0 + 0x4)) = 0x0;
                *(unsigned int *)((t0 + 0x8)) = 0x0;
                FUN_8c08e502(t0);
                t1 = (*(int *)(((*(int *)((a4 + 0x0))) + 0x8)));
                if ((int)t1 <= 0) {
                    break;
                }
            }
        }
        t0 = FUN_8c020758(a4);
        *(unsigned int *)((a4 + 0x0)) = 0x0;
        t1 = t0;
    }
    return t1;
}

int FUN_8c0e6794(int a4)
{
    *(unsigned int *)((a4 + 0x0)) = 0x3F3FFFF;
    *(unsigned int *)((a4 + 0x4)) = 0x0;
    *(unsigned int *)((a4 + 0x8)) = 0x0;
    *(unsigned int *)((a4 + 0xC)) = 0x0;
    (((struct o40_uint *)(a4))->v) = 0x1;
    *(unsigned int *)((a4 + 0x10)) = 0x0;
    *(unsigned int *)((a4 + 0x14)) = 0x4;
    *(unsigned int *)((a4 + 0x18)) = 0x0;
    *(unsigned int *)((a4 + 0x20)) = 0x3;
    *(unsigned int *)((a4 + 0x24)) = 0x0;
    *(unsigned int *)((a4 + 0x28)) = 0x0;
    *(unsigned int *)((a4 + 0x2C)) = 0xA;
    *(unsigned int *)((a4 + 0x30)) = 0xB;
    *(unsigned int *)((a4 + 0x34)) = 0x0;
    *(unsigned int *)((a4 + 0x38)) = 0x0;
    *(unsigned int *)((a4 + 0x3C)) = 0x2;
    (((struct o40_uint *)(a4))->v) = 0x1;
    (((struct o44_uint *)(a4))->v) = 0x1;
    (((struct o50_uint *)(a4))->v) = 0x0;
    (((struct o4C_uint *)(a4))->v) = 0x0;
    (((struct o54_uint *)(a4))->v) = 0x1;
    (((struct o58_uint *)(a4))->v) = 0x0;
    (((struct o5C_uint *)(a4))->v) = 0x4;
    (((struct o60_uint *)(a4))->v) = 0x3;
    (((struct o64_uint *)(a4))->v) = 0x0;
    (((struct o68_uint *)(a4))->v) = 0x0;
    (((struct o70_float *)(a4))->v) = 1.0f;
    (((struct o74_float *)(a4))->v) = 1.0f;
    (((struct o78_float *)(a4))->v) = 1.0f;
    (((struct o7C_float *)(a4))->v) = 1.0f;
    (((struct o80_float *)(a4))->v) = 0.0f;
    (((struct o84_float *)(a4))->v) = 0.0f;
    (((struct o88_float *)(a4))->v) = 0.0f;
    (((struct o8C_float *)(a4))->v) = 0.0f;
    return FUN_8c0fae00(a4);
}

int FUN_8c0ec650(int a4, int a5, int a6, int a7)
{
    int stk[3];
    register int t2;
    register int t15;
    register int t11;
    int t7;
    register int t33;
    register int t34;

    *(unsigned int *)(((int)stk + 8)) = a6;
    t2 = (((struct o2EF4_int *)(a4))->v);
    t11 = *(int *)(((a4 + 0x2EF4) + 0x2C));
    t15 = t11;
    if (((((struct o74_int *)((a4 + 0x2EF4)))->v)) != (*(int *)((a5 + 0x30)))) {
        (((struct o74_uint *)((a4 + 0x2EF4)))->v) = (*(int *)((a5 + 0x30)));
        FUN_8c101732(t2, ((int)stk + 0), (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4));
        if (((*(int *)(((int)stk + 0))) == 0) && (t7 = *(int *)(((int)stk + 4)), t7 == 1)) {
            t11 = 0x2;
        }
        if ((*(int *)(((int)stk + 0))) == 1) {
            t11 = 0x5;
        }
        t15 = t11;
    }
    if ((*(int *)(((int)stk + 8))) == 1) {
        t33 = *(int *)((a5 + 0x18));
        t34 = 0x2;
        if (t33 != 1) {
            t34 = t15;
            if (t33 == 2) {
                t34 = 0x2;
            }
        }
    } else {
        t34 = 0x3;
        if (t15 == 2) {
        } else {
            t34 = t15;
            if (t15 == 3) {
                t34 = 0x5;
            }
        }
        t33 = t15;
    }
    *(unsigned int *)(((a4 + 0x2EF4) + 0x2C)) = t34;
    return t33;
}

int fmMngExecServer(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)0x8C1200D8;
    t1 = 0x0;
    if (t0 == 0) {
    } else {
        t2 = *(int *)((t0 + 0x1C));
        switch (t2) {
        case 0:
            break;
        case 1:
            t2 = fmMngReadData(t0, a5, a6, a7);
            *(unsigned int *)(((*(int *)0x8C1200D8) + 0x1C)) = 0x0;
            if (t2 != 0) {
                *(unsigned int *)(((*(int *)0x8C1200D8) + 0x20)) = 0x3;
            } else {
                *(unsigned int *)(((*(int *)0x8C1200D8) + 0x20)) = 0x1;
            }
            *(unsigned int *)(((*(int *)0x8C1200D8) + 0x2C)) = t2;
            break;
        case 2:
            t2 = FUN_8c0f5344(t0, a5, a6, a7);
            if (t2 != 1) {
                *(unsigned int *)(((*(int *)0x8C1200D8) + 0x1C)) = 0x0;
                if (t2 != 0) {
                    *(unsigned int *)(((*(int *)0x8C1200D8) + 0x20)) = 0x3;
                } else {
                    *(unsigned int *)(((*(int *)0x8C1200D8) + 0x20)) = 0x1;
                }
                *(unsigned int *)(((*(int *)0x8C1200D8) + 0x2C)) = t2;
            }
            break;
        default:
            *(unsigned int *)((t0 + 0x1C)) = 0x0;
            *(unsigned int *)(((*(int *)0x8C1200D8) + 0x20)) = 0x0;
            break;
        }
        t1 = (*(int *)(((*(int *)0x8C1200D8) + 0x20)));
    }
    return t1;
}

int sdMemBlkQueInit(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)0x8C11F45C;
    t1 = 0xD000001;
    if (t0 != 0) {
        (((struct o194_uint *)(t0))->v) = a4;
        (((struct o198_uint *)((*(int *)0x8C11F45C)))->v) = a5;
        (((struct o19C_uint *)((*(int *)0x8C11F45C)))->v) = 0x0;
        (((struct o1A0_uint *)((*(int *)0x8C11F45C)))->v) = 0x0;
        (((struct o1A4_uint *)((*(int *)0x8C11F45C)))->v) = 0x0;
        (((struct o8_uint *)0x8C38035C)->v) = (0x194 + (*(int *)0x8C11F45C));
        (((struct o0_uint *)0x8C38035C)->v) = a4;
        (((struct o4_uint *)0x8C38035C)->v) = a5;
        if ((int)a5 > 0) {
            t0 = 0x0;
            t2 = 0x0;
            for (;;) {
                { struct mv2 { int w[2]; }; *(struct mv2 *)((((((struct o194_int *)((*(int *)0x8C11F45C)))->v)) + t0)) = *(struct mv2 *)(0x8C120838); }
                t2 = (t2 + 0x1);
                t0 = (t0 + 0x8);
                if ((int)t2 >= (int)a5) {
                    break;
                }
            }
        }
        t1 = 0x0;
    }
    if (t1 != 0) {
        FUN_8c0e4588(0x8C11A238, t1);
    }
    return t1;
}

int FUN_8c025f20(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register float u0;

    u0 = *(float *)0x8C02DB00;
    t0 = *(signed char *)((a4 + 0x0));
    t1 = 0x0;
    if ((unsigned char)t0 != 0) {
        t2 = t0;
        t0 = 0x0;
        t3 = 0x0;
        for (;;) {
            if ((unsigned char)t2 == 47) {
                t3 = (t3 + 0x1);
                t2 = (*(signed char *)((a4 + t3)));
                t2 = (unsigned char)t2;
                t2 = (FUN_8c02d9c6(t2));
                if ((unsigned char)t2 != 76) {
                    if ((unsigned char)t2 != 58) {
                        for (;;) {
                            t3 = (t3 + 0x1);
                            t2 = (*(signed char *)((a4 + t3)));
                            if ((unsigned char)t2 == 58) {
                                break;
                            }
                        }
                    }
                    t3 = (t3 + 0x1);
                    t2 = (*(signed char *)((a4 + t3)));
                    if ((unsigned char)t2 == 0) {
                        break;
                    }
                    continue;
                }
                break;
            }
            if ((unsigned char)t2 == 32) {
                t0 = (t0 + (int)((float)a5 * u0));
            } else {
                t0 = (t0 + a5);
            }
            t3 = (t3 + 0x1);
            t2 = (*(signed char *)((a4 + t3)));
            if ((unsigned char)t2 == 0) {
                break;
            }
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c02f5ba(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = 0x0;
    if (((((struct o0_int *)0x8C0CD8A0)->v)) != 0) {
        t0 = (FUN_8c06d4f8(((((struct o0_int *)0x8C0CD8A0)->v))));
    }
    t1 = 0x0;
    if (((((struct o4_int *)0x8C0CD8A0)->v)) != 0) {
        t1 = (FUN_8c06d4f8(((((struct o4_int *)0x8C0CD8A0)->v))));
    }
    (((struct oC_uchar *)0x8C0CD8A0)->v) = t0;
    (((struct oD_uchar *)0x8C0CD8A0)->v) = t1;
    if ((int)(*(signed char *)0x8C0CD8AC) >= (int)(*(signed char *)0x8C0CD8A9)) {
        (((struct o9_uchar *)0x8C0CD8A0)->v) = ((*(signed char *)0x8C0CD8AC) + 0x1);
    }
    t0 = *(signed char *)0x8C0CD8AC;
    if ((int)t0 <= (int)(*(signed char *)0x8C0CD8A8)) {
        (((struct o8_uchar *)0x8C0CD8A0)->v) = (t0 - 1);
    }
    if ((int)(*(signed char *)0x8C0CD8AD) >= (int)(*(signed char *)0x8C0CD8AB)) {
        (((struct oB_uchar *)0x8C0CD8A0)->v) = ((*(signed char *)0x8C0CD8AD) + 0x1);
    }
    t0 = *(signed char *)0x8C0CD8AD;
    if ((int)t0 <= (int)(*(signed char *)0x8C0CD8AA)) {
        (((struct oA_uchar *)0x8C0CD8A0)->v) = (t0 - 1);
    }
    return a5;
}

int FUN_8c05b8a0(int a4)
{
    register int t0;
    register int t1;

    *(unsigned int *)0x8C0CED44 = 0x0;
    t0 = FUN_8c04d8da(0x0);
    t1 = t0;
    if (t0 == 1) {
        t0 = FUN_8c06e6f8();
        t1 = FUN_8c05b6e8((t0 + 0x1));
        if ((t1 == 1) || ((a4 == 2) && (t1 == -4))) {
            if (a4 != 2) {
                *(unsigned int *)0x8C305C88 = ((*(int *)0x8C305C88) + 0x1);
                FUN_8c05a7e0((*(int *)0x8C305C88));
                t0 = FUN_8c05b480((*(int *)0x8C305C88));
                if (t0 != 1) {
                    *(unsigned int *)0x8C0CED44 = 0x0;
                }
            }
            if (a4 != 0) {
                FUN_8c020c08(0x8C0CEC47, 0x0, 0xF8);
                *(unsigned char *)0x8C0CEC46 = 0xFF;
            }
        }
    }
    return t1;
}

int FUN_8c05fc00(int a4)
{
    int stk[6];
    register int t2;
    register int t3;
    register int t4;
    register int t10;
    register int t14;
    register int t16;
    register int t20;

    t3 = *(int *)((a4 + 0x8));
    *(unsigned int *)(((int)stk + 0)) = t3;
    t2 = FUN_8c077d46(t3);
    if (t3 != 0) {
        for (;;) {
            t4 = ((int (*)(int, int, int, int, int, int, int, int, int))(FUN_8c05fc00))(t3, 0x0, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16));
            t3 = t2;
            t2 = (FUN_8c077d46(t2));
            if (t3 == 0) {
                break;
            }
        }
    }
    FUN_8c064848(a4);
    t10 = *(int *)((a4 + 0x0));
    *(unsigned int *)(((int)stk + 0)) = t10;
    if (t10 == 2) {
        t14 = 0x0;
        if ((*(int *)(((int)stk + 0))) != 2) {
        } else {
            t14 = (*(int *)((a4 + 0x4)));
        }
        t16 = FUN_8c044212(t14);
        if ((unsigned char)t16 == 0) {
            t20 = 0x0;
            if ((*(int *)((a4 + 0x0))) != 2) {
            } else {
                t20 = (*(int *)((a4 + 0x4)));
            }
            return FUN_8c05fe80(t20, 0x1);
        }
        return (unsigned char)t16;
    }
    return t10;
}

void FUN_8c0ec448(int a4, int a5, int a6)
{
    int t0;
    register int t1;
    register int t2;

    t1 = FUN_8c0ed00a(a4);
    if ((t1 != 0) && (t0 = *(int *)((t1 + 0x0)), t0 == 0)) {
        t0 = *(int *)((a6 + 0x4));
        t2 = 0x200;
        if ((unsigned int)t0 < (unsigned int)0x200) {
            t2 = t0;
        }
        (((struct o200_uint *)((t1 + 0x34)))->v) = t2;
        FUN_8c0ffbe8((t1 + 0x34), (*(int *)((a6 + 0x0))), ((((struct o200_int *)((t1 + 0x34)))->v)));
        if (a5 == 0x3FFFF) {
            *(unsigned int *)((t1 + 0x8)) = 0x0;
        } else {
            *(unsigned int *)((t1 + 0x8)) = 0x1;
        }
        *(unsigned int *)((t1 + 0x4)) = (a5 * 0x32);
        { struct mv10 { int w[10]; }; *(struct mv10 *)((t1 + 0xC)) = *(struct mv10 *)(((0x9F0 + a4) + 0x1C)); }
        *(unsigned int *)((t1 + 0x0)) = 0x1;
    }
}

int FUN_8c0eca8c(int a4)
{
    int stk[10];
    register int t2;
    register int t3;
    register int t15;

    *(unsigned int *)(((int)stk + 8)) = ((0x9F0 + a4) + 0x1C);
    if (((((struct oBC_int *)((0x9F0 + a4)))->v)) == 0) {
        /* SHC's block move (FUN_8c07ae48: r0 bytes from r2 to r1), 28 bytes */
        { struct mv7 { int w[7]; }; *(struct mv7 *)(((int)stk + 12)) = *(struct mv7 *)(((0x9F0 + a4) + 0x70)); }
        t2 = FUN_8c0ec614(a4, 0x3);
        if (t2 == 0) {
            t3 = FUN_8c0ec720(a4, 0x3);
            if (t3 == 0) {
                *(unsigned int *)(((int)stk + 36)) = 0x0;
            }
        }
        FUN_8c0ee828((((int)stk + 0) + 0xC), ((int)stk + 0), (((int)stk + 0) + 0x4));
        { struct mv7 { int w[7]; }; *(struct mv7 *)(((0xBC + (0x9F0 + a4)) + 0x4)) = *(struct mv7 *)(((int)stk + 12)); }
        t15 = *(int *)(((int)stk + 16));     /* r0 as the block move leaves it: the second word it copied */
        *(unsigned int *)(((0xBC + (0x9F0 + a4)) + 0x20)) = ((*(int *)(((int)stk + 0))) - (*(int *)(((*(int *)(((int)stk + 8))) + 0x20))));
        *(unsigned int *)(((0xBC + (0x9F0 + a4)) + 0x24)) = (*(int *)(((int)stk + 4)));
        (((struct oBC_uint *)((0x9F0 + a4)))->v) = 0x1;
    }
    return t15;
}

int FUN_8c0ffd34(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;

    t0 = a4;
    t1 = a5;
    t2 = ((0xF & a6) + 0x1);
    for (;;) {
        t2 = (t2 - 0x1);
        if (t2 == 0) {
            break;
        }
        t3 = (*(short *)((t1 + 0x0)));
        t1 = (t1 + 0x2);
        *(unsigned short *)((t0 + 0x0)) = t3;
        t0 = (t0 + 0x2);
    }
    t3 = t0;
    t0 = t1;
    t1 = ((unsigned int)((unsigned int)a6 >> 2) >> 2);
    t4 = t2;
    t2 = (((unsigned int)((unsigned int)a6 >> 2) >> 2) + 0x1);
    for (;;) {
        t2 = (t2 - 0x1);
        if (t2 == 0) {
            break;
        }
        t6 = *(short *)((t0 + 0x0));
        t0 = (t0 + 0x2);
        t1 = t6;
        t5 = (*(short *)((t0 + 0x0)));
        t0 = (t0 + 0x2);
        t6 = (*(short *)((t0 + 0x0)));
        t0 = (t0 + 0x2);
        t7 = (*(short *)((t0 + 0x0)));
        t0 = (t0 + 0x2);
        *(unsigned short *)((t3 + 0x0)) = t1;
        *(unsigned short *)((t3 + 0x2)) = t5;
        t5 = t6;
        *(unsigned short *)((t3 + 0x4)) = t5;
        t5 = t7;
        *(unsigned short *)((t3 + 0x6)) = t5;
        t5 = (*(short *)((t0 + 0x0)));
        t0 = (t0 + 0x2);
        t1 = *(short *)((t0 + 0x0));
        t0 = (t0 + 0x2);
        t4 = t1;
        t6 = (*(short *)((t0 + 0x0)));
        t0 = (t0 + 0x2);
        t7 = (*(short *)((t0 + 0x0)));
        t0 = (t0 + 0x2);
        *(unsigned short *)((t3 + 0x8)) = t5;
        t5 = t4;
        *(unsigned short *)((t3 + 0xA)) = t5;
        t5 = t6;
        *(unsigned short *)((t3 + 0xC)) = t5;
        t5 = t7;
        *(unsigned short *)((t3 + 0xE)) = t5;
        t5 = (*(short *)((t0 + 0x0)));
        t0 = (t0 + 0x2);
        t6 = (*(short *)((t0 + 0x0)));
        t0 = (t0 + 0x2);
        t7 = (*(short *)((t0 + 0x0)));
        t0 = (t0 + 0x2);
        t1 = *(short *)((t0 + 0x0));
        t0 = (t0 + 0x2);
        *(unsigned short *)((t3 + 0x10)) = t5;
        t5 = t6;
        *(unsigned short *)((t3 + 0x12)) = t5;
        t5 = t7;
        *(unsigned short *)((t3 + 0x14)) = t5;
        t5 = t1;
        *(unsigned short *)((t3 + 0x16)) = t5;
        t7 = (*(short *)((t0 + 0x0)));
        t0 = (t0 + 0x2);
        t5 = t7;
        t6 = (*(short *)((t0 + 0x0)));
        t0 = (t0 + 0x2);
        t7 = *(short *)((t0 + 0x0));
        t0 = (t0 + 0x2);
        t4 = t7;
        t7 = *(short *)((t0 + 0x0));
        t0 = (t0 + 0x2);
        t1 = t7;
        *(unsigned short *)((t3 + 0x18)) = t5;
        t5 = t6;
        *(unsigned short *)((t3 + 0x1A)) = t5;
        t5 = t4;
        *(unsigned short *)((t3 + 0x1C)) = t5;
        t5 = t1;
        *(unsigned short *)((t3 + 0x1E)) = t5;
        t3 = (t3 + 0x20);
    }
    return t5;
}

int FUN_8c11541a(int a4)
{
    int stk[1];
    register int t0;
    register int t1;
    register int t3;
    register int t2;

    t0 = *(int *)((a4 + 0xC));
    t1 = 0x0;
    t3 = 0x0;
    for (;;) {
        if ((int)t3 >= (int)((((struct o58_int *)(a4))->v))) {
            break;
        }
        t2 = 0x0;
        t2 = (t2 | ((*(short *)((((t3 << 1) + (0x290 + a4)) + 0x0))) - 1));
        *(unsigned char *)(((int)stk + 0)) = ((int)(short)t2 >> 8);
        FUN_8c114b16(((int)stk + 0), 0x1, 0x1, t0);
        *(unsigned char *)(((int)stk + 0)) = t2;
        FUN_8c114b16(((int)stk + 0), 0x1, 0x1, t0);
        FUN_8c114b16((((t3 << 2) << 2) + (0x29C + a4)), 0x1, 0x10, t0);
        t3 = (t3 + 0x1);
        t1 = (t1 + 0x12);
    }
    return t1;
}

int sdMemBlkInit(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)0x8C11F45C;
    t1 = 0xD000001;
    if (t0 != 0) {
        (((struct o17C_uint *)(t0))->v) = a4;
        (((struct o180_uint *)((*(int *)0x8C11F45C)))->v) = a5;
        (((struct o184_uint *)((*(int *)0x8C11F45C)))->v) = 0x0;
        (((struct o188_uint *)((*(int *)0x8C11F45C)))->v) = 0x0;
        (((struct o18C_uint *)((*(int *)0x8C11F45C)))->v) = 0x0;
        (((struct o190_uint *)((*(int *)0x8C11F45C)))->v) = 0x0;
        *(unsigned int *)0x8C380358 = (0x17C + (*(int *)0x8C11F45C));
        if ((int)a5 > 0) {
            t0 = 0x0;
            t2 = 0x0;
            for (;;) {
                { struct mv8 { int w[8]; }; *(struct mv8 *)((((((struct o17C_int *)((*(int *)0x8C11F45C)))->v)) + t0)) = *(struct mv8 *)(0x8C120818); }
                t2 = (t2 + 0x1);
                t0 = (t0 + 0x20);
                if ((int)t2 >= (int)a5) {
                    break;
                }
            }
        }
        t1 = 0x0;
    }
    if (t1 != 0) {
        FUN_8c0e4588(0x8C11A198, t1);
    }
    return t1;
}

int FUN_8c058132(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if ((unsigned int)0x8C306310 < (unsigned int)0x8C306568) {
        t0 = 0x0;
        t1 = 0x8C306310;
        for (;;) {
            FUN_8c020c08(t1, 0x0, 0x14);
            *(unsigned int *)((t1 + 0x0)) = 0x1;
            t1 = (t1 + 0x14);
            *(unsigned int *)((0x8C306568 + t0)) = 0x1;
            t3 = t0;
            t0 = (t0 + 0x4);
            *(unsigned int *)((0x8C306298 + t3)) = 0x0;
            FUN_8c020c08(t1, 0x0, 0x14);
            *(unsigned int *)((t1 + 0x0)) = 0x1;
            t1 = (t1 + 0x14);
            *(unsigned int *)((0x8C306568 + t0)) = 0x1;
            t3 = t0;
            t0 = (t0 + 0x4);
            *(unsigned int *)((0x8C306298 + t3)) = 0x0;
            FUN_8c020c08(t1, 0x0, 0x14);
            *(unsigned int *)((t1 + 0x0)) = 0x1;
            t1 = (t1 + 0x14);
            *(unsigned int *)((0x8C306568 + t0)) = 0x1;
            *(unsigned int *)((0x8C306298 + t0)) = 0x0;
            t2 = t0;
            t0 = (t0 + 0x4);
            if ((unsigned int)t1 >= (unsigned int)0x8C306568) {
                break;
            }
        }
        t0 = t2;
    }
    return t0;
}

int FUN_8c086480(int a4, int a5)
{
    FUN_8c05eb80(a4, a5);
    FUN_8c05eb80((a4 + 0x4), a5);
    FUN_8c070a6c((a4 + 0x8), a5);
    FUN_8c070a6c((a4 + 0xC), a5);
    FUN_8c070a6c((a4 + 0x10), a5);
    FUN_8c070a6c((a4 + 0x14), a5);
    FUN_8c070a6c((a4 + 0x18), a5);
    FUN_8c070a6c((a4 + 0x1C), a5);
    FUN_8c070a6c((0x8C + a4), a5);
    FUN_8c070a6c((0x90 + a4), a5);
    FUN_8c070a6c((0x94 + a4), a5);
    FUN_8c070a6c((0x98 + a4), a5);
    return SAI_fn_bInsertCharInTable((0x9D + a4), a5);
}

int FUN_8c102988(int a4, int a5, int a6, int a7, int a8)
{
    register int t0;
    register int t1;
    register int t3;
    register int t4;
    register int t5;

    t0 = FUN_8c102a06(a5, a6, a7);
    t1 = 0xFFFFFFFF;
    if (t0 != 0) {
        if (t0 == 16) {
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x4);
            *(unsigned int *)((a6 + 0x0)) = ((*(int *)((a6 + 0x0))) - 4);
            *(unsigned int *)((a7 + 0x0)) = ((*(int *)((a7 + 0x0))) + 0x4);
            t1 = FUN_8c102a06(a5, a6, a7);
            t3 = 0xFFFFFFFF;
            if (t1 != 0) {
                if (t1 == 32) {
                    *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x4);
                    *(unsigned int *)((a6 + 0x0)) = ((*(int *)((a6 + 0x0))) - 4);
                    *(unsigned int *)((a7 + 0x0)) = ((*(int *)((a7 + 0x0))) + 0x4);
                    t4 = FUN_8c102a06(a5, a6, a7);
                    t5 = 0xFFFFFFFF;
                    if (t4 != 0) {
                        t5 = 0x0;
                        if ((t4 & a8) == 0) {
                            t5 = 0xFFFFFFFF;
                        }
                    }
                    t4 = t5;
                } else {
                    t5 = 0x0;
                    if ((t1 & a8) == 0) {
                        t5 = 0xFFFFFFFF;
                    }
                    t4 = t5;
                }
                t3 = t4;
            }
            t1 = t3;
        } else {
            if (t0 == 32) {
                *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x4);
                *(unsigned int *)((a6 + 0x0)) = ((*(int *)((a6 + 0x0))) - 4);
                *(unsigned int *)((a7 + 0x0)) = ((*(int *)((a7 + 0x0))) + 0x4);
                t3 = FUN_8c102a06(a5, a6, a7);
                t4 = 0xFFFFFFFF;
                if (t3 != 0) {
                    t5 = 0x0;
                    if ((t3 & a8) == 0) {
                        t5 = 0xFFFFFFFF;
                    }
                    t4 = t5;
                }
                t3 = t4;
            } else {
                t4 = 0x0;
                if ((t0 & a8) == 0) {
                    t4 = 0xFFFFFFFF;
                }
                t3 = t4;
            }
            t1 = t3;
        }
    }
    return t1;
}

int FUN_8c1208d2(int a4, int a5, int a6, int a7)
{
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t11;
    int t12;
    register int t13;
    register int t28;
    register int t4;
    register int t5;
    register int t6;
    int t14;
    register int t20;

    t7 = a4;
    t8 = (*(int *)((a4 + 0x28)));
    t9 = a4;
    t10 = (*(int *)((a4 + 0x30)));
    t11 = 0x6;
    t12 = (*(int *)((a4 + 0x14)));
    t13 = (*(int *)((a4 + 0x2C)));
    for (;;) {
        if (((int)t8 < 0) && (t14 = *(signed char *)((t9 + 0x0)), t5 = t14, t5 == 0)) {
            t7 = t13;
            t4 = ((int (*)(int, int, int, int))((*(int *)((a4 + 0x8)))))(t7, (*(int *)((t10 + 0x0))), a6, a7);
            t6 = (*(int *)((a4 + 0x28)));
            t6 = (t6 & t12);
            *(unsigned int *)((a4 + 0x28)) = t6;
        } else {
            t20 = t7;
        }
        t5 = t12;
        t7 = t20;
        t12 = (*(int *)((a4 + 0x10)));
        t6 = (*(int *)((a4 + 0x24)));
        t10 = (t10 + 0x4);
        t8 = (t8 << 1);
        t5 = ((unsigned int)t5 >> 1);
        t11 = (t11 - 0x1);
        t12 = (t12 | t5);
        t13 = (t13 + t6);
        t9 = (t9 + 0x1);
        if (t11 == 0) {
            break;
        }
    }
    if ((*(int *)((a4 + 0x28))) != 0) {
        *(unsigned int *)((a4 + 0x34)) = (*(int *)((a4 + 0x30)));
        t28 = *(int *)((a4 + 0xC));
        return ((int (*)(int, int, int, int))(t28))(a4, a5, a6, a7);
    }
    return t4;
}

int FUN_8c060e00(int a4, int a5, int a6)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t1 = FUN_8c08cb20((*(short *)((a4 + 0x18))));
    t2 = (((struct o34_short *)(t1))->v);
    t3 = *(int *)0x8C304B24;
    *(unsigned int *)((a4 + 0x14)) = ((((unsigned short)t2 << 2) << 1) + t3);
    t4 = 0x0;
    if ((int)(unsigned short)((((struct o24_short *)(t1))->v)) > 0) {
        t5 = ((((unsigned short)t2 << 2) << 1) + t3);
        t2 = 0x0;
        for (;;) {
            t3 = *(int *)((a4 + 0x14));
            if (((unsigned short)(*(short *)(((((t2 << 2) << 1) + t3) + 0x2))) == a5) && (t0 = *(short *)(((((t2 << 2) << 1) + t3) + 0x4)), (unsigned short)t0 == (unsigned short)a6)) {
                break;
            }
            t5 = ((((struct o24_short *)(t1))->v));
            t2 = (t2 + 0x1);
            t5 = (unsigned short)t5;
            if ((int)t2 >= (int)t5) {
                return 0x0;
            }
        }
        t4 = (*(signed char *)(((((t2 << 2) << 1) + (*(int *)((a4 + 0x14)))) + 0x1)));
    }
    return t4;
}

int FUN_8c096b80(int a4, int a5, int a6, Stk2 s)
{
    int stk[12];
    register int t1;

    t1 = *(int *)((a6 + 0x20));
    if (((unsigned short)((((struct o56_short *)((0x22C + a4)))->v)) & 128) == 0) {
        FUN_8c07042a(((int)stk + 12), ((0x22C + a4) + 0x68));
        *(int *)((int)stk + 8) = ((int)stk + 12);
        *(int *)((int)stk + 4) = (((int)stk + 8) + 0x10);
        *(int *)((int)stk + 0) = (((int)stk + 4) + 0x20);
        FUN_8c0968c0(a4, a6, s.w[0], s.w[1], (((int)stk + 4) + 0x20), (((int)stk + 8) + 0x10), ((int)stk + 12));
        FUN_8c015c9c(t1, (((int)stk + 12) + 0x18), (((int)stk + 12) + 0xC), ((int)stk + 12));
    }
    FUN_8c01638a(t1, s.w[0]);
    FUN_0c187a88((*(int *)((a6 + 0x24))), t1, 0x68);
    return a4;
}

int FUN_8c0e50de(int a4, int a5, int a6, int a7)
{
    int stk[6];
    register int t0;
    register int t31;
    register int t1;
    register int t5;

    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = FUN_8c0fe684(a4, ((int)stk + 0), a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12));
    t31 = t0;
    if (t0 == 0) {
        t1 = FUN_8c0fe632(a4, a5, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        t31 = t1;
        if (t1 != 0) {
        } else {
            (((struct o8_uint *)0x8C349E78)->v) = (*(int *)((a5 + 0x0)));
            t5 = FUN_8c0e515a(a4, (*(int *)(((int)stk + 0))), (*(int *)((a5 + 0x0))));
            if (t5 == 0) {
                *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = 0x0;
            } else {
                if ((int)(*(int *)((a5 + 0x0))) < (int)(((((((struct o0_int *)0x8C349E78)->v)) << 8) << 2) << 1)) {
                    FUN_8c0e5690(0xFFFFFFEF);
                    *(unsigned int *)((a5 + 0x0)) = (((((((struct o0_int *)0x8C349E78)->v)) << 8) << 2) << 1);
                }
                *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = 0x1;
            }
            t31 = 0x0;
        }
    }
    return t31;
}

int FUN_8c0603a0(int a4)
{
    register int t0;

    t0 = *(int *)((a4 + 0x4));
    if ((*(int *)(((*(int *)((t0 + 0x4))) + 0x0))) != -1) {
        return FUN_8c0523a0((*(int *)(((*(int *)((t0 + 0x4))) + 0x8))), a4);
    }
    return (ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0CC63C), 0x0, 0x38, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C10C0, 0x129));
}

int FUN_8c052f76(int a4, int a5, int a6)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t1 = FUN_8c08cb20((*(short *)((a4 + 0x18))));
    t2 = (((struct o34_short *)(t1))->v);
    t3 = *(int *)0x8C304B24;
    *(unsigned int *)((a4 + 0x14)) = ((((unsigned short)t2 << 2) << 1) + t3);
    if ((int)(unsigned short)((((struct o24_short *)(t1))->v)) > 0) {
        t4 = ((((unsigned short)t2 << 2) << 1) + t3);
        t2 = 0x0;
        for (;;) {
            t3 = *(int *)((a4 + 0x14));
            if (((unsigned short)(*(short *)(((((t2 << 2) << 1) + t3) + 0x2))) == a5) && (t0 = *(short *)(((((t2 << 2) << 1) + t3) + 0x4)), (unsigned short)t0 == (unsigned short)a6)) {
                break;
            }
            t4 = ((((struct o24_short *)(t1))->v));
            t2 = (t2 + 0x1);
            t4 = (unsigned short)t4;
            if ((int)t2 >= (int)t4) {
                return 0x0;
            }
        }
        t0 = (((t2 << 2) << 1) + (*(int *)((a4 + 0x14))));
    } else {
        t0 = 0x0;
    }
    return t0;
}
