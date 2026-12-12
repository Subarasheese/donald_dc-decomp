/* Straight-line functions with calls and guards (batch gen_az): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[2]; } Stk2;
typedef struct { int w[3]; } Stk3;
struct o0_float { float v; };
struct o0_short { short v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o2_short { char p[0x2]; short v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o20_ushort { char p[0x20]; unsigned short v; };
struct o22_ushort { char p[0x22]; unsigned short v; };
struct o22C_uint { char p[0x22C]; unsigned int v; };
struct o230_uint { char p[0x230]; unsigned int v; };
struct o234_short { char p[0x234]; short v; };
struct o234_ushort { char p[0x234]; unsigned short v; };
struct o238_uint { char p[0x238]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o240_uint { char p[0x240]; unsigned int v; };
struct o254_int { char p[0x254]; int v; };
struct o254_uint { char p[0x254]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o2E_short { char p[0x2E]; short v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o32_short { char p[0x32]; short v; };
struct o38_float { char p[0x38]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o44_float { char p[0x44]; float v; };
struct o44_int { char p[0x44]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o50_float { char p[0x50]; float v; };
struct o53C_int { char p[0x53C]; int v; };
struct o5C_float { char p[0x5C]; float v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_float { char p[0x68]; float v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o74_float { char p[0x74]; float v; };
struct o78_float { char p[0x78]; float v; };
struct o7C_float { char p[0x7C]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o84_float { char p[0x84]; float v; };
struct o9_uchar { char p[0x9]; unsigned char v; };
struct oA_uchar { char p[0xA]; unsigned char v; };
struct oB_uchar { char p[0xB]; unsigned char v; };
struct oC_float { char p[0xC]; float v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oEC_float { char p[0xEC]; float v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c011602(int, int);
int FUN_8c011662(int, int);
int FUN_8c020624(int);
int FUN_8c020730(int);
int FUN_8c020c08(int, int, int);
int FUN_8c0215c0(int, int, int, int, float, float, float);
int FUN_8c036e62(int, int, int);
int fn_vSectInfoInitForSingleCharacter(int, int);
int FUN_8c05e8c0(int);
int FUN_8c05eb26(int);
int FUN_8c063a62(int, int, int, int, int, int, int);
int FUN_8c063b9a(int);
int FUN_8c0678de(int, int, int, int);
int FUN_8c06d460(int);
float FUN_8c07029c(int, int);
int FUN_8c070334(int, int, int);
int FUN_8c070352(int, int, int);
int FUN_8c07042a(int, int);
int FUN_8c0706da(int);
int FUN_8c071900(int, int);
int FUN_8c07197a(int, int);
int FUN_8c079f48(int, int, int, int);
int FUN_8c07bae0(void);
int FUN_8c085f20(int, int, float);
int FUN_8c087b68(int, int);
int FUN_8c0884c0(int, int, int, int);
int FUN_8c08b1ec(int, int, int, int);
int FUN_8c08bad0(int);
int FUN_8c09ba00(int);
int FUN_8c0a1248(int, int);
int FUN_8c0b26a0(int, int, int, int, int, int, int);
int FUN_8c0b2980(int, int, int, int, int, int, int, int, int);
int FUN_8c0b4700(int);
int FUN_8c0b4ee0(int);
int FUN_8c0bafe0(int);
int FUN_8c0bb6e0(int, int, int);
int FUN_8c0e1fcc(int, int, int, int, int, int, int, int, int, int, int, int);
int FUN_8c0e4588(int, int);
int FUN_8c102988(int, int, int, int, int);
int FUN_8c1090c6(void);
int FUN_8c10941a(int, int, int);
int FUN_8c116c64(int);
extern void _builtin_prefetch(void *);
int check_fat_all(int, int, int);
int get_fat(int, int, int);
static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}
int kmQueryFinishLastTextureDMA(void);
int kmResetRenderer(void);
int kmyConnectInterrupt(int, int, int);
int kmyDeleteNativeBuffer(int, int);
int kmyEnableASyncCopy(int);
int kmyGetPassInfo(int, int, int);
int kmyReleaseFrameBufferHandle(int);
int kmySeparatePassInfo(int, int, int, int, int, int);
int kmySetDMAErrorCallback(int, int);
int sdModuleOpenPort(int, int);
int sdPstmSetBaseVol(int, int);
int sdPstmSetUseCh(int, int, int);
int sdSetHostCmd(int, int, int, int);
int search_fat(int, int);
int search_fat_free(int, int);
int search_fat_used(int);
int set_fat(int, int);
int thunk_FUN_8c10917e(int, int, int);
int vmsfs_read_retry(int, int, int);
int vmsfs_unmount(int);
int vmsfs_write_retry(int, int, int);
int vmsio_isready(int);
int write_dir(int);
int write_fat(int);
int FUN_8c0af0a4(int a4, int a5, int a6, int a7, int a8);
int vmsfs_xdefrag(int a4, int a5, int a6, int a7);
int FUN_8c0bb540(int a4, int a5, int a6);
int FUN_8c08c020(int a4, int a5, int a6, int a7, int a8, float f4, float f5);
int FUN_8c08520e(int a4, int a5);
int kmBeginPass(int a4);
int FUN_8c111dae(void);
int FUN_8c063740(int a4, int a5);
int FUN_8c0ab880(int a4);
int kmiFLWCTRLInitFLWControl(void);
int FUN_8c0268c0(int a4, int a5, int a6, float f4);
int sdPstmSetPan(int a4, int a5, int a6, int a7);
int FUN_8c0597d6(int a4, int a5, int a6, int a7, int a8);
int FUN_8c096020(int a4);
int FUN_8c052d3e(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13);
int FUN_8c1023fc(int a4, int a5, int a6, int a7);
int FUN_8c0d55b4(int a4, int a5, int a6);
int FUN_8c052bde(int a4, int a5);
int FUN_8c110580(int a4, Stk3 s);

int FUN_8c0af0a4(int a4, int a5, int a6, int a7, int a8)
{
    int stk[6];
    int t0;
    int t8;
    int t18;
    int t19;
    int t45;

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
    register int v0_7;
    register int v0_8;
    v0_6 = a4;
    v0_3 = a5;
    v0_7 = a6;
    v0_0 = a7;
    t0 = *(int *)((v0_3 + 0x30));
    v0_4 = (t0);
    v0_0 = (v0_0);
    v0_1 = (a8);
    v0_2 = (v0_6);
    v0_5 = (v0_3);
    v0_3 = (v0_7);
    if (((unsigned char)(0x1 & t0) == 0)) goto L_8C0AF0D0;
    L_8C0AF222:;
    return v0_4;
    L_8C0AF0D0:;
    t8 = *(int *)((v0_5 + 0x30));
    v0_4 = (t8);
    v0_6 = ((*(int *)((v0_2 + 0x34))));
    if (((unsigned char)(0x10 & t8) == 0)) goto L_8C0AF120;
    *(unsigned int *)(((int)stk + 20)) = (*(int *)((v0_5 + 0x34)));
    L_8C0AF126:;
    v0_7 = ((*(int *)(((int)stk + 20))));
    if ((v0_6 == 0)) goto L_8C0AF1C0;
    if ((v0_7 == 0)) goto L_8C0AF1C0;
    t18 = *(int *)((v0_5 + 0x30));
    t19 = *(int *)((v0_5 + 0x30));
    *(int *)((int)stk + 16) = (0x10 & t18);
    v0_4 = *(int *)((v0_2 + 0x30));
    *(int *)((int)stk + 12) = (v0_4 & 0x8);
    *(int *)((int)stk + 8) = (0x4 & t19);
    v0_6 = FUN_8c0b26a0(v0_6, v0_1, v0_7, (*(int *)((v0_5 + 0x24))), (0x4 & t19), (v0_4 & 0x8), (0x10 & t18));
    v0_4 = ((unsigned char)v0_6);
    if (((unsigned char)v0_6 != 0)) goto L_8C0AF1C0;
    if (((unsigned char)((unsigned int)((*(int *)((v0_5 + 0x30))) & 0x200) >> 8) == 0)) goto L_8C0AF222;
    v0_5 = *(int *)((v0_5 + 0x8));
    v0_6 = (v0_5);
    if ((v0_5 == 0)) goto L_8C0AF222;
    L_8C0AF170:;
    v0_4 = v0_1;
    *(int *)((int)stk + 16) = v0_4;
    v0_4 = ((int (*)(int, int, int, int, int))(FUN_8c0af0a4))(v0_2, v0_6, v0_3, v0_0, v0_4);
    v0_5 = *(int *)((v0_6 + 0x14));
    v0_4 = (v0_4);
    v0_6 = (v0_5);
    if ((v0_5 != 0)) goto L_8C0AF170;
    goto L_8C0AF222;
    L_8C0AF1C0:;
    if ((((*(int *)((v0_5 + 0x0))) & 0x20) == 0)) goto L_8C0AF208;
    v0_4 = FUN_8c06d460((*(int *)((v0_5 + 0x4))));
    v0_7 = FUN_8c0706da(v0_4);
    v0_4 = (v0_7);
    v0_6 = (v0_7);
    if ((v0_7 == 0)) goto L_8C0AF208;
    v0_4 = FUN_8c09ba00(v0_6);
    t45 = *(int *)((v0_5 + 0x30));
    v0_6 = *(int *)((v0_2 + 0x30));
    *(int *)((int)stk + 16) = (v0_6 & 0x8);
    *(int *)((int)stk + 12) = (0x4 & t45);
    *(int *)((int)stk + 8) = 0x0;
    v0_7 = v0_5;
    *(int *)((int)stk + 4) = v0_7;
    v0_8 = (*(int *)((v0_5 + 0x24)));
    *(int *)((int)stk + 0) = v0_8;
    v0_4 = ((FUN_8c0b2980(v0_3, v0_0, v0_1, v0_4, v0_8, v0_7, 0x0, (0x4 & t45), (v0_6 & 0x8))));
    L_8C0AF208:;
    v0_5 = *(int *)((v0_5 + 0x8));
    v0_6 = (v0_5);
    if ((v0_5 == 0)) goto L_8C0AF222;
    L_8C0AF20E:;
    v0_4 = v0_1;
    *(int *)((int)stk + 16) = v0_4;
    v0_4 = ((int (*)(int, int, int, int, int))(FUN_8c0af0a4))(v0_2, v0_6, v0_3, v0_0, v0_4);
    v0_5 = *(int *)((v0_6 + 0x14));
    v0_4 = (v0_4);
    v0_6 = (v0_5);
    if ((v0_5 != 0)) goto L_8C0AF20E;
    goto L_8C0AF222;
    L_8C0AF120:;
    *(unsigned int *)(((int)stk + 20)) = (*(int *)((v0_5 + 0x34)));
    goto L_8C0AF126;
}

int FUN_8c0bb540(int a4, int a5, int a6)
{
    int stk[50];

    register int R1;
    register int R2;
    register int R5;
    int R12;
    int R13;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    v0_2 = a4;
    v0_0 = a6;
    v0_0 = (v0_2);
    if ((((((struct o32_short *)((*(int *)((v0_2 + 0x10)))))->v)) == 0)) goto L_8C0BB578;
    v0_1 = FUN_8c0bb6e0(v0_0, ((int)stk + 0), (-((((((((struct o53C_int *)(v0_0))->v)) == 0)) ? 1 : 0) - 1)));
    v0_2 = ((unsigned char)v0_1);
    if (((unsigned char)v0_1 != 0)) goto L_8C0BB578;
    L_8C0BB6AC:;
    return v0_2;
    L_8C0BB578:;
    v0_2 = (0x53C);
    if ((((((struct o53C_int *)(v0_0))->v)) == 0)) goto L_8C0BB584;
    if ((((*(int *)((v0_0 + 0x18))) & 0x1E0000) == 0)) goto L_8C0BB6AC;
    v0_2 = ((FUN_8c0bafe0(v0_0)));
    goto L_8C0BB6AC;
    L_8C0BB584:;
    (((struct o234_ushort *)(v0_0))->v) = 0x0;
    v0_1 = (0x8C06B668);
    v0_1 = (0xFFFFFFFF);
    R12 = (0x80000);
    R13 = (0x20000);
    L_8C0BB662:;
    v0_2 = (0x2E);
    if (((int)((((struct o234_short *)(v0_0))->v)) < (int)((((struct o2E_short *)((*(int *)((v0_0 + 0x10)))))->v)))) goto L_8C0BB594;
    goto L_8C0BB6AC;
    L_8C0BB594:;
    if ((((((struct o32_short *)((*(int *)((v0_0 + 0x10)))))->v)) == 0)) goto L_8C0BB600;
    v0_3 = FUN_8c087b68((*(int *)((v0_0 + 0x10))), ((((struct o234_short *)(v0_0))->v)));
    v0_2 = (v0_3);
    if (((short)v0_3 != -1)) goto L_8C0BB5B2;
    v0_2 = (0xFFFFFFFF);
    L_8C0BB5BC:;
    (((struct o254_uint *)(v0_0))->v) = v0_2;
    if ((((((struct o254_int *)(v0_0))->v)) == 0)) goto L_8C0BB65A;
    L_8C0BB604:;
    v0_3 = *(short *)(((((((struct o234_short *)(v0_0))->v)) << 1) + (*(int *)(((*(int *)((v0_0 + 0x10))) + 0x10)))));
    v0_2 = (v0_3);
    if ((v0_3 == 1)) goto L_8C0BB61E;
    if (!((v0_2 == 7))) goto L_8C0BB65A;
    if ((((*(int *)((v0_0 + 0x18))) & R12) == 0)) goto L_8C0BB65A;
    (((struct o240_uint *)(v0_0))->v) = (*(int *)(((((((struct o234_short *)(v0_0))->v)) << 2) + (*(int *)(((*(int *)((v0_0 + 0x10))) + 0x14))))));
    FUN_8c0b4ee0(v0_0);
    goto L_8C0BB65A;
    L_8C0BB65A:;
    (((struct o234_ushort *)(v0_0))->v) = (((((struct o234_short *)(v0_0))->v)) + 0x1);
    goto L_8C0BB662;
    L_8C0BB61E:;
    if ((((*(int *)((v0_0 + 0x18))) & R13) == 0)) goto L_8C0BB65A;
    (((struct o238_uint *)(v0_0))->v) = (*(int *)(((((((struct o234_short *)(v0_0))->v)) << 2) + (*(int *)(((*(int *)((v0_0 + 0x10))) + 0x14))))));
    FUN_8c0b4700(v0_0);
    goto L_8C0BB65A;
    L_8C0BB5B2:;
    v0_2 = ((*(int *)(((((short)v0_2 << 2) + ((int)stk + 0)) + 0x0))));
    goto L_8C0BB5BC;
    L_8C0BB600:;
    (((struct o254_uint *)(v0_0))->v) = v0_1;
    goto L_8C0BB604;
}

int FUN_8c08c020(int a4, int a5, int a6, int a7, int a8, float f4, float f5)
{
    int stk[32];
    register int t0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u9;
    register float u12;
    register float u15;
    register float u18;
    register float u21;
    register float u24;
    register float u27;
    register float u30;
    register float u33;
    register float u36;
    register float u39;
    register float u42;
    register int t50;
    register float u53;

    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 0)) = a6;
    t0 = *(int *)(((int)_builtin_get_gbr() + 88));
    u1 = *(float *)((a7 + 0x0));
    u2 = (((struct o4_float *)(a7))->v);
    u3 = (((struct o8_float *)(a7))->v);
    u4 = *(float *)((a8 + 0x0));
    u5 = (((struct o4_float *)(a8))->v);
    u6 = (((struct o8_float *)(a8))->v);
    u9 = (f5 * u4);
    (((struct o44_float *)(((int)stk + 0)))->v) = (((*(float *)((a4 + 0x0))) - ((f4 * u1))) + u9);
    u12 = (f5 * u5);
    (((struct o4_float *)((((int)stk + 0) + 0x44)))->v) = ((((((struct o4_float *)(a4))->v)) - ((f4 * u2))) + u12);
    u15 = (f5 * u6);
    (((struct o8_float *)((((int)stk + 0) + 0x44)))->v) = ((((((struct o8_float *)(a4))->v)) - ((f4 * u3))) + u15);
    u18 = (f5 * u4);
    (((struct o50_float *)(((int)stk + 0)))->v) = (((*(float *)((a4 + 0x0))) + ((f4 * u1))) + u18);
    u21 = (f5 * u5);
    (((struct o4_float *)((((int)stk + 0) + 0x50)))->v) = ((((((struct o4_float *)(a4))->v)) + ((f4 * u2))) + u21);
    u24 = (f5 * u6);
    (((struct o8_float *)((((int)stk + 0) + 0x50)))->v) = ((((((struct o8_float *)(a4))->v)) + ((f4 * u3))) + u24);
    u27 = (f5 * u4);
    (((struct o5C_float *)(((int)stk + 0)))->v) = (((*(float *)((a4 + 0x0))) + ((f4 * u1))) - u27);
    u30 = (f5 * u5);
    (((struct o4_float *)((((int)stk + 0) + 0x5C)))->v) = ((((((struct o4_float *)(a4))->v)) + ((f4 * u2))) - u30);
    u33 = (f5 * u6);
    (((struct o8_float *)((((int)stk + 0) + 0x5C)))->v) = ((((((struct o8_float *)(a4))->v)) + ((f4 * u3))) - u33);
    u36 = (f5 * u4);
    (((struct o68_float *)(((int)stk + 0)))->v) = (((*(float *)((a4 + 0x0))) - ((f4 * u1))) - u36);
    u39 = (f5 * u5);
    (((struct o4_float *)((((int)stk + 0) + 0x68)))->v) = ((((((struct o4_float *)(a4))->v)) - ((f4 * u2))) - u39);
    u42 = (f5 * u6);
    (((struct o8_float *)((((int)stk + 0) + 0x68)))->v) = ((((((struct o8_float *)(a4))->v)) - ((f4 * u3))) - u42);
    (((struct o74_float *)(((int)stk + 0)))->v) = (*(float *)((a4 + 0x0)));
    (((struct o4_float *)((((int)stk + 0) + 0x74)))->v) = ((((struct o4_float *)(a4))->v));
    (((struct o8_float *)((((int)stk + 0) + 0x74)))->v) = ((((struct o8_float *)(a4))->v));
    FUN_8c0884c0(0x5, (((int)stk + 0) + 0x44), (*(int *)(((int)_builtin_get_gbr() + 44))), (t0 + 0x10));
    FUN_8c08b1ec(t0, 0x5, (*(int *)(((int)_builtin_get_gbr() + 44))), (((int)stk + 0) + 0x8));
    (((struct o1_uchar *)0x8C0C410C)->v) = 0x1;
    t50 = *(int *)(((int)stk + 0));
    u53 = (float)t50;
    if (0.0f > (float)t50) {
        u53 = ((float)t50 + 4.2949673e+09f);
    }
    *(float *)0x8C153150 = u53;
    (((struct o2_uchar *)0x8C0C410C)->v) = 0x1;
    (((struct o0_uchar *)0x8C0C410C)->v) = 0x0;
    FUN_8c08bad0((*(int *)(((int)stk + 4))));
    FUN_8c085f20((((int)stk + 0) + 0x8), 0x1, ((((struct o38_float *)((((int)stk + 0) + 0x8)))->v)));
    (((struct o1_uchar *)0x8C0C410C)->v) = 0x0;
    (((struct o2_uchar *)0x8C0C410C)->v) = 0x0;
    return (unsigned char)(*(signed char *)0x8C0C410C);
}

int FUN_8c08520e(int a4, int a5)
{
    int t0;
    register int t1;
    register float u0;

    if ((*(int *)0x8C0CCD50) != 0) {
        t0 = (FUN_8c020730(0xF4));
    } else {
        t0 = (FUN_8c020624(0xF4));
    }
    *(unsigned int *)((a4 + 0x0)) = t0;
    if (t0 == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0CF3BC), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C2CFC, 0x71);
    }
    t0 = *(int *)((a4 + 0x0));
    t1 = (FUN_8c020c08((*(int *)((a4 + 0x0))), 0x0, 0xF4));
    if (t0 != 0) {
        *(unsigned int *)(((*(int *)((a4 + 0x0))) + 0x8)) = a5;
        (((struct oF0_uint *)((*(int *)((a4 + 0x0)))))->v) = (unsigned char)(*(signed char *)0x8C0D2EAC);
        t0 = *(int *)(((*(int *)((a4 + 0x0))) + 0x8));
        if ((t0 != 100) && (t0 != 101)) {
            if ((t0 == 102) || (t0 == 103)) {
                u0 = (((struct o0_float *)0x8C0853E8)->v);
                (((struct o78_float *)((*(int *)((a4 + 0x0)))))->v) = ((*(float *)0x8C0D2EB0) * u0);
                (((struct o7C_float *)((*(int *)((a4 + 0x0)))))->v) = u0;
            }
        } else {
            (((struct o78_float *)((*(int *)((a4 + 0x0)))))->v) = 1.0f;
            (((struct o7C_float *)((*(int *)((a4 + 0x0)))))->v) = 1.0f;
        }
        (((struct o80_float *)((*(int *)((a4 + 0x0)))))->v) = ((((struct o8_float *)0x8C0853E8)->v));
        (((struct o84_float *)((*(int *)((a4 + 0x0)))))->v) = ((((struct oC_float *)0x8C0853E8)->v));
        t0 = *(int *)((a4 + 0x0));
        (((struct oEC_float *)(t0))->v) = (((((struct o7C_float *)(t0))->v)) / ((((struct o78_float *)(t0))->v)));
        t1 = 0xEC;
    }
    return t1;
}

int kmBeginPass(int a4)
{
    int stk[10];
    register int t1;
    register int t4;
    register int t11;
    register int t12;
    int t25;
    register int t29;
    register int t30;
    register int t31;
    register int t32;
    register int t33;
    register int t26;
    register int t28;

    t1 = *(int *)(((*(int *)((a4 + 0x8))) + 0x10));
    *(unsigned int *)((a4 + 0x0)) = (0x8C340398 + (((t1 << 2) + t1) << 2));
    if (((*(int *)(((*(int *)((a4 + 0x8))) + 0x18))) & 4) != 0) {
        for (;;) {
            t4 = kmQueryFinishLastTextureDMA();
            if (t4 == 0) {
                break;
            }
        }
        kmyEnableASyncCopy(0x0);
    }
    t11 = 0x0;
    for (;;) {
        t12 = *(int *)0x8C340328;
        *(unsigned int *)((t11 + (0x8C340398 + (((t1 << 2) + t1) << 2)))) = (*(int *)((((((((((t12 << 2) + t12) << 2) << 2) << 1) + 0x8C340458) + (((t1 << 2) + t1) << 2)) + t11) + 0x0)));
        t11 = (t11 + 0x4);
        if ((unsigned int)t11 >= (unsigned int)0x14) {
            break;
        }
    }
    *(unsigned int *)(((int)stk + 12)) = (FUN_8c0e1fcc(a4, 0x14, 0x0, 0x0, *(int *)((int)stk + 8), *(int *)((int)stk + 8 + 4), *(int *)((int)stk + 8 + 8), *(int *)((int)stk + 8 + 12), *(int *)((int)stk + 8 + 16), *(int *)((int)stk + 8 + 20), *(int *)((int)stk + 8 + 24), *(int *)((int)stk + 8 + 28)));
    kmyGetPassInfo((*(int *)0x8C340AC0), (*(int *)(((*(int *)((a4 + 0x8))) + 0x10))), ((int)stk + 8));
    *(int *)((int)stk + 4) = (((int)stk + 8) + 0x1C);
    *(int *)((int)stk + 0) = (((int)stk + 8) + 0x18);
    *(unsigned int *)(((int)stk + 16)) = (((int)stk + 8) + 0xC);
    t31 = *(int *)((a4 + 0x0));
    t32 = *(int *)(((int)stk + 16));
    t25 = (kmySeparatePassInfo((*(int *)(((int)stk + 8))), (((int)stk + 8) + 0xC), (((int)stk + 8) + 0x10), (((int)stk + 8) + 0x14), (((int)stk + 8) + 0x18), (((int)stk + 8) + 0x1C)));
    t29 = t28;
    t30 = 0x0;
    t33 = (((int)stk + 8) + 0xC);
    for (;;) {
        if ((unsigned int)t32 >= (unsigned int)(((int)stk + 8) + 0x20)) {
            break;
        }
        t26 = (*(int *)((t32 + 0x0)));
        if (t26 != 0) {
            t33 = t31;
            t29 = 0x3FFFFFF;
            t25 = (*(int *)((t33 + 0x0)));
            t26 = 0xFF00003C;
            t29 = (t29 & t25);
            t25 = ((unsigned int)t25 >> 16);
            t25 = ((unsigned int)t25 >> 8);
            *(unsigned int *)((t26 + 0x0)) = t25;
            t29 = (t29 | 0xE0000000);
            *(unsigned int *)(((0xFF000038) + 0x0)) = t25;
            t25 = t30;
            t25 = (t25 | 0x808C0002);
            *(unsigned int *)((t29 + 0x0)) = t25;
            t29 = (t29 + 0x4);
            t25 = 0x80000000;
            *(unsigned int *)((t29 + 0x0)) = t25;
            t29 = (t29 + 0x4);
            *(unsigned int *)((t29 + 0x0)) = 0x20800000;
            t29 = (t29 + 0x4);
            _builtin_prefetch((void *)t29);
            t25 = (*(int *)((t33 + 0x0)));
            t25 = (t25 + 0x20);
            *(unsigned int *)((t33 + 0x0)) = t25;
        }
        t32 = (t32 + 0x4);
        t31 = (t31 + 0x4);
        t30 = (t30 + 0x1000000);
    }
    return (*(int *)(((int)stk + 12)));
}

int FUN_8c111dae(void)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = 0x8C374950;
    t1 = 0x18;
    for (;;) {
        if (t1 == 0) {
            break;
        }
        *(unsigned short *)((t0 + 0x0)) = 0x7F;
        t1 = (t1 - 1);
        t0 = (t0 + 0x2);
    }
    t1 = t0;
    t0 = 0x10;
    for (;;) {
        *(unsigned short *)((t1 + 0x0)) = ((unsigned char)t0 | 0xB00);
        t2 = (unsigned char)(-t0);
        t0 = (t0 - 1);
        t1 = (t1 + 0x2);
        *(unsigned short *)((t1 + 0x0)) = (t2 | 0xB00);
        t1 = (t1 + 0x2);
        if ((int)t0 < (int)0xB) {
            break;
        }
    }
    t0 = t1;
    t1 = 0xA;
    for (;;) {
        t2 = 0x2;
        for (;;) {
            if (t2 == 0) {
                break;
            }
            *(unsigned short *)((t0 + 0x0)) = ((unsigned char)t1 | 0xA00);
            t2 = (t2 - 1);
            t0 = (t0 + 0x2);
        }
        t2 = 0x2;
        for (;;) {
            if (t2 == 0) {
                break;
            }
            *(unsigned short *)((t0 + 0x0)) = ((unsigned char)(-t1) | 0xA00);
            t2 = (t2 - 1);
            t0 = (t0 + 0x2);
        }
        t1 = (t1 - 1);
        if ((int)t1 < (int)0x8) {
            break;
        }
    }
    t1 = t0;
    t0 = 0x7;
    for (;;) {
        t2 = 0x8;
        for (;;) {
            if (t2 == 0) {
                break;
            }
            *(unsigned short *)((t1 + 0x0)) = ((unsigned char)t0 | 0x800);
            t2 = (t2 - 1);
            t1 = (t1 + 0x2);
        }
        t2 = 0x8;
        for (;;) {
            if (t2 == 0) {
                break;
            }
            *(unsigned short *)((t1 + 0x0)) = ((unsigned char)(-t0) | 0x800);
            t2 = (t2 - 1);
            t1 = (t1 + 0x2);
        }
        t0 = (t0 - 1);
        if ((int)t0 < (int)0x5) {
            break;
        }
    }
    t0 = t1;
    t1 = 0x10;
    for (;;) {
        if (t1 == 0) {
            break;
        }
        *(unsigned short *)((t0 + 0x0)) = 0x704;
        t1 = (t1 - 1);
        t0 = (t0 + 0x2);
    }
    t1 = t0;
    t0 = 0x10;
    for (;;) {
        if (t0 == 0) {
            break;
        }
        *(unsigned short *)((t1 + 0x0)) = 0x7FC;
        t0 = (t0 - 1);
        t1 = (t1 + 0x2);
    }
    t0 = 0x8C374A50;
    t1 = 0x2;
    for (;;) {
        if (t1 == 0) {
            break;
        }
        *(unsigned short *)((t0 + 0x0)) = 0x7F;
        t1 = (t1 - 1);
        t0 = (t0 + 0x2);
    }
    *(unsigned short *)((t0 + 0x0)) = 0x503;
    *(unsigned short *)(((t0 + 0x2) + 0x0)) = 0x5FD;
    t1 = (t0 + 0x4);
    t0 = 0x2;
    for (;;) {
        if (t0 == 0) {
            break;
        }
        *(unsigned short *)((t1 + 0x0)) = 0x402;
        t0 = (t0 - 1);
        t1 = (t1 + 0x2);
    }
    t0 = t1;
    t1 = 0x2;
    for (;;) {
        if (t1 == 0) {
            break;
        }
        *(unsigned short *)((t0 + 0x0)) = 0x4FE;
        t1 = (t1 - 1);
        t0 = (t0 + 0x2);
    }
    t1 = t0;
    t0 = 0x4;
    for (;;) {
        if (t0 == 0) {
            break;
        }
        *(unsigned short *)((t1 + 0x0)) = 0x301;
        t0 = (t0 - 1);
        t1 = (t1 + 0x2);
    }
    t0 = t1;
    t1 = 0x4;
    for (;;) {
        if (t1 == 0) {
            break;
        }
        *(unsigned short *)((t0 + 0x0)) = 0x3FF;
        t1 = (t1 - 1);
        t0 = (t0 + 0x2);
    }
    t1 = t0;
    t0 = 0x10;
    for (;;) {
        if (t0 == 0) {
            break;
        }
        *(unsigned short *)((t1 + 0x0)) = 0x100;
        t0 = (t0 - 1);
        t1 = (t1 + 0x2);
    }
    return 0x5;
}

int FUN_8c063740(int a4, int a5)
{
    int stk[15];
    register int t16;
    int t24;
    register int t42;
    register int t52;
    register int t54;
    register int t56;
    register int t57;
    register int t60;
    register int t68;

    *(unsigned int *)(((int)stk + 24)) = a5;
    if (a4 == 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0x7E;
        *(int *)((int)stk + 16) = 0x8C0C114C;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0CC63C), 0x0, 0xE, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C114C, 0x7E);
    }
    if ((*(int *)((a4 + 0x20))) == 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0x81;
        *(int *)((int)stk + 16) = 0x8C0C114C;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0CC63C), 0x0, 0xF, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C114C, 0x81);
    }
    t16 = *(int *)(((int)stk + 24));
    if (t16 == 6) {
        return t16;
    }
    t24 = *(int *)(((int)stk + 24));
    if (t24 != 1) {
        if ((t24 != 3) && ((t24 != 2) && (t24 != 4))) {
            if (t24 != 5) {
                return t24;
            }
            if ((*(int *)(((*(int *)((a4 + 0x4))) + 0xC))) != 0) {
                t42 = *(int *)(((*(int *)((a4 + 0x4))) + 0xC));
                *(unsigned int *)(((int)stk + 24)) = ((*(int *)((t42 + 0x24))) + 0x58);
                FUN_8c063a62((*(int *)(((*(int *)((a4 + 0x20))) + 0x0))), t42, 0x0, 0x0, *(int *)((int)stk + 24), *(int *)((int)stk + 24 + 4), *(int *)((int)stk + 24 + 8));
                FUN_8c071900((*(int *)(((*(int *)((a4 + 0x20))) + 0x4))), t42);
                t52 = FUN_8c07042a(((*(int *)((a4 + 0x20))) + 0x8), (*(int *)(((int)stk + 24))));
                t54 = *(int *)(((*(int *)((t42 + 0x4))) + 0x1C));
                if (t54 != 0) {
                    t56 = (FUN_8c05eb26(t54));
                    *(int *)((int)stk + 20) = t56;
                    t57 = FUN_8c05e8c0(t54);
                    return FUN_8c07197a(t57, t56);
                }
                return t52;
            }
            return t24;
        }
        if ((*(int *)(((*(int *)((a4 + 0x4))) + 0xC))) != 0) {
            t60 = *(int *)((a4 + 0x0));
            fn_vSectInfoInitForSingleCharacter((*(int *)(((*(int *)((a4 + 0x4))) + 0xC))), (t60 + 0x70));
            return FUN_8c07042a(((*(int *)((a4 + 0x20))) + 0x8), (t60 + 0x70));
        }
        return t24;
    }
    *(unsigned int *)(((*(int *)((a4 + 0x20))) + 0x0)) = 0x0;
    if ((*(int *)(((*(int *)((a4 + 0x4))) + 0xC))) != 0) {
        t68 = *(int *)((a4 + 0x0));
        fn_vSectInfoInitForSingleCharacter((*(int *)(((*(int *)((a4 + 0x4))) + 0xC))), (t68 + 0x70));
        return FUN_8c07042a(((*(int *)((a4 + 0x20))) + 0x8), (t68 + 0x70));
    }
    return t24;
}

int FUN_8c0ab880(int a4)
{
    int stk[6];
    register float u19;
    register float u20;
    register float u21;
    register float u22;
    register float u23;
    register float u24;
    register float u12;
    float u13;
    register float u14;
    register float u15;
    float u16;

    if ((*(signed char *)((a4 + 0x90))) == 0) {
        FUN_8c07042a((((int)stk + 0) + 0xC), ((*(int *)((a4 + 0x8))) + 0x1C));
    } else {
        if (((*(short *)0x8C304CD4) & 8) != 0) {
            FUN_8c07042a((((int)stk + 0) + 0xC), ((*(int *)((a4 + 0x8))) + 0x1C));
        } else {
            FUN_8c070352((((int)stk + 0) + 0xC), (a4 + 0x2C), ((*(int *)((a4 + 0x8))) + 0x1C));
            FUN_8c070352(((int)stk + 0), (a4 + 0x50), ((*(int *)((a4 + 0x8))) + 0x1C));
            if ((((*(float *)(((int)stk + 12))) == 0.0f) && ((u12 = *(float *)(((int)stk + 16)), u12 == 0.0f) && (u13 = *(float *)(((int)stk + 20)), u13 == 0.0f))) || ((u14 = *(float *)(((int)stk + 0)), u14 == 0.0f) && ((u15 = *(float *)(((int)stk + 4)), u15 == 0.0f) && (u16 = *(float *)(((int)stk + 8)), u16 == 0.0f)))) {
                FUN_8c07042a((((int)stk + 0) + 0xC), ((*(int *)((a4 + 0x8))) + 0x1C));
            } else {
                u19 = *(float *)(((int)stk + 0));
                u20 = *(float *)(((int)stk + 4));
                u21 = *(float *)(((int)stk + 8));
                u22 = (u20 * u20);
                u22 = u22 + u19 * u19;
                u23 = u22;
                u23 = u23 + u21 * u21;
                u24 = iaFsrra(u23);
                *(float *)(((int)stk + 0)) = (u24 * (*(float *)(((int)stk + 0))));
                *(float *)(((int)stk + 4)) = (u24 * (*(float *)(((int)stk + 4))));
                *(float *)(((int)stk + 8)) = (u24 * (*(float *)(((int)stk + 8))));
                *(float *)(((int)stk + 12)) = ((FUN_8c07029c((((int)stk + 0) + 0xC), ((int)stk + 0))) * (*(float *)(((int)stk + 0))));
                *(float *)(((int)stk + 16)) = ((FUN_8c07029c((((int)stk + 0) + 0xC), ((int)stk + 0))) * (*(float *)(((int)stk + 4))));
                *(float *)(((int)stk + 20)) = ((FUN_8c07029c((((int)stk + 0) + 0xC), ((int)stk + 0))) * (*(float *)(((int)stk + 8))));
                FUN_8c070334((((int)stk + 0) + 0xC), (((int)stk + 0) + 0xC), ((*(int *)((a4 + 0x8))) + 0x1C));
            }
        }
    }
    FUN_8c070352((0xAC + a4), (((int)stk + 0) + 0xC), (a4 + 0x20));
    FUN_8c07042a((a4 + 0x2C), (((int)stk + 0) + 0xC));
    FUN_8c0a1248(a4, (((int)stk + 0) + 0xC));
    return (FUN_8c07042a(((*(int *)((a4 + 0x8))) + 0x1C), (a4 + 0x2C)));
}

int kmiFLWCTRLInitFLWControl(void)
{
    register int t0;
    register int t1;
    register int t2;

    if ((*(int *)0x8C11F44C) == 0) {
        *(unsigned int *)0x8C11F44C = 0x8C340C58;
        t0 = 0x0;
        for (;;) {
            t1 = (0x8C340AC0 + t0);
            t0 = (t0 + 0x4);
            *(unsigned int *)((t1 + 0x0)) = 0x0;
            if ((unsigned int)t0 >= (unsigned int)0x8) {
                break;
            }
        }
        t0 = 0x0;
        for (;;) {
            t1 = (0x8C340AC8 + t0);
            t0 = (t0 + 0x4);
            *(unsigned int *)((t1 + 0x0)) = 0x0;
            if ((unsigned int)t0 >= (unsigned int)0x10) {
                break;
            }
        }
    } else {
        t0 = (kmResetRenderer());
        t1 = 0x0;
        t2 = 0x0;
        for (;;) {
            if ((*(int *)(((0x8C340AC0 + t2) + 0x0))) != 0) {
                t0 = 0x7D4;
                t0 = (kmyDeleteNativeBuffer((*(int *)((0x8C3402E8 + t0))), (*(int *)(((0x8C340AC0 + t1) + 0x0)))));
            }
            t2 = (t2 + 0x4);
            t1 = (t1 + 0x4);
            if ((unsigned int)t2 >= (unsigned int)0x8) {
                break;
            }
        }
        t0 = 0x0;
        t1 = 0x0;
        for (;;) {
            *(unsigned int *)((t1 + 0x8C341AC4)) = 0xFFFFFFFF;
            if ((*(int *)(((0x8C340AC8 + t1) + 0x0))) != 0) {
                kmyReleaseFrameBufferHandle((*(int *)(((0x8C340AC8 + t0) + 0x0))));
            }
            t1 = (t1 + 0x4);
            t0 = (t0 + 0x4);
            if ((unsigned int)t1 >= (unsigned int)0x10) {
                break;
            }
        }
    }
    (((struct o0_uint *)0x8C341AD8)->v) = 0x0;
    (((struct oC_uint *)0x8C341AD8)->v) = 0x0;
    (((struct o10_uint *)0x8C341AD8)->v) = 0xFFFFFFFF;
    (((struct o0_uint *)0x8C340C64)->v) = 0x0;
    (((struct o4_uint *)0x8C340C64)->v) = 0x0;
    (((struct o8_uint *)0x8C340C64)->v) = 0x0;
    (((struct oC_uint *)0x8C340C64)->v) = 0x0;
    (((struct o10_uint *)0x8C340C64)->v) = 0x0;
    (((struct o14_uint *)0x8C340C64)->v) = 0x0;
    (((struct o18_uint *)0x8C340C64)->v) = 0x0;
    (((struct o1C_uint *)0x8C340C64)->v) = 0x0;
    (((struct o20_uint *)0x8C340C64)->v) = 0x0;
    (((struct o20_uint *)0x8C341AD8)->v) = 0x0;
    (((struct o24_uint *)0x8C341AD8)->v) = 0x0;
    (((struct o2C_uint *)0x8C341AD8)->v) = 0x0;
    t0 = 0x0;
    for (;;) {
        *(unsigned int *)((t0 + 0x8C340C88)) = 0x0;
        *(unsigned int *)(((0x8C340C88 + t0) + 0xC)) = 0x0;
        t1 = (0x8C340C88 + t0);
        t0 = (t0 + 0x1C4);
        *(unsigned int *)((t1 + 0x10)) = 0x0;
        if ((unsigned int)t0 >= (unsigned int)0xE20) {
            break;
        }
    }
    (((struct o4_uint *)0x8C341AD8)->v) = 0x0;
    (((struct o8_uint *)0x8C341AD8)->v) = 0x0;
    (((struct o30_uint *)0x8C341AD8)->v) = 0x0;
    kmyConnectInterrupt(0x14, 0x8C0E1BD6, 0x0);
    kmyConnectInterrupt(0x1D, 0x8C0E1B06, 0x0);
    kmySetDMAErrorCallback(0x0, 0x8C0E1400);
    return kmySetDMAErrorCallback(0x1, 0x8C0E1440);
}

int FUN_8c0268c0(int a4, int a5, int a6, float f4)
{
    int stk[13];
    register int t0;
    register float u5;
    register int t46;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register float u10;
    register int t13;
    register int t18;
    register float u19;
    register int t23;
    register int t26;
    register int t28;
    register int t31;
    register int t33;
    register float u34;
    register int t37;
    register float u11;

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(unsigned int *)(((int)stk + 12)) = a6;
    *(float *)(((int)stk + 4)) = f4;
    *(unsigned int *)(((int)stk + 16)) = (((int)stk + 4) + 0x24);
    t0 = *(int *)(((int)stk + 8));
    (((struct o24_float *)(((int)stk + 4)))->v) = (*(float *)((t0 + 0x0)));
    (((struct o28_float *)(((int)stk + 4)))->v) = ((((struct o4_float *)(t0))->v));
    (((struct o2C_float *)(((int)stk + 4)))->v) = ((((struct o8_float *)(t0))->v));
    u5 = *(float *)(((int)stk + 4));
    t46 = 0x2C;
    if (!(u5 > (*(float *)(((int)stk + 48))))) {
        *(unsigned int *)(((int)stk + 20)) = (((int)stk + 4) + 0x1C);
        *(unsigned int *)(((int)stk + 24)) = (((int)stk + 4) + 0x20);
        t6 = 0x8C026950;
        t7 = (((int)stk + 4) + 0x20);
        t8 = (((int)stk + 4) + 0x2C);
        t9 = 0x2;
        u10 = u5;
        for (;;) {
            if (t9 == 0) {
                break;
            }
            t8 = (*(int *)(((int)stk + 8)));
            t13 = *(int *)(((int)stk + 16));
            u10 = (*(float *)((t8 + 0x0)));
            t8 = (t8 + 0x4);
            *(float *)((t13 + 0x0)) = u10;
            u10 = (*(float *)((t8 + 0x0)));
            t8 = (t8 + 0x4);
            (((struct o4_float *)(t13))->v) = u10;
            (((struct o8_float *)(t13))->v) = (*(float *)((t8 + 0x0)));
            t6 = (FUN_8c07bae0());
            t18 = t6;
            t6 = 0x8C026A40;
            u19 = *(float *)((t6 + 0x0));
            t6 = 0x8C026A44;
            u10 = (float)t18;
            u10 = (u10 * u19);
            u10 = (u10 / 32767.0f);
            u10 = (u10 + (*(float *)((t6 + 0x0))));
            (((struct o2C_float *)(((int)stk + 4)))->v) = (((((struct o2C_float *)(((int)stk + 4)))->v)) + u10);
            t6 = (FUN_8c07bae0());
            t23 = t6;
            t6 = 0x8C026A48;
            u10 = (float)t23;
            u10 = (u10 * (*(float *)((t6 + 0x0))));
            u10 = (u10 / 32767.0f);
            u10 = (u10 + -2.05999994f);
            (((struct o18_float *)(((int)stk + 4)))->v) = u10;
            t7 = (*(int *)(((int)stk + 20)));
            t26 = t7;
            *(int *)((int)stk + 0) = t26;
            t6 = (FUN_8c07bae0());
            t28 = t6;
            t6 = 0x8C026A48;
            u10 = (float)t28;
            u10 = (u10 * (*(float *)((t6 + 0x0))));
            u10 = (u10 / 32767.0f);
            u10 = (u10 + -2.05999994f);
            *(float *)((t26 + 0x0)) = u10;
            t7 = (*(int *)(((int)stk + 24)));
            t31 = t7;
            *(int *)((int)stk + 0) = t31;
            t6 = (FUN_8c07bae0());
            t33 = t6;
            t6 = 0x8C026A4C;
            u34 = *(float *)((t6 + 0x0));
            t6 = 0x8C026A50;
            u10 = (float)t33;
            u10 = (u10 * u34);
            u10 = (u10 / 32767.0f);
            u10 = (u10 + (*(float *)((t6 + 0x0))));
            *(float *)((t31 + 0x0)) = u10;
            t6 = (FUN_8c07bae0());
            t37 = t6;
            t6 = 0x8C026A54;
            u10 = (float)t37;
            t7 = 0x8C0215C0;
            u10 = (u10 * 0.0399999991f);
            u10 = (u10 / 32767.0f);
            u11 = u10;
            u11 = (u11 + 0.0399999991f);
            t8 = 0x2001;
            t6 = (FUN_8c0215c0(t8, (((int)stk + 4) + 0x24), (((int)stk + 4) + 0x18), (*(int *)(((int)stk + 12))), (*(float *)((t6 + 0x0))), u11, u11));
            t8 = t6;
            t9 = (t9 - 1);
            if (t8 != 0) {
                t7 = (*(int *)((t8 + 0x4)));
                t6 = 0x4C;
                t7 = (t7 | 0x4);
                *(unsigned int *)((t8 + 0x4)) = t7;
                u10 = (*(float *)(((int)stk + 4)));
                *(float *)((t8 + t6)) = u10;
            }
        }
        t46 = t6;
    }
    return t46;
}

int sdPstmSetPan(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t0;
    register int t70;
    register int t62;
    register int t1;
    register int t2;
    register int t6;
    int t7;
    register int t37;
    register int t8;
    register int t17;
    register int t24;
    register int t25;
    register int t26;
    register int t29;
    register int t39;
    register int t40;
    register int t43;

    t0 = *(int *)0x8C11F45C;
    t70 = 0xD000001;
    if (t0 == 0) {
    } else {
        t62 = 0x7000103;
        if (a4 == 0) {
        } else {
            t1 = *(signed char *)((a4 + 0x1));
            *(unsigned int *)(((((signed char)a5 << 2) + (((t0 + 0xA8) + ((short)(signed char)t1 * (short)0x2C)) + 0x1C)) + 0x0)) = (signed char)a6;
            t2 = 0x0;
            for (;;) {
                if ((int)t2 >= (int)(*(signed char *)((((t0 + 0xA8) + ((short)(signed char)t1 * (short)0x2C)) + 0x5)))) {
                    break;
                }
                t6 = (t2 << 2);
                t2 = (t2 + 0x1);
                *(unsigned int *)((((int)stk + 0) + t6)) = (signed char)a6;
            }
            t7 = *(signed char *)((((t0 + 0xA8) + ((short)(signed char)t1 * (short)0x2C)) + 0x5));
            t37 = (((signed char)a5 << 2) + (((t0 + 0xA8) + ((short)(signed char)t1 * (short)0x2C)) + 0x1C));
            if ((t7 != 1) && (t7 == 2)) {
                if ((signed char)a5 != 0) {
                    t24 = 0x2C;
                    t25 = (((signed char)a5 << 2) + (((t0 + 0xA8) + ((short)(signed char)t1 * (short)0x2C)) + 0x1C));
                    if ((signed char)a5 != 1) {
                    } else {
                        t8 = *(int *)(((((int)stk + 0) + 0x4) + 0x0));
                        *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = (t8 - 0x80);
                        if ((int)(t8 - 0x80) >= (int)0xFFFFFFFF) {
                            *(unsigned int *)((((int)stk + 0) + 0x4)) = 0xFFFFFFFE;
                        }
                        t24 = (t8 - 0x80);
                        t25 = 0xFFFFFFFF;
                    }
                } else {
                    t17 = *(int *)((((int)stk + 0) + 0x0));
                    *(unsigned int *)((((int)stk + 0) + 0x0)) = (t17 + 0x80);
                    t24 = (t17 + 0x80);
                    t25 = (((signed char)a5 << 2) + (((t0 + 0xA8) + ((short)(signed char)t1 * (short)0x2C)) + 0x1C));
                }
                t26 = 0x0;
                for (;;) {
                    if ((int)t26 >= (int)(*(signed char *)((((t0 + 0xA8) + ((short)(signed char)t1 * (short)0x2C)) + 0x5)))) {
                        break;
                    }
                    t25 = (*(int *)((((int)stk + 0) + (t26 << 2))));
                    t24 = 0x0;
                    t29 = (t26 << 2);
                    t26 = (t26 + 0x1);
                    t25 = ((int)((unsigned int)((int)((unsigned int)t25 + (unsigned int)t24)) + ((((int)t24 > (int)t25)) ? 1u : 0u)));
                    t25 = (t25 >> 1);
                    *(unsigned int *)((((int)stk + 0) + t29)) = t25;
                }
                t37 = t25;
            }
            t39 = t37;
            t40 = 0x0;
            for (;;) {
                if ((int)t40 >= (int)(*(signed char *)((((t0 + 0xA8) + ((short)(signed char)t1 * (short)0x2C)) + 0x5)))) {
                    break;
                }
                t39 = (*(int *)((((int)stk + 0) + (t40 << 2))));
                t43 = (t40 << 2);
                t40 = (t40 + 0x1);
                t39 = (t39 + 0x80);
                *(unsigned int *)((((int)stk + 0) + t43)) = t39;
            }
            (((struct o0_uint *)0x8C3679D0)->v) = 0x26;
            (((struct o4_uchar *)0x8C3679D0)->v) = ((*(signed char *)(((0x3 & (signed char)a5) + 0x8C1202E0))) | t1);
            if ((signed char)a5 != 0) {
                if ((signed char)a5 != 1) {
                } else {
                    (((struct o5_uchar *)0x8C3679D0)->v) = 0x0;
                    (((struct o6_uchar *)0x8C3679D0)->v) = 0x0;
                    (((struct o7_uchar *)0x8C3679D0)->v) = 0x0;
                    (((struct o9_uchar *)0x8C3679D0)->v) = (*(int *)((((int)stk + 0) + 0x4)));
                    (((struct oA_uchar *)0x8C3679D0)->v) = a7;
                    (((struct oB_uchar *)0x8C3679D0)->v) = ((int)a7 >> 8);
                }
            } else {
                (((struct o5_uchar *)0x8C3679D0)->v) = (*(int *)((((int)stk + 0) + 0x0)));
                (((struct o6_uchar *)0x8C3679D0)->v) = a7;
                (((struct o7_uchar *)0x8C3679D0)->v) = ((int)a7 >> 8);
                (((struct o9_uchar *)0x8C3679D0)->v) = 0x0;
                (((struct oA_uchar *)0x8C3679D0)->v) = 0x0;
                (((struct oB_uchar *)0x8C3679D0)->v) = 0x0;
            }
            t62 = (sdSetHostCmd(0x8C3679D0, 0x8C3679D5, 0x0, a7));
        }
        t70 = t62;
    }
    if (t70 != 0) {
        FUN_8c0e4588(0x8C0FDFB8, t70);
    }
    return t70;
}

int FUN_8c0597d6(int a4, int a5, int a6, int a7, int a8)
{
    int stk[6];
    register int t1;
    register int t6;
    register int t9;
    register int t10;
    register int t11;
    register int t30;
    register int t53;
    register int t55;
    register int t56;
    register int t57;
    register int t58;
    register int t59;
    register int t85;
    register int t8;
    register int t12;
    register int t33;
    register int t54;
    register int t91;
    register int t94;
    register int t95;

    *(unsigned short *)(((int)stk + 12)) = a5;
    *(unsigned short *)(((int)stk + 8)) = a6;
    *(unsigned int *)(((int)stk + 4)) = a7;
    t1 = *(short *)((a8 + 0x0));
    t6 = FUN_8c063b9a((*(int *)(((*(int *)((a4 + 0x4))) + 0x20))));
    t10 = *(int *)(((*(int *)((t6 + 0x4))) + 0x0));
    t9 = t10;
    t11 = 0x0;
    for (;;) {
        *(unsigned int *)(((int)stk + 20)) = (unsigned short)t1;
        if (t10 == 0) {
            break;
        }
        t9 = t10;
        t12 = (*(int *)((t9 + 0x0)));
        if (a4 != t12) {
            t6 = (*(int *)((t12 + 0x4)));
            t6 = (*(int *)((t6 + 0x4)));
            t6 = (*(signed char *)(((0x25) + t6)));
            t6 = (unsigned char)t6;
            if ((t6 & 0x4) != 0) {
                t6 = 0x1;
            } else {
                t6 = 0x0;
            }
            t6 = (unsigned char)t6;
            if (t6 == 1) {
                t8 = (*(int *)(((int)stk + 20)));
                if ((int)(unsigned short)t11 < (int)t8) {
                    t6 = (*(short *)(((int)stk + 8)));
                    t30 = t6;
                    t6 = (*(short *)(((int)stk + 12)));
                    t9 = a4;
                    t6 = (FUN_8c0678de(t9, t6, t12, t30));
                    t6 = (unsigned char)t6;
                    if (t6 != 0) {
                        t6 = (*(int *)(((int)stk + 4)));
                        t8 = (unsigned short)t11;
                        t8 = (t8 << 2);
                        *(unsigned int *)((t8 + t6)) = t12;
                        t11 = (t11 + 0x1);
                        t33 = t8;
                    }
                    t10 = (*(int *)((t10 + 0x4)));
                    t8 = t33;
                    continue;
                }
                *(unsigned short *)((a8 + 0x0)) = t1;
                return t6;
            }
            t10 = (*(int *)((t10 + 0x4)));
            continue;
        }
        t10 = (*(int *)((t10 + 0x4)));
    }
    *(unsigned int *)(((int)stk + 0)) = (*(int *)(((*(int *)(((FUN_8c063b9a((*(int *)(((*(int *)((a4 + 0x4))) + 0x20))))) + 0x4))) + 0x2C)));
    t53 = FUN_8c063b9a((*(int *)(((*(int *)((a4 + 0x4))) + 0x20))));
    t56 = *(int *)(((*(int *)((t53 + 0x4))) + 0x28));
    for (;;) {
        *(unsigned int *)(((int)stk + 16)) = t56;
        if ((unsigned int)(*(int *)(((int)stk + 0))) <= (unsigned int)0x0) {
            *(unsigned short *)((a8 + 0x0)) = t11;
            return t53;
        }
        t59 = *(int *)(((*(int *)(((int)stk + 16))) + 0x0));
        t57 = *(int *)(((*(int *)((t59 + 0x4))) + 0x0));
        t55 = t57;
        t58 = t11;
        for (;;) {
            if (t57 == 0) {
                *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) - 1);
                t55 = (*(int *)(((int)stk + 16)));
                t56 = t55;
                t56 = (t56 + 0x4);
                *(unsigned int *)(((int)stk + 16)) = t56;
                if ((unsigned int)(*(int *)(((int)stk + 0))) <= (unsigned int)0x0) {
                    *(unsigned short *)((a8 + 0x0)) = t58;
                    return t53;
                }
                t55 = (*(int *)(((int)stk + 16)));
                t59 = (*(int *)((t55 + 0x0)));
                t55 = (*(int *)((t59 + 0x4)));
                t55 = (*(int *)((t55 + 0x0)));
                t57 = t55;
                continue;
            }
            if ((int)(unsigned short)t58 < (int)(*(int *)(((int)stk + 20)))) {
                t55 = t57;
                t59 = (*(int *)((t55 + 0x0)));
                t54 = 0x25;
                t53 = (*(int *)((t59 + 0x4)));
                t53 = (*(int *)((t53 + 0x4)));
                t53 = (*(signed char *)((t54 + t53)));
                t53 = (unsigned char)t53;
                if ((t53 & 0x4) != 0) {
                    t53 = 0x1;
                } else {
                    t53 = 0x0;
                }
                t53 = (unsigned char)t53;
                if (t53 == 1) {
                    t53 = (*(short *)(((int)stk + 8)));
                    t85 = t53;
                    t53 = (*(short *)(((int)stk + 12)));
                    t56 = t53;
                    t55 = a4;
                    t53 = (FUN_8c0678de(t55, t56, t59, t85));
                    t53 = (unsigned char)t53;
                    if (t53 != 0) {
                        t53 = (*(int *)(((int)stk + 4)));
                        *(unsigned int *)((((unsigned short)t58 << 2) + t53)) = t59;
                        t58 = (t58 + 0x1);
                    }
                } else {
                    t91 = t54;
                    t94 = t55;
                    t95 = t56;
                }
                t54 = t91;
                t57 = (*(int *)((t57 + 0x4)));
                t55 = t94;
                t56 = t95;
                continue;
            }
            break;
        }
        break;
    }
    *(unsigned short *)((a8 + 0x0)) = t1;
    return t53;
}

int FUN_8c096020(int a4)
{

    register int R1;
    register int R2;
    register int R3;
    register int R14;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    v0_0 = a4;
    v0_1 = R14;
    v0_3 = (*(int *)((v0_0 + 0xC))) == 0;
    R14 = (0x0);
    v0_2 = (0x0);
    v0_1 = (0x1);
    if (v0_3) goto L_8C09DFF4;
    *(unsigned int *)((v0_0 + 0xC)) = v0_2;
    v0_3 = ((((struct o44_int *)(v0_0))->v)) == 0;
    v0_4 = (0x44);
    if (v0_3) goto L_8C09E076;
    *(unsigned int *)((v0_0 + 0x14)) = (*(int *)((v0_0 + v0_4)));
    v0_3 = (*(int *)((v0_0 + 0x10))) == 0;
    if (v0_3) goto L_8C09DFF4;
    *(unsigned int *)((v0_0 + 0x10)) = v0_2;
    *(unsigned int *)((v0_0 + 0x38)) = v0_2;
    v0_1 = *(int *)(((*(int *)((v0_0 + 0x14))) + 0x2C));
    *(unsigned int *)((v0_0 + 0x34)) = v0_1;
    *(unsigned int *)((v0_0 + 0x3C)) = (*(int *)((v0_1 + 0x0)));
    L_8C09E122:;
    return 0x1;
    L_8C09DFF4:;
    v0_3 = *(int *)((v0_0 + 0x14));
    v0_4 = (*(int *)(((*(int *)((v0_0 + 0x28))) + 0x8))) == 0;
    v0_3 = ((v0_3 + 0x14));
    if (v0_4) goto L_8C09E02A;
    v0_4 = (*(int *)((v0_0 + 0x20))) == 0;
    if (v0_4) goto L_8C09E02A;
    *(unsigned int *)((v0_0 + 0x20)) = ((*(int *)((v0_0 + 0x20))) - 1);
    v0_1 = (*(int *)((v0_0 + 0x18))) == 0;
    if (v0_1) goto L_8C09E01C;
    *(unsigned int *)((v0_0 + 0x34)) = (*(int *)((v0_0 + 0x18)));
    *(unsigned int *)((v0_0 + 0x38)) = (*(int *)((v0_0 + 0x1C)));
    L_8C09E022:;
    *(unsigned int *)((v0_0 + 0x3C)) = (*(int *)(((*(int *)((v0_0 + 0x34))) + 0x0)));
    L_8C09E106:;
    v0_1 = (*(int *)(((*(int *)((v0_0 + 0x34))) + 0x4))) == 0;
    if (v0_1) goto L_8C09E122;
    v0_1 = (*(int *)((v0_0 + 0x18))) != 0;
    if (v0_1) goto L_8C09E122;
    *(unsigned int *)((v0_0 + 0x18)) = (*(int *)((v0_0 + 0x34)));
    *(unsigned int *)((v0_0 + 0x1C)) = (*(int *)((v0_0 + 0x38)));
    *(unsigned int *)((v0_0 + 0x20)) = (*(int *)(((*(int *)((v0_0 + 0x18))) + 0xC)));
    goto L_8C09E122;
    L_8C09E01C:;
    *(unsigned int *)((v0_0 + 0x34)) = (*(int *)((v0_3 + 0x18)));
    *(unsigned int *)((v0_0 + 0x38)) = v0_2;
    goto L_8C09E022;
    L_8C09E02A:;
    v0_4 = (*(int *)((v0_0 + 0x20))) != 0;
    if (v0_4) goto L_8C09E032;
    *(unsigned int *)((v0_0 + 0x18)) = v0_2;
    L_8C09E032:;
    *(unsigned int *)((v0_0 + 0x38)) = ((*(int *)((v0_0 + 0x38))) + 0x1);
    v0_2 = (unsigned int)(*(int *)((v0_0 + 0x38))) < (unsigned int)(*(int *)(((*(int *)((v0_0 + 0x14))) + 0x1C)));
    if (v0_2) goto L_8C09E0FA;
    v0_2 = (*(int *)(((*(int *)((v0_0 + 0x14))) + 0x28))) == 0;
    if (v0_2) goto L_8C09E05C;
    *(unsigned int *)((v0_0 + 0x24)) = ((*(int *)((v0_0 + 0x24))) + 0x1);
    v0_2 = (unsigned int)(*(int *)((v0_0 + 0x24))) < (unsigned int)(*(int *)(((*(int *)((v0_0 + 0x14))) + 0x28)));
    if (v0_2) goto L_8C09E05C;
    R14 = (v0_1);
    L_8C09E05C:;
    if ((R14 == 0)) goto L_8C09E088;
    v0_2 = (*(int *)(((*(int *)((v0_0 + 0x14))) + 0x20))) == 0;
    if (v0_2) goto L_8C09E076;
    *(unsigned int *)((v0_0 + 0x10)) = v0_1;
    *(unsigned int *)((v0_0 + 0xC)) = v0_1;
    *(unsigned int *)((v0_0 + 0x3C)) = (*(int *)(((*(int *)(((*(int *)((v0_0 + 0x14))) + 0x20))) + 0x0)));
    (((struct o44_uint *)(v0_0))->v) = (*(int *)0x8C0CFEE4);
    goto L_8C09E106;
    L_8C09E076:;
    *(unsigned int *)((v0_0 + 0x4)) = v0_1;
    return 0x0;
    L_8C09E088:;
    v0_1 = *(int *)((v0_3 + 0x0));
    *(unsigned int *)((v0_0 + 0x38)) = v0_1;
    v0_2 = *(int *)((v0_3 + 0x18));
    *(unsigned int *)((v0_0 + 0x34)) = (((((v0_1 << 1) + v0_1) << 2) << 1) + v0_2);
    *(unsigned int *)((v0_0 + 0x3C)) = (*(int *)(((((((v0_1 << 1) + v0_1) << 2) << 1) + v0_2) + 0x0)));
    v0_4 = *(int *)((v0_0 + 0x34));
    v0_1 = *(int *)((v0_3 + 0x0));
    v0_2 = (v0_4);
    v0_1 = (v0_1);
    if ((v0_4 == 0)) goto L_8C09E106;
    L_8C09E0AA:;
    v0_3 = (*(int *)((v0_2 + 0x4))) == 0;
    if (v0_3) goto L_8C09E0E0;
    *(unsigned int *)((v0_0 + 0x18)) = v0_2;
    *(unsigned int *)((v0_0 + 0x1C)) = v0_1;
    *(unsigned int *)((v0_0 + 0x20)) = (*(int *)(((*(int *)((v0_0 + 0x18))) + 0xC)));
    goto L_8C09E106;
    L_8C09E0E0:;
    v0_3 = (int)(v0_1 - 1) < 0;
    v0_2 = ((v0_2 - 24));
    v0_1 = ((v0_1 - 1));
    if (v0_3) goto L_8C09E106;
    if ((v0_2 == 0)) goto L_8C09E0F2;
    v0_3 = (*(int *)((v0_2 + 0x8))) != 0;
    if (v0_3) goto L_8C09E106;
    L_8C09E0F2:;
    if ((v0_2 != 0)) goto L_8C09E0AA;
    goto L_8C09E106;
    L_8C09E0FA:;
    v0_1 = *(int *)((v0_0 + 0x34));
    *(unsigned int *)((v0_0 + 0x34)) = (v0_1 + 0x18);
    *(unsigned int *)((v0_0 + 0x3C)) = (*(int *)(((v0_1 + 0x18) + 0x0)));
    goto L_8C09E106;
}

int FUN_8c052d3e(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13)
{
    int stk[30];
    register int t0;
    register int t2;
    register int t6;
    register int t53;
    register int t48;
    register int t49;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 8)) = a6;
    *(unsigned int *)(((int)stk + 12)) = a7;
    t0 = (((struct o0_short *)0x8C157E90)->v);
    t2 = 0x148;
    if ((*(int *)(((int)stk + 4))) == 1) {
        t2 = 0xD6;
    }
    t6 = *(int *)(((int)stk + 0));
    t53 = (FUN_8c079f48(t0, (*(short *)((0x8C157DBC + t2))), ((int)stk + 0), a7));
    if (t6 == 0) {
    } else {
        FUN_8c011602(((((struct o2_short *)0x8C157E90)->v)), (((int)stk + 0) + 0x10));
        switch (a5) {
        case 1:
            *(unsigned int *)(((int)stk + 56)) = (*(int *)(((int)stk + 8)));
            *(unsigned int *)(((int)stk + 60)) = (*(int *)(((int)stk + 12)));
            break;
        case 2:
            *(unsigned int *)(((int)stk + 80)) = a8;
            *(unsigned int *)(((int)stk + 88)) = a9;
            *(unsigned int *)(((int)stk + 84)) = a10;
            *(unsigned int *)(((int)stk + 92)) = a11;
            break;
        case 3:
            *(unsigned int *)(((int)stk + 96)) = a12;
            *(unsigned int *)(((int)stk + 100)) = a13;
            break;
        case 4:
            (((struct o60_uint *)(((int)stk + 0)))->v) = ((int)((int)(a12 * (*(int *)(((int)stk + 20)))) / (int)0x3E8));
            (((struct o64_uint *)(((int)stk + 0)))->v) = ((int)((int)(a13 * (*(int *)(((int)stk + 16)))) / (int)0x3E8));
            break;
        }
        if ((*(int *)(((int)stk + 4))) == 1) {
            FUN_8c011662(((((struct o2_short *)0x8C157E90)->v)), (((int)stk + 0) + 0x10));
            t48 = ((((struct o2_short *)0x8C157E90)->v));
            t49 = (*(int *)(((int)stk + 0)));
        } else {
            FUN_8c011662((*(short *)0x8C157F04), (((int)stk + 0) + 0x10));
            t48 = (*(short *)0x8C157F04);
            t49 = (*(int *)(((int)stk + 0)));
        }
        t53 = (FUN_8c036e62(((((struct o0_short *)0x8C157E90)->v)), t48, t49));
    }
    return t53;
}

int FUN_8c1023fc(int a4, int a5, int a6, int a7)
{
    register int t0;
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
    register int t14;

    *(volatile unsigned int *)(((0x198 + a4) + 0x30)) = ((*(volatile int *)(((0x198 + a4) + 0x30))) + 0x1);
    t0 = *(volatile int *)((a5 + 0x0));
    t1 = *(volatile int *)((a5 + 0x0));
    t2 = *(volatile signed char *)((((t0 + 0x4) & 0xFFFFFFFC) + 0x0));
    t3 = *(volatile signed char *)(((((t0 + 0x4) & 0xFFFFFFFC) + 0x1) + 0x0));
    t4 = *(volatile signed char *)(((((t0 + 0x4) & 0xFFFFFFFC) + 0x2) + 0x0));
    t5 = *(volatile signed char *)(((((t0 + 0x4) & 0xFFFFFFFC) + 0x3) + 0x0));
    t6 = *(volatile signed char *)(((((t0 + 0x4) & 0xFFFFFFFC) + 0x4) + 0x0));
    t7 = *(volatile signed char *)(((((t0 + 0x4) & 0xFFFFFFFC) + 0x5) + 0x0));
    t8 = *(volatile signed char *)(((((t0 + 0x4) & 0xFFFFFFFC) + 0x6) + 0x0));
    t9 = *(volatile signed char *)(((((t0 + 0x4) & 0xFFFFFFFC) + 0x7) + 0x0));
    if ((int)((((t1 + 0x4) - ((t0 + 0x4) & 0xFFFFFFFC)) << 2) << 1) >= (int)0x7) {
        t10 = ((unsigned int)((unsigned int)((((((t2 << 8) | (unsigned char)t3) << 8) | (unsigned char)t4) << 8) | (unsigned char)t5) << (int)((((t1 + 0x4) - ((t0 + 0x4) & 0xFFFFFFFC)) << 2) << 1)) >> 7);
        t11 = ((((((t6 << 8) | (unsigned char)t7) << 8) | (unsigned char)t8) << 8) | (unsigned char)t9);
        if ((((((t1 + 0x4) - ((t0 + 0x4) & 0xFFFFFFFC)) << 2) << 1) - 0x7) != 0) {
            t10 = ((unsigned int)(((unsigned int)((((((t2 << 8) | (unsigned char)t3) << 8) | (unsigned char)t4) << 8) | (unsigned char)t5) << (int)((((t1 + 0x4) - ((t0 + 0x4) & 0xFFFFFFFC)) << 2) << 1)) | ((unsigned int)((((((t6 << 8) | (unsigned char)t7) << 8) | (unsigned char)t8) << 8) | (unsigned char)t9) << (int)(-(0x19 - (((((t1 + 0x4) - ((t0 + 0x4) & 0xFFFFFFFC)) << 2) << 1) - 0x7))))) >> 7);
            t11 = ((unsigned int)((((((t6 << 8) | (unsigned char)t7) << 8) | (unsigned char)t8) << 8) | (unsigned char)t9) << (int)(((((t1 + 0x4) - ((t0 + 0x4) & 0xFFFFFFFC)) << 2) << 1) - 0x7));
        }
        t12 = t10;
        t10 = (((((t1 + 0x4) - ((t0 + 0x4) & 0xFFFFFFFC)) << 2) << 1) - 0x7);
        t13 = (((((((*(volatile signed char *)(((((t0 + 0x4) & 0xFFFFFFFC) + 0x8) + 0x0))) << 8) | (unsigned char)(*(volatile signed char *)(((((t0 + 0x4) & 0xFFFFFFFC) + 0x9) + 0x0)))) << 8) | (unsigned char)(*(volatile signed char *)(((((t0 + 0x4) & 0xFFFFFFFC) + 0xA) + 0x0)))) << 8) | (unsigned char)(*(volatile signed char *)(((((t0 + 0x4) & 0xFFFFFFFC) + 0xB) + 0x0))));
        t14 = t11;
        t11 = (((t0 + 0x4) & 0xFFFFFFFC) + 0xC);
    } else {
        t12 = ((unsigned int)((unsigned int)((((((t2 << 8) | (unsigned char)t3) << 8) | (unsigned char)t4) << 8) | (unsigned char)t5) << (int)((((t1 + 0x4) - ((t0 + 0x4) & 0xFFFFFFFC)) << 2) << 1)) >> 7);
        t10 = (((((t1 + 0x4) - ((t0 + 0x4) & 0xFFFFFFFC)) << 2) << 1) + 0x19);
        t13 = ((((((t6 << 8) | (unsigned char)t7) << 8) | (unsigned char)t8) << 8) | (unsigned char)t9);
        t14 = (((((unsigned int)((((((t2 << 8) | (unsigned char)t3) << 8) | (unsigned char)t4) << 8) | (unsigned char)t5) << (int)((((t1 + 0x4) - ((t0 + 0x4) & 0xFFFFFFFC)) << 2) << 1)) << 16) << 8) << 1);
        t11 = (((t0 + 0x4) & 0xFFFFFFFC) + 0x8);
    }
    *(volatile unsigned int *)(((0x198 + a4) + 0x2C)) = (t12 & 0x3F);
    *(volatile unsigned int *)(((0x198 + a4) + 0x28)) = (((unsigned int)((unsigned int)((unsigned int)t12 >> 2) >> 2) >> 2) & 0x3F);
    *(volatile unsigned int *)(((0x198 + a4) + 0x24)) = (0x3F & ((unsigned int)((unsigned int)((unsigned int)((unsigned int)t12 >> 2) >> 2) >> 2) >> 7));
    *(volatile unsigned int *)(((0x198 + a4) + 0x20)) = (0x1F & ((unsigned int)((unsigned int)((unsigned int)((unsigned int)((unsigned int)((unsigned int)((unsigned int)t12 >> 2) >> 2) >> 2) >> 7) >> 2) >> 2) >> 2));
    *(volatile unsigned int *)(((0x198 + a4) + 0x1C)) = ((unsigned int)((unsigned int)((unsigned int)((unsigned int)((unsigned int)((unsigned int)((unsigned int)((unsigned int)((unsigned int)((unsigned int)t12 >> 2) >> 2) >> 2) >> 7) >> 2) >> 2) >> 2) >> 2) >> 2) >> 1);
    (((volatile struct o22C_uint *)(a4))->v) = (((((int)t14 >= 0)) ? 1 : 0) ^ 0x1);
    t0 = 0x0;
    t1 = t13;
    t2 = (t11 + 0x4);
    if (t10 == 31) {
    } else {
        t0 = (t10 + 0x1);
        t1 = (t14 << 1);
        t2 = t11;
    }
    (((volatile struct o230_uint *)(a4))->v) = (((((int)t1 >= 0)) ? 1 : 0) ^ 0x1);
    t1 = (t0 + 0x1);
    t3 = t2;
    if (t0 == 31) {
        t1 = 0x0;
        t3 = (t2 + 0x4);
    }
    t0 = *(volatile int *)((a5 + 0x0));
    *(volatile unsigned int *)((a7 + 0x0)) = ((*(volatile int *)((a7 + 0x0))) + (((t3 - 8) + ((((t1 + 0x7) >> 1) >> 1) >> 1)) - t0));
    *(volatile unsigned int *)((a6 + 0x0)) = ((*(volatile int *)((a6 + 0x0))) - (((t3 - 8) + ((((t1 + 0x7) >> 1) >> 1) >> 1)) - t0));
    *(volatile unsigned int *)((a5 + 0x0)) = ((t3 - 8) + ((((t1 + 0x7) >> 1) >> 1) >> 1));
    return (FUN_8c102988(a4, a5, a6, a7, 0x4));
}

int FUN_8c0d55b4(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = *(volatile int *)((a5 + 0x8));
    t1 = *(volatile signed char *)(((t0 + 0x8) + 0x1));
    t2 = *(volatile signed char *)(((t0 + 0x8) + 0x0));
    if ((unsigned int)(*(volatile signed char *)(((t0 + 0xB) + 0x0))) >= (unsigned int)(*(volatile signed char *)0x8C31FF70)) {
        *(volatile unsigned char *)(((0x8C31FF72 + a6) + 0x0)) = 0x1;
        t3 = ((((unsigned char)t2 | ((unsigned char)t1 << 8)) | 0xFFFF0000) & 0xFFFDFFFF);
    } else {
        if ((unsigned int)(*(volatile signed char *)(((t0 + 0xB) + 0x0))) <= (unsigned int)(*(volatile signed char *)0x8C31FF71)) {
            *(volatile unsigned char *)(((0x8C31FF72 + a6) + 0x0)) = 0x0;
            t4 = ((((unsigned char)t2 | ((unsigned char)t1 << 8)) | 0xFFFF0000) | 0x20000);
        } else {
            t4 = (((unsigned char)t2 | ((unsigned char)t1 << 8)) | 0xFFFF0000);
            if ((*(volatile signed char *)(((0x8C31FF72 + a6) + 0x0))) != 0) {
                t4 = ((((unsigned char)t2 | ((unsigned char)t1 << 8)) | 0xFFFF0000) & 0xFFFDFFFF);
            }
        }
        t3 = t4;
    }
    if ((unsigned int)(*(volatile signed char *)(((t0 + 0xA) + 0x0))) >= (unsigned int)(*(volatile signed char *)0x8C31FF70)) {
        *(volatile unsigned char *)(((0x8C31FF8A + a6) + 0x0)) = 0x1;
        t1 = (t3 & 0xFFFEFFFF);
    } else {
        if ((unsigned int)(*(volatile signed char *)(((t0 + 0xA) + 0x0))) <= (unsigned int)(*(volatile signed char *)0x8C31FF71)) {
            *(volatile unsigned char *)(((0x8C31FF8A + a6) + 0x0)) = 0x0;
            t2 = (t3 | 0x10000);
        } else {
            t4 = t3;
            if ((*(volatile signed char *)(((0x8C31FF8A + a6) + 0x0))) != 0) {
                t4 = (t3 & 0xFFFEFFFF);
            }
            t2 = t4;
        }
        t1 = t2;
    }
    t2 = t1;
    if ((*(volatile int *)0x8C31FF6C) == 0) {
        t2 = (t1 ^ 0xFFFFFFFF);
    }
    *(volatile unsigned int *)((a4 + 0x8)) = t2;
    t1 = 0x0;
    if (((*(volatile int *)((a4 + 0x4))) & 0x10000) != 0) {
        t1 = (unsigned char)(*(volatile signed char *)(((t0 + 0xA) + 0x0)));
    }
    *(volatile unsigned short *)((a4 + 0x18)) = t1;
    t1 = 0x0;
    if (((*(volatile int *)((a4 + 0x4))) & 0x20000) != 0) {
        t1 = (unsigned char)(*(volatile signed char *)(((t0 + 0xB) + 0x0)));
    }
    *(volatile unsigned short *)((a4 + 0x1A)) = t1;
    t1 = 0x0;
    if (((*(volatile int *)((a4 + 0x4))) & 0x40000) != 0) {
        t1 = ((unsigned char)(*(volatile signed char *)(((t0 + 0x8) + 0x4))) - 128);
    }
    *(volatile unsigned short *)((a4 + 0x1C)) = t1;
    t1 = 0x0;
    if (((*(volatile int *)((a4 + 0x4))) & 0x80000) != 0) {
        t1 = ((unsigned char)(*(volatile signed char *)(((t0 + 0x8) + 0x5))) - 128);
    }
    *(volatile unsigned short *)((a4 + 0x1E)) = t1;
    t1 = 0x0;
    if (((*(volatile int *)((a4 + 0x4))) & 0x100000) != 0) {
        t1 = ((unsigned char)(*(volatile signed char *)(((t0 + 0x8) + 0x6))) - 128);
    }
    (((volatile struct o20_ushort *)(a4))->v) = t1;
    t1 = 0x0;
    if (((*(volatile int *)((a4 + 0x4))) & 0x200000) != 0) {
        t1 = ((unsigned char)(*(volatile signed char *)(((t0 + 0x8) + 0x7))) - 128);
    }
    (((volatile struct o22_ushort *)(a4))->v) = t1;
    return 0x22;
}

int FUN_8c052bde(int a4, int a5)
{
    int stk[2];

    register int R1;
    register int R2;
    register int R6;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    v0_0 = a4;
    v0_1 = a5;
    *(unsigned int *)(((int)stk + 0)) = v0_0;
    *(unsigned char *)(((int)stk + 4)) = v0_1;
    v0_3 = *(int *)(((int)stk + 0));
    v0_0 = (0x8C157E1C);
    v0_1 = (v0_3);
    v0_2 = ((unsigned char)(*(signed char *)(((int)stk + 4))));
    if ((v0_3 != 0)) goto L_8C052C46;
    v0_3 = (v0_2);
    if ((v0_2 != 1)) goto L_8C052C40;
    *(unsigned int *)((v0_0 + 0x0)) = 0xFFFFFFFF;
    L_8C052D3A:;
    return v0_3;
    L_8C052C40:;
    *(unsigned int *)((v0_0 + 0x0)) = 0x0;
    goto L_8C052D3A;
    L_8C052C46:;
    v0_3 = (v0_1);
    if ((v0_1 != 2)) goto L_8C052C62;
    v0_3 = (v0_2);
    if ((v0_2 != 1)) goto L_8C052C58;
    v0_3 = (((*(int *)((v0_0 + 0x0))) | 0x1));
    L_8C052CE8:;
    *(unsigned int *)((v0_0 + 0x0)) = v0_3;
    goto L_8C052D3A;
    L_8C052C58:;
    *(unsigned int *)((v0_0 + 0x0)) = ((*(int *)((v0_0 + 0x0))) & 0xFFFFFFFE);
    goto L_8C052D3A;
    L_8C052C62:;
    if ((v0_3 != 1)) goto L_8C052C7E;
    v0_3 = (v0_2);
    if ((v0_2 != 1)) goto L_8C052C74;
    v0_3 = (((*(int *)((v0_0 + 0x0))) | 0x2));
    goto L_8C052CE8;
    L_8C052C74:;
    *(unsigned int *)((v0_0 + 0x0)) = ((*(int *)((v0_0 + 0x0))) & 0xFFFFFFFD);
    goto L_8C052D3A;
    L_8C052C7E:;
    v0_3 = (v0_1);
    if ((v0_1 != 3)) goto L_8C052CC0;
    if ((v0_2 != 0)) goto L_8C052C8E;
    v0_1 = (0x8000);
    L_8C052D2A:;
    *(unsigned int *)((v0_0 + 0x0)) = ((*(int *)((v0_0 + 0x0))) | v0_1);
    goto L_8C052D3A;
    L_8C052C8E:;
    *(unsigned int *)((v0_0 + 0x0)) = ((*(int *)((v0_0 + 0x0))) & 0xFFFF7FFF);
    goto L_8C052D3A;
    L_8C052CC0:;
    if ((v0_3 != 4)) goto L_8C052CDA;
    v0_3 = (v0_2);
    if ((v0_2 != 1)) goto L_8C052CD0;
    v0_1 = (0x1000);
    goto L_8C052D2A;
    L_8C052CD0:;
    *(unsigned int *)((v0_0 + 0x0)) = ((*(int *)((v0_0 + 0x0))) & 0xFFFFEFFF);
    goto L_8C052D3A;
    L_8C052CDA:;
    v0_3 = (v0_1);
    if ((v0_1 != 5)) goto L_8C052D20;
    if ((v0_2 != 0)) goto L_8C052CEC;
    v0_3 = (((*(int *)((v0_0 + 0x0))) | 0x4));
    goto L_8C052CE8;
    L_8C052CEC:;
    *(unsigned int *)((v0_0 + 0x0)) = ((*(int *)((v0_0 + 0x0))) & 0xFFFFFFFB);
    goto L_8C052D3A;
    L_8C052D20:;
    if ((v0_3 != 6)) goto L_8C052D3A;
    if ((v0_2 != 0)) goto L_8C052D32;
    v0_1 = (0x400000);
    goto L_8C052D2A;
    L_8C052D32:;
    *(unsigned int *)((v0_0 + 0x0)) = ((*(int *)((v0_0 + 0x0))) & 0xFFBFFFFF);
    goto L_8C052D3A;
}

int FUN_8c110580(int a4, Stk3 s)
{
    int stk[19];

    register int R0;
    register int R1;
    register int R3;
    int R5;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    stk[9] = s.w[0];
    stk[10] = s.w[1];
    stk[11] = s.w[2];   /* the second channel's, when there are two (the arguments are variable: the count, then one per channel) */
    v0_4 = a4;
    v0_0 = (v0_4);
    if (((*(int *)0x8C11F45C) != 0)) goto L_8C1105A0;
    v0_6 = (0xD000001);
    L_8C1106BE:;
    if ((v0_6 == 0)) goto L_8C1106CA;
    FUN_8c0e4588(0x8C0FDD44, v0_6);
    L_8C1106CA:;
    return v0_6;
    L_8C1105A0:;
    v0_1 = (0x1);
    v0_4 = (((signed char)(s.w[0] >> 0)));
    if (((int)((signed char)(s.w[0] >> 0)) < (int)0x1)) goto L_8C110606;
    if (((int)v0_4 > (int)0x2)) goto L_8C110606;
    v0_2 = (0x0);
    R5 = (0x3);
    if ((((((int)stk + 4) + 0x21) & 0x3) == 0)) goto L_8C1105C6;
    v0_4 = ((((int)stk + 4) + 0x24));
    L_8C1105CC:;
    v0_3 = (v0_2);
    L_8C11060E:;
    v0_5 = (((int)stk + 4));
    v0_7 = (((signed char)(s.w[0] >> 0)));
    if (((int)v0_3 < (int)((signed char)(s.w[0] >> 0)))) goto L_8C1105D0;
    v0_4 = ((v0_7 + v0_5));
    R5 = ((v0_5 + 0x2));
    if (((unsigned int)(v0_7 + v0_5) >= (unsigned int)(v0_5 + 0x2))) goto L_8C11062E;
    v0_3 = (0xFFFFFFFF);
    L_8C110626:;
    *(unsigned char *)((v0_4 + 0x0)) = v0_3;
    v0_6 = (unsigned int)(v0_4 + 0x1) < (unsigned int)R5;
    v0_4 = ((v0_4 + 0x1));
    if (v0_6) goto L_8C110626;
    L_8C11062E:;
    v0_4 = sdModuleOpenPort(v0_0, 0x3);
    v0_6 = (v0_4);
    if ((v0_4 != 0)) goto L_8C1106BE;
    v0_4 = *(signed char *)(((*(int *)((v0_0 + 0x0))) + 0x1));
    v0_7 = *(int *)0x8C11F45C;
    *(unsigned int *)((((v0_7 + 0xA8) + ((short)(signed char)v0_4 * (short)0x2C)) + 0x0)) = v0_1;
    *(unsigned char *)((((v0_7 + 0xA8) + ((short)(signed char)v0_4 * (short)0x2C)) + 0x4)) = ((signed char)(s.w[0] >> 0));
    sdPstmSetUseCh((*(int *)((v0_0 + 0x0))), ((signed char)(s.w[0] >> 0)), v0_3);
    sdPstmSetBaseVol((*(int *)((v0_0 + 0x0))), 0x0);
    v0_7 = (((v0_7 + 0xA8) + ((short)(signed char)v0_4 * (short)0x2C)));
    v0_4 = (v0_2);
    L_8C1106B6:;
    if (((int)v0_4 < (int)((signed char)(s.w[0] >> 0)))) goto L_8C11068C;
    goto L_8C1106BE;
    L_8C11068C:;
    *(unsigned char *)((((v0_7 + 0x7) + v0_4) + 0x0)) = (*(signed char *)((v0_5 + v0_4)));
    *(unsigned int *)((((v0_7 + 0xC) + (v0_4 << 2)) + 0x0)) = v0_1;
    *(unsigned int *)((((v0_7 + 0x14) + (v0_4 << 2)) + 0x0)) = v0_2;
    *(unsigned int *)((((v0_4 << 2) + (v0_7 + 0x24)) + 0x0)) = v0_2;
    v0_4 = ((v0_4 + 0x1));
    goto L_8C1106B6;
    L_8C1105D0:;
    v0_7 = ((v0_3 + v0_5));
    v0_5 = ((v0_4 + 0x4));
    if ((((v0_4 + 0x4) & R5) == 0)) goto L_8C1105E2;
    v0_4 = ((v0_4 + 0x8));
    L_8C1105E4:;
    v0_6 = ((v0_4 - 4));
    if ((((v0_4 - 4) & R5) == 0)) goto L_8C1105F4;
    v0_5 = ((v0_4 - 8));
    L_8C1105F6:;
    *(unsigned char *)((v0_7 + 0x0)) = (*(int *)((v0_5 + 0x0)));
    v0_6 = *(signed char *)((v0_7 + 0x0));
    v0_5 = (v0_6);
    if (((int)v0_6 < 0)) goto L_8C110606;
    if (!(((int)v0_5 <= (int)0xF))) goto L_8C110606;
    v0_3 = ((v0_3 + 0x1));
    goto L_8C11060E;
    L_8C110606:;
    v0_6 = (0x3000001);
    goto L_8C1106BE;
    L_8C1105F4:;
    v0_5 = (v0_6);
    goto L_8C1105F6;
    L_8C1105E2:;
    v0_4 = (v0_5);
    goto L_8C1105E4;
    L_8C1105C6:;
    v0_4 = ((((int)stk + 4) + 0x21));
    goto L_8C1105CC;
}
