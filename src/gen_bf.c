/* Straight-line functions with calls and guards (batch gen_bf): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o10C4_int { char p[0x10C4]; int v; };
struct o10D8_int { char p[0x10D8]; int v; };
struct o130_uint { char p[0x130]; unsigned int v; };
struct o134_uint { char p[0x134]; unsigned int v; };
struct o138_uint { char p[0x138]; unsigned int v; };
struct o13C_uint { char p[0x13C]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o140_uint { char p[0x140]; unsigned int v; };
struct o144_float { char p[0x144]; float v; };
struct o148_uchar { char p[0x148]; unsigned char v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o190_int { char p[0x190]; int v; };
struct o1A8_int { char p[0x1A8]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o2_short { char p[0x2]; short v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o26_short { char p[0x26]; short v; };
struct o28_float { char p[0x28]; float v; };
struct o28_short { char p[0x28]; short v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_short { char p[0x2C]; short v; };
struct o2E_short { char p[0x2E]; short v; };
struct o30_float { char p[0x30]; float v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o32_short { char p[0x32]; short v; };
struct o34_float { char p[0x34]; float v; };
struct o34_short { char p[0x34]; short v; };
struct o34_uchar { char p[0x34]; unsigned char v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_float { char p[0x40]; float v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_float { char p[0x44]; float v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o54_float { char p[0x54]; float v; };
struct o54_int { char p[0x54]; int v; };
struct o60_int { char p[0x60]; int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o65_uchar { char p[0x65]; unsigned char v; };
struct o68_int { char p[0x68]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o838_int { char p[0x838]; int v; };
struct o87_uchar { char p[0x87]; unsigned char v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o90_float { char p[0x90]; float v; };
struct o98_float { char p[0x98]; float v; };
struct o9C_float { char p[0x9C]; float v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oD4_int { char p[0xD4]; int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oE0_int { char p[0xE0]; int v; };
struct oE8_float { char p[0xE8]; float v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
struct oF8_int { char p[0xF8]; int v; };
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_0c187a88(int, int, int);
int FUN_8c012b02(int, int, int);
int FUN_8c014eaa(int, int, int);
int FUN_8c0167fc(int, int);
int FUN_8c018446(int);
int FUN_8c0197c0(int);
int FUN_8c019cf8(int, int);
int FUN_8c019dc0(int, int);
int FUN_8c01d3a0(int, int);
int FUN_8c020624(int);
int FUN_8c020730(int);
int FUN_8c020758(int);
int FUN_8c020778(void);
int FUN_8c020c08(int, int, int);
int FUN_8c0213b4(void);
int FUN_8c0480e0(int);
int FUN_8c052800(int);
int FUN_8c055af2(int);
int FUN_8c05aff4(int, int, int, int);
int FUN_8c06d626(void);
int FUN_8c06e6f8(void);
int FUN_8c070334(int, int, int);
int FUN_8c07042a(int, int);
int FUN_8c076766(int, int);
int FUN_8c076e00(void);
int FUN_8c077da4(int);
int FUN_8c084ece(int, int);
int FUN_8c08daac(int, int);
int FUN_8c08dae8(int);
int FUN_8c08f830(int);
int FUN_8c08f858(int);
int FUN_8c091680(int);
int FUN_8c098a20(void);
int FUN_8c099a7c(int, int);
int FUN_8c0a04aa(void);
int FUN_8c0a069c(int);
int FUN_8c0a1cec(int, int);
int FUN_8c0d06a2(void);
int FUN_8c0d0770(void);
int FUN_8c0e4588(int, int);
int FUN_8c0e459c(void);
int FUN_8c0e77d0(void);
int FUN_8c0e788a(int);
int FUN_8c0e7918(int);
int FUN_8c0e79a2(int);
int FUN_8c0e7aa8(int);
int FUN_8c0e7b2a(int, int);
int FUN_8c0e7c08(int, int);
int FUN_8c0e7c94(int);
int FUN_8c0e7e1e(int);
int FUN_8c0e8480(int);
int FUN_8c0e84a6(int);
int FUN_8c0fd8b8(int, int);
int FUN_8c1061b0(void);
int FUN_8c110c94(int);
int FUN_8c116c64(int);
int FUN_8c116f96(void);
int SAI_fn_p_vGetTableValuePointerOf(int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int direntry(int, int);
int get_vmstime(int, int);
static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}
int kmBlankScreen(int);
int kmSetBackGround(int, int, int, int, int);
int kmiLaunchQ(int);
int kmyGetDefaultFilterMode(int, int, int, int);
int kmyRequestCallback(int);
int kmySetDisplayBpp(int);
int kmyWaitVBlank(int);
int make_header(int, int);
int mpdrv_clear_deviceinfo(int);
int mpdrv_make_deviceinfo(int, int, int);
int mpdrv_swaplong(int, int);
int sdMemBlkCpuTransfer(int, int);
int sdMemBlkDmaTransfer(int, int);
int sdMemBlkQuePop(int, int);
int sdMemBlkQuePush(int, int);
int set_file_info(int, int);
int syG2DmaResumeAll(void);
int syG2DmaSuspendAll(void);
int thunk_FUN_8c10917e(int, int, int, int);
int vmsfs_unmount(int);
int vmsio_isready(int);
int FUN_8c07a78a(int a4);
float FUN_8c089280(int a4, int a5, float f4, float f5, float f6, float f7);
int FUN_8c077c00(int a4);
int FUN_8c046f40(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11);
int FUN_8c1087f2(int a4, int a5, int a6);
int FUN_8c045822(int a4);
int FUN_8c069402(int a4);
int kmiStartupDMA(int a4, int a5, int a6);
int FUN_8c060760(int a4, int a5);
int FUN_8c05b380(int a4, int a5);
int FUN_8c055340(int a4, int a5);
int FUN_8c036f00(int a4, int a5, float f4, float f5, float f6);
int FUN_8c0e7ef4(int a4, int a5, int a6, int a7);
int syG2Read(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c08ed40(int a4, int a5);
int kmSetDisplayMode(int a4, int a5, int a6, int a7);
int FUN_8c10f8b8(int a4, int a5);
int FUN_8c06220c(void);
int FUN_8c0a1d46(int a4, int a5, int a6, int a7);
int FUN_8c015820(int a4);
int FUN_8c0a2aa0(int a4);
int mpdrv_make_exdevicedata(int a4, int a5, int a6, int a7, int a8);
int FUN_8c01d44c(int a4, int a5, int a6);
float FUN_8c0998e8(int a4, int a5, int a6);

float FUN_8c089280(int a4, int a5, float f4, float f5, float f6, float f7)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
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

    t1 = *(int *)0x8C178324;
    if (((*(signed char *)0x8C0D2F82) == 0) && (t0 = *(signed char *)0x8C0CCDDC, t0 != 0)) {
        u0 = *(float *)0x8C0CCDE0;
        u1 = (((((struct o1C_float *)(t1))->v)) + u0);
        u2 = ((((((struct o18_float *)(t1))->v)) + u0) * 510.0f);
        u3 = ((((((struct o14_float *)(t1))->v)) + u0) * 510.0f);
    } else {
        u1 = ((((struct o1C_float *)(t1))->v));
        u2 = (((((struct o18_float *)(t1))->v)) * 510.0f);
        u3 = (((((struct o14_float *)(t1))->v)) * 510.0f);
    }
    u0 = (((struct o20_float *)(t1))->v);
    t0 = 0xFF;
    if ((int)(int)(u0 * 510.0f) > (int)0xFF) {
    } else {
        t2 = (int)(u0 * 510.0f);
        if ((int)(int)(u0 * 510.0f) < 0) {
            t2 = 0x0;
        }
        t0 = t2;
    }
    u0 = (((struct o24_float *)(t1))->v);
    u4 = (((struct o28_float *)(t1))->v);
    u5 = (((struct o2C_float *)(t1))->v);
    t1 = *(int *)(((int)_builtin_get_gbr() + 52));
    if ((unsigned int)a5 < (unsigned int)(((short)a4 << 1) + a5)) {
        t2 = a5;
        for (;;) {
            t3 = *(short *)((t2 + 0x0));
            t4 = *(int *)(((int)_builtin_get_gbr() + 60));
            u6 = (u0 * 510.0f);
            u7 = u3;
            u7 = u7 + u6 * (*(float *)(((((t3 << 2) << 2) + t4) + 0x0)));
            u6 = (u4 * 510.0f);
            u8 = u2;
            u8 = u8 + u6 * ((((struct o4_float *)((((t3 << 2) << 2) + t4)))->v));
            u6 = (u5 * 510.0f);
            u9 = (u1 * 510.0f);
            u9 = u9 + u6 * ((((struct o8_float *)((((t3 << 2) << 2) + t4)))->v));
            t3 = 0xFF;
            if ((int)(int)u7 > (int)0xFF) {
            } else {
                t4 = (int)u7;
                if ((int)(int)u7 < 0) {
                    t4 = 0x0;
                }
                t3 = t4;
            }
            t4 = 0xFF;
            if ((int)(int)u8 > (int)0xFF) {
            } else {
                t5 = (int)u8;
                if ((int)(int)u8 < 0) {
                    t5 = 0x0;
                }
                t4 = t5;
            }
            t5 = 0xFF;
            if ((int)(int)u9 > (int)0xFF) {
            } else {
                t6 = (int)u9;
                if ((int)(int)u9 < 0) {
                    t6 = 0x0;
                }
                t5 = t6;
            }
            t6 = *(short *)((t2 + 0x0));
            t2 = (t2 + 0x2);
            *(unsigned int *)((t1 + (t6 << 2))) = ((((t3 << 16) | (t4 << 8)) | t5) | ((t0 << 16) << 8));
            if ((unsigned int)t2 >= (unsigned int)(((short)a4 << 1) + a5)) {
                break;
            }
        }
        u0 = (u5 * 510.0f);
    }
    return u0;
}

int FUN_8c1087f2(int a4, int a5, int a6)
{
    int stk[13];

    register int R2;
    register int R3;
    register int R7;
    register int R8;
    register int R9;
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
    v0_5 = a4;
    v0_6 = a5;
    v0_7 = a6;
    *(unsigned int *)(((int)stk + 0)) = v0_6;
    *(unsigned int *)(((int)stk + 4)) = (v0_5 * 0x148);
    v0_1 = (v0_5);
    v0_2 = (((v0_5 * 0x148) + 0x8C36C7A0));
    v0_0 = (v0_7);
    if (((*(signed char *)((((v0_5 * 0x148) + 0x8C36C7A0) + 0x2))) == 0)) goto L_8C108842;
    v0_3 = (vmsio_isready(v0_1)) != 0;
    if (v0_3) goto L_8C10882C;
    vmsfs_unmount(v0_1);
    L_8C108842:;
    v0_1 = (0xFFFFFF01);
    L_8C108924:;
    return v0_1;
    L_8C10882C:;
    v0_3 = (FUN_8c116c64(v0_1)) == 0;
    if (v0_3) goto L_8C108842;
    if (((*(signed char *)((((*(int *)(((int)stk + 4))) + 0x8C36C7A0) + 0x8))) != 0)) goto L_8C108848;
    goto L_8C108842;
    L_8C108848:;
    v0_3 = (int)(thunk_FUN_8c10917e(v0_1, v0_6, v0_7, R7)) >= 0;
    if (v0_3) goto L_8C108858;
    v0_1 = (0xFFFFFF03);
    goto L_8C108924;
    L_8C108858:;
    v0_6 = *(int *)((v0_2 + 0x18));
    v0_5 = (direntry(v0_1, (*(int *)((v0_2 + 0x18)))));
    v0_3 = (0x0);
    v0_4 = (0x0);
    v0_1 = (0x1);
    v0_5 = v0_5;
    v0_6 = (v0_6);
    L_8C1088B4:;
    if (!(((int)v0_6 < (int)(*(int *)(((*(int *)((v0_2 + 0x1C))) + 0x30)))))) goto L_8C1088BC;
    *(unsigned int *)((v0_2 + 0x18)) = ((*(int *)((v0_2 + 0x18))) + 0x1);
    v0_8 = *(signed char *)((v0_5 + 0x0));
    v0_7 = ((unsigned char)v0_8);
    R7 = (v0_8);
    if (((unsigned char)v0_8 == 51)) goto L_8C108882;
    if ((v0_7 != 0xCC)) goto L_8C1088B0;
    goto L_8C108882;
    L_8C1088BC:;
    if ((v0_4 != 0)) goto L_8C1088C6;
    v0_1 = (0xFFFFFF05);
    goto L_8C108924;
    L_8C1088C6:;
    v0_6 = *(int *)(((int)stk + 0));
    v0_4 = ((v0_6 + 0xC));
    v0_6 = (v0_6);
    v0_7 = ((v0_5 + 0x4));
    L_8C1088D8:;
    if (((unsigned int)v0_6 < (unsigned int)v0_4)) goto L_8C1088D2;
    *(unsigned char *)((v0_4 + 0x0)) = v0_3;
    set_file_info(v0_5, (((int)stk + 0) + 0x8));
    *(unsigned int *)((v0_0 + 0x0)) = ((*(int *)(((int)stk + 48))) * ((*(int *)(((*(int *)((v0_2 + 0x1C))) + 0x2C))) + 0x1));
    *(unsigned short *)((v0_0 + 0x4)) = (*(int *)(((int)stk + 48)));
    *(unsigned char *)((v0_0 + 0x6)) = (*(signed char *)(((int)stk + 12)));
    *(unsigned char *)((v0_0 + 0x7)) = (*(signed char *)(((int)stk + 18)));
    *(unsigned short *)((v0_0 + 0x8)) = (*(short *)(((int)stk + 16)));
    if (((*(int *)(((int)stk + 12))) != 0xCC)) goto L_8C108912;
    v0_1 = (v0_1);
    L_8C108914:;
    *(unsigned char *)((v0_0 + 0x6)) = v0_1;
    get_vmstime((v0_0 + 0xA), (((int)stk + 0) + 0x28));
    v0_1 = (0x0);
    goto L_8C108924;
    L_8C108912:;
    v0_1 = (v0_3);
    goto L_8C108914;
    L_8C1088D2:;
    *(unsigned char *)((v0_6 + 0x0)) = (*(signed char *)((v0_7 + 0x0)));
    v0_6 = ((v0_6 + 0x1));
    v0_7 = ((v0_7 + 0x1));
    goto L_8C1088D8;
    L_8C108882:;
    v0_4 = (v0_1);
    goto L_8C1088BC;
    L_8C1088B0:;
    v0_5 = ((v0_5 + 0x20));
    v0_6 = ((v0_6 + 0x1));
    goto L_8C1088B4;
}

int FUN_8c045822(int a4)
{
    int stk[49];
    register int t1;
    register int t7;
    register int t8;
    register int t9;

    if ((*(int *)0x8C178310) != 0) {
        (((struct o60_uint *)(((int)stk + 4)))->v) = 0xE0000000;
        (((struct o4_float *)((((int)stk + 4) + 0x60)))->v) = 0.0f;
        (((struct o8_float *)((((int)stk + 4) + 0x60)))->v) = 479.0f;
        (((struct oC_float *)((((int)stk + 4) + 0x60)))->v) = 9.99999975e-05f;
        *(unsigned int *)(((((int)stk + 4) + 0x60) + 0x18)) = a4;
        (((struct o80_uint *)(((int)stk + 4)))->v) = 0xE0000000;
        (((struct o4_float *)((((int)stk + 4) + 0x80)))->v) = 639.0f;
        (((struct o8_float *)((((int)stk + 4) + 0x80)))->v) = 0.0f;
        (((struct oC_float *)((((int)stk + 4) + 0x80)))->v) = 9.99999975e-05f;
        *(unsigned int *)(((((int)stk + 4) + 0x80) + 0x18)) = a4;
        (((struct oA0_uint *)(((int)stk + 4)))->v) = 0xF0000000;
        (((struct o4_float *)((((int)stk + 4) + 0xA0)))->v) = 639.0f;
        (((struct o8_float *)((((int)stk + 4) + 0xA0)))->v) = 479.0f;
        (((struct oC_float *)((((int)stk + 4) + 0xA0)))->v) = 9.99999975e-05f;
        *(unsigned int *)(((((int)stk + 4) + 0xA0) + 0x18)) = a4;
        *(int *)((int)stk + 0) = (((int)stk + 4) + 0xA0);
        t1 = (((int)stk + 4) + 0xA0);
        t7 = 0x0;
        t8 = (((int)stk + 4) + 0x60);
        t9 = (((int)stk + 4) + 0x80);
    } else {
        *(unsigned int *)((((int)stk + 4) + 0x0)) = 0xE0000000;
        (((struct o4_float *)(((int)stk + 4)))->v) = 0.0f;
        (((struct o8_float *)(((int)stk + 4)))->v) = 0.0f;
        (((struct oC_float *)(((int)stk + 4)))->v) = 9.99999975e-05f;
        (((struct o10_float *)(((int)stk + 4)))->v) = 0.0f;
        (((struct o14_float *)(((int)stk + 4)))->v) = 1.0f;
        *(unsigned int *)((((int)stk + 4) + 0x18)) = 0xFFFFFFFF;
        *(unsigned int *)((((int)stk + 4) + 0x1C)) = 0xFFFFFFFF;
        *(unsigned int *)(((((int)stk + 4) + 0x20) + 0x0)) = 0xE0000000;
        (((struct o4_float *)((((int)stk + 4) + 0x20)))->v) = 640.0f;
        (((struct o8_float *)((((int)stk + 4) + 0x20)))->v) = 0.0f;
        (((struct oC_float *)((((int)stk + 4) + 0x20)))->v) = 9.99999975e-05f;
        (((struct o10_float *)((((int)stk + 4) + 0x20)))->v) = 1.0f;
        (((struct o14_float *)((((int)stk + 4) + 0x20)))->v) = 1.0f;
        *(unsigned int *)(((((int)stk + 4) + 0x20) + 0x18)) = 0xFFFFFFFF;
        *(unsigned int *)(((((int)stk + 4) + 0x20) + 0x1C)) = 0xFFFFFFFF;
        (((struct o40_uint *)(((int)stk + 4)))->v) = 0xF0000000;
        (((struct o4_float *)((((int)stk + 4) + 0x40)))->v) = 640.0f;
        (((struct o8_float *)((((int)stk + 4) + 0x40)))->v) = 480.0f;
        (((struct oC_float *)((((int)stk + 4) + 0x40)))->v) = 9.99999975e-05f;
        (((struct o10_float *)((((int)stk + 4) + 0x40)))->v) = 1.0f;
        (((struct o14_float *)((((int)stk + 4) + 0x40)))->v) = 0.0f;
        *(unsigned int *)(((((int)stk + 4) + 0x40) + 0x18)) = 0xFFFFFFFF;
        *(unsigned int *)(((((int)stk + 4) + 0x40) + 0x1C)) = 0xFFFFFFFF;
        *(int *)((int)stk + 0) = (((int)stk + 4) + 0x40);
        t1 = (((int)stk + 4) + 0x40);
        t7 = 0x3;
        t8 = ((int)stk + 4);
        t9 = (((int)stk + 4) + 0x20);
    }
    return (kmSetBackGround(0x8C1782B0, t7, t8, t9, t1));
}

int FUN_8c069402(int a4)
{
    int stk[7];
    register int t11;
    register int t3;
    register int t17;

    *(unsigned short *)(((int)stk + 24)) = a4;
    if ((*(int *)0x8C0CCD50) != 0) {
        t3 = (FUN_8c020730(0x8));
    } else {
        t3 = (FUN_8c020624(0x8));
    }
    if (t3 == 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0x1E2;
        *(int *)((int)stk + 16) = 0x8C0C1268;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0CF3BC), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C1268, 0x1E2);
    }
    FUN_8c020c08(t3, 0x0, 0x8);
    t11 = *(short *)(((int)stk + 24));
    if (((t11 << 2) << 1) != 0) {
        if ((*(int *)0x8C0CCD50) != 0) {
            t17 = (FUN_8c020730(((t11 << 2) << 1)));
        } else {
            t17 = (FUN_8c020624(((t11 << 2) << 1)));
        }
        *(unsigned int *)((t3 + 0x0)) = t17;
    }
    if ((*(int *)((t3 + 0x0))) == 0) {
        ERM_fn_vClearLastError();
        *(int *)((int)stk + 20) = 0x1E9;
        *(int *)((int)stk + 16) = 0x8C0C1268;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0CF3BC), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C1268, 0x1E9);
    }
    FUN_8c020c08((*(int *)((t3 + 0x0))), 0x0, ((t11 << 2) << 1));
    *(unsigned short *)((t3 + 0x4)) = (*(short *)(((int)stk + 24)));
    *(unsigned short *)((t3 + 0x6)) = 0xFFFFFFFF;
    return t3;
}

int kmiStartupDMA(int a4, int a5, int a6)
{
    int t0;
    int t1;
    int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;

    t3 = 0x102;
    if (((((struct o0_int *)0x8C10D148)->v)) != 0) {
    } else {
        t4 = (((struct o14_int *)0x8C10D148)->v);
        t5 = (((struct o10_int *)0x8C10D148)->v);
        if (((int)((((struct o28_short *)0x8C10D148)->v)) > 0) && (t0 = (((struct o18_int *)0x8C10D148)->v), t0 == 0)) {
            t0 = (((struct o26_short *)0x8C10D148)->v);
            if (((*(int *)((((((t0 << 2) << 2) << 2) + 0x8C10D180) + 0x4))) & 0x8) != 0) {
                t6 = 0x0;
                if (t4 == 0) {
                    (((struct o14_uint *)0x8C10D148)->v) = ((((t0 << 2) << 2) << 2) + 0x8C10D180);
                    t6 = ((((t0 << 2) << 2) << 2) + 0x8C10D180);
                }
                t7 = t6;
            } else {
                t6 = 0x0;
                if (t5 != 0) {
                } else {
                    (((struct o10_uint *)0x8C10D148)->v) = ((((t0 << 2) << 2) << 2) + 0x8C10D180);
                    t6 = ((((t0 << 2) << 2) << 2) + 0x8C10D180);
                }
                t7 = t6;
            }
            if (t7 != 0) {
                (((struct o18_uint *)0x8C10D148)->v) = t7;
                kmiLaunchQ(t7);
            }
        } else {
            if (((int)((((struct o2E_short *)0x8C10D148)->v)) > 0) && (t1 = (((struct o1C_int *)0x8C10D148)->v), t1 == 0)) {
                t0 = (((struct o2C_short *)0x8C10D148)->v);
                if (((*(int *)((((((t0 << 2) << 2) << 2) + 0x8C10D980) + 0x4))) & 0x8) != 0) {
                    t1 = 0x0;
                    if (t4 == 0) {
                        (((struct o14_uint *)0x8C10D148)->v) = ((((t0 << 2) << 2) << 2) + 0x8C10D980);
                        t1 = ((((t0 << 2) << 2) << 2) + 0x8C10D980);
                    }
                    t4 = t1;
                } else {
                    t1 = 0x0;
                    if (t5 != 0) {
                    } else {
                        (((struct o10_uint *)0x8C10D148)->v) = ((((t0 << 2) << 2) << 2) + 0x8C10D980);
                        t1 = ((((t0 << 2) << 2) << 2) + 0x8C10D980);
                    }
                    t4 = t1;
                }
                if (t4 != 0) {
                    (((struct o1C_uint *)0x8C10D148)->v) = t4;
                    kmiLaunchQ(t4);
                }
            }
        }
        if (((int)((((struct o34_short *)0x8C10D148)->v)) > 0) && (t2 = (((struct o20_int *)0x8C10D148)->v), t2 == 0)) {
            t0 = (((struct o32_short *)0x8C10D148)->v);
            if ((0x8 & (*(int *)((((((t0 << 2) << 2) << 2) + 0x8C10E180) + 0x4)))) != 0) {
                t1 = 0x0;
                if (((((struct o14_int *)0x8C10D148)->v)) == 0) {
                    (((struct o14_uint *)0x8C10D148)->v) = ((((t0 << 2) << 2) << 2) + 0x8C10E180);
                    t1 = ((((t0 << 2) << 2) << 2) + 0x8C10E180);
                }
                t2 = t1;
            } else {
                t1 = 0x0;
                if (((((struct o10_int *)0x8C10D148)->v)) != 0) {
                } else {
                    (((struct o10_uint *)0x8C10D148)->v) = ((((t0 << 2) << 2) << 2) + 0x8C10E180);
                    t1 = ((((t0 << 2) << 2) << 2) + 0x8C10E180);
                }
                t2 = t1;
            }
            if (t2 != 0) {
                (((struct o20_uint *)0x8C10D148)->v) = t2;
                kmiLaunchQ(t2);
            }
        }
        t3 = 0x0;
    }
    return t3;
}

int FUN_8c060760(int a4, int a5)
{
    int t0;
    register int t1;
    register int t2;

    t1 = (((struct o0_int *)0x8C157FA4)->v);
    FUN_8c0213b4();
    *(unsigned char *)0x8C1589F3 = 0x0;
    if (a4 != 0) {
        if (t1 != 0) {
            t2 = SAI_fn_p_vGetTableValuePointerOf(((*(int *)(((*(int *)((t1 + 0x4))) + 0x0))) + 0x18), 0x32);
            FUN_0c187a88(0x8C157FB4, t2, 0x68);
            t2 = SAI_fn_p_vGetTableValuePointerOf(((*(int *)(((*(int *)((t1 + 0x4))) + 0x0))) + 0x18), 0x32);
            FUN_0c187a88(t2, (*(int *)((a4 + 0x24))), 0x68);
            *(unsigned char *)0x8C1589F3 = 0x1;
        }
    } else {
        if (t1 != 0) {
            t2 = SAI_fn_p_vGetTableValuePointerOf(((*(int *)(((*(int *)((t1 + 0x4))) + 0x0))) + 0x18), 0x32);
            FUN_0c187a88(0x8C157FB4, t2, 0x68);
            *(unsigned char *)0x8C1589F3 = 0x1;
        }
    }
    t1 = (((struct o8_int *)0x8C157FA4)->v);
    if ((a5 != 0) && (t0 = (((struct o8_int *)0x8C157FA4)->v), t0 != 0)) {
        t0 = SAI_fn_p_vGetTableValuePointerOf(((*(int *)(((*(int *)((t1 + 0x4))) + 0x0))) + 0x18), 0x32);
        FUN_0c187a88(0x8C15801C, t0, 0x68);
        t0 = SAI_fn_p_vGetTableValuePointerOf(((*(int *)(((*(int *)((((((struct o8_int *)0x8C157FA4)->v)) + 0x4))) + 0x0))) + 0x18), 0x32);
        FUN_0c187a88(t0, (*(int *)((a5 + 0x24))), 0x68);
        *(unsigned char *)0x8C1589F3 = 0x1;
    } else {
        if (t1 != 0) {
            t0 = SAI_fn_p_vGetTableValuePointerOf(((*(int *)(((*(int *)((t1 + 0x4))) + 0x0))) + 0x18), 0x32);
            FUN_0c187a88(0x8C15801C, t0, 0x68);
            *(unsigned char *)0x8C1589F3 = 0x1;
        }
    }
    FUN_8c018446((*(int *)0x8C305DB4));
    return FUN_8c052800(0x8);
}

int FUN_8c055340(int a4, int a5)
{
    register int t22;

    if (a4 == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0CC63C), 0x0, 0xE, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C0C78, 0x9C);
    }
    if ((*(int *)((a4 + 0x14))) == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0CC63C), 0x0, 0xF, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C0C78, 0x9F);
    }
    if (a5 == 6) {
        return FUN_8c055af2((*(int *)((a4 + 0x14))));
    }
    if (a5 != 5) {
        if ((a5 != 1) && ((a5 != 3) && (a5 != 0))) {
            t22 = a5;
            if ((a5 == 4) || (a5 == 2)) {
                (((struct o65_uchar *)((*(int *)((a4 + 0x14)))))->v) = 0x0;
                *(unsigned int *)(((*(int *)((a4 + 0x14))) + 0x30)) = 0x0;
                *(unsigned int *)(((*(int *)((a4 + 0x14))) + 0x34)) = 0x0;
                *(unsigned int *)(((*(int *)((a4 + 0x14))) + 0x38)) = 0x0;
                *(unsigned int *)(((*(int *)((a4 + 0x14))) + 0x3C)) = 0x0;
                t22 = 0x65;
            }
            return t22;
        }
        FUN_8c055af2((*(int *)((a4 + 0x14))));
        (((struct o65_uchar *)((*(int *)((a4 + 0x14)))))->v) = 0x0;
        *(unsigned int *)(((*(int *)((a4 + 0x14))) + 0x30)) = 0x0;
        *(unsigned int *)(((*(int *)((a4 + 0x14))) + 0x34)) = 0x0;
        *(unsigned int *)(((*(int *)((a4 + 0x14))) + 0x38)) = 0x0;
        *(unsigned int *)(((*(int *)((a4 + 0x14))) + 0x3C)) = 0x0;
        return FUN_8c0480e0(a4);
    }
    return a5;
}

int FUN_8c036f00(int a4, int a5, float f4, float f5, float f6)
{
    int stk[61];
    register int t0;
    register float u3;
    register int t6;
    register float u9;
    register int t13;
    int t14;
    register float u15;
    register float u18;
    register float u19;
    register float u47;
    register float u48;
    register int t64;

    t0 = *(int *)((a4 + 0x4));
    u3 = (float)t0;
    if ((int)t0 < 0) {
        u3 = ((float)t0 + 4.2949673e+09f);
    }
    (((struct oE8_float *)(((int)stk + 0)))->v) = (u3 * f4);
    t6 = *(int *)((a4 + 0x0));
    u9 = (float)t6;
    if ((int)t6 < 0) {
        u9 = ((float)t6 + 4.2949673e+09f);
    }
    (((struct o4_float *)((0xE8 + ((int)stk + 0))))->v) = (u9 * f5);
    t13 = *(int *)((((((struct o60_int *)(a4))->v)) + 0x0));
    t14 = *(int *)((t13 + 0x8));
    if ((t14 != 100) && (t14 != 101)) {
        if ((t14 != 102) && (t14 != 103)) {
            (((struct o8_float *)(a5))->v) = 0.0f;
            (((struct o4_float *)(a5))->v) = 0.0f;
            *(float *)((a5 + 0x0)) = 0.0f;
            t64 = 0x4;
        } else {
            u15 = (((struct o88_float *)(t13))->v);
            (((struct oDC_float *)(((int)stk + 0)))->v) = ((((struct o98_float *)(t13))->v));
            (((struct o4_float *)((0xDC + ((int)stk + 0))))->v) = ((((struct o9C_float *)(t13))->v));
            u18 = (((struct oDC_float *)(((int)stk + 0)))->v);
            u19 = (((struct oE8_float *)(((int)stk + 0)))->v);
            if (f6 != 0.0f) {
                *(float *)(((int)stk + 208)) = (((u19 - u18) / ((((struct o8C_float *)(t13))->v))) / f6);
                *(float *)(((int)stk + 212)) = (((((((struct o4_float *)((0xE8 + ((int)stk + 0))))->v)) - ((((struct o4_float *)((0xDC + ((int)stk + 0))))->v))) / ((((struct o90_float *)(t13))->v))) / f6);
                *(float *)(((int)stk + 216)) = (((f6 + 1.0f) / f6) * u15);
            } else {
                *(float *)(((int)stk + 208)) = ((u19 - u18) / ((((struct o8C_float *)(t13))->v)));
                *(float *)(((int)stk + 212)) = ((((((struct o4_float *)((0xE8 + ((int)stk + 0))))->v)) - ((((struct o4_float *)((0xDC + ((int)stk + 0))))->v))) / ((((struct o90_float *)(t13))->v)));
                *(float *)(((int)stk + 216)) = 0.0f;
            }
            FUN_8c084ece(t13, (((int)stk + 0) + 0x68));
            FUN_8c019cf8(((int)stk + 0), (((int)stk + 0) + 0x68));
            t64 = (FUN_8c014eaa(a5, ((int)stk + 0), (0xD0 + ((int)stk + 0))));
        }
    } else {
        (((struct oDC_float *)(((int)stk + 0)))->v) = ((((struct o98_float *)(t13))->v));
        (((struct o4_float *)((0xDC + ((int)stk + 0))))->v) = ((((struct o9C_float *)(t13))->v));
        u47 = (((struct oDC_float *)(((int)stk + 0)))->v);
        u48 = (((struct oE8_float *)(((int)stk + 0)))->v);
        if (f6 != 0.0f) {
            *(float *)(((int)stk + 208)) = (((u48 - u47) / ((((struct o8C_float *)(t13))->v))) / f6);
            *(float *)(((int)stk + 212)) = (((((((struct o4_float *)((0xE8 + ((int)stk + 0))))->v)) - ((((struct o4_float *)((0xDC + ((int)stk + 0))))->v))) / ((((struct o90_float *)(t13))->v))) / f6);
            *(float *)(((int)stk + 216)) = (((f6 + 1.0f) / f6) * 0.099999994f);
        } else {
            *(float *)(((int)stk + 208)) = ((u48 - u47) / ((((struct o8C_float *)(t13))->v)));
            *(float *)(((int)stk + 212)) = ((((((struct o4_float *)((0xE8 + ((int)stk + 0))))->v)) - ((((struct o4_float *)((0xDC + ((int)stk + 0))))->v))) / ((((struct o90_float *)(t13))->v)));
            *(float *)(((int)stk + 216)) = 0.0f;
        }
        FUN_8c084ece(t13, (((int)stk + 0) + 0x68));
        FUN_8c019cf8(((int)stk + 0), (((int)stk + 0) + 0x68));
        t64 = (FUN_8c014eaa(a5, ((int)stk + 0), (0xD0 + ((int)stk + 0))));
    }
    return t64;
}

int FUN_8c0e7ef4(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register int t0;
    register int t1;
    register int t3;
    register int t14;
    register int t17;
    register int t25;
    register int t29;
    register int t32;
    register int t37;
    register int t43;
    register int t52;
    register int t74;
    int t2;
    int t13;
    int t38;
    register int t39;
    register int t67;
    register int t68;
    int t69;
    int t75;

    t0 = (((struct o8C_int *)(a4))->v);
    if (t0 == 1) {
        return t0;
    }
    t1 = FUN_8c0e8480(a4);
    if ((t1 == 1) && (t2 = *(signed char *)((a4 + 0x5)), (unsigned char)t2 == 1)) {
        t3 = FUN_8c0e788a(a4);
        if (t3 == 1) {
            FUN_8c0e79a2(a4);
            *(unsigned char *)((a4 + 0x5)) = 0x0;
            *(unsigned int *)0x8C11F4EC = 0x0;
        } else {
            *(unsigned int *)0x8C11F4EC = ((*(int *)0x8C11F4EC) + 0x1);
        }
    }
    if (((unsigned char)(*(signed char *)((a4 + 0x6))) == 1) && (t13 = *(signed char *)((a4 + 0x5)), t13 == 0)) {
        t14 = *(int *)((a4 + 0x10));
        *(unsigned int *)(((int)stk + 0)) = t14;
        t17 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t14 + 0x0))) + 0x24)))))(t14, 0x1, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        if ((int)t17 < (int)0x20) {
            FUN_8c0e7b2a(a4, 0x0);
            *(unsigned char *)((a4 + 0x6)) = 0x0;
        }
    }
    t25 = FUN_8c0e84a6(a4);
    if (t25 == 1) {
        FUN_8c0e7918(a4);
    }
    t29 = FUN_8c0e8480(a4);
    if (t29 == 1) {
        if ((*(signed char *)((a4 + 0x5))) == 0) {
            t32 = FUN_8c0e7c94(a4);
            if ((int)t32 <= 0) {
            } else {
                *(unsigned char *)((a4 + 0x5)) = 0x1;
            }
        }
    } else {
        t37 = FUN_8c0e84a6(a4);
        if ((t37 == 1) && (t38 = *(int *)((a4 + 0x28)), t39 = (((struct o54_int *)(a4))->v), (int)t39 < (int)t38)) {
            if ((unsigned char)(*(signed char *)((a4 + 0x5))) == 1) {
                t43 = FUN_8c0e788a(a4);
                if (t43 == 1) {
                    FUN_8c0e7aa8(a4);
                    *(unsigned char *)((a4 + 0x5)) = 0x0;
                }
            }
            if ((*(signed char *)((a4 + 0x5))) == 0) {
                t52 = FUN_8c0e7e1e(a4);
                if ((int)t52 > 0) {
                    *(unsigned char *)((a4 + 0x5)) = 0x1;
                }
            }
        }
    }
    if (((unsigned char)(*(signed char *)((a4 + 0x1))) == 5) && ((t67 = *(int *)((a4 + 0x34)), t68 = (((struct o40_int *)(a4))->v), (int)t67 >= (int)t68) && (t69 = *(signed char *)((a4 + 0x7)), t69 == 0))) {
        FUN_8c0e7c08(a4, 0x1);
        (((struct o40_uint *)(a4))->v) = 0x7FFFFFFF;
    }
    t74 = *(signed char *)((a4 + 0x1));
    if (((unsigned char)t74 == 6) && (t75 = *(int *)((a4 + 0x34)), t75 == 0)) {
        FUN_8c0e7c08(a4, 0x0);
        return FUN_8c0e77d0();
    }
    return (unsigned char)t74;
}

int syG2Read(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[2];
    register int t4;
    register int t10;
    register int t19;
    register int t24;
    register int t25;
    register int t26;
    register int t27;
    register int t40;
    register int t41;
    register int t42;
    register int t43;
    register int t54;
    register int t55;
    register int t56;
    register int t57;

    *(unsigned int *)(((int)stk + 0)) = a6;
    t4 = 0x0;
    if (a8 != 0) {
        t4 = 0x1;
        if (a8 != 1) {
            if (a8 != 2) {
            } else {
                t4 = 0xFFFFFFFF;
            }
        }
    }
    t10 = 0x0;
    if (a9 != 0) {
        t10 = 0x1;
        if (a9 != 1) {
            if (a9 != 2) {
            } else {
                t10 = 0xFFFFFFFF;
            }
        }
    }
    if (((((struct oD4_int *)((*(int *)0x8C120394)))->v)) == 1) {
        *(unsigned int *)(((int)stk + 4)) = (_builtin_get_imask());
        _builtin_set_imask(0xF);
    }
    syG2DmaSuspendAll();
    FUN_8c1061b0();
    t19 = *(int *)(((int)stk + 0));
    if (t19 != 1) {
        if (t19 != 2) {
            if (t19 == 4) {
                if ((int)a7 > 0) {
                    t24 = a5;
                    t25 = a4;
                    t26 = 0x0;
                    for (;;) {
                        t27 = *(int *)((t25 + 0x0));
                        t26 = (t26 + 0x1);
                        t25 = (t25 + (t4 << 2));
                        *(unsigned int *)((t24 + 0x0)) = t27;
                        t24 = (t24 + (t10 << 2));
                        if ((int)t26 >= (int)a7) {
                            break;
                        }
                    }
                }
            }
        } else {
            if ((int)a7 > 0) {
                t40 = a5;
                t41 = 0x0;
                t42 = a4;
                for (;;) {
                    t43 = *(short *)((t42 + 0x0));
                    t41 = (t41 + 0x1);
                    t42 = (t42 + (t4 << 1));
                    *(unsigned short *)((t40 + 0x0)) = t43;
                    t40 = (t40 + (t10 << 1));
                    if ((int)t41 >= (int)a7) {
                        break;
                    }
                }
            }
        }
    } else {
        if ((int)a7 > 0) {
            t54 = 0x0;
            t55 = a4;
            t56 = a5;
            for (;;) {
                t57 = *(signed char *)((t55 + 0x0));
                t54 = (t54 + 0x1);
                t55 = (t55 + t4);
                *(unsigned char *)((t56 + 0x0)) = t57;
                t56 = (t56 + t10);
                if ((int)t54 >= (int)a7) {
                    break;
                }
            }
        }
    }
    syG2DmaResumeAll();
    if (((((struct oD4_int *)((*(int *)0x8C120394)))->v)) == 1) {
        _builtin_set_imask(((unsigned int)((((*(int *)(((int)stk + 4))) & 0xF) << 2) << 2) >> 4));
    }
    return 0x0;
}

int FUN_8c08ed40(int a4, int a5)
{
    int t0;
    int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;

    t3 = *(int *)(((*(int *)((a4 + 0x4))) + 0x0));
    t4 = *(int *)((t3 + 0x4));
    if (t4 == 0) {
    } else {
        t5 = FUN_8c08f830(t4);
        *(volatile int *)((t3 + 0x10));
        t6 = FUN_8c08dae8(t5);
        t7 = t6;
        if (t6 != 0) {
            t8 = *(signed char *)((t5 + 0x1A));
            if ((*(int *)0x8C0CCD50) != 0) {
                t9 = (FUN_8c020730((unsigned char)t8));
            } else {
                t9 = (FUN_8c020624((unsigned char)t8));
            }
            (((struct o88_uint *)(t3))->v) = t9;
            if ((unsigned short)a5 != 0) {
                t8 = 0x0;
                if (((int)(unsigned char)(*(signed char *)((t5 + 0x1A))) > 0) && (t0 = *(short *)((t6 + 0x2)), (int)(unsigned short)t0 < (int)(unsigned short)a5)) {
                    t0 = 0x0;
                    for (;;) {
                        t0 = (t0 + 0x1);
                        if (((int)(unsigned char)t0 < (int)(unsigned char)(*(signed char *)((t5 + 0x1A)))) && (t1 = (int)(((unsigned int)(unsigned char)t0) >> 31), t2 = *(short *)((((((unsigned char)t0 << 1) + ((unsigned char)t0 << 2)) + t6) + 0x2)), (int)(unsigned short)t2 < (int)(unsigned short)a5)) continue;
                        break;
                    }
                    t8 = t0;
                }
                (((struct o87_uchar *)(t3))->v) = t8;
                t0 = t8;
            } else {
                t1 = FUN_8c08f858(t4);
                t2 = 0x0;
                if ((int)(signed char)t1 > 0) {
                } else {
                    t2 = ((*(signed char *)((t5 + 0x1A))) + 0xFF);
                }
                (((struct o87_uchar *)(t3))->v) = t2;
                t0 = t2;
            }
            t1 = t0;
            t0 = 0x0;
            t2 = t4;
            t4 = 0x0;
            t8 = t6;
            for (;;) {
                if ((int)(unsigned char)t4 >= (int)(unsigned char)(*(signed char *)((t5 + 0x1A)))) {
                    break;
                }
                t2 = 0x8C08DAAC;
                t1 = t3;
                t2 = (FUN_8c08daac(t1, t8));
                t1 = (unsigned char)t4;
                t0 = (*(signed char *)((t2 + 0x6)));
                t8 = (t8 + 0x6);
                t4 = (t4 + 0x1);
                *(unsigned char *)((t1 + ((((struct o88_int *)(t3))->v)))) = t0;
            }
            t7 = 0x1A;
        }
        t0 = t7;
    }
    return t0;
}

int kmSetDisplayMode(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t0;
    register int t16;
    register int t22;
    register int t31;
    register int t37;
    register int t48;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    *(unsigned int *)(((int)stk + 8)) = a7;
    t0 = (((struct o0_int *)0x8C3402E8)->v);
    if (t0 == 0) {
        *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = 0x8C0DF880;
        *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = 0x8C0DFEC0;
        *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = 0x8C0DFAC0;
        *(unsigned int *)(((((int)stk + 0) + 0xC) + 0xC)) = 0x8C0DFEC0;
        if ((0x42 & a4) == 66) {
            (((struct o28_uint *)0x8C340C24)->v) = a4;
            kmyRequestCallback(0xB);
            (((struct o30_uint *)0x8C340C24)->v) = ((((struct o2C_int *)0x8C340C24)->v));
        }
        (((struct o24_uint *)0x8C3402E8)->v) = 0x1;
        (((struct oC_uint *)0x8C3402E8)->v) = a4;
        (((struct o18_uint *)0x8C3402E8)->v) = (*(int *)(((int)stk + 0)));
        (((struct o10_uint *)0x8C3402E8)->v) = (*(int *)(((int)stk + 4)));
        kmyGetDefaultFilterMode(((((struct oC_int *)0x8C3402E8)->v)), (*(int *)(((int)stk + 8))), 0x8C3402FC, 0x8C340308);
        t16 = (((struct o20_int *)0x8C3402E8)->v);
        if ((t16 != 2) && ((t16 != 10) && (((int)t16 < (int)0x1E) || ((int)t16 > (int)0x22)))) {
            (((struct o28_uint *)0x8C3402E8)->v) = 0x0;
        } else {
            (((struct o28_uint *)0x8C3402E8)->v) = 0x1;
        }
        (((struct o1C_uint *)0x8C3402E8)->v) = (((((struct o1C_int *)0x8C3402E8)->v)) | 0x3);
        kmyWaitVBlank(t16);
        t22 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((((int)stk + 0) + 0xC) + ((0x3 & a4) << 2))))))(a4, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        kmySetDisplayBpp((*(int *)(((int)stk + 0))));
        kmBlankScreen(0x1);
        (((struct o0_uint *)0x8C340C24)->v) = 0x1;
        t48 = 0x0;
    } else {
        t48 = 0x1;
        if (t0 == 0x10000) {
            *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = 0x8C0DF4A0;
            *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = 0x8C0DF740;
            *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = 0x8C0DF4A0;
            *(unsigned int *)(((((int)stk + 0) + 0xC) + 0xC)) = 0x8C0DF740;
            (((struct o24_uint *)0x8C3402E8)->v) = 0x1;
            (((struct oC_uint *)0x8C3402E8)->v) = a4;
            (((struct o18_uint *)0x8C3402E8)->v) = (*(int *)(((int)stk + 0)));
            (((struct o10_uint *)0x8C3402E8)->v) = (*(int *)(((int)stk + 4)));
            kmyGetDefaultFilterMode(((((struct oC_int *)0x8C3402E8)->v)), (*(int *)(((int)stk + 8))), 0x8C3402FC, 0x8C340308);
            t31 = (((struct o20_int *)0x8C3402E8)->v);
            if ((t31 != 2) && ((t31 != 10) && (((int)t31 < (int)0x1E) || ((int)t31 > (int)0x22)))) {
                (((struct o28_uint *)0x8C3402E8)->v) = 0x0;
            } else {
                (((struct o28_uint *)0x8C3402E8)->v) = 0x1;
            }
            (((struct o1C_uint *)0x8C3402E8)->v) = (((((struct o1C_int *)0x8C3402E8)->v)) | 0x3);
            kmyWaitVBlank(t31);
            t37 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((((int)stk + 0) + 0xC) + ((0x3 & a4) << 2))))))(a4, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
            kmySetDisplayBpp((*(int *)(((int)stk + 0))));
            kmBlankScreen(0x1);
            (((struct o0_uint *)0x8C340C24)->v) = 0x1;
            t48 = 0x0;
        }
    }
    return t48;
}

int FUN_8c10f8b8(int a4, int a5)
{
    int stk[5];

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
    v0_1 = a4;
    v0_0 = a5;
    *(unsigned int *)(((int)stk + 12)) = v0_0;
    *(unsigned int *)(((int)stk + 16)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
    v0_2 = (0x8C11F45C);
    v0_4 = (0x0);
    v0_0 = (v0_1);
    v0_3 = (v0_1);
    v0_1 = (0x0);
    if (((*(int *)0x8C11F45C) != 0)) goto L_8C10F8F2;
    v0_1 = (0xD000001);
    L_8C10F9BE:;
    if ((v0_1 == 0)) goto L_8C10F9CA;
    FUN_8c0e4588(0x8C10F8B8, v0_1);
    L_8C10F9CA:;
    _builtin_set_imask(((unsigned int)((((*(int *)(((int)stk + 16))) & 0xF) << 2) << 2) >> 4));
    return v0_1;
    L_8C10F8F2:;
    if ((v0_3 != 0)) goto L_8C10F8FC;
    v0_1 = (0x7000103);
    goto L_8C10F9BE;
    L_8C10F8FC:;
    FUN_8c0fd8b8(v0_3, (((int)stk + 0) + 0x8));
    if (((*(int *)(((int)stk + 8))) != 2)) goto L_8C10F912;
    v0_1 = (0x6000001);
    goto L_8C10F9BE;
    L_8C10F912:;
    *(unsigned int *)0x8C37E6A8 = v0_4;
    *(unsigned int *)((v0_0 + 0x18)) = v0_4;
    v0_4 = (((struct o1A8_int *)((*(int *)((v0_2 + 0x0)))))->v);
    v0_5 = (v0_4);
    if ((v0_4 == 0)) goto L_8C10F92A;
    if ((v0_5 == 1)) goto L_8C10F93C;
    goto L_8C10F9BE;
    L_8C10F93C:;
    v0_3 = sdMemBlkQuePush(v0_3, (*(int *)(((int)stk + 12))));
    v0_1 = (v0_3);
    if ((v0_3 != 0)) goto L_8C10F9BE;
    if ((((((struct o190_int *)((*(int *)((v0_2 + 0x0)))))->v)) != 0)) goto L_8C10F9BE;
    sdMemBlkQuePop(((int)stk + 0), (((int)stk + 0) + 0x4));
    v0_2 = sdMemBlkDmaTransfer((*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4))));
    v0_1 = (v0_2);
    if ((v0_2 != 0)) goto L_8C10F9BE;
    if (((*(int *)((v0_0 + 0x10))) != -1)) goto L_8C10F9BE;
    v0_4 = (0x8C0E459C);
    v0_3 = (0x8C116F96);
    L_8C10F9B8:;
    if (((*(int *)((v0_0 + 0x18))) != 1)) goto L_8C10F9B0;
    goto L_8C10F9BE;
    L_8C10F9B0:;
    FUN_8c0e459c();
    FUN_8c116f96();
    goto L_8C10F9B8;
    L_8C10F92A:;
    v0_0 = sdMemBlkCpuTransfer(v0_3, (*(int *)(((int)stk + 12))));
    v0_1 = (v0_0);
    if ((v0_0 == 0)) goto L_8C10F9CA;
    goto L_8C10F9BE;
}

int FUN_8c06220c(void)
{
    register int t0;
    register int t1;

    t0 = (((struct o4_int *)0x8C306240)->v);
    (((struct o4_uint *)0x8C306240)->v) = (t0 + 0x1);
    if ((unsigned int)(t0 + 0x1) >= (unsigned int)0x200) {
        t0 = (0x9000 + ((((struct o8_int *)0x8C305E34)->v)));
    } else {
        if ((unsigned short)(*(short *)((0x8C305E40 + (((((struct o0_int *)0x8C306240)->v)) << 1)))) != 0) {
            for (;;) {
                t1 = (((struct o0_int *)0x8C306240)->v);
                (((struct o0_uint *)0x8C306240)->v) = (t1 + 0x1);
                if ((t1 + 0x1) == 0x200) {
                    (((struct o0_uint *)0x8C306240)->v) = 0x0;
                }
                if ((unsigned short)(*(short *)((0x8C305E40 + (((((struct o0_int *)0x8C306240)->v)) << 1)))) == 0) {
                    break;
                }
            }
        }
        *(unsigned short *)((0x8C305E40 + (((((struct o0_int *)0x8C306240)->v)) << 1))) = 0x1;
        t1 = (((struct o0_int *)0x8C306240)->v);
        t0 = ((((((t1 << 2) << 1) + t1) << 2) << 1) + ((((struct o8_int *)0x8C305E34)->v)));
    }
    *(unsigned int *)((t0 + 0x2C)) = 0xFFFFFFFF;
    *(unsigned int *)((t0 + 0x30)) = 0x0;
    if ((unsigned int)((((struct o0_int *)0x8C305E34)->v)) < (unsigned int)((((struct o4_int *)0x8C306240)->v))) {
        (((struct o0_uint *)0x8C305E34)->v) = (((((struct o0_int *)0x8C305E34)->v)) + 0x1);
    }
    if ((*(int *)((t0 + 0x14))) != 0) {
        *(unsigned int *)(((*(int *)((t0 + 0x14))) + 0x18)) = (*(int *)((t0 + 0x18)));
    }
    if ((*(int *)((t0 + 0x18))) != 0) {
        *(unsigned int *)(((*(int *)((t0 + 0x18))) + 0x14)) = (*(int *)((t0 + 0x14)));
    }
    if ((*(int *)((t0 + 0x1C))) != 0) {
        t1 = *(int *)((t0 + 0x1C));
        *(unsigned int *)((t1 + 0x10)) = ((*(int *)((t1 + 0x10))) - 1);
        if ((*(int *)(((*(int *)((t0 + 0x1C))) + 0x8))) == t0) {
            *(unsigned int *)(((*(int *)((t0 + 0x1C))) + 0x8)) = (*(int *)((t0 + 0x14)));
        }
        if ((*(int *)(((*(int *)((t0 + 0x1C))) + 0xC))) == t0) {
            *(unsigned int *)(((*(int *)((t0 + 0x1C))) + 0xC)) = (*(int *)((t0 + 0x18)));
        }
    }
    *(unsigned int *)((t0 + 0x14)) = 0x0;
    *(unsigned int *)((t0 + 0x18)) = 0x0;
    *(unsigned int *)((t0 + 0x1C)) = 0x0;
    *(unsigned int *)((t0 + 0x0)) = 0x1;
    *(unsigned int *)((t0 + 0x4)) = 0x0;
    return t0;
}

int FUN_8c0a1d46(int a4, int a5, int a6, int a7)
{
    register int t1;
    int t4;
    register int t24;

    *(volatile int *)((a4 + 0x4));
    t1 = (((struct oF8_int *)(a4))->v);
    t4 = *(int *)((a4 + 0x4));
    if ((t4 != 0) && (t4 != 4)) {
        if (t4 != 1) {
            if ((t4 != 2) && (t4 != 3)) {
                if (t4 != 5) {
                } else {
                    *(unsigned int *)((a4 + 0x4)) = 0x4;
                }
            } else {
                FUN_8c110c94((*(int *)((a4 + 0x0))));
                *(unsigned int *)((a4 + 0x4)) = 0x4;
                (((struct oF4_uint *)(a4))->v) = (*(int *)0x8C0C3358);
            }
        }
        (((struct o0_uint *)0x8C0D4224)->v) = (((((struct o0_int *)0x8C0D4224)->v)) - 1);
        if ((*(int *)((((((struct oE0_int *)(a4))->v)) + 0x2C))) == 1) {
            t24 = FUN_8c098a20();
            if (t24 == -1) {
                (((struct o8_uint *)0x8C0D4224)->v) = (((((struct o8_int *)0x8C0D4224)->v)) - 1);
                FUN_8c0a069c(t1);
                FUN_8c099a7c(a4, 0x1);
            } else {
                (((struct o4_uint *)0x8C0D4224)->v) = (((((struct o4_int *)0x8C0D4224)->v)) + 0x1);
                FUN_8c0a1cec(((t24 << 8) + 0x8C318184), a4);
                *(unsigned int *)((((t24 << 8) + 0x8C318184) + 0x4)) = 0x3;
                *(unsigned int *)(((((t1 << 2) << 2) + 0x8C31B984) + 0x0)) = 0x2;
                *(unsigned int *)(((((t1 << 2) << 2) + 0x8C31B984) + 0x8)) = ((t24 << 8) + 0x8C318184);
                *(unsigned int *)(((((t1 << 2) << 2) + 0x8C31B984) + 0x4)) = t24;
            }
        } else {
            (((struct o8_uint *)0x8C0D4224)->v) = (((((struct o8_int *)0x8C0D4224)->v)) - 1);
            FUN_8c0a069c(t1);
            FUN_8c099a7c(a4, 0x1);
        }
        return FUN_8c0a04aa();
    }
    (((struct o20_uint *)0x8C0D4224)->v) = (((((struct o20_int *)0x8C0D4224)->v)) + 0x1);
    return t4;
}

int FUN_8c015820(int a4)
{
    register int t3;

    if ((*(int *)0x8C0CCD50) != 0) {
        t3 = (FUN_8c020730(0x14C));
    } else {
        t3 = (FUN_8c020624(0x14C));
    }
    *(unsigned int *)((a4 + 0x0)) = t3;
    if (t3 == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0CF3BC), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BD80C, 0x48);
    }
    FUN_8c020c08((*(int *)((a4 + 0x0))), 0x0, 0x14C);
    (((struct o8_float *)((*(int *)((a4 + 0x0)))))->v) = 0.0f;
    (((struct oC_float *)((*(int *)((a4 + 0x0)))))->v) = 0.099999994f;
    (((struct o10_float *)((*(int *)((a4 + 0x0)))))->v) = 0.099999994f;
    (((struct o18_float *)((*(int *)((a4 + 0x0)))))->v) = 0.799999952f;
    (((struct o1C_float *)((*(int *)((a4 + 0x0)))))->v) = 0.799999952f;
    (((struct o20_float *)((*(int *)((a4 + 0x0)))))->v) = 0.799999952f;
    (((struct o38_float *)((*(int *)((a4 + 0x0)))))->v) = 1.0f;
    (((struct o3C_float *)((*(int *)((a4 + 0x0)))))->v) = 0.0f;
    (((struct o40_float *)((*(int *)((a4 + 0x0)))))->v) = 1.0f;
    (((struct o4C_uint *)((*(int *)((a4 + 0x0)))))->v) = 0x0;
    FUN_8c020c08(((*(int *)((a4 + 0x0))) + 0x50), 0x0, 0x90);
    FUN_8c020c08(((*(int *)((a4 + 0x0))) + 0xE0), 0x0, 0x40);
    *(unsigned int *)(((*(int *)((a4 + 0x0))) + 0x0)) = 0xFFFFFFFF;
    (((struct o130_uint *)((*(int *)((a4 + 0x0)))))->v) = 0x0;
    (((struct o138_uint *)((*(int *)((a4 + 0x0)))))->v) = 0x0;
    (((struct o13C_uint *)((*(int *)((a4 + 0x0)))))->v) = 0x0;
    (((struct o140_uint *)((*(int *)((a4 + 0x0)))))->v) = 0x0;
    (((struct o144_float *)((*(int *)((a4 + 0x0)))))->v) = ((((struct o0_float *)0x8C0C4104)->v));
    (((struct o134_uint *)((*(int *)((a4 + 0x0)))))->v) = ((((struct o4_int *)0x8C0C4104)->v));
    (((struct o148_uchar *)((*(int *)((a4 + 0x0)))))->v) = 0x0;
    return 0x148;
}

int FUN_8c0a2aa0(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = *(signed char *)0x8C0D42E4;
    if (((((struct o2_short *)0x8C0D4348)->v)) == 0) {
        ERM_fn_vUpdateLastError(0x1, t0, 0x0, 0x2, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C33CC, 0x96);
        t1 = 0x7FFF;
    } else {
        if (((((struct o0_short *)0x8C0D4348)->v)) == 16) {
            ERM_fn_vUpdateLastError(0x1, t0, 0x0, 0x7, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C33CC, 0x9B);
            t2 = 0x7FFF;
        } else {
            if ((int)(short)a4 > (int)0x2) {
                ERM_fn_vUpdateLastError(0x1, t0, 0x0, 0x3, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C33CC, 0xA0);
                t3 = 0x7FFF;
            } else {
                if ((*(int *)((((short)a4 << 2) + 0x8C31BE60))) == 0) {
                    ERM_fn_vUpdateLastError(0x1, t0, 0x0, 0x4, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C33CC, 0xA5);
                    t4 = 0x7FFF;
                } else {
                    t5 = 0x0;
                    for (;;) {
                        if ((*(short *)((((((((short)t5 << 2) << 1) + (short)t5) << 2) + 0x8C31BE6C) + 0x2))) != 0) {
                            t5 = (t5 + 0x1);
                            if ((int)(short)t5 >= (int)0x10) {
                                break;
                            }
                            continue;
                        }
                        break;
                    }
                    if ((short)t5 == 16) {
                        ERM_fn_vUpdateLastError(0x1, t0, 0x0, 0x7, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C33CC, 0xAD);
                        t0 = 0x7FFF;
                    } else {
                        *(unsigned short *)((((((((short)t5 << 2) << 1) + (short)t5) << 2) + 0x8C31BE6C) + 0x0)) = a4;
                        *(unsigned short *)((((((((short)t5 << 2) << 1) + (short)t5) << 2) + 0x8C31BE6C) + 0x2)) = 0x1;
                        (((struct o0_ushort *)0x8C0D4348)->v) = (((((struct o0_short *)0x8C0D4348)->v)) + 0x1);
                        t0 = t5;
                    }
                    t4 = t0;
                }
                t3 = t4;
            }
            t2 = t3;
        }
        t1 = t2;
    }
    return t1;
}

int mpdrv_make_exdevicedata(int a4, int a5, int a6, int a7, int a8)
{
    int stk[1];
    register int t2;
    register int t16;
    register int t62;
    register int t63;
    register int t64;
    int t65;

    *(unsigned char *)(((int)stk + 0)) = a4;
    make_header(a7, a8);
    *(unsigned char *)((a7 + 0x2)) = 0x0;
    *(unsigned char *)((a7 + 0x3)) = 0x0;
    t2 = *(signed char *)(((int)stk + 0));
    if (((unsigned char)(*(signed char *)((a5 + 0x2))) & (unsigned char)t2) != 0) {
        *(unsigned char *)((a7 + 0x4)) = 0x1;
        *(unsigned char *)((a7 + 0x0)) = 0x0;
        *(unsigned int *)((a7 + 0x24)) = ((*(int *)((a7 + 0x24))) + 0x1);
    }
    if (((unsigned char)(*(signed char *)((a5 + 0x3))) & (unsigned char)t2) != 0) {
        *(unsigned char *)((a7 + 0x4)) = 0x4;
        *(unsigned char *)((a7 + 0x0)) = 0x0;
        *(unsigned char *)((a7 + 0x3)) = 0x1;
        *(unsigned int *)((a7 + 0x24)) = 0x0;
    }
    if (((unsigned char)(*(signed char *)((a5 + 0x0))) & (unsigned char)t2) != 0) {
        t16 = *(signed char *)((a7 + 0x7));
        if (t16 == 0) {
            if ((*(signed char *)((a7 + 0x0))) == 0) {
            } else {
                *(unsigned char *)((a7 + 0x4)) = 0x0;
            }
        } else {
            if ((unsigned char)t16 == 1) {
                if ((unsigned char)(*(signed char *)((a7 + 0x8))) == 5) {
                    *(unsigned char *)((a7 + 0x2)) = 0x1;
                    *(unsigned char *)((a7 + 0x0)) = 0x1;
                    *(unsigned char *)((a7 + 0x4)) = 0x0;
                } else {
                    *(unsigned int *)((a7 + 0x24)) = ((*(int *)((a7 + 0x24))) + 0x1);
                    if ((unsigned int)(*(int *)((a7 + 0x24))) <= (unsigned int)((((struct o10D8_int *)((*(int *)0x8C3664AC)))->v))) {
                        *(unsigned char *)((a7 + 0x4)) = 0x1;
                    } else {
                        *(unsigned char *)((a7 + 0x0)) = 0x0;
                        *(unsigned char *)((a7 + 0x4)) = 0xFF;
                        *(unsigned int *)((a7 + 0x24)) = 0x0;
                    }
                }
            } else {
                if ((unsigned char)(*(signed char *)((a7 + 0x7))) == 4) {
                    *(unsigned char *)((a7 + 0x3)) = 0x1;
                    *(unsigned char *)((a7 + 0x0)) = 0x0;
                    *(unsigned char *)((a7 + 0x4)) = 0xFF;
                    *(unsigned int *)((a7 + 0x24)) = 0x0;
                } else {
                    if ((*(signed char *)((a7 + 0x7))) != 0) {
                        *(unsigned char *)((a7 + 0x4)) = 0x0;
                    }
                }
            }
        }
    } else {
        *(unsigned char *)((a7 + 0x4)) = 0xFF;
        *(unsigned char *)((a7 + 0x0)) = 0x0;
    }
    if (((*(signed char *)((a7 + 0x0))) != 0) && ((t62 = *(signed char *)((a7 + 0x7)), t62 != 0) && ((t63 = *(int *)0x8C3664AC, t64 = (((struct o10C4_int *)(t63))->v), t64 == 1) && ((t65 = *(int *)((a8 + 0x0)), t65 != -1) && (t65 != 0xFFFFFF00))))) {
        mpdrv_swaplong(a8, ((unsigned char)(*(int *)((a8 + 0x0))) + 0x1));
    }
    if ((*(signed char *)((a7 + 0x2))) != 0) {
        (((struct o10_uchar *)(a6))->v) = 0x0;
        mpdrv_make_deviceinfo(a6, a7, a8);
    }
    if ((*(signed char *)((a7 + 0x3))) != 0) {
        (((struct o10_uchar *)(a6))->v) = 0x0;
        mpdrv_clear_deviceinfo(a6);
    }
    return 0x0;
}

int FUN_8c01d44c(int a4, int a5, int a6)
{
    int stk[1];

    register int R1;
    register int R2;
    register int R3;
    register int R8;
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
    v0_0 = a4;
    v0_5 = a5;
    v0_7 = a6;
    *(unsigned int *)(((int)stk + 0)) = v0_7;
    v0_1 = (v0_0);
    v0_4 = (0x0);
    v0_7 = (0x0);
    if (((*(int *)(((int)stk + 0))) != 127)) goto L_8C01D476;
    return FUN_8c01d3a0(v0_1, v0_5);
    L_8C01D476:;
    v0_8 = (((struct o68_int *)(((*(int *)0x8C15D978) + (v0_5 * 0x74))))->v);
    v0_6 = (0x68);
    v0_2 = ((v0_5 * 0x74));
    v0_3 = (0x8C15D978);
    v0_0 = (v0_8);
    v0_5 = (0x1);
    if ((v0_8 == 0)) goto L_8C01D4C6;
    L_8C01D48C:;
    if (((*(int *)((v0_0 + 0x4))) != v0_1)) goto L_8C01D4C0;
    v0_7 = (v0_5);
    L_8C01D4C6:;
    if ((v0_7 != 0)) goto L_8C01D56A;
    v0_5 = FUN_8c076766(0x0, 0x14);
    *(unsigned int *)((v0_5 + 0x8)) = v0_4;
    *(unsigned int *)((v0_5 + 0xC)) = v0_4;
    *(unsigned int *)((v0_5 + 0x10)) = v0_4;
    v0_0 = (v0_5);
    if (((*(int *)((v0_5 + 0x8))) == 0)) goto L_8C01D4E6;
    *(unsigned int *)(((*(int *)((v0_0 + 0x8))) + 0xC)) = (*(int *)((v0_0 + 0xC)));
    L_8C01D4E6:;
    if (((*(int *)((v0_0 + 0xC))) == 0)) goto L_8C01D4F2;
    *(unsigned int *)(((*(int *)((v0_0 + 0xC))) + 0x8)) = (*(int *)((v0_0 + 0x8)));
    L_8C01D4F2:;
    if (((*(int *)((v0_0 + 0x10))) == 0)) goto L_8C01D51C;
    v0_5 = *(int *)((v0_0 + 0x10));
    *(unsigned int *)((v0_5 + 0x8)) = ((*(int *)((v0_5 + 0x8))) - 1);
    if (((*(int *)(((*(int *)((v0_0 + 0x10))) + 0x0))) != v0_0)) goto L_8C01D50E;
    *(unsigned int *)(((*(int *)((v0_0 + 0x10))) + 0x0)) = (*(int *)((v0_0 + 0x8)));
    L_8C01D50E:;
    if (((*(int *)(((*(int *)((v0_0 + 0x10))) + 0x4))) != v0_0)) goto L_8C01D51C;
    *(unsigned int *)(((*(int *)((v0_0 + 0x10))) + 0x4)) = (*(int *)((v0_0 + 0xC)));
    L_8C01D51C:;
    *(unsigned int *)((v0_0 + 0x8)) = v0_4;
    *(unsigned int *)((v0_0 + 0xC)) = v0_4;
    *(unsigned int *)((v0_0 + 0x10)) = v0_4;
    *(unsigned int *)((v0_0 + 0x8)) = v0_4;
    *(unsigned int *)((v0_0 + 0xC)) = ((((struct o6C_int *)(((*(int *)((v0_3 + 0x0))) + v0_2)))->v));
    *(unsigned int *)((v0_0 + 0x10)) = (((*(int *)((v0_3 + 0x0))) + v0_2) + 0x68);
    v0_4 = *(int *)((v0_3 + 0x0));
    v0_6 = (0x68);
    v0_5 = (v0_4);
    if ((((((struct o68_int *)((v0_4 + v0_2)))->v)) != 0)) goto L_8C01D54C;
    *(unsigned int *)(((v0_5 + v0_2) + v0_6)) = v0_0;
    L_8C01D554:;
    (((struct o6C_uint *)(((*(int *)((v0_3 + 0x0))) + v0_2)))->v) = v0_0;
    v0_3 = *(int *)((v0_3 + 0x0));
    (((struct o70_uint *)((v0_3 + v0_2)))->v) = (((((struct o70_int *)((v0_3 + v0_2)))->v)) + 0x1);
    *(unsigned int *)((v0_0 + 0x4)) = v0_1;
    v0_6 = (0x70);
    L_8C01D56A:;
    *(unsigned int *)((v0_0 + 0x0)) = (*(int *)(((int)stk + 0)));
    return v0_6;
    L_8C01D54C:;
    *(unsigned int *)((((((struct o6C_int *)((v0_5 + v0_2)))->v)) + 0x8)) = v0_0;
    goto L_8C01D554;
    L_8C01D4C0:;
    v0_8 = *(int *)((v0_0 + 0x8));
    v0_0 = (v0_8);
    if ((v0_8 != 0)) goto L_8C01D48C;
    goto L_8C01D4C6;
}

float FUN_8c0998e8(int a4, int a5, int a6)
{
    int stk[5];

    register int R3;
    register float F0;
    register float F2;
    register float F3;
    register float F6;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    v0_0 = a4;
    v0_1 = a5;
    v0_2 = a6;
    *(unsigned int *)(((int)stk + 4)) = v0_0;
    *(unsigned int *)(((int)stk + 0)) = v0_1;
    v0_0 = (v0_2);
    v0_1 = (0x0);
    L_8C099A04:;
    if (((int)v0_1 < (int)(*(int *)(((int)stk + 4))))) goto L_8C099920;
    return F0;
    L_8C099920:;
    v0_4 = *(int *)(((int)stk + 0));
    v0_3 = (((struct o2E_short *)(((v0_1 * 0x68) + v0_4)))->v);
    v0_2 = (v0_3);
    v0_2 = (((v0_1 * 0x68) + v0_4));
    if (((unsigned char)(-((((v0_3 == 99)) ? 1 : 0) - 1)) == 0)) goto L_8C099A02;
    w0_1 = *(float *)((v0_2 + 0x0));
    w0_0 = (1.0f);
    w0_2 = (w0_1);
    if ((!(w0_1 > 1.0f))) goto L_8C0999CE;
    *(float *)((v0_2 + 0x0)) = w0_0;
    w0_1 = (((struct o3C_float *)(v0_2))->v);
    w0_2 = (((struct o40_float *)(v0_2))->v);
    w0_0 = (((struct o44_float *)(v0_2))->v);
    w0_2 = (w0_2 * w0_2);
    w0_2 = w0_2 + w0_1 * w0_1;
    w0_1 = w0_2;
    w0_1 = w0_1 + w0_0 * w0_0;
    w0_0 = iaFsrra(w0_1);
    *(float *)(((int)stk + 8)) = (w0_0 * ((((struct o3C_float *)(v0_2))->v)));
    *(float *)(((int)stk + 12)) = (w0_0 * ((((struct o40_float *)(v0_2))->v)));
    *(float *)(((int)stk + 16)) = (w0_0 * ((((struct o44_float *)(v0_2))->v)));
    *(float *)(((int)stk + 8)) = (((((struct o54_float *)(v0_2))->v)) * (*(float *)(((int)stk + 8))));
    *(float *)(((int)stk + 12)) = (((((struct o54_float *)(v0_2))->v)) * (*(float *)(((int)stk + 12))));
    *(float *)(((int)stk + 16)) = (((((struct o54_float *)(v0_2))->v)) * (*(float *)(((int)stk + 16))));
    FUN_8c070334((((int)stk + 0) + 0x8), (((int)stk + 0) + 0x8), (v0_2 + 0x48));
    v0_2 = ((FUN_8c07042a((v0_2 + 0x10), (((int)stk + 0) + 0x8))));
    v0_2 = (0x8C07042A);
    L_8C099A02:;
    v0_1 = ((v0_1 + 0x1));
    goto L_8C099A04;
    L_8C0999CE:;
    if ((0.0f > w0_2)) goto L_8C099A02;
    (((struct o30_float *)(v0_2))->v) = (((-(*(float *)((v0_2 + 0x0)))) + w0_0) * (*(float *)((v0_0 + 0x0))));
    (((struct o34_float *)(v0_2))->v) = (((-(*(float *)((v0_2 + 0x0)))) + w0_0) * ((((struct o4_float *)(v0_0))->v)));
    w0_1 = (((struct o8_float *)(v0_0))->v);
    (((struct o38_float *)(v0_2))->v) = (((-(*(float *)((v0_2 + 0x0)))) + w0_0) * w0_1);
    v0_2 = (0x38);
    w0_0 = (w0_1);
    goto L_8C099A02;
}
