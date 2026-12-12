/* Straight-line functions with calls and guards (batch gen_ci): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o10B4_int { char p[0x10B4]; int v; };
struct o10C4_int { char p[0x10C4]; int v; };
struct o10CC_int { char p[0x10CC]; int v; };
struct o11_uchar { char p[0x11]; unsigned char v; };
struct o12_uchar { char p[0x12]; unsigned char v; };
struct o13_uchar { char p[0x13]; unsigned char v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uchar { char p[0x14]; unsigned char v; };
struct o15_uchar { char p[0x15]; unsigned char v; };
struct o16_uchar { char p[0x16]; unsigned char v; };
struct o17_uchar { char p[0x17]; unsigned char v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uchar { char p[0x18]; unsigned char v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o19_uchar { char p[0x19]; unsigned char v; };
struct o1A_uchar { char p[0x1A]; unsigned char v; };
struct o1B_uchar { char p[0x1B]; unsigned char v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uchar { char p[0x20]; unsigned char v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o21_uchar { char p[0x21]; unsigned char v; };
struct o22_uchar { char p[0x22]; unsigned char v; };
struct o23_uchar { char p[0x23]; unsigned char v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uchar { char p[0x24]; unsigned char v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o25_uchar { char p[0x25]; unsigned char v; };
struct o26_uchar { char p[0x26]; unsigned char v; };
struct o27_uchar { char p[0x27]; unsigned char v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uchar { char p[0x28]; unsigned char v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o29_uchar { char p[0x29]; unsigned char v; };
struct o2A_uchar { char p[0x2A]; unsigned char v; };
struct o2B_uchar { char p[0x2B]; unsigned char v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uchar { char p[0x2C]; unsigned char v; };
struct o2D_uchar { char p[0x2D]; unsigned char v; };
struct o2E_uchar { char p[0x2E]; unsigned char v; };
struct o2F_uchar { char p[0x2F]; unsigned char v; };
struct o3_uchar { char p[0x3]; unsigned char v; };
struct o30_int { char p[0x30]; int v; };
struct o30_uchar { char p[0x30]; unsigned char v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o31_uchar { char p[0x31]; unsigned char v; };
struct o32_uchar { char p[0x32]; unsigned char v; };
struct o33_uchar { char p[0x33]; unsigned char v; };
struct o34_uchar { char p[0x34]; unsigned char v; };
struct o35_uchar { char p[0x35]; unsigned char v; };
struct o36_uchar { char p[0x36]; unsigned char v; };
struct o37_uchar { char p[0x37]; unsigned char v; };
struct o38_uchar { char p[0x38]; unsigned char v; };
struct o39_uchar { char p[0x39]; unsigned char v; };
struct o3A_uchar { char p[0x3A]; unsigned char v; };
struct o3B_uchar { char p[0x3B]; unsigned char v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o74_int { char p[0x74]; int v; };
struct o78_int { char p[0x78]; int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uchar { char p[0x8]; unsigned char v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o9_uchar { char p[0x9]; unsigned char v; };
struct o90_ushort { char p[0x90]; unsigned short v; };
struct oA_uchar { char p[0xA]; unsigned char v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_int { char p[0xAC]; int v; };
struct oB_uchar { char p[0xB]; unsigned char v; };
struct oB0_int { char p[0xB0]; int v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oBC_int { char p[0xBC]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_uchar { char p[0xC]; unsigned char v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oD_uchar { char p[0xD]; unsigned char v; };
struct oDB_uchar { char p[0xDB]; unsigned char v; };
struct oE_uchar { char p[0xE]; unsigned char v; };
struct oF_uchar { char p[0xF]; unsigned char v; };
struct oF1_uchar { char p[0xF1]; unsigned char v; };
struct oF8_int { char p[0xF8]; int v; };
struct oFCC_int { char p[0xFCC]; int v; };
struct oFCC_uint { char p[0xFCC]; unsigned int v; };
struct oFD8_int { char p[0xFD8]; int v; };
struct oFD8_uint { char p[0xFD8]; unsigned int v; };
struct oFDC_int { char p[0xFDC]; int v; };
struct oFDC_uint { char p[0xFDC]; unsigned int v; };
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_0c187a88(int, int, int);
int FUN_8c012acc(int);
int FUN_8c01673e(int, int, int);
int FUN_8c0169f8(int, int, int);
int FUN_8c019980(int, int, int);
int FUN_8c019cf8(int, int);
int FUN_8c02059e(int);
int FUN_8c0205d8(int);
int FUN_8c020624(int);
int FUN_8c020730(int);
int FUN_8c020758(int);
int FUN_8c0215c0(int, int, int, int, float, float, float);
int FUN_8c049a60(void);
int FUN_8c04d8da(int);
int FUN_8c0543c0(int);
int FUN_8c0584c4(int);
int FUN_8c05a932(int);
int FUN_8c05aac4(int, int);
int FUN_8c05af2c(int, int, int, int);
int FUN_8c05b2c8(int, int, int);
int FUN_8c05b480(int);
extern int FUN_8c064b2a();
int FUN_8c066550(int);
int FUN_8c06cc20(int, int);
int FUN_8c06e3d6(void);
int FUN_8c06e6f8(void);
int FUN_8c06ee0a(int, int);
int FUN_8c070334(int, int, int);
int FUN_8c070352(int, int, int);
int FUN_8c076f4c(void);
int FUN_8c077d46(int);
int FUN_8c077d54(int);
int FUN_8c0794a0(int, int, int);
int FUN_8c07bae0(void);
int FUN_8c08eea0(int, int, int);
int FUN_8c091fbe(int, float);
int FUN_8c0d06a2(void);
int FUN_8c0ffcc4(int, int, int);
int FUN_8c0ffdb4(int, int, int);
int SAI_dc_fn_lReadSaveBuffer(int, int, int, int);
int kmiWriteRegister(int, int);
int mpdrv_insertnop(int);
int mpdrv_v2p(int);
int sprintf(int, int, int, int, int, int);
int FUN_8c0f2f94(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c058700(int a4, int a5, int a6, int a7, float f4, float f5, float f6);
int integer_text(int a4, int a5, int a6, int a7);
int FUN_8c08982a(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c048520(int a4, int a5, int a6, int a7);
int FUN_8c0aa0a0(int a4, int a5, int a6, float f4, float f5, float f6, float f7);
int FUN_8c05b920(int a4);
int FUN_8c0a04aa(void);
int FUN_8c081eec(int a4, int a5, int a6, int a7);
int FUN_8c025562(int a4, int a5, int a6, float f4);
int FUN_8c0264e6(int a4, int a5, int a6, float f4);
int fn_ucLoadGameTableValue(int a4, int a5);
int FUN_8c10cb60(int a4, int a5);
int FUN_8c089a2e(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c101a3c(int a4, int a5);
int FUN_8c062980(int a4, int a5);

int FUN_8c0f2f94(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[7];
    register int t2;
    register int t3;
    register int t17;
    register int t21;
    register int t22;
    register int t23;
    register int t30;
    register int t42;
    register int t37;
    register int t38;
    register int t39;
    register int t40;
    register int t53;
    register int t47;
    register int t48;
    register int t49;
    register int t50;
    register int t68;
    register int t69;
    register int t70;
    register int t81;
    register int t82;
    register int t83;
    register int t84;
    register int t99;
    register int t5;
    int t6;
    register int t7;
    register int t61;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned char *)(((int)stk + 20)) = a5;
    *(unsigned int *)(((int)stk + 8)) = a6;
    *(unsigned int *)(((int)stk + 12)) = ((a7 + a9) + 0x3);
    *(unsigned char *)(((int)stk + 16)) = (*(signed char *)(((*(int *)(((int)stk + 4))) + 0x8C11D124)));
    t2 = *(signed char *)(((((int)stk + 4) + 0xC) + 0x0));
    t3 = *(int *)0x8C3664AC;
    if (((int)((((struct o10CC_int *)(t3))->v)) > 0) && ((t5 = (((struct oFD8_int *)(t3))->v), (int)t5 > 0) && (t6 = (((struct oFCC_int *)(t3))->v), t7 = *(int *)((t6 + 0x0)), (((int)(unsigned char)(t2 & 0xC0) >> 6) & 0x3) == ((short)((unsigned int)t7 >> 16) & 0x3)))) {
        mpdrv_insertnop(((((struct o10CC_int *)(t3))->v)));
    }
    t17 = *(int *)0x8C3664AC;
    (((struct oFCC_uint *)(t17))->v) = (((((struct oFCC_int *)(t17))->v)) + (((((struct oFD8_int *)(t17))->v)) << 2));
    t21 = (((struct oFCC_int *)((*(int *)0x8C3664AC)))->v);
    *(unsigned int *)(((int)stk + 24)) = (unsigned char)(a7 + a9);
    *(unsigned int *)((t21 + 0x0)) = (((((int)(unsigned char)(t2 & 0xC0) >> 6) & 0x3) << 16) | (unsigned char)(a7 + a9));
    *(int *)((int)stk + 0) = (t21 + 0x4);
    t22 = *(int *)0x8C3664AC;
    t23 = (((struct o10B4_int *)(t22))->v);
    *(unsigned int *)(((t21 + 0x4) + 0x0)) = (mpdrv_v2p((*(int *)((((*(int *)(((int)stk + 4))) << 2) + ((t22 + 0xFE8) + (((((t23 << 1) + t23) << 2) << 2) << 1)))))));
    t30 = *(int *)(((int)stk + 8));
    *(unsigned int *)(((int)stk + 8)) = (unsigned char)(*(signed char *)(((int)stk + 20)));
    *(unsigned int *)(((int)stk + 4)) = (unsigned char)(*(signed char *)(((int)stk + 16)));
    if (((((struct o10C4_int *)((*(int *)0x8C3664AC)))->v)) == 1) {
        *(unsigned int *)(((t21 + 0x8) + 0x0)) = (((((((*(int *)(((int)stk + 8))) << 16) << 8) & 0xFF000000) | (((*(int *)(((int)stk + 4))) << 16) & 0xFF0000)) | (((unsigned char)(t2 & 0xC0) << 8) & 0xFF00)) | (*(int *)(((int)stk + 24))));
        t42 = (t21 + 0xC);
        if ((int)a7 > 0) {
            t37 = t30;
            t38 = 0x0;
            t39 = (t21 + 0xC);
            for (;;) {
                t40 = *(int *)((t37 + 0x0));
                t37 = (t37 + 0x4);
                t38 = (t38 + 0x1);
                *(unsigned int *)((t39 + 0x0)) = t40;
                t39 = (t39 + 0x4);
                if ((int)t38 >= (int)a7) {
                    break;
                }
            }
            t42 = t39;
        }
        t61 = t42;
    } else {
        *(unsigned int *)(((t21 + 0x8) + 0x0)) = ((((((unsigned char)(t2 & 0xC0) << 16) & 0xFF0000) | (((*(int *)(((int)stk + 4))) << 8) & 0xFF00)) | ((((a7 + a9) << 16) << 8) & 0xFF000000)) | (*(int *)(((int)stk + 8))));
        t53 = (t21 + 0xC);
        if ((int)a7 > 0) {
            t47 = t30;
            t48 = 0x0;
            t49 = (t21 + 0xC);
            for (;;) {
                t50 = *(int *)((t47 + 0x0));
                t47 = (t47 + 0x4);
                t48 = (t48 + 0x1);
                *(unsigned int *)((t49 + 0x0)) = ((((((t50 << 16) << 8) & 0xFF000000) | ((t50 << 8) & 0xFF0000)) | (((int)t50 >> 8) & 0xFF00)) | (unsigned char)(signed char)((unsigned int)((unsigned int)t50 >> 16) >> 8));
                t49 = (t49 + 0x4);
                if ((int)t48 >= (int)a7) {
                    break;
                }
            }
            t53 = t49;
        }
        t61 = t53;
    }
    if (((((struct o10C4_int *)((*(int *)0x8C3664AC)))->v)) == 1) {
        if ((int)a9 > 0) {
            t68 = a8;
            t69 = 0x0;
            t70 = t61;
            for (;;) {
                t69 = (t69 + 0x1);
                *(unsigned int *)((t70 + 0x0)) = ((((((*(signed char *)((t68 + 0x1))) << 16) & 0xFF0000) | (((*(signed char *)((t68 + 0x2))) << 8) & 0xFF00)) | ((((*(signed char *)((t68 + 0x0))) << 16) << 8) & 0xFF000000)) | (unsigned char)(*(signed char *)((t68 + 0x3))));
                t70 = (t70 + 0x4);
                t68 = (t68 + 0x4);
                if ((int)t69 >= (int)a9) {
                    break;
                }
            }
        }
    } else {
        if ((int)a9 > 0) {
            t81 = 0x0;
            t82 = a8;
            t83 = t61;
            for (;;) {
                t84 = *(int *)((t82 + 0x0));
                t82 = (t82 + 0x4);
                t81 = (t81 + 0x1);
                *(unsigned int *)((t83 + 0x0)) = t84;
                t83 = (t83 + 0x4);
                if ((int)t81 >= (int)a9) {
                    break;
                }
            }
        }
    }
    (((struct oFD8_uint *)((*(int *)0x8C3664AC)))->v) = (*(int *)(((int)stk + 12)));
    t99 = *(int *)0x8C3664AC;
    (((struct oFDC_uint *)(t99))->v) = (((((struct oFDC_int *)(t99))->v)) + ((*(int *)(((int)stk + 12))) << 2));
    return 0x0;
}

int FUN_8c058700(int a4, int a5, int a6, int a7, float f4, float f5, float f6)
{
    int stk[4];

    register int R1;
    register int R2;
    register int R3;
    register int T_;
    register int FPUL_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    v0_2 = a4;
    v0_4 = a5;
    v0_5 = a6;
    w0_0 = f4;
    w0_1 = f5;
    w0_1 = f6;
    v0_3 = *(int *)((v0_2 + 0x0));
    v0_7 = (v0_3);
    v0_0 = (v0_4);
    v0_1 = (v0_5);
    v0_6 = (0x8C077D46);
    v0_2 = (v0_2);
    v0_8 = (0x8C077E0A);
    if ((v0_3 == 2)) goto L_8C058726;
    v0_3 = ((int (*)(int, int, int, int))(FUN_8c064b2a))(v0_2, v0_4, v0_5, a7);
    v0_4 = *(int *)((v0_2 + 0x8));
    *(unsigned int *)(((int)stk + 0)) = v0_4;
    v0_3 = ((FUN_8c077d46(v0_4)));
    v0_2 = (v0_4);
    if ((v0_4 == 0)) goto L_8C0588F2;
    L_8C0588CC:;
    if (((*(int *)((v0_2 + 0x0))) != 2)) goto L_8C0588E6;
    v0_4 = (unsigned char)(FUN_8c066550(v0_2)) != 0;
    if (v0_4) goto L_8C0588E6;
    v0_2 = ((int (*)(int, int, int))(FUN_8c058700))(v0_2, v0_0, v0_1);
    L_8C0588E6:;
    v0_4 = v0_3 != 0;
    v0_2 = v0_3;
    v0_3 = ((FUN_8c077d46(v0_3)));
    v0_2 = v0_2;
    if (v0_4) goto L_8C0588CC;
    L_8C0588F2:;
    v0_7 = ((FUN_8c076f4c()));
    L_8C0588F8:;
    return v0_7;
    L_8C058726:;
    v0_8 = *(int *)((v0_2 + 0x4));
    v0_6 = *(int *)((v0_8 + 0x4));
    v0_3 = (v0_6);
    v0_8 = (v0_8);
    if ((v0_6 != 0)) goto L_8C058732;
    goto L_8C0588F8;
    L_8C058732:;
    if (((*(signed char *)((v0_3 + 0x24))) != 0)) goto L_8C058766;
    if ((((unsigned char)(*(signed char *)((0x25 + (*(int *)((v0_8 + 0x4)))))) & 4) == 0)) goto L_8C05874A;
    v0_7 = (0x1);
    L_8C05874C:;
    v0_6 = (unsigned char)v0_7 == 1;
    v0_7 = ((unsigned char)v0_7);
    if (v0_6) goto L_8C058756;
    goto L_8C0588F8;
    L_8C058756:;
    v0_7 = (0x8C157E20);
    if (((*(int *)(((*(int *)((v0_8 + 0x4))) + 0x14))) != (*(int *)0x8C157E20))) goto L_8C058766;
    goto L_8C0588F8;
    L_8C058766:;
    v0_4 = ((int (*)(int, int, int))(FUN_8c064b2a))(v0_2, v0_4, v0_5);
    if (((*(signed char *)((v0_3 + 0x24))) == 0)) goto L_8C058776;
    v0_4 = *(int *)((v0_2 + 0xC));
    v0_6 = ((FUN_8c077d54(v0_4)));
    v0_3 = (v0_4);
    v0_8 = (0x8C077D54);
    if ((v0_4 == 0)) goto L_8C0588F2;
    L_8C05888C:;
    if (((*(int *)((v0_3 + 0x0))) != 2)) goto L_8C0588A6;
    v0_4 = (unsigned char)(FUN_8c066550(v0_2)) != 0;
    if (v0_4) goto L_8C0588A6;
    v0_3 = ((int (*)(int, int, int))(FUN_8c058700))(v0_3, v0_0, v0_1);
    L_8C0588A6:;
    v0_4 = v0_6 != 0;
    v0_3 = v0_6;
    v0_6 = ((FUN_8c077d54(v0_6)));
    v0_3 = v0_3;
    if (v0_4) goto L_8C05888C;
    goto L_8C0588F2;
    L_8C058776:;
    if (((*(signed char *)0x8C1589F2) == 0)) goto L_8C058786;
    if ((((*(int *)((v0_3 + 0x20))) & 0x100000) == 0)) goto L_8C058830;
    L_8C058786:;
    if ((v0_2 != v0_0)) goto L_8C058796;
    (((struct o25_uchar *)(v0_3))->v) = ((*(signed char *)((v0_3 + 0x25))) & 0x7F);
    L_8C05882C:;
    FUN_8c0584c4(v0_2);
    L_8C058830:;
    FUN_8c076f4c();
    v0_3 = ((int (*)(int))(FUN_8c064b2a))(v0_2);
    if ((v0_2 != (*(int *)0x8C157FA4))) goto L_8C0588F2;
    v0_4 = *(int *)((v0_2 + 0x8));
    *(unsigned int *)(((int)stk + 0)) = v0_4;
    v0_3 = ((FUN_8c077d46(v0_4)));
    v0_2 = (v0_4);
    if ((v0_4 == 0)) goto L_8C0588F2;
    L_8C058854:;
    if (((*(int *)((v0_2 + 0x0))) != 2)) goto L_8C05886E;
    v0_4 = (unsigned char)(FUN_8c066550(v0_2)) != 0;
    if (v0_4) goto L_8C05886E;
    v0_2 = ((int (*)(int, int, int))(FUN_8c058700))(v0_2, v0_0, v0_1);
    L_8C05886E:;
    v0_4 = v0_3 != 0;
    v0_2 = v0_3;
    v0_3 = ((FUN_8c077d46(v0_3)));
    v0_2 = v0_2;
    if (v0_4) goto L_8C058854;
    goto L_8C0588F2;
    L_8C058796:;
    if ((((*(int *)((v0_3 + 0x20))) & 0x4C0000) == 0)) goto L_8C05882C;
    FUN_8c070352((((int)stk + 0) + 0x4), ((*(int *)((v0_2 + 0x24))) + 0x58), v0_1);
    w0_1 = *(float *)(((int)stk + 4));
    w0_0 = (w0_1);
    if ((!(w0_1 > 0.0f))) goto L_8C0587BA;
    w0_0 = (w0_0);
    L_8C0587BE:;
    w0_2 = *(float *)(((int)stk + 8));
    w0_1 = (w0_2);
    if ((!(w0_2 > 0.0f))) goto L_8C0587CC;
    w0_1 = (w0_1);
    L_8C0587D0:;
    w0_2 = *(float *)(((int)stk + 12));
    w0_0 = ((w0_0 + w0_1));
    w0_1 = (w0_2);
    if ((!(w0_2 > 0.0f))) goto L_8C0587E0;
    w0_1 = (w0_1);
    L_8C0587E4:;
    v0_4 = *(signed char *)((v0_3 + 0x2F));
    FPUL_ = ((unsigned char)v0_4);
    if ((!((float)(unsigned char)v0_4 > (w0_0 + w0_1)))) goto L_8C058820;
    (((struct o25_uchar *)(v0_3))->v) = ((*(signed char *)((v0_3 + 0x25))) & 0x7F);
    goto L_8C05882C;
    L_8C058820:;
    (((struct o25_uchar *)(v0_3))->v) = ((*(signed char *)((v0_3 + 0x25))) | 0x80);
    goto L_8C05882C;
    L_8C0587E0:;
    w0_1 = ((-w0_1));
    goto L_8C0587E4;
    L_8C0587CC:;
    w0_1 = ((-w0_1));
    goto L_8C0587D0;
    L_8C0587BA:;
    w0_0 = ((-w0_0));
    goto L_8C0587BE;
    L_8C05874A:;
    v0_7 = (0x0);
    goto L_8C05874C;
}

int integer_text(int a4, int a5, int a6, int a7)
{
    int stk[4];
    register int t2;
    register int t23;
    register int t5;
    register int t6;
    register int t50;
    register int t51;
    register int t53;
    register int t76;
    register int t60;
    int t80;
    register int t97;
    register int t171;
    register int t176;
    register int t179;
    register int t172;
    register int t173;
    register int t174;
    register int t175;
    int t4;
    register int t28;
    register int t55;
    register int t94;

    *(unsigned char *)((a5 + 0x0)) = 0x0;
    t2 = 0xA;
    if ((a6 != 100) && ((a6 != 105) && (a6 != 117))) {
        t2 = 0x8;
        if (a6 != 111) {
            if ((a6 == 120) || (a6 == 88)) {
                t2 = 0x10;
            }
        }
    }
    t5 = (-a4);
    if (((a6 != 100) && (a6 != 105)) || ((int)a4 >= 0)) {
        t5 = a4;
    }
    if ((t5 == 0) && (t4 = *(int *)((a7 + 0x8)), t4 != 0)) {
        *(unsigned char *)(((((int)stk + 0) + 0x4) + 0x0)) = 0x30;
        t28 = 0x1;
    } else {
        t23 = 0x0;
        if ((unsigned int)t5 > (unsigned int)0x0) {
            t6 = 0x0;
            for (;;) {
                *(unsigned int *)(((int)stk + 0)) = (t6 + (((int)stk + 0) + 0x4));
                *(unsigned char *)(((t6 + (((int)stk + 0) + 0x4)) + 0x0)) = ((int)((unsigned int)t5 % (unsigned int)t2));
                if ((int)(*(signed char *)(((*(int *)(((int)stk + 0))) + 0x0))) <= (int)0x9) {
                    *(unsigned char *)(((((int)stk + 0) + 0x4) + t6)) = ((*(signed char *)(((((int)stk + 0) + 0x4) + t6))) + 0x30);
                } else {
                    *(unsigned int *)(((int)stk + 0)) = (t6 + (((int)stk + 0) + 0x4));
                    if (a6 == 120) {
                        *(unsigned char *)(((t6 + (((int)stk + 0) + 0x4)) + 0x0)) = ((*(signed char *)(((t6 + (((int)stk + 0) + 0x4)) + 0x0))) + 0x57);
                    } else {
                        *(unsigned char *)(((t6 + (((int)stk + 0) + 0x4)) + 0x0)) = ((*(signed char *)(((t6 + (((int)stk + 0) + 0x4)) + 0x0))) + 0x37);
                    }
                }
                t5 = ((int)((unsigned int)t5 / (unsigned int)t2));
                t6 = (t6 + 0x1);
                if ((unsigned int)t5 <= (unsigned int)0x0) {
                    break;
                }
            }
            t23 = t6;
        }
        t28 = t23;
    }
    t50 = 0x0;
    t51 = t28;
    t53 = a5;
    if (((*(signed char *)((a7 + 0x0))) & 4) != 0) {
        if (a6 != 111) {
            t50 = 0x0;
            t53 = a5;
            if ((a6 == 120) || (a6 == 88)) {
                t50 = 0x0;
                t53 = a5;
                if (a4 != 0) {
                    *(unsigned char *)((a5 + 0x0)) = 0x30;
                    *(unsigned char *)(((a5 + 0x1) + 0x0)) = a6;
                    t50 = 0x2;
                    t53 = (a5 + 0x2);
                }
            }
            t51 = t28;
        } else {
            t51 = t28;
            if (a4 != 0) {
                *(unsigned char *)(((((int)stk + 0) + 0x4) + t28)) = 0x30;
                t51 = (t28 + 0x1);
            }
            t50 = 0x0;
            t53 = a5;
        }
    }
    *(unsigned int *)(((int)stk + 0)) = t51;
    t76 = (t50 + t51);
    t173 = t53;
    if (((a6 == 100) || (a6 == 105)) && ((t55 = *(int *)((a7 + 0x8)), t55 != 0) || (a4 != 0))) {
        if ((int)a4 >= 0) {
            t60 = *(signed char *)((a7 + 0x0));
            if ((t60 & 8) != 0) {
                *(unsigned char *)((t53 + 0x0)) = 0x2B;
                t76 = ((t50 + t51) + 0x1);
                t173 = (t53 + 0x1);
            } else {
                t76 = (t50 + t51);
                t173 = t53;
                if ((t60 & 16) != 0) {
                    *(unsigned char *)((t53 + 0x0)) = 0x20;
                    t76 = ((t50 + t51) + 0x1);
                    t173 = (t53 + 0x1);
                }
            }
        } else {
            *(unsigned char *)((t53 + 0x0)) = 0x2D;
            t76 = ((t50 + t51) + 0x1);
            t173 = (t53 + 0x1);
        }
    }
    t80 = *(signed char *)((a5 + 0x0));
    if ((t80 != 43) && ((t80 != 45) && (t80 != 32))) {
        if (((*(signed char *)((a7 + 0x0))) & 4) != 0) {
            if ((a6 != 88) && (a6 != 120)) {
                if (a6 != 111) {
                } else {
                    *(unsigned int *)((a7 + 0x14)) = (a5 + 0x1);
                }
            } else {
                *(unsigned int *)((a7 + 0x14)) = (a5 + 0x2);
            }
        } else {
            *(unsigned int *)((a7 + 0x14)) = a5;
        }
    } else {
        *(unsigned int *)((a7 + 0x14)) = (a5 + 0x1);
    }
    if ((int)(*(int *)((a7 + 0x8))) > (int)t76) {
        t94 = *(int *)((a7 + 0x8));
        *(unsigned int *)((a7 + 0x20)) = (t94 - t76);
    } else {
        *(unsigned int *)((a7 + 0x20)) = 0x0;
        t94 = t76;
    }
    t97 = *(signed char *)((a5 + 0x0));
    if (t97 != 43) {
        if (t97 != 45) {
            if (t97 == 32) {
                if ((int)(*(int *)((a7 + 0x4))) > (int)t94) {
                    t176 = *(signed char *)((a7 + 0x1));
                    if (t176 == 48) {
                        *(unsigned int *)((a7 + 0x20)) = ((*(int *)((a7 + 0x20))) + ((*(int *)((a7 + 0x4))) - t94));
                        *(unsigned int *)((a7 + 0x28)) = 0x0;
                    } else {
                        if ((int)(*(int *)((a7 + 0x4))) > (int)t94) {
                            *(unsigned int *)((a7 + 0x28)) = ((*(int *)((a7 + 0x4))) - t94);
                        } else {
                            *(unsigned int *)((a7 + 0x28)) = 0x0;
                        }
                    }
                } else {
                    *(unsigned int *)((a7 + 0x28)) = 0x0;
                    t176 = t97;
                }
            } else {
                if ((int)(*(int *)((a7 + 0x4))) > (int)t94) {
                    *(unsigned int *)((a7 + 0x28)) = ((*(int *)((a7 + 0x4))) - t94);
                } else {
                    *(unsigned int *)((a7 + 0x28)) = 0x0;
                }
                t176 = t97;
            }
        } else {
            if ((int)(*(int *)((a7 + 0x4))) > (int)t94) {
                t176 = *(signed char *)((a7 + 0x1));
                if (t176 == 48) {
                    *(unsigned int *)((a7 + 0x20)) = ((*(int *)((a7 + 0x20))) + ((*(int *)((a7 + 0x4))) - t94));
                    *(unsigned int *)((a7 + 0x28)) = 0x0;
                } else {
                    if ((int)(*(int *)((a7 + 0x4))) > (int)t94) {
                        *(unsigned int *)((a7 + 0x28)) = ((*(int *)((a7 + 0x4))) - t94);
                    } else {
                        *(unsigned int *)((a7 + 0x28)) = 0x0;
                    }
                }
            } else {
                *(unsigned int *)((a7 + 0x28)) = 0x0;
                t176 = t97;
            }
        }
    } else {
        if ((int)(*(int *)((a7 + 0x4))) > (int)t94) {
            t176 = *(signed char *)((a7 + 0x1));
            if (t176 == 48) {
                *(unsigned int *)((a7 + 0x20)) = ((*(int *)((a7 + 0x20))) + ((*(int *)((a7 + 0x4))) - t94));
                *(unsigned int *)((a7 + 0x28)) = 0x0;
            } else {
                if ((int)(*(int *)((a7 + 0x4))) > (int)t94) {
                    *(unsigned int *)((a7 + 0x28)) = ((*(int *)((a7 + 0x4))) - t94);
                } else {
                    *(unsigned int *)((a7 + 0x28)) = 0x0;
                }
            }
        } else {
            *(unsigned int *)((a7 + 0x28)) = 0x0;
            t176 = t97;
        }
    }
    t171 = *(int *)(((int)stk + 0));
    t179 = t173;
    if ((int)(t171 - 1) >= 0) {
        t172 = (t171 - 1);
        for (;;) {
            t174 = *(signed char *)(((((int)stk + 0) + 0x4) + t172));
            t175 = t172;
            t172 = (t172 - 1);
            *(unsigned char *)((t173 + 0x0)) = t174;
            t173 = (t173 + 0x1);
            if ((int)t172 < 0) {
                break;
            }
        }
        t176 = t175;
        t179 = t173;
    }
    *(unsigned char *)((t179 + 0x0)) = 0x0;
    return t176;
}

int FUN_8c08982a(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int t0;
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
    register float u10;
    register float u11;

    t1 = *(int *)0x8C178324;
    if (((*(signed char *)0x8C0D2F82) == 0) && (t0 = *(signed char *)0x8C0CCDDC, t0 != 0)) {
        u0 = (((struct o0_float *)0x8C0CCDE0)->v);
        u1 = ((((((struct o18_float *)(t1))->v)) + u0) * 510.0f);
        u2 = (((((struct o1C_float *)(t1))->v)) + u0);
        u3 = ((((((struct o14_float *)(t1))->v)) + u0) * 510.0f);
    } else {
        u1 = (((((struct o18_float *)(t1))->v)) * 510.0f);
        u2 = ((((struct o1C_float *)(t1))->v));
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
    t2 = *(int *)(((int)_builtin_get_gbr() + 56));
    t3 = 0x8C08998C;
    if ((unsigned int)a5 >= (unsigned int)(((short)a4 << 1) + a5)) {
    } else {
        t4 = a5;
        for (;;) {
            t6 = *(short *)((t4 + 0x0));
            t7 = *(int *)(((int)_builtin_get_gbr() + 60));
            t8 = *(int *)(((*(int *)(((int)_builtin_get_gbr() + 16))) + 0x0));
            u6 = (*(float *)((((((t6 << 1) + t6) << 2) + t8) + 0x0)));
            u6 = u6 + ((((struct o0_float *)0x8C0D2FC4)->v)) * ((((struct o24_float *)0x8C0CCDE0)->v));
            u7 = *(float *)(((((int)(((u6 + ((((struct o4_float *)(((((t6 << 1) + t6) << 2) + t8)))->v))) + ((((struct o8_float *)(((((t6 << 1) + t6) << 2) + t8)))->v))) * 40.7436638f) & 0xFF) << 2) + 0x8C300664));
            u6 = *(float *)0x8C0D2F7C;
            u8 = (u0 * 510.0f);
            u9 = u3;
            u9 = u9 + u8 * (*(float *)(((((t6 << 2) << 2) + t7) + 0x0)));
            u8 = (u4 * 510.0f);
            u10 = u1;
            u10 = u10 + u8 * ((((struct o4_float *)((((t6 << 2) << 2) + t7)))->v));
            u8 = (u5 * 510.0f);
            u11 = (u2 * 510.0f);
            u11 = u11 + u8 * ((((struct o8_float *)((((t6 << 2) << 2) + t7)))->v));
            t6 = 0xFF;
            if ((int)(int)u9 > (int)0xFF) {
            } else {
                t7 = (int)u9;
                if ((int)(int)u9 < 0) {
                    t7 = 0x0;
                }
                t6 = t7;
            }
            t7 = 0xFF;
            if ((int)(int)u10 > (int)0xFF) {
            } else {
                t8 = (int)u10;
                if ((int)(int)u10 < 0) {
                    t8 = 0x0;
                }
                t7 = t8;
            }
            t8 = 0xFF;
            if ((int)(int)u11 > (int)0xFF) {
            } else {
                t9 = (int)u11;
                if ((int)(int)u11 < 0) {
                    t9 = 0x0;
                }
                t8 = t9;
            }
            t9 = t8;
            t10 = t6;
            t11 = t7;
            if (0.0f > (u6 * u7)) {
                u8 = (((struct o4_float *)0x8C0D2FC4)->v);
                u9 = (float)t6;
                u10 = (u6 * u7);
                u6 = (-(u8 * u10));
                u9 = (u9 - ((u9 * u6)));
                t6 = (int)u9;
                u9 = (float)t7;
                u6 = (-(u8 * u10));
                u9 = (u9 - ((u9 * u6)));
                t7 = (int)u9;
                u9 = (float)t8;
                u6 = (-(u8 * u10));
                u9 = (u9 - ((u9 * u6)));
                t9 = (int)u9;
                t10 = t6;
                t11 = t7;
            }
            *(unsigned int *)((((*(short *)((t4 + 0x0))) << 2) + t2)) = 0x0;
            t5 = *(short *)((t4 + 0x0));
            t4 = (t4 + 0x2);
            *(unsigned int *)((t1 + (t5 << 2))) = ((((t10 << 16) | (t11 << 8)) | t9) | ((t0 << 16) << 8));
            if ((unsigned int)t4 < (unsigned int)(((short)a4 << 1) + a5)) continue;
            break;
        }
        t3 = (t5 << 2);
    }
    return t3;
}

int FUN_8c0aa0a0(int a4, int a5, int a6, float f4, float f5, float f6, float f7)
{
    int stk[19];
    register int t2;
    register float u32;
    register float u36;
    register float u37;
    register float u41;
    register float u43;
    register float u46;
    register float u51;

    *(float *)(((int)stk + 36)) = f5;
    *(float *)(((int)stk + 28)) = f6;
    *(float *)(((int)stk + 32)) = f7;
    *(unsigned int *)(((int)stk + 24)) = a5;
    FUN_8c070352((((int)stk + 0) + 0x40), ((0xE0 + a4) + 0x58), (a4 + 0xD0));
    t2 = *(int *)(((int)stk + 24));
    if (((*(int *)((a4 + 0xC))) & 0x800) != 0) {
        FUN_8c019cf8(a6, t2);
        *(unsigned int *)((a4 + 0xC)) = ((*(int *)((a4 + 0xC))) & 0xFFFFF7FF);
    }
    *(float *)(((int)stk + 52)) = (f4 * ((((struct o3C_float *)(a4))->v)));
    *(float *)(((int)stk + 56)) = (f4 * ((((struct o4_float *)((a4 + 0x3C)))->v)));
    *(float *)(((int)stk + 60)) = (f4 * ((((struct o8_float *)((a4 + 0x3C)))->v)));
    if (((*(int *)((a4 + 0xC))) & 16) == 0) {
        FUN_8c070352((((int)stk + 0) + 0x34), (((int)stk + 0) + 0x34), (0x1D4 + a4));
    }
    FUN_8c019980((((int)stk + 0) + 0x40), a6, (((int)stk + 0) + 0x40));
    FUN_8c019980((((int)stk + 0) + 0x34), a6, (((int)stk + 0) + 0x34));
    (((struct o14_float *)(((int)stk + 0)))->v) = (*(float *)(((int)stk + 64)));
    (((struct o10_float *)(((int)stk + 0)))->v) = (*(float *)(((int)stk + 68)));
    (((struct oC_float *)(((int)stk + 0)))->v) = (*(float *)(((int)stk + 72)));
    (((struct o8_float *)(((int)stk + 0)))->v) = (*(float *)(((int)stk + 52)));
    (((struct o4_float *)(((int)stk + 0)))->v) = (*(float *)(((int)stk + 56)));
    *(float *)((((int)stk + 0) + 0x0)) = (*(float *)(((int)stk + 60)));
    u32 = *(float *)(((int)stk + 20));
    u36 = u32;
    u36 = u36 + (*(float *)(((int)stk + 36))) * (((*(float *)(((int)stk + 8))) - u32));
    *(float *)(((int)stk + 8)) = u36;
    u37 = *(float *)(((int)stk + 16));
    u41 = u37;
    u41 = u41 + (*(float *)(((int)stk + 28))) * (((*(float *)(((int)stk + 4))) - u37));
    *(float *)(((int)stk + 4)) = u41;
    u43 = *(float *)(((int)stk + 12));
    u46 = u43;
    u46 = u46 + (*(float *)(((int)stk + 32))) * (((*(float *)(((int)stk + 0))) - u43));
    *(float *)(((int)stk + 0)) = u46;
    *(float *)(((int)stk + 40)) = (*(float *)(((int)stk + 8)));
    *(float *)(((int)stk + 44)) = (*(float *)(((int)stk + 4)));
    *(float *)(((int)stk + 48)) = (*(float *)(((int)stk + 0)));
    u51 = (((200.0f - (1.0f / f4)) * 9.99999975e-05f) / 140.0f);
    FUN_8c019980((((int)stk + 0) + 0x28), (*(int *)(((int)stk + 24))), (((int)stk + 0) + 0x28));
    FUN_8c091fbe((((int)stk + 0) + 0x28), ((((((1.0f / f4) + -60.0f) * 9.99999997e-07f) / 140.0f)) + u51));
    return (FUN_8c070334(((0xE0 + a4) + 0x58), (a4 + 0xD0), (((int)stk + 0) + 0x28)));
}

int FUN_8c05b920(int a4)
{
    int stk[7];
    register int t44;
    register int t1;
    register int t2;
    register int t4;
    register int t6;
    register int t8;
    register int t24;
    register int t31;
    register int t34;

    t44 = 0x0;
    if ((unsigned int)(a4 - 1) >= (unsigned int)(*(int *)0x8C305C88)) {
    } else {
        t1 = FUN_8c04d8da(0x0);
        t44 = t1;
        if (t1 != 1) {
        } else {
            t2 = FUN_8c06e6f8();
            t4 = (((struct o4_int *)0x8C0C0EA0)->v);
            *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = ((((struct o0_int *)0x8C0C0EA0)->v));
            *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x4)) = t4;
            FUN_8c06cc20(0x8C0C48B0, 0xA);
            t6 = FUN_8c06e3d6();
            FUN_8c05b2c8(t2, t6, t2);
            t8 = FUN_8c05a932(a4);
            FUN_8c05aac4((((int)stk + 0) + 0xC), t8);
            *(unsigned int *)(((int)stk + 0)) = ((t2 << 2) + 0x8C0C261C);
            FUN_8c0794a0((*(int *)((((t2 << 2) + 0x8C0C261C) + 0x0))), (((int)stk + 0) + 0xC), (((int)stk + 0) + 0x4));
            *(unsigned int *)(((((((a4 - 1) << 1) + (a4 - 1)) << 2) << 1) + 0x8C305328)) = ((((((((((((((((((((0xFFFFF83A + (unsigned short)(*(short *)(((int)stk + 4)))) << 2) << 2) | (unsigned char)(*(signed char *)(((int)stk + 6)))) << 2) << 2) << 1) | (unsigned char)(*(signed char *)(((int)stk + 7)))) << 2) << 2) << 1) | (unsigned char)(*(signed char *)(((int)stk + 8)))) << 2) << 2) << 2) | (unsigned char)(*(signed char *)(((int)stk + 9)))) << 2) << 2) << 2) | (unsigned char)(*(signed char *)(((int)stk + 10))));
            t24 = FUN_8c05af2c((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))), (((int)stk + 0) + 0xC), 0x8C0CEC47, 0xF7);
            if ((unsigned char)t24 == 0) {
                *(unsigned char *)0x8C0CEC46 = 0xFF;
                t44 = 0xFFFFFFFB;
            } else {
                (((struct o0_uchar *)0x8C1589EC)->v) = (*(signed char *)0x8C0CED3D);
                (((struct o1_uchar *)0x8C1589EC)->v) = 0x63;
                *(unsigned char *)0x8C0CED42 = 0x0;
                *(unsigned char *)0x8C0CEC46 = 0x0;
                t44 = (FUN_8c05b480(a4));
            }
            t31 = 0x8C0C42B0;
            if ((int)t44 <= 0) {
                t31 = 0x8C0C60B0;
            }
            FUN_8c06cc20(t31, 0xA);
            t34 = FUN_8c06e3d6();
            FUN_8c05b2c8(t2, t34, t2);
        }
    }
    return t44;
}

int FUN_8c0a04aa(void)
{
    int t0;
    int t1;
    int t2;
    int t3;
    register int t4;
    register int t5;
    register int t6;
    int t7;
    int t8;

    t4 = (((struct o0_int *)0x8C0D4224)->v);
    t5 = (((struct o4_int *)0x8C0D4224)->v);
    t6 = (((struct o8_int *)0x8C0D4224)->v);
    t7 = 0x0;
    if ((t4 + t5) != t6) {
        t7 = 0x1;
    }
    t8 = t7;
    if ((int)t4 > (int)0x8) {
        t8 = 0x1;
    }
    t7 = t8;
    if ((int)t5 > (int)0x38) {
        t7 = 0x1;
    }
    t8 = t7;
    if ((int)t6 > (int)0x3C) {
        t8 = 0x1;
    }
    t7 = t8;
    if ((int)t4 < 0) {
        t7 = 0x1;
    }
    t4 = t7;
    if ((int)t5 < 0) {
        t4 = 0x1;
    }
    t5 = t4;
    if ((int)t6 < 0) {
        t5 = 0x1;
    }
    t4 = 0x3C;
    if (t5 == 1) {
        t6 = (((struct o20_int *)0x8C0D4224)->v);
        (((struct o20_uint *)0x8C0D4224)->v) = (t6 + 0x1);
        t4 = (t6 + 0x1);
    }
    t6 = t4;
    t4 = t5;
    t5 = 0x0;
    for (;;) {
        t7 = *(int *)((((t5 << 8) + 0x8C317984) + 0x4));
        t8 = (((struct oF8_int *)(((t5 << 8) + 0x8C317984)))->v);
        if ((t7 != 0) && (t7 != 4)) {
            if ((*(int *)(((((t8 << 2) << 2) + 0x8C31B984) + 0x4))) != t5) {
                t4 = 0x1;
            }
        } else {
            if (((*(int *)(((((t8 << 2) << 2) + 0x8C31B984) + 0x4))) == t5) && (t0 = *(int *)(((((t8 << 2) << 2) + 0x8C31B984) + 0x0)), t0 == 1)) {
                t4 = 0x1;
            }
        }
        t5 = (t5 + 0x1);
        if (t4 == 1) {
            t6 = ((((struct o20_int *)0x8C0D4224)->v));
            t6 = (t6 + 0x1);
            (((struct o20_uint *)0x8C0D4224)->v) = t6;
        }
        t7 = (((struct oF8_int *)(((t5 << 8) + 0x8C317984)))->v);
        t8 = *(int *)((((t5 << 8) + 0x8C317984) + 0x4));
        if ((t8 != 0) && (t8 != 4)) {
            if ((*(int *)(((((t7 << 2) << 2) + 0x8C31B984) + 0x4))) != t5) {
                t4 = 0x1;
            }
        } else {
            if (((*(int *)(((((t7 << 2) << 2) + 0x8C31B984) + 0x4))) == t5) && (t1 = *(int *)(((((t7 << 2) << 2) + 0x8C31B984) + 0x0)), t1 == 1)) {
                t4 = 0x1;
            }
        }
        t5 = (t5 + 0x1);
        if (t4 == 1) {
            t6 = ((((struct o20_int *)0x8C0D4224)->v));
            t6 = (t6 + 0x1);
            (((struct o20_uint *)0x8C0D4224)->v) = t6;
        }
        t7 = (((struct oF8_int *)(((t5 << 8) + 0x8C317984)))->v);
        t8 = *(int *)((((t5 << 8) + 0x8C317984) + 0x4));
        if ((t8 != 0) && (t8 != 4)) {
            if ((*(int *)(((((t7 << 2) << 2) + 0x8C31B984) + 0x4))) != t5) {
                t4 = 0x1;
            }
        } else {
            if (((*(int *)(((((t7 << 2) << 2) + 0x8C31B984) + 0x4))) == t5) && (t2 = *(int *)(((((t7 << 2) << 2) + 0x8C31B984) + 0x0)), t2 == 1)) {
                t4 = 0x1;
            }
        }
        t5 = (t5 + 0x1);
        if (t4 == 1) {
            t6 = ((((struct o20_int *)0x8C0D4224)->v));
            t6 = (t6 + 0x1);
            (((struct o20_uint *)0x8C0D4224)->v) = t6;
        }
        t7 = (((struct oF8_int *)(((t5 << 8) + 0x8C317984)))->v);
        t8 = *(int *)((((t5 << 8) + 0x8C317984) + 0x4));
        if ((t8 != 0) && (t8 != 4)) {
            if ((*(int *)(((((t7 << 2) << 2) + 0x8C31B984) + 0x4))) != t5) {
                t4 = 0x1;
            }
        } else {
            if (((*(int *)(((((t7 << 2) << 2) + 0x8C31B984) + 0x4))) == t5) && (t3 = *(int *)(((((t7 << 2) << 2) + 0x8C31B984) + 0x0)), t3 == 1)) {
                t4 = 0x1;
            }
        }
        t5 = (t5 + 0x1);
        if (t4 == 1) {
            t6 = ((((struct o20_int *)0x8C0D4224)->v));
            t6 = (t6 + 0x1);
            (((struct o20_uint *)0x8C0D4224)->v) = t6;
        }
        if ((int)t5 < (int)0x8) continue;
        break;
    }
    if (t4 == 1) {
        (((struct o20_uint *)0x8C0D4224)->v) = (((((struct o20_int *)0x8C0D4224)->v)) + 0x1);
    }
    return t4;
}

int FUN_8c081eec(int a4, int a5, int a6, int a7)
{
    int stk[36];
    register int t16;
    register int t21;
    register int t1;
    register int t2;
    register int t5;
    register int t6;
    register int t24;
    register int t25;
    register int t26;
    register int t27;
    register int t28;
    register int t29;
    register float u30;
    register float u31;
    register int t36;
    register int t47;
    register int t48;
    register int t49;
    register int t50;
    register int t51;
    register int t52;
    register int t53;
    register int t54;
    register float u55;
    register float u56;
    register int t61;
    register int t72;
    register int t83;
    register int t84;
    register int t20;
    register float u22;
    register float u12;

    *(unsigned char *)(((int)stk + 4)) = a6;
    *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x18);
    t16 = (a4 + 0x4);
    t21 = a7;
    if ((unsigned int)(a4 + 0x4) < (unsigned int)(((unsigned char)(*(signed char *)((a4 + 0x0))) << 2) + (a4 + 0x4))) {
        t1 = a7;
        t2 = (a4 + 0x4);
        for (;;) {
            t5 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a7 + 0x4)))))((*(int *)((t2 + 0x0))), a7, (((int)stk + 0) + 0x8), t1, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
            t6 = *(int *)(((int)stk + 0));
            t1 = t5;
            *(unsigned int *)(((int)stk + 0)) = (t6 + 0x4);
            if ((*(int *)(((int)stk + 20))) == 8) {
                u12 = (*(float *)(((int)stk + 8)));
            } else {
                u12 = (float)(*(int *)(((int)stk + 8)));
            }
            *(float *)((((t6 + 0x4) - 4) + 0x0)) = u12;
            t2 = (t2 + 0x4);
            if ((unsigned int)t2 >= (unsigned int)(((unsigned char)(*(signed char *)((a4 + 0x0))) << 2) + (a4 + 0x4))) {
                break;
            }
        }
        t16 = t2;
        t21 = t1;
        u22 = u12;
    } else {
        t20 = a6;
    }
    if ((*(signed char *)(((int)stk + 4))) == 0) {
        t24 = 0x8C0820A0;
        t25 = 0x0;
        t26 = t20;
        t27 = a7;
        t28 = t16;
        t29 = 0x0;
        u30 = u22;
        u31 = -3.40282184e+38f;
        for (;;) {
            if ((int)(unsigned char)t25 < (int)((unsigned char)(*(signed char *)((a4 + 0x0))) - 1)) {
                if ((int)(unsigned char)t25 >= (int)(unsigned char)a5) {
                    break;
                }
                if ((int)(unsigned char)t25 < (int)(unsigned char)(*(signed char *)((a4 + 0x0)))) {
                    t36 = t25;
                    for (;;) {
                        t24 = (unsigned char)t36;
                        t24 = (t24 << 2);
                        u30 = (*(float *)(((((int)stk + 0) + 0x18) + t24)));
                        if (u30 > u31) {
                            t24 = (unsigned char)t36;
                            t29 = t36;
                            t24 = (t24 << 2);
                            u31 = (*(float *)(((((int)stk + 0) + 0x18) + t24)));
                        }
                        t36 = (t36 + 0x1);
                        if ((int)(unsigned char)t36 >= (int)(unsigned char)(*(signed char *)((a4 + 0x0)))) {
                            break;
                        }
                    }
                }
                t24 = (((int)stk + 0) + 0x18);
                t26 = a4;
                u30 = (*(float *)((((unsigned char)t25 << 2) + t24)));
                t27 = (unsigned char)t29;
                t27 = (t27 << 2);
                t26 = (t26 + 0x4);
                *(float *)((t27 + t24)) = u30;
                t28 = t26;
                t24 = t26;
                t28 = (t28 + t27);
                t27 = (*(int *)((t28 + 0x0)));
                *(unsigned int *)((t28 + 0x0)) = (*(int *)((((unsigned char)t25 << 2) + t24)));
                t47 = (((unsigned char)t25 << 2) + (a4 + 0x4));
                t25 = (t25 + 0x1);
                *(unsigned int *)((t47 + 0x0)) = t27;
                continue;
            }
            t48 = *(signed char *)((a4 + 0x0));
            t25 = (unsigned char)a5;
            if ((int)(unsigned char)t48 > (int)t25) {
                t24 = t21;
                *(unsigned char *)((a4 + 0x0)) = t25;
                return t24;
            }
            t24 = t21;
            *(unsigned char *)((a4 + 0x0)) = (unsigned char)t48;
            return t24;
        }
    } else {
        t49 = 0x8C0820A4;
        t50 = 0x0;
        t51 = t20;
        t52 = a7;
        t53 = t16;
        t54 = 0x0;
        u55 = u22;
        u56 = 3.40282184e+38f;
        for (;;) {
            if (((int)(unsigned char)t50 < (int)((unsigned char)(*(signed char *)((a4 + 0x0))) - 1)) && ((int)(unsigned char)t50 < (int)(unsigned char)a5)) {
                if ((int)(unsigned char)t50 < (int)(unsigned char)(*(signed char *)((a4 + 0x0)))) {
                    t61 = t50;
                    for (;;) {
                        t49 = (unsigned char)t61;
                        t49 = (t49 << 2);
                        u55 = (*(float *)(((((int)stk + 0) + 0x18) + t49)));
                        if (u56 > u55) {
                            t49 = (unsigned char)t61;
                            t54 = t61;
                            t49 = (t49 << 2);
                            u56 = (*(float *)(((((int)stk + 0) + 0x18) + t49)));
                        }
                        t61 = (t61 + 0x1);
                        if ((int)(unsigned char)t61 >= (int)(unsigned char)(*(signed char *)((a4 + 0x0)))) {
                            break;
                        }
                    }
                }
                t49 = (((int)stk + 0) + 0x18);
                t53 = a4;
                u55 = (*(float *)((((unsigned char)t50 << 2) + t49)));
                t52 = (unsigned char)t54;
                t52 = (t52 << 2);
                t53 = (t53 + 0x4);
                *(float *)((t52 + t49)) = u55;
                t51 = t53;
                t49 = t53;
                t51 = (t51 + t52);
                t52 = (*(int *)((t51 + 0x0)));
                *(unsigned int *)((t51 + 0x0)) = (*(int *)((((unsigned char)t50 << 2) + t49)));
                t72 = (((unsigned char)t50 << 2) + (a4 + 0x4));
                t50 = (t50 + 0x1);
                *(unsigned int *)((t72 + 0x0)) = t52;
                continue;
            }
            break;
        }
    }
    t83 = *(signed char *)((a4 + 0x0));
    t84 = (unsigned char)t83;
    if ((int)(unsigned char)t83 > (int)(unsigned char)a5) {
        t84 = (unsigned char)a5;
    }
    *(unsigned char *)((a4 + 0x0)) = t84;
    return t21;
}

int FUN_8c025562(int a4, int a5, int a6, float f4)
{
    register int t0;
    int t1;
    int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t11;
    register int t12;
    register int t13;
    register int t14;

    t8 = *(signed char *)((a6 + 0x0));
    if (t8 != 0) {
        t9 = t8;
        t8 = 0x0;
        for (;;) {
            t10 = *(signed char *)((a6 + t8));
            if (((unsigned char)t10 != 0) && ((unsigned char)t10 != 86)) {
                t8 = (t8 + 0x1);
                continue;
            }
            t10 = (*(signed char *)(((t8 + a6) + 0x0)));
            if ((t10 != 0) && ((t0 = *(signed char *)(((t8 + a6) + 0x1)), (unsigned char)t0 == 77) && (t1 = *(signed char *)(((t8 + a6) + 0x2)), (unsigned char)t1 == 83))) {
                t10 = (*(int *)0x8C0C3E04);
                if (t10 == 0) {
                    t9 = t8;
                    t9 = (t9 + a6);
                    *(unsigned char *)((t9 + 0x2)) = 0x55;
                } else {
                    t10 = (t8 + 0x2);
                    t10 = (t10 + a6);
                    t11 = (t8 + 0x2);
                    if ((*(signed char *)((t10 + 0x1))) != 0) {
                        t10 = (t8 + 0x2);
                        for (;;) {
                            t12 = t10;
                            t12 = (t12 + a6);
                            t10 = (t10 + 0x1);
                            t9 = t10;
                            t9 = (t9 + a6);
                            *(unsigned char *)((t12 + 0x0)) = (*(signed char *)((t12 + 0x1)));
                            if ((*(signed char *)((t9 + 0x1))) == 0) {
                                break;
                            }
                        }
                        t11 = t10;
                    }
                    *(unsigned char *)((a6 + t11)) = 0x0;
                }
            }
            t9 = (*(signed char *)((a6 + t8)));
            t9 = (unsigned char)t9;
            if (t9 != 0) {
                t8 = (t8 + 0x1);
            }
            t9 = (*(signed char *)((a6 + t8)));
            t9 = (unsigned char)t9;
            if (t9 == 0) {
                break;
            }
        }
        t0 = t8;
    }
    t1 = *(int *)0x8C0C3E04;
    if (t1 == 0) {
        t8 = t1;
        t1 = 0x55;
        t9 = 0x8C0C3E04;
        t10 = 0xFFFFFFFF;
        for (;;) {
            t10 = (t10 + 0x1);
            t11 = t10;
            for (;;) {
                t12 = *(signed char *)((a6 + t11));
                if (((unsigned char)t12 != 0) && (t2 = 0x8C0CCE78, t3 = *(int *)((t2 + 0x0)), t8 = t3, t4 = *(signed char *)((t8 + 0x0)), t8 = t4, (unsigned char)t12 != t8)) {
                    t11 = (t11 + 0x1);
                    continue;
                }
                break;
            }
            t10 = t11;
            if ((unsigned char)(*(signed char *)((a6 + t11))) != 0) {
                t1 = t11;
                t12 = (t11 + 0x1);
                t11 = 0x1;
                for (;;) {
                    t9 = (*(signed char *)((t12 + a6)));
                    if (((unsigned char)t9 != 0) && ((t5 = *(int *)0x8C0CCE78, t6 = *(signed char *)((t11 + t5)), t8 = t6, t8 != 0) && (t7 = *(signed char *)((t11 + t5)), t2 = t7, t8 = (unsigned char)t9, t8 == t2))) {
                        t11 = (t11 + 0x1);
                        t12 = (t12 + 0x1);
                        continue;
                    }
                    break;
                }
                if ((*(signed char *)((t11 + (*(int *)0x8C0CCE78)))) == 0) {
                    t2 = (*(signed char *)0x8C0BF2CC);
                    t8 = (t1 + a6);
                    *(unsigned char *)((t8 + 0x0)) = t2;
                    t8 = (t8 + 0x1);
                    t2 = (*(signed char *)0x8C0BF2CD);
                    *(unsigned char *)((t8 + 0x0)) = t2;
                    t8 = (t8 + 0x1);
                    t2 = (*(signed char *)0x8C0BF2CE);
                    *(unsigned char *)((t8 + 0x0)) = t2;
                    t8 = (t8 + 0x1);
                    t2 = (*(signed char *)0x8C0BF2CF);
                    *(unsigned char *)((t8 + 0x0)) = t2;
                    t8 = (t8 + 0x1);
                    t2 = (*(signed char *)0x8C0BF2D0);
                    *(unsigned char *)((t8 + 0x0)) = t2;
                    t8 = (t8 + 0x1);
                    t2 = (*(signed char *)0x8C0BF2D1);
                    *(unsigned char *)((t8 + 0x0)) = t2;
                    t8 = (t8 + 0x1);
                    t2 = (*(signed char *)0x8C0BF2D2);
                    *(unsigned char *)((t8 + 0x0)) = t2;
                    t8 = (t8 + 0x1);
                    t2 = (*(signed char *)0x8C0BF2D3);
                    *(unsigned char *)((t8 + 0x0)) = t2;
                    t8 = (t8 + 0x1);
                    t2 = (*(signed char *)0x8C0BF2D4);
                    *(unsigned char *)((t8 + 0x0)) = t2;
                    t8 = (t8 + 0x1);
                    t2 = (*(signed char *)0x8C0BF2D5);
                    *(unsigned char *)((t8 + 0x0)) = t2;
                    t8 = (*(signed char *)(((t1 + a6) + 0x0)));
                    t11 = t1;
                    if (t8 != 0) {
                        t12 = t1;
                        for (;;) {
                            t12 = (t12 + 0x1);
                            if ((unsigned char)(*(signed char *)((a6 + t12))) == 0) {
                                break;
                            }
                        }
                        t11 = t12;
                    }
                    t12 = t11;
                    if ((unsigned char)(*(signed char *)((a6 + (t11 + 0x5)))) != 0) {
                        t13 = t11;
                        t14 = (t11 + 0x5);
                        for (;;) {
                            t11 = *(signed char *)((t14 + a6));
                            t14 = (t14 + 0x1);
                            *(unsigned char *)((t13 + a6)) = t11;
                            t13 = (t13 + 0x1);
                            if ((unsigned char)(*(signed char *)((a6 + t14))) == 0) {
                                break;
                            }
                        }
                        t12 = t13;
                    }
                    *(unsigned char *)((a6 + t12)) = 0x0;
                }
            }
            if ((unsigned char)(*(signed char *)((a6 + t10))) == 0) {
                break;
            }
        }
        t1 = t10;
    } else {
        t1 = t0;
    }
    t0 = t1;
    if ((int)a4 < (int)0x32) {
        *(unsigned int *)((((a4 * 0x1C) + 0x8C165DD4) + 0x0)) = a6;
        (((struct o10_uchar *)(((a4 * 0x1C) + 0x8C165DD4)))->v) = (int)f4;
        (((struct o11_uchar *)(((a4 * 0x1C) + 0x8C165DD4)))->v) = 0x0;
        (((struct o4_float *)(((a4 * 0x1C) + 0x8C165DD4)))->v) = (*(float *)((a5 + 0x0)));
        (((struct o8_float *)(((a4 * 0x1C) + 0x8C165DD4)))->v) = ((((struct o4_float *)(a5))->v));
        (((struct oC_float *)(((a4 * 0x1C) + 0x8C165DD4)))->v) = ((((struct o8_float *)(a5))->v));
        (((struct o12_uchar *)(((a4 * 0x1C) + 0x8C165DD4)))->v) = 0x0;
        (((struct o13_uchar *)(((a4 * 0x1C) + 0x8C165DD4)))->v) = 0x0;
        t0 = 0x13;
    }
    return t0;
}

int FUN_8c0264e6(int a4, int a5, int a6, float f4)
{
    int stk[8];
    register int t12;
    register float u13;
    register float u14;
    register float u17;
    register float u18;
    register float u23;
    register float u28;
    register float u34;
    register float u35;
    register float u36;
    register float u37;
    register float u38;
    register float u39;
    register float u40;
    register int t50;
    register int t55;

    *(unsigned int *)(((int)stk + 4)) = a6;
    (((struct o0_float *)0x8C16508C)->v) = (*(float *)((a4 + 0x0)));
    (((struct o4_float *)0x8C16508C)->v) = ((((struct o4_float *)(a4))->v));
    (((struct o8_float *)0x8C16508C)->v) = ((((struct o8_float *)(a4))->v));
    (((struct oC_float *)0x8C16508C)->v) = (*(float *)((a5 + 0x0)));
    (((struct o10_float *)0x8C16508C)->v) = ((((struct o4_float *)(a5))->v));
    (((struct o14_float *)0x8C16508C)->v) = ((((struct o8_float *)(a5))->v));
    (((struct o18_float *)0x8C16508C)->v) = (*(float *)((a5 + 0x0)));
    (((struct o1C_float *)0x8C16508C)->v) = ((((struct o4_float *)(a5))->v));
    (((struct o20_float *)0x8C16508C)->v) = ((((struct o8_float *)(a5))->v));
    FUN_8c02059e(0x8C165098);
    FUN_8c0205d8(0x8C1650A4);
    if ((int)(*(int *)0x8C0CCE2C) < (int)0x2) {
        t12 = *(int *)0x8C0CCE2C;
        *(unsigned int *)0x8C0CCE2C = (t12 + 0x1);
        t55 = (t12 + 0x1);
    } else {
        *(unsigned int *)0x8C0CCE2C = 0x0;
        u13 = (((struct o0_float *)0x8C026840)->v);
        u14 = (((struct o4_float *)0x8C026840)->v);
        u17 = (*(float *)((a4 + 0x0)));
        u17 = u17 + u14 * (*(float *)((a5 + 0x0)));
        u18 = (((struct oC_float *)0x8C026840)->v);
        *(float *)(((int)stk + 0)) = u17;
        (((struct o10_float *)(((int)stk + 4)))->v) = ((u17 + ((((float)(FUN_8c07bae0()) * u14) / u18))) + u13);
        u23 = ((((struct o4_float *)(a4))->v));
        u23 = u23 + u14 * ((((struct o4_float *)(a5))->v));
        *(float *)(((int)stk + 0)) = u23;
        (((struct o4_float *)((((int)stk + 4) + 0x10)))->v) = ((u23 + ((((float)(FUN_8c07bae0()) * u14) / u18))) + u13);
        u28 = ((((struct o8_float *)(a4))->v));
        u28 = u28 + u14 * ((((struct o8_float *)(a5))->v));
        *(float *)(((int)stk + 0)) = u28;
        (((struct o8_float *)((((int)stk + 4) + 0x10)))->v) = ((u28 + ((((float)(FUN_8c07bae0()) * 1.0f) / u18))) + ((((struct o10_float *)0x8C026840)->v)));
        u34 = (((struct o18_float *)0x8C026840)->v);
        u35 = (((struct o1C_float *)0x8C026840)->v);
        u36 = (((struct o20_float *)0x8C026840)->v);
        u37 = (f4 * ((((struct o14_float *)0x8C026840)->v)));
        u38 = (f4 * u34);
        u39 = (((float)(FUN_8c07bae0()) * (u37 - u38)) / u18);
        u40 = (f4 * u34);
        (((struct o4_float *)(((int)stk + 4)))->v) = (((((float)(FUN_8c07bae0()) * u35) / u18)) + u36);
        (((struct o4_float *)((((int)stk + 4) + 0x4)))->v) = (((((float)(FUN_8c07bae0()) * u35) / u18)) + u36);
        (((struct o8_float *)((((int)stk + 4) + 0x4)))->v) = (((((float)(FUN_8c07bae0()) * (1.0f + 1.0f)) / u18)) + ((((struct o24_float *)0x8C026840)->v)));
        t50 = FUN_8c0215c0(0x8700B, (((int)stk + 4) + 0x10), (((int)stk + 4) + 0x4), (*(int *)(((int)stk + 4))), ((((struct o28_float *)0x8C026840)->v)), (u39 + u40), (u39 + u40));
        t55 = t50;
        if (t50 != 0) {
            *(unsigned int *)((t50 + 0x4)) = 0x10;
            (((struct o5C_uint *)(t50))->v) = 0x8C0263C4;
            t55 = 0x5C;
        }
    }
    return t55;
}

int fn_ucLoadGameTableValue(int a4, int a5)
{
    int stk[8];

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
    register int v0_9;
    v0_3 = a4;
    v0_4 = a5;
    *(unsigned char *)(((int)stk + 28)) = 0x1;
    v0_5 = *(short *)((v0_3 + 0x10));
    v0_6 = (((unsigned short)v0_5 & 0xFC00));
    v0_1 = (0x0);
    v0_2 = (v0_4);
    v0_0 = (v0_3);
    if ((((unsigned short)v0_5 & 0xFC00) == 0x8000)) goto L_8C09C89E;
    if ((v0_6 == 0x1000)) goto L_8C09C89E;
    if ((v0_6 == 0x2000)) goto L_8C09C8A6;
    if ((v0_6 == 0x3000)) goto L_8C09C8E0;
    if ((v0_6 == 0x4000)) goto L_8C09C8E8;
    if ((v0_6 == 0x7000)) goto L_8C09C8F4;
    if ((v0_6 == 0x5000)) goto L_8C09C902;
    *(unsigned char *)(((int)stk + 28)) = v0_1;
    L_8C09CA24:;
    return (*(signed char *)(((int)stk + 28)));
    L_8C09C902:;
    SAI_dc_fn_lReadSaveBuffer(((int)stk + 24), 0x1, 0x1, v0_2);
    v0_3 = (0xFF);
    v0_4 = (0x8C0C32EC);
    v0_5 = (0x8C01644C);
    v0_5 = ((unsigned char)(*(signed char *)(((int)stk + 24))));
    if (((*(int *)((v0_0 + 0x8))) != 0)) goto L_8C09C9B4;
    if (((*(signed char *)0x8C308E4C) != 0)) goto L_8C09C960;
    *(unsigned int *)((v0_0 + 0x8)) = (FUN_8c020624(v0_5));
    L_8C09C984:;
    if (((*(int *)((v0_0 + 0x8))) != 0)) goto L_8C09C9B2;
    ERM_fn_vClearLastError();
    *(int *)((int)stk + 20) = 0x193;
    v0_6 = v0_4;
    *(int *)((int)stk + 16) = v0_6;
    v0_7 = v0_1;
    *(int *)((int)stk + 12) = v0_7;
    v0_8 = v0_3;
    *(int *)((int)stk + 8) = v0_8;
    v0_9 = v0_3;
    *(int *)((int)stk + 4) = v0_9;
    *(int *)((int)stk + 0) = 0xFFFFFFFF;
    ERM_fn_vUpdateLastError(0x8, (*(signed char *)0x8C0CFB5C), 0x0, 0x4, 0xFFFFFFFF, v0_9, v0_8, v0_7, v0_6, 0x193);
    L_8C09C9B2:;
    *(unsigned int *)((v0_0 + 0xC)) = v0_5;
    L_8C09C9B4:;
    if (((*(int *)((v0_0 + 0xC))) != v0_5)) goto L_8C09C9CA;
    v0_3 = ((*(int *)((v0_0 + 0x8))));
    v0_4 = ((*(int *)((v0_0 + 0xC))));
    v0_1 = (0x1);
    v0_2 = (v0_2);
    L_8C09C9C2:;
    SAI_dc_fn_lReadSaveBuffer(v0_3, v0_4, v0_1, v0_2);
    goto L_8C09CA24;
    L_8C09C9CA:;
    ERM_fn_vClearLastError();
    *(int *)((int)stk + 20) = 0x19A;
    v0_0 = v0_4;
    *(int *)((int)stk + 16) = v0_0;
    v0_1 = v0_1;
    *(int *)((int)stk + 12) = v0_1;
    v0_2 = v0_3;
    *(int *)((int)stk + 8) = v0_2;
    v0_3 = v0_3;
    *(int *)((int)stk + 4) = v0_3;
    *(int *)((int)stk + 0) = 0xFFFFFFFF;
    ERM_fn_vUpdateLastError(0x8, (*(signed char *)0x8C0CFB5C), 0x0, 0x6, 0xFFFFFFFF, v0_3, v0_2, v0_1, v0_0, 0x19A);
    v0_0 = (0x19A);
    goto L_8C09CA24;
    L_8C09C960:;
    if (((*(int *)0x8C0CCD50) == 0)) goto L_8C09C976;
    v0_6 = ((FUN_8c020730(v0_5)));
    L_8C09C980:;
    *(unsigned int *)((v0_0 + 0x8)) = v0_6;
    goto L_8C09C984;
    L_8C09C976:;
    v0_6 = ((FUN_8c020624(v0_5)));
    goto L_8C09C980;
    L_8C09C8F4:;
    *(unsigned int *)((v0_0 + 0x8)) = v0_1;
    v0_3 = ((v0_0 + 0x9));
    v0_4 = (0x1);
    v0_1 = (0x3);
    v0_2 = (v0_2);
    goto L_8C09C9C2;
    L_8C09C8E8:;
    v0_4 = (0x1);
    v0_1 = (0x4);
    v0_2 = (v0_2);
    L_8C09C8EE:;
    v0_3 = ((v0_0 + 0x8));
    goto L_8C09C9C2;
    L_8C09C8E0:;
    v0_4 = (0x1);
    v0_1 = (0x4);
    v0_2 = (v0_2);
    goto L_8C09C8EE;
    L_8C09C8A6:;
    v0_4 = (0x1);
    v0_1 = (0x2);
    v0_2 = (v0_2);
    goto L_8C09C8EE;
    L_8C09C89E:;
    v0_4 = (0x1);
    v0_1 = (0x1);
    v0_2 = (v0_2);
    goto L_8C09C8EE;
}

int FUN_8c10cb60(int a4, int a5)
{
    register int t16;
    register int t125;
    register int t32;
    register int t42;
    register int t46;
    register int t54;
    register int t75;
    register int t98;
    int t60;
    int t67;
    register int t82;

    t16 = 0x12;
    if ((int)(((((struct o28_int *)0x8C366858)->v)) + a4) > (int)0xA) {
        if (((((struct o18_int *)0x8C366858)->v)) != a4) {
            (((struct o18_uint *)0x8C366858)->v) = a4;
            (((struct o0_uint *)0x8C366858)->v) = (((((struct o28_int *)0x8C366858)->v)) + ((((struct o18_int *)0x8C366858)->v)));
            kmiWriteRegister(0xEC, ((((struct o0_int *)0x8C366858)->v)));
        }
        t16 = 0x0;
    }
    t125 = 0x12;
    if ((int)(((((struct o2C_int *)0x8C366858)->v)) + a5) <= 0) {
    } else {
        t125 = 0x12;
        if ((int)(((((struct o30_int *)0x8C366858)->v)) + a5) <= 0) {
        } else {
            if (((((struct o1C_int *)0x8C366858)->v)) == a5) {
            } else {
                (((struct o4_uint *)0x8C366858)->v) = ((((((struct o2C_int *)0x8C366858)->v)) + a5) | ((((((struct o30_int *)0x8C366858)->v)) + a5) << 16));
                kmiWriteRegister(0xF0, ((((struct o4_int *)0x8C366858)->v)));
                t32 = (((struct o18_int *)0x8C3667F8)->v);
                if ((int)a5 > 0) {
                    t42 = (((struct o24_int *)0x8C366858)->v);
                    t46 = (t42 - a5);
                    if ((int)(*(int *)0x8C36689C) < (int)a5) {
                    } else {
                        t46 = (t42 - (*(int *)0x8C36689C));
                    }
                    t54 = t46;
                    if ((unsigned int)(a5 + t46) > (unsigned int)((((struct o24_int *)0x8C366858)->v))) {
                        t54 = (((((struct o24_int *)0x8C366858)->v)) - (*(int *)0x8C36689C));
                    }
                    if ((unsigned int)((((struct o24_int *)0x8C366858)->v)) < (unsigned int)t54) {
                        (((struct o24_uint *)0x8C366858)->v) = t54;
                    }
                    t98 = t54;
                    if (((((((struct o0_int *)0x8C3667F8)->v)) & 0x3) == 1) && (t60 = (((struct o0_int *)0x8C3667F8)->v), (t60 & 32) == 0)) {
                        t98 = (0xF0 - ((unsigned int)(0xF0 - t54) >> 1));
                    }
                } else {
                    t98 = 0x1DE;
                    if (((((((struct o0_int *)0x8C3667F8)->v)) & 0x3) == 1) && (t67 = (((struct o0_int *)0x8C3667F8)->v), (t67 & 32) != 0)) {
                    } else {
                        t98 = 0xEE;
                        if ((((((struct o0_int *)0x8C3667F8)->v)) & 0x42) == 66) {
                            if ((((((struct o0_int *)0x8C3667F8)->v)) & 32) != 0) {
                                t75 = (((struct o14_int *)0x8C366858)->v);
                                t82 = (((int)((unsigned int)((int)((unsigned int)t75 + (unsigned int)0x0)) + ((((int)0x0 > (int)t75)) ? 1u : 0u))) >> 1);
                            } else {
                                t82 = ((((struct o14_int *)0x8C366858)->v));
                            }
                            t98 = (t82 - 2);
                        }
                    }
                }
                (((struct o18_uint *)0x8C3667F8)->v) = ((((t98 & 0x3FF) << 8) << 2) | (t32 & 0xFFF003FF));
                (((struct o1C_uint *)0x8C366858)->v) = a5;
                kmiWriteRegister(0x44, (((((struct o20_int *)0x8C3667F8)->v)) & 0xFFFFFFFE));
                kmiWriteRegister(0x5C, ((((struct o18_int *)0x8C3667F8)->v)));
                kmiWriteRegister(0x44, ((((struct o20_int *)0x8C3667F8)->v)));
            }
            t125 = t16;
        }
    }
    return t125;
}

int FUN_8c089a2e(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[2];
    register int t2;
    register float u6;
    register float u18;
    register int t21;
    register float u23;
    register float u24;
    register float u25;
    register int t29;
    register int t30;
    register int t31;
    register int t32;
    register int t33;
    register int t34;
    register int t35;
    register int t36;
    register float u41;
    register float u42;
    register int t45;
    register float u50;
    register float u56;
    register float u59;
    register float u62;
    register int t73;
    register int t74;
    int t4;
    register float u14;
    register float u15;
    register float u16;
    register int t37;
    register float u38;
    register float u39;
    register float u40;

    t36 = *(int *)(((*(int *)(((int)_builtin_get_gbr() + 16))) + 0x0));
    t2 = *(signed char *)0x8C0D2F82;
    t33 = *(int *)0x8C178324;
    if ((t2 == 0) && (t4 = *(signed char *)0x8C0CCDDC, t4 != 0)) {
        u6 = *(float *)0x8C0CCDE0;
        t31 = 0x8C0CCDE0;
        u14 = ((((((struct o14_float *)(t33))->v)) + u6) * 510.0f);
        u15 = (((((struct o1C_float *)(t33))->v)) + u6);
        u16 = ((((((struct o18_float *)(t33))->v)) + u6) * 510.0f);
    } else {
        t31 = t2;
        u14 = (((((struct o14_float *)(t33))->v)) * 510.0f);
        u15 = ((((struct o1C_float *)(t33))->v));
        u16 = (((((struct o18_float *)(t33))->v)) * 510.0f);
    }
    u18 = (((struct o20_float *)(t33))->v);
    t21 = 0xFF;
    if ((int)(int)(u18 * 510.0f) > (int)0xFF) {
    } else {
        t21 = (int)(u18 * 510.0f);
        if ((int)(int)(u18 * 510.0f) < 0) {
            t21 = 0x0;
        }
    }
    u23 = (((struct o24_float *)(t33))->v);
    u24 = (((struct o28_float *)(t33))->v);
    u25 = (((struct o2C_float *)(t33))->v);
    *(unsigned int *)(((int)stk + 0)) = (*(int *)(((int)_builtin_get_gbr() + 52)));
    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((int)_builtin_get_gbr() + 56)));
    t29 = 0x8C089B6C;
    t30 = 0x8C0D2F82;
    t32 = a4;
    t34 = a7;
    t35 = (*(int *)(((int)_builtin_get_gbr() + 60)));
    u41 = 510.0f;
    u42 = f11;
    for (;;) {
        t45 = (short)t32 != 0;
        t32 = (t32 - 1);
        if (t45) {
            t31 = 0x8C0CCE04;
            t29 = 0x4;
            u40 = (*(float *)((t31 + 0x0)));
            u41 = (*(float *)((t36 + 0x0)));
            u38 = ((((struct o0_float *)0x8C0D2FC4)->v));
            u42 = (*(float *)0x8C0D2F7C);
            u50 = u41;
            u50 = u50 + u38 * u40;
            u41 = u50;
            u40 = (*(float *)((t36 + t29)));
            t29 = 0x8;
            u38 = (u23 * 510.0f);
            u41 = (u41 + u40);
            u40 = (*(float *)((t36 + t29)));
            t29 = 0x8C300664;
            u41 = (u41 + u40);
            u40 = (*(float *)((t35 + 0x0)));
            u41 = (u41 * 40.7436638f);
            t30 = (int)u41;
            t30 = (t30 & 0xFF);
            t30 = (t30 << 2);
            u41 = (*(float *)((t30 + t29)));
            t29 = 0x4;
            u42 = (u42 * u41);
            u41 = u14;
            u56 = u41;
            u56 = u56 + u38 * u40;
            u41 = u56;
            u40 = (*(float *)((t35 + t29)));
            u38 = (u24 * 510.0f);
            t33 = (int)u41;
            u41 = u16;
            u59 = u41;
            u59 = u59 + u38 * u40;
            u41 = u59;
            t29 = 0x8;
            u40 = (*(float *)((t35 + t29)));
            t34 = (int)u41;
            u41 = (u15 * 510.0f);
            u38 = (u25 * 510.0f);
            u62 = u41;
            u62 = u62 + u38 * u40;
            u41 = u62;
            t37 = (int)u41;
            if ((int)t33 > (int)0xFF) {
                t33 = 0xFF;
            } else {
                if ((int)t33 < 0) {
                    t33 = 0x0;
                }
            }
            if ((int)t34 > (int)0xFF) {
                t34 = 0xFF;
            } else {
                if ((int)t34 < 0) {
                    t34 = 0x0;
                }
            }
            if ((int)t37 > (int)0xFF) {
                t37 = 0xFF;
            } else {
                if ((int)t37 < 0) {
                    t37 = 0x0;
                }
            }
            u41 = 0.0f;
            if (u41 > u42) {
                u40 = ((((struct o4_float *)0x8C0D2FC4)->v));
                u39 = (float)t33;
                u40 = (u40 * u42);
                u42 = u40;
                u40 = u39;
                u42 = (-u42);
                u40 = (u40 * u42);
                u39 = (u39 - u40);
                t33 = (int)u39;
                u39 = (float)t34;
                u40 = u39;
                u40 = (u40 * u42);
                u39 = (u39 - u40);
                t34 = (int)u39;
                u39 = (float)t37;
                u40 = u39;
                u40 = (u40 * u42);
                u38 = u39;
                u39 = (u39 - u40);
                t37 = (int)u39;
            }
            t73 = *(int *)(((int)stk + 4));
            t33 = (t33 << 16);
            t34 = (t34 << 8);
            *(unsigned int *)(((int)stk + 4)) = (t73 + 0x4);
            t33 = (t33 | t34);
            *(unsigned int *)((((t73 + 0x4) - 0x4) + 0x0)) = 0x0;
            t33 = (t33 | t37);
            t74 = *(int *)(((int)stk + 0));
            t33 = (t33 | ((t21 << 16) << 8));
            t36 = (t36 + 0xC);
            *(unsigned int *)(((int)stk + 0)) = (t74 + 0x4);
            t35 = (t35 + 0x10);
            *(unsigned int *)((((t74 + 0x4) - 0x4) + 0x0)) = t33;
            continue;
        }
        break;
    }
    return t29;
}

int FUN_8c101a3c(int a4, int a5)
{
    FUN_8c0ffdb4(a5, 0x0, ((unsigned int)(((((a4 << 8) << 2) << 2) << 1) + 0x4000) >> 2));
    (((struct o0_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB24);
    (((struct o1_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB25);
    (((struct o2_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB26);
    (((struct o3_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB27);
    (((struct o4_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB28);
    (((struct o5_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB29);
    (((struct o6_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB2A);
    (((struct o7_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB2B);
    (((struct o8_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB2C);
    (((struct o9_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB2D);
    (((struct oA_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB2E);
    (((struct oB_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB2F);
    (((struct oC_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB30);
    (((struct oD_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB31);
    (((struct oE_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB32);
    (((struct oF_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB33);
    (((struct o10_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB34);
    (((struct o11_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB35);
    (((struct o12_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB36);
    (((struct o13_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB37);
    (((struct o14_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB38);
    (((struct o15_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB39);
    (((struct o16_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB3A);
    (((struct o17_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB3B);
    (((struct o18_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB3C);
    (((struct o19_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB3D);
    (((struct o1A_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB3E);
    (((struct o1B_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB3F);
    (((struct o20_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB40);
    (((struct o21_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB41);
    (((struct o22_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB42);
    (((struct o23_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB43);
    (((struct o24_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB44);
    (((struct o25_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB45);
    (((struct o26_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB46);
    (((struct o27_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB47);
    (((struct o28_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB48);
    (((struct o29_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB49);
    (((struct o2A_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB4A);
    (((struct o2B_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB4B);
    (((struct o2C_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB4C);
    (((struct o2D_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB4D);
    (((struct o2E_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB4E);
    (((struct o2F_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB4F);
    (((struct o30_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB50);
    (((struct o31_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB51);
    (((struct o32_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB52);
    (((struct o33_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB53);
    (((struct o34_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB54);
    (((struct o35_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB55);
    (((struct o36_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB56);
    (((struct o37_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB57);
    (((struct o38_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB58);
    (((struct o39_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB59);
    (((struct o3A_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB5A);
    (((struct o3B_uchar *)0x8C368074)->v) = (*(signed char *)0x8C11DB5B);
    FUN_8c0ffcc4(0x8C3680B4, 0x8C11DAEC, 0x8);
    (((struct o0_uint *)0x8C3680DC)->v) = (((((a4 << 8) << 2) << 2) << 1) + (((unsigned int)(a5 + 0x1FFF) >> 13) << 13));
    (((struct o4_uint *)0x8C3680DC)->v) = (0x1560 + (((((a4 << 8) << 2) << 2) << 1) + (((unsigned int)(a5 + 0x1FFF) >> 13) << 13)));
    (((struct o8_uint *)0x8C3680DC)->v) = a4;
    (((struct oC_uint *)0x8C3680DC)->v) = (((unsigned int)(a5 + 0x1FFF) >> 13) << 13);
    return 0x74;
}

int FUN_8c062980(int a4, int a5)
{
    register int t0;
    int t1;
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
    register int t15;
    register int t16;
    register int t17;

    if (a5 == 0) {
    } else {
        t6 = *(int *)((a5 + 0x0));
        t7 = 0x0;
        if ((*(int *)((t6 + 0x4))) != 0) {
            t7 = (*(int *)(((*(int *)((t6 + 0x4))) + 0x0)));
        }
        t8 = (((struct oA8_int *)(t6))->v);
        t9 = (((struct oA0_int *)(t6))->v);
        t10 = (((struct oA8_int *)(t6))->v);
        if (t10 != 0) {
            if (t8 == 0) {
            } else {
                t11 = 0xA8;
                t12 = t10;
                t10 = t8;
                t13 = a5;
                t14 = t8;
                for (;;) {
                    if ((a4 != 0) && ((t7 != 0) && ((t0 = *(int *)((t7 + 0x14)), t12 = t0, t12 != 0) && (t1 = *(int *)((a4 + 0x4)), t2 = t1, t11 = 0xC8, t3 = *(int *)((t2 + 0x0)), t12 = t3, t4 = *(int *)((t12 + t11)), t5 = *(int *)((t4 + 0x8)), t2 = t5, t2 != 0)))) {
                        t2 = 0x8C07AB60;
                        t11 = 0x14;
                        t11 = ((int)((int)(t14 - t9) / (int)t11));
                        t12 = 0x8C06EE0A;
                        t13 = t11;
                        t10 = a4;
                        t11 = (FUN_8c06ee0a(t10, t13));
                    } else {
                        t8 = t12;
                        t15 = t10;
                        t16 = t13;
                    }
                    t12 = t8;
                    t2 = (*(int *)((t14 + 0x4)));
                    t10 = t15;
                    t13 = t16;
                    if (t2 != 0) {
                        t2 = (*(int *)((t14 + 0x4)));
                        t12 = (*(int *)((t2 + 0x14)));
                        if (t12 != 0) {
                            t10 = (*(int *)((t14 + 0x4)));
                            t12 = (*(int *)((t10 + 0x18)));
                            t2 = (*(int *)((t10 + 0x14)));
                            *(unsigned int *)((t2 + 0x18)) = t12;
                        }
                        t2 = (*(int *)((t14 + 0x4)));
                        t12 = (*(int *)((t2 + 0x18)));
                        if (t12 != 0) {
                            t10 = (*(int *)((t14 + 0x4)));
                            t12 = (*(int *)((t10 + 0x14)));
                            t2 = (*(int *)((t10 + 0x18)));
                            *(unsigned int *)((t2 + 0x14)) = t12;
                        }
                        t2 = (*(int *)((t14 + 0x4)));
                        t12 = (*(int *)((t2 + 0x1C)));
                        if (t12 != 0) {
                            t12 = (*(int *)((t14 + 0x4)));
                            t2 = (*(int *)((t12 + 0x1C)));
                            *(unsigned int *)((t2 + 0x10)) = ((*(int *)((t2 + 0x10))) - 1);
                            t10 = (*(int *)((t14 + 0x4)));
                            t2 = (*(int *)((t10 + 0x1C)));
                            t12 = (*(int *)((t2 + 0x8)));
                            if (t12 == t10) {
                                t10 = (*(int *)((t14 + 0x4)));
                                t2 = (*(int *)((t10 + 0x14)));
                                t12 = (*(int *)((t10 + 0x1C)));
                                *(unsigned int *)((t12 + 0x8)) = t2;
                            }
                            t10 = (*(int *)((t14 + 0x4)));
                            t12 = (*(int *)((t10 + 0x1C)));
                            t2 = (*(int *)((t12 + 0xC)));
                            if (t2 == t10) {
                                t10 = (*(int *)((t14 + 0x4)));
                                t12 = (*(int *)((t10 + 0x18)));
                                t2 = (*(int *)((t10 + 0x1C)));
                                *(unsigned int *)((t2 + 0xC)) = t12;
                            }
                        }
                        t2 = (*(int *)((t14 + 0x4)));
                        *(unsigned int *)((t2 + 0x14)) = 0x0;
                        t12 = (*(int *)((t14 + 0x4)));
                        *(unsigned int *)((t12 + 0x18)) = 0x0;
                        t2 = (*(int *)((t14 + 0x4)));
                        *(unsigned int *)((t2 + 0x1C)) = 0x0;
                        t10 = (*(int *)((t14 + 0x4)));
                        t11 = (FUN_8c0543c0(t10));
                        *(unsigned int *)((t14 + 0x4)) = 0x0;
                    } else {
                        t8 = t12;
                        t15 = t10;
                        t16 = t13;
                    }
                    t12 = t8;
                    t2 = (*(int *)((t14 + 0x0)));
                    t10 = t15;
                    t13 = t16;
                    if (t2 != 0) {
                        t2 = (*(int *)((t14 + 0x0)));
                        t12 = (*(int *)((t2 + 0x14)));
                        if (t12 != 0) {
                            t10 = (*(int *)((t14 + 0x0)));
                            t12 = (*(int *)((t10 + 0x18)));
                            t2 = (*(int *)((t10 + 0x14)));
                            *(unsigned int *)((t2 + 0x18)) = t12;
                        }
                        t2 = (*(int *)((t14 + 0x0)));
                        t12 = (*(int *)((t2 + 0x18)));
                        if (t12 != 0) {
                            t10 = (*(int *)((t14 + 0x0)));
                            t12 = (*(int *)((t10 + 0x14)));
                            t2 = (*(int *)((t10 + 0x18)));
                            *(unsigned int *)((t2 + 0x14)) = t12;
                        }
                        t2 = (*(int *)((t14 + 0x0)));
                        t12 = (*(int *)((t2 + 0x1C)));
                        if (t12 != 0) {
                            t12 = (*(int *)((t14 + 0x0)));
                            t2 = (*(int *)((t12 + 0x1C)));
                            *(unsigned int *)((t2 + 0x10)) = ((*(int *)((t2 + 0x10))) - 1);
                            t10 = (*(int *)((t14 + 0x0)));
                            t2 = (*(int *)((t10 + 0x1C)));
                            t12 = (*(int *)((t2 + 0x8)));
                            if (t12 == t10) {
                                t10 = (*(int *)((t14 + 0x0)));
                                t2 = (*(int *)((t10 + 0x14)));
                                t12 = (*(int *)((t10 + 0x1C)));
                                *(unsigned int *)((t12 + 0x8)) = t2;
                            }
                            t10 = (*(int *)((t14 + 0x0)));
                            t12 = (*(int *)((t10 + 0x1C)));
                            t2 = (*(int *)((t12 + 0xC)));
                            if (t2 == t10) {
                                t10 = (*(int *)((t14 + 0x0)));
                                t12 = (*(int *)((t10 + 0x18)));
                                t2 = (*(int *)((t10 + 0x1C)));
                                *(unsigned int *)((t2 + 0xC)) = t12;
                            }
                        }
                        t2 = (*(int *)((t14 + 0x0)));
                        *(unsigned int *)((t2 + 0x14)) = 0x0;
                        t12 = (*(int *)((t14 + 0x0)));
                        *(unsigned int *)((t12 + 0x18)) = 0x0;
                        t2 = (*(int *)((t14 + 0x0)));
                        *(unsigned int *)((t2 + 0x1C)) = 0x0;
                        t10 = (*(int *)((t14 + 0x0)));
                        t11 = (FUN_8c0543c0(t10));
                        *(unsigned int *)((t14 + 0x0)) = 0x0;
                    } else {
                        t8 = t12;
                        t15 = t2;
                        t16 = t10;
                        t17 = t13;
                    }
                    t14 = (*(int *)((t14 + 0x8)));
                    t12 = t8;
                    t2 = t15;
                    t10 = t16;
                    t13 = t17;
                    if (t14 != 0) continue;
                    break;
                }
            }
        }
        (((struct oDB_uchar *)(t6))->v) = 0x0;
        if (a4 != 0) {
            FUN_8c08eea0(a4, 0x0, 0x1);
        }
        (((struct oA8_uint *)(t6))->v) = 0x0;
        (((struct oC0_uint *)(t6))->v) = 0x0;
        if (((((struct oB0_int *)(t6))->v)) != 0) {
            FUN_8c020758((0xB0 + t6));
            (((struct oB0_uint *)(t6))->v) = 0x0;
        }
        (((struct o8C_uint *)(t6))->v) = 0x0;
        (((struct o90_ushort *)(t6))->v) = 0x0;
        (((struct oF1_uchar *)(t6))->v) = 0x1;
        (((struct oDB_uchar *)(t6))->v) = 0x0;
        t0 = 0xDB;
    }
    return t0;
}
