/* Straight-line functions with calls and guards (batch gen_cj): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o10C_uchar { char p[0x10C]; unsigned char v; };
struct o10F_uchar { char p[0x10F]; unsigned char v; };
struct o110_ushort { char p[0x110]; unsigned short v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o24_ushort { char p[0x24]; unsigned short v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_short { char p[0x2C]; short v; };
struct o30_float { char p[0x30]; float v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o310_int { char p[0x310]; int v; };
struct o314_int { char p[0x314]; int v; };
struct o38_float { char p[0x38]; float v; };
struct o38_int { char p[0x38]; int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_float { char p[0x40]; float v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_float { char p[0x44]; float v; };
struct o44_int { char p[0x44]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_float { char p[0x48]; float v; };
struct o48_int { char p[0x48]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_float { char p[0x4C]; float v; };
struct o50_float { char p[0x50]; float v; };
struct o54_float { char p[0x54]; float v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_float { char p[0x88]; float v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_float { char p[0x90]; float v; };
struct o90_int { char p[0x90]; int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o90_ushort { char p[0x90]; unsigned short v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_float { char p[0x98]; float v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_float { char p[0x9C]; float v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oB8_float { char p[0xB8]; float v; };
struct oBC_float { char p[0xBC]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_float { char p[0xC0]; float v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oC8_int { char p[0xC8]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oDA_uchar { char p[0xDA]; unsigned char v; };
struct oDB_uchar { char p[0xDB]; unsigned char v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF8_int { char p[0xF8]; int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
struct oFC_uint { char p[0xFC]; unsigned int v; };
int FUN_0c187a88(int, int, int);
int FUN_8c012acc(int);
int FUN_8c01673e(int, int, int);
int FUN_8c0169f8(int, int, int);
int FUN_8c019fea(int, int, int, int);
int FUN_8c01bc5a(int, int, int);
int FUN_8c01c780(int, int);
int FUN_8c020624(int);
int FUN_8c020730(int);
int FUN_8c020758(int);
int FUN_8c020778(void);
int FUN_8c020c08(int, int, int);
float FUN_8c037e60(int);
int FUN_8c043620(float, float);
int FUN_8c043806(int, int);
int FUN_8c050f86(int);
int FUN_8c051180(int, int);
int FUN_8c055080(int, int);
int FUN_8c05e7e8(int, int, int, int);
int FUN_8c062980(int, int);
int FUN_8c0647fc(int);
int FUN_8c06c58a(int, int);
int FUN_8c070352(int, int, int);
int FUN_8c07042a(int, int);
int FUN_8c0707e4(int, int);
int FUN_8c075e00(void);
int FUN_8c076180(int, int, float);
int FUN_8c0828a0(int, int, int);
int FUN_8c082be0(int, int, int);
int FUN_8c082dc8(int, int);
int FUN_8c08421a(int, int, int);
int FUN_8c08c1c0(void);
int FUN_8c08e51a(int);
int FUN_8c08ecf8(int, int, int);
int FUN_8c08ed0e(int);
int FUN_8c09b7a0(int);
int FUN_8c0d0770(void);
int FUN_8c0dd2e2(int);
int FUN_8c0dd3f6(int, int, int);
int FUN_8c0dd49c(int, int, int, int, int);
int FUN_8c0e1dbe(int, int);
int FUN_8c0e4588(int, int);
int FUN_8c0e5a7c(int);
int FUN_8c0e5a94(int);
int FUN_8c0e5d5a(int);
int FUN_8c0e6816(int, int);
int FUN_8c0e69ac(int, int, int, int, int);
int FUN_8c0e6d04(int, int);
int FUN_8c0e728e(int, int, int);
int FUN_8c0e929c(int, int, int);
extern int FUN_8c0f24f2();
int FUN_8c0fd7d0(int, int, int, int);
int FUN_8c0fd9b4(int, int, int, int, int);
int FUN_8c0fdaf8(int, int);
int FUN_8c10f8b8(int, int);
int FUN_8c10fe68(int, int, int, int);
int FUN_8c10ff90(int, int);
int FUN_8c116c64(int);
int SAI_fn_p_vGetTableValuePointerOf(int, int);
int copy_device(void);
static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}
int kdDevGetStorageInfo(int, int);
int kdGetDevice(int);
int kdRecvFrame(void);
int kdSetBlockWrite(int, int, int, int, int, int, int);
int kmQueryFinishLastTextureDMA(void);
int kmiQueryFinishAllPacket(void);
int kmyCreateRegionArray(int);
int kmyEnableHolizontalScaler(int, int);
int kmyGetDisplayRegionSize(int, int, int, int);
int kmySetBGPlane(int);
int kmySetPassDepth(int, int, int, int);
int kmySetVirticalFilterMode(int, int);
extern int sprintf();
int syMallocStat(int, int);
int thunk_FUN_8c0f290c(int);
int thunk_FUN_8c0f2926(int);
int thunk_FUN_8c0f2936(int);
int vmsfb_sleep(void);
float FUN_8c08a060(int a4, int a5, float f4, float f5, float f6, float f7);
int FUN_8c07cd40(void);
int FUN_8c0e5b38(int a4, int a5, int a6, int a7);
float FUN_8c037e92(void);
int FUN_8c0467a0(int a4, int a5, int a6, int a7);
int FUN_8c06ec20(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11);
int FUN_8c0fe2c4(int a4, int a5, int a6, int a7);
int FUN_8c0dce00(int a4, int a5, int a6, int a7);
int FUN_8c050c60(int a4, int a5);
int kmBeginScene(int a4, int a5);
int FUN_8c116a26(int a4, int a5, int a6);
int FUN_8c085f20(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9);
int FUN_8c01cec0(int a4, int a5, int a6);
int FUN_8c076b80(int a4, int a5, int a6);
int vmsio_get_media_info(int a4, int a5, int a6, int a7);
int FUN_8c0aa5c0(int a4, int a5);
int FUN_8c08af34(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8);

float FUN_8c08a060(int a4, int a5, float f4, float f5, float f6, float f7)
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
    register float u12;

    t1 = *(int *)0x8C178324;
    if (((*(signed char *)0x8C0D2F82) == 0) && (t0 = *(signed char *)0x8C0CCDDC, t0 != 0)) {
        u0 = (((struct o0_float *)0x8C0CCDE0)->v);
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
    t2 = *(int *)(((int)_builtin_get_gbr() + 56));
    if ((unsigned int)a5 < (unsigned int)(((short)a4 << 1) + a5)) {
        t3 = a5;
        for (;;) {
            t4 = *(short *)((t3 + 0x0));
            t5 = *(int *)(((int)_builtin_get_gbr() + 60));
            t6 = *(int *)(((*(int *)(((int)_builtin_get_gbr() + 16))) + 0x0));
            u7 = (*(float *)((((((t4 << 1) + t4) << 2) + t6) + 0x0)));
            u7 = u7 + 2.5f * ((((struct o24_float *)0x8C0CCDE0)->v));
            u8 = (u0 * 510.0f);
            u9 = u3;
            u9 = u9 + u8 * (*(float *)(((((t4 << 2) << 2) + t5) + 0x0)));
            u8 = *(float *)((0x8C300664 + (((int)((u7 + ((((struct o4_float *)(((((t4 << 1) + t4) << 2) + t6)))->v))) * 40.7436638f) & 0xFF) << 2)));
            u7 = (u4 * 510.0f);
            u10 = u2;
            u10 = u10 + u7 * ((((struct o4_float *)((((t4 << 2) << 2) + t5)))->v));
            u7 = (u5 * 510.0f);
            u11 = (u1 * 510.0f);
            u11 = u11 + u7 * ((((struct o8_float *)((((t4 << 2) << 2) + t5)))->v));
            if (0.0f > u8) {
                u7 = (float)(int)u9;
                u12 = (-(u8 * 0.5f));
                u7 = (u7 * u12);
                t4 = (int)((float)(int)u9 - u7);
                u7 = (float)(int)u10;
                u12 = (-(u8 * 0.5f));
                u7 = (u7 * u12);
                t5 = (int)((float)(int)u10 - u7);
                u7 = (float)(int)u11;
                u12 = (-(u8 * 0.5f));
                u7 = (u7 * u12);
                *(unsigned int *)((t2 + ((*(short *)((t3 + 0x0))) << 2))) = 0x0;
                t6 = (int)((float)(int)u11 - u7);
                t7 = t5;
                t5 = t4;
                u6 = (float)(int)u11;
            } else {
                *(unsigned int *)((t2 + ((*(short *)((t3 + 0x0))) << 2))) = (((unsigned char)(int)(u8 * 100.0f) << 16) | 0x7F000000);
                t6 = (int)u11;
                t7 = (int)u10;
                t5 = (int)u9;
                u6 = (u5 * 510.0f);
            }
            t4 = 0xFF;
            if ((int)t5 > (int)0xFF) {
            } else {
                t8 = t5;
                if ((int)t5 < 0) {
                    t8 = 0x0;
                }
                t4 = t8;
            }
            t5 = 0xFF;
            if ((int)t7 > (int)0xFF) {
            } else {
                t8 = t7;
                if ((int)t7 < 0) {
                    t8 = 0x0;
                }
                t5 = t8;
            }
            t7 = 0xFF;
            if ((int)t6 > (int)0xFF) {
            } else {
                t8 = t6;
                if ((int)t6 < 0) {
                    t8 = 0x0;
                }
                t7 = t8;
            }
            t6 = *(short *)((t3 + 0x0));
            t3 = (t3 + 0x2);
            *(unsigned int *)(((t6 << 2) + t1)) = ((((t4 << 16) | (t5 << 8)) | t7) | ((t0 << 16) << 8));
            if ((unsigned int)t3 >= (unsigned int)(((short)a4 << 1) + a5)) {
                break;
            }
        }
        u0 = u6;
    }
    return u0;
}

int FUN_8c07cd40(void)
{
    register int t0;
    register float u1;
    register int t2;
    register int t3;
    register int t7;
    register float u8;
    register float u9;
    register float u10;
    register float u11;
    register float u12;
    register int t16;
    register int t84;
    register int t19;
    register int t20;
    register int t21;
    register int t22;
    register int t23;
    register float u24;
    register float u26;
    register float u28;
    register float u29;
    register float u31;
    register float u33;
    register float u34;
    register float u36;
    register float u40;
    register float u41;
    register float u42;
    register float u44;
    register float u48;
    register float u49;
    register float u50;
    register float u54;
    register float u58;
    register float u59;
    int t60;
    register float u62;
    register float u63;
    register float u67;
    register float u72;
    register int t74;

    t0 = *(int *)(((int)_builtin_get_gbr() + 76));
    u1 = *(float *)0x8C0CCE04;
    t2 = *(int *)(((int)_builtin_get_gbr() + 44));
    t3 = *(int *)(((int)_builtin_get_gbr() + 16));
    t23 = *(int *)((t3 + 0x0));
    FUN_8c05e7e8(t2, (t0 + 0x28), t23, ((((struct o2C_short *)(t3))->v)));
    t7 = *(int *)(((int)_builtin_get_gbr() + 88));
    u8 = (((struct o88_float *)(t7))->v);
    u9 = (((struct o8C_float *)(t7))->v);
    u10 = (((struct o90_float *)(t7))->v);
    u11 = (((struct o98_float *)(t7))->v);
    u12 = (((struct o9C_float *)(t7))->v);
    t20 = *(int *)(((int)_builtin_get_gbr() + 48));
    t21 = *(int *)(((int)_builtin_get_gbr() + 52));
    t16 = (((struct o2C_short *)((*(int *)(((int)_builtin_get_gbr() + 16)))))->v);
    t84 = 0x8C088968;
    if ((unsigned int)t2 < (unsigned int)((((t16 << 1) + t16) << 2) + t2)) {
        t60 = 0x2C;
        t19 = t16;
        t22 = t2;
        for (;;) {
            u24 = (((struct o8_float *)(t22))->v);
            (((struct o8_float *)(t20))->v) = ((1.0f / u24) * 0.25f);
            u26 = (u8 * u10);
            u28 = (((((struct o4_float *)(t22))->v)) * u26);
            u29 = u12;
            u29 = u29 + ((1.0f / u24)) * u28;
            u31 = (u8 * u9);
            u33 = ((*(float *)((t22 + 0x0))) * u31);
            u34 = u11;
            u34 = u34 + ((1.0f / u24)) * u33;
            u36 = (u1 * 0.799999952f);
            u40 = *(float *)((0x8C300664 + (((int)((((u36 - ((((struct o4_float *)(t23))->v))) + (*(float *)((t23 + 0x0)))) + ((((struct o8_float *)(t23))->v))) * 40.7436638f) & 0xFF) << 2)));
            u41 = ((*(float *)0x8C0D2F7C) * u40);
            u42 = u29;
            u42 = u42 + 7.0f * u41;
            *(float *)((((t20 + 0x8) - 0x4) + 0x0)) = u42;
            u44 = (u1 * 0.799999952f);
            u48 = *(float *)((0x8C300664 + (((int)(((((u44 + ((((struct o4_float *)(t23))->v))) - (*(float *)((t23 + 0x0)))) + ((((struct o8_float *)(t23))->v))) + 1.42999995f) * 40.7436638f) & 0xFF) << 2)));
            u49 = ((*(float *)0x8C0D2F7C) * u48);
            u50 = u34;
            u50 = u50 + 7.0f * u49;
            *(float *)(((((t20 + 0x8) - 0x4) - 0x4) + 0x0)) = u50;
            u54 = (*(float *)((t23 + 0x0)));
            u54 = u54 + (*(float *)0x8C0D2FC4) * (*(float *)0x8C0CCE04);
            u58 = *(float *)((0x8C300664 + (((int)(((u54 - ((((struct o4_float *)(t23))->v))) + ((((struct o8_float *)(t23))->v))) * 40.7436638f) & 0xFF) << 2)));
            u59 = ((*(float *)0x8C0D2F7C) * u58);
            if ((u59 * 40.0f) > 0.0f) {
                t60 = 0x4F000000;
                u62 = (*(float *)&t60);
                u63 = (u59 * 40.0f);
                if (!((*(float *)&t60) > (u59 * 40.0f))) {
                    u62 = ((*(float *)&t60) + (*(float *)&t60));
                    u63 = (((u59 * 40.0f)) - ((*(float *)&t60) + (*(float *)&t60)));
                }
                t19 = (int)u63;
                u67 = (float)t19;
                if ((int)t19 < 0) {
                    u67 = ((float)t19 + 4.2949673e+09f);
                }
                t74 = 0x8C088A04;
                u72 = (u67 * 0.5f);
                if ((u67 * 0.5f) > 2.14748365e+09f) {
                    t74 = 0x8C088A08;
                    u72 = (((u67 * 0.5f)) + -4.2949673e+09f);
                }
                t19 = (int)u72;
                t19 = (t19 << 16);
                t19 = (t19 | ((int)u72 << 8));
                t19 = (t19 | (int)u72);
                t19 = (t19 | 0x3F000000);
                *(unsigned int *)((t21 + 0x0)) = t19;
            } else {
                *(unsigned int *)((t21 + 0x0)) = 0x0;
                t74 = 0x8C088974;
            }
            t22 = (t22 + 0xC);
            t23 = (t23 + 0xC);
            t20 = (t20 + 0xC);
            t21 = (t21 + 0x4);
            if ((unsigned int)t22 < (unsigned int)((((t16 << 1) + t16) << 2) + t2)) continue;
            break;
        }
        t84 = t74;
    }
    return t84;
}

int FUN_8c0e5b38(int a4, int a5, int a6, int a7)
{
    int stk[13];
    register int t0;
    register int t2;
    register int t6;
    register int t66;
    register int t27;
    register int t28;
    register int t30;
    register int t45;
    register int t46;
    register int t47;
    register int t48;
    register int t8;
    register int t14;
    register int t29;

    *(unsigned int *)(((int)stk + 4)) = a4;
    t0 = *(int *)((a5 + 0x18));
    FUN_8c0e5a7c((((int)stk + 4) + 0x4));
    t2 = 0x0;
    for (;;) {
        if ((*(signed char *)((((((t2 << 8) + t2) << 2) + 0x8C349F0C) + 0x0))) != 0) {
            t6 = ((((t2 << 8) + t2) << 2) + 0x8C349F0C);
            t2 = (t2 + 0x1);
            if ((unsigned int)t2 >= (unsigned int)0x8) {
                t8 = t6; break;
            }
            continue;
        }
        t8 = ((((t2 << 8) + t2) << 2) + 0x8C349F0C); break;
    }
    t66 = 0x0;
    if (t2 == 8) {
    } else {
        *(unsigned char *)((t8 + 0x0)) = 0x1;
        (((struct o88_uint *)(t8))->v) = (*(int *)(((int)stk + 4)));
        *(unsigned char *)((t8 + 0x8)) = 0x1;
        *(unsigned int *)((t8 + 0x4)) = 0x0;
        (((struct o8C_uint *)(t8))->v) = (FUN_8c0e929c(0x0, (0x1A4 + t8), 0x80));
        (((struct o90_uint *)(t8))->v) = (FUN_8c0e929c(0x0, (0x224 + t8), 0x20));
        if ((((((struct o8C_int *)(t8))->v)) == 0) || (t14 = (((struct o90_int *)(t8))->v), t14 == 0)) {
            for (;;) {
            }
        }
        *(unsigned int *)((t8 + 0x18)) = 0x0;
        (((struct o3C_float *)(t8))->v) = 640.0f;
        (((struct o40_float *)(t8))->v) = 480.0f;
        *(unsigned int *)((t8 + 0x2C)) = (*(int *)((a5 + 0x4)));
        *(unsigned int *)((t8 + 0x30)) = (*(int *)((a5 + 0x8)));
        (((struct o80_uint *)(t8))->v) = 0x0;
        (((struct o84_uint *)(t8))->v) = 0x0;
        (((struct o70_uint *)(t8))->v) = 0x0;
        (((struct o74_uint *)(t8))->v) = 0x0;
        (((struct o78_uint *)(t8))->v) = 0x0;
        (((struct o7C_uint *)(t8))->v) = 0x0;
        (((struct o68_uint *)(t8))->v) = 0xFFEAEAEA;
        (((struct o6C_uint *)(t8))->v) = 0xFF000000;
        FUN_8c0e6816(t8, (0x244 + t8));
        *(unsigned int *)((t8 + 0xC)) = (0x244 + t8);
        *(unsigned int *)((t8 + 0x1C)) = (*(int *)((a5 + 0x0)));
        *(unsigned int *)((t8 + 0x20)) = (*(int *)((a5 + 0xC)));
        *(int *)((int)stk + 0) = (0x304 + t8);
        FUN_8c0e69ac((*(int *)((t8 + 0x1C))), (*(int *)((t8 + 0x2C))), (*(int *)((t8 + 0x30))), (*(int *)((t8 + 0x20))), (0x304 + t8));
        *(unsigned int *)((t8 + 0x34)) = ((((struct o310_int *)(t8))->v));
        *(unsigned int *)((t8 + 0x38)) = ((((struct o314_int *)(t8))->v));
        *(unsigned int *)((t8 + 0x10)) = (0x304 + t8);
        *(unsigned int *)((t8 + 0x24)) = t0;
        *(unsigned int *)(((int)stk + 4)) = 0x0;
        t27 = 0x314;
        t28 = (0x304 + t8);
        t30 = t0;
        for (;;) {
            if ((unsigned int)(*(int *)(((int)stk + 4))) >= (unsigned int)(*(int *)((t8 + 0x20)))) {
                break;
            }
            t29 = t30;
            t30 = (t30 + 0x10);
            t27 = (FUN_8c020c08(t29, 0x0, 0x10));
            t28 = 0x10;
            t27 = 0x8C;
            *(unsigned int *)((t29 + 0xC)) = (*(int *)(((int)stk + 4)));
            *(unsigned int *)(((int)stk + 12)) = t29;
            *(unsigned int *)(((int)stk + 16)) = t28;
            t29 = (*(int *)((t8 + t27)));
            t28 = (*(int *)((t29 + 0x0)));
            t27 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t28 + 0x20)))))(t29, 0x0, (((int)stk + 4) + 0x8), a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
            t28 = (*(int *)(((int)stk + 4)));
            t28 = (t28 + 0x1);
            *(unsigned int *)(((int)stk + 4)) = t28;
        }
        *(unsigned int *)((t8 + 0x28)) = (*(int *)((a5 + 0x10)));
        t45 = FUN_8c0e728e((*(int *)((t8 + 0x1C))), (*(int *)((t8 + 0x2C))), (*(int *)((t8 + 0x30))));
        *(unsigned int *)(((int)stk + 4)) = t45;
        t46 = 0x0;
        t47 = 0x0;
        t48 = t30;
        for (;;) {
            if ((unsigned int)t46 >= (unsigned int)(*(int *)((t8 + 0x28)))) {
                break;
            }
            t47 = t48;
            t45 = (FUN_8c020c08(t48, 0x0, 0x20));
            t45 = (*(int *)((t8 + 0x1C)));
            *(unsigned char *)((t47 + 0x5)) = t45;
            t45 = 0x88;
            *(unsigned int *)((t47 + 0x8)) = (*(int *)((t8 + 0x2C)));
            *(unsigned int *)((t47 + 0xC)) = (*(int *)((t8 + 0x30)));
            *(unsigned int *)((t47 + 0x18)) = (t47 + 0x20);
            *(unsigned int *)(((int)stk + 12)) = t47;
            *(unsigned int *)(((int)stk + 16)) = 0x4;
            t47 = (*(int *)((t8 + t45)));
            t45 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t47 + 0x0))) + 0x20)))))(t47, 0x0, (((int)stk + 4) + 0x8), a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
            t46 = (t46 + 0x1);
            t48 = (t48 + (*(int *)(((int)stk + 4))));
        }
        (((struct o9C_uint *)(t8))->v) = 0x4;
        (((struct o94_uint *)(t8))->v) = 0x4;
        (((struct o98_uint *)(t8))->v) = (0xA4 + t8);
        (((struct oA0_uint *)(t8))->v) = (0x124 + t8);
        FUN_8c0e6d04(t8, 0x1);
        *(unsigned int *)((t8 + 0x14)) = (*(int *)0x8C11F4DC);
        if ((int)(t48 - t0) > (int)(*(int *)((a5 + 0x14)))) {
            FUN_8c0e5d5a(t8);
            t66 = 0x0;
        } else {
            FUN_8c0e5a94((((int)stk + 4) + 0x4));
            t66 = t8;
        }
    }
    return t66;
}

float FUN_8c037e92(void)
{
    int stk[4];
    register float u0;
    register float u2;
    register float u4;
    register float u13;
    register int t6;
    register float u7;
    register float u16;
    register int t17;
    register float t18;
    register float u19;
    register float u24;
    register float t45;
    register float u46;
    register float u51;
    register float t70;
    register float u71;
    register float u76;
    register float t95;
    register float u96;
    register float u99;
    register float u101;
    int t5;
    int t9;
    register float u114;
    register float u108;

    u0 = (((struct oC_float *)0x8C1756F0)->v);
    *(float *)(((int)stk + 0)) = (((((struct o10_float *)0x8C1756F0)->v)) / 255.0f);
    u2 = (((struct o4_float *)0x8C1756F0)->v);
    u4 = (((struct o0_float *)0x8C1756F0)->v);
    *(float *)(((int)stk + 12)) = ((((struct o8_float *)0x8C1756F0)->v));
    *(unsigned int *)0x8C175920 = 0xFF08;
    u13 = 510.0f;
    if (((u2 * 4.0f) > 510.0f) && (t5 = *(int *)0x8C175920, (unsigned int)t5 <= (unsigned int)0xFF0C)) {
        t6 = 0xFF0C;
        u7 = 510.0f;
        for (;;) {
            u7 = (u7 * (1.0f + 1.0f));
            *(unsigned int *)0x8C175920 = ((*(int *)0x8C175920) + 0x1);
            if (((u2 * 4.0f) > u7) && (t9 = *(int *)0x8C175920, t6 = t9, (unsigned int)t6 <= (unsigned int)0xFF0C)) continue;
            break;
        }
        u13 = u7;
    }
    *(float *)(((int)stk + 8)) = (u13 * 0.25f);
    u16 = (u0 / 255.0f);
    u16 = u16 + (*(float *)(((int)stk + 0))) * ((u2 - u4));
    *(float *)(((int)stk + 4)) = u16;
    t17 = 0x0;
    for (;;) {
        t18 = FUN_8c037e60(t17);
        u19 = *(float *)(((int)stk + 8));
        if (u4 > (u19 / t18)) {
            *(float *)((0x8C175720 + (t17 << 2))) = (u0 / 255.0f);
        } else {
            if (u2 > (u19 / t18)) {
                u24 = (u0 / 255.0f);
                u24 = u24 + (*(float *)(((int)stk + 0))) * (((u19 / t18) - u4));
                *(float *)((((t17 << 2) + 0x8C175720) + 0x0)) = u24;
            } else {
                if ((*(float *)(((int)stk + 12))) > (u19 / t18)) {
                    *(float *)((0x8C175720 + (t17 << 2))) = ((((struct o4_float *)(((int)stk + 0)))->v));
                } else {
                    *(float *)((0x8C175720 + (t17 << 2))) = 1.0f;
                }
            }
        }
        t17 = (t17 + 0x1);
        t45 = FUN_8c037e60(t17);
        u46 = *(float *)(((int)stk + 8));
        if (u4 > (u46 / t45)) {
            *(float *)((((t17 << 2) + 0x8C175720) + 0x0)) = (u0 / 255.0f);
        } else {
            if (u2 > (u46 / t45)) {
                u51 = (u0 / 255.0f);
                u51 = u51 + (*(float *)(((int)stk + 0))) * (((u46 / t45) - u4));
                *(float *)((((t17 << 2) + 0x8C175720) + 0x0)) = u51;
            } else {
                if ((*(float *)(((int)stk + 12))) > (u46 / t45)) {
                    *(float *)((((t17 << 2) + 0x8C175720) + 0x0)) = (*(float *)(((int)stk + 4)));
                } else {
                    *(float *)((((t17 << 2) + 0x8C175720) + 0x0)) = 1.0f;
                }
            }
        }
        t17 = (t17 + 0x1);
        t70 = FUN_8c037e60(t17);
        u71 = *(float *)(((int)stk + 8));
        if (u4 > (u71 / t70)) {
            *(float *)((((t17 << 2) + 0x8C175720) + 0x0)) = (u0 / 255.0f);
        } else {
            if (u2 > (u71 / t70)) {
                u76 = (u0 / 255.0f);
                u76 = u76 + (*(float *)(((int)stk + 0))) * (((u71 / t70) - u4));
                *(float *)((((t17 << 2) + 0x8C175720) + 0x0)) = u76;
            } else {
                if ((*(float *)(((int)stk + 12))) > (u71 / t70)) {
                    *(float *)((((t17 << 2) + 0x8C175720) + 0x0)) = (*(float *)(((int)stk + 4)));
                } else {
                    *(float *)((((t17 << 2) + 0x8C175720) + 0x0)) = 1.0f;
                }
            }
        }
        t17 = (t17 + 0x1);
        t95 = FUN_8c037e60(t17);
        u96 = *(float *)(((int)stk + 8));
        if (u4 > (u96 / t95)) {
            *(float *)((((t17 << 2) + 0x8C175720) + 0x0)) = (u0 / 255.0f);
            u114 = t95;
        } else {
            if (u2 > (u96 / t95)) {
                u99 = *(float *)(((int)stk + 0));
                u101 = (u0 / 255.0f);
                u101 = u101 + u99 * (((u96 / t95) - u4));
                *(float *)((((t17 << 2) + 0x8C175720) + 0x0)) = u101;
                u108 = u99;
            } else {
                if ((*(float *)(((int)stk + 12))) > (u96 / t95)) {
                    *(float *)((((t17 << 2) + 0x8C175720) + 0x0)) = (*(float *)(((int)stk + 4)));
                } else {
                    *(float *)((((t17 << 2) + 0x8C175720) + 0x0)) = 1.0f;
                }
                u108 = t95;
            }
            u114 = u108;
        }
        t17 = (t17 + 0x1);
        if ((int)t17 < (int)0x80) continue;
        break;
    }
    return u114;
}

int FUN_8c0467a0(int a4, int a5, int a6, int a7)
{
    int stk[600];
    register int t0;
    register int t1;
    register int t2;
    register int t10;
    register int t11;
    register int t16;
    register int t17;
    register int t18;
    register int t19;
    register int t20;
    register int t21;
    register int t39;
    register int t53;

    *(int *)((int)stk + 8) = 0x8C0C0584;
    t0 = ((int (*)(int, int, int, int, int))(sprintf))((((int)stk + 8) + 0x8), a5, a6, a7, 0x8C0C0584);
    *(int *)((int)stk + 4) = 0x8C0C059C;
    *(int *)((int)stk + 0) = 0x8C0C0590;
    t1 = ((int (*)(int, int, int, int, int, int))(sprintf))((((int)stk + 8) + 0x18), 0x0, 0x0, 0x0, 0x8C0C0590, 0x8C0C059C);
    t2 = FUN_8c01673e((((int)stk + 12) + 0x4), (((int)stk + 8) + 0x18), (0x114 + ((int)stk + 12)));
    if (t2 != 0) {
        (((struct o0_uint *)0x8C0CE188)->v) = 0x0;
    } else {
        (((struct o0_uint *)0x8C0CE188)->v) = 0x8C178340;
        FUN_8c0169f8((0x114 + ((int)stk + 12)), 0x312, 0x8C178340);
        *(unsigned char *)(((int)stk + 12)) = (*(signed char *)((((((struct o0_int *)0x8C0CE188)->v)) + 0x0)));
        FUN_8c0169f8((0x114 + ((int)stk + 12)), (unsigned char)(*(signed char *)(((int)stk + 12))), ((((struct o0_int *)0x8C0CE188)->v)));
        t10 = (((struct o0_int *)0x8C0CE188)->v);
        t11 = t10;
        if ((*(int *)0x8C0C3E08) == 2) {
            t11 = (0x3200 + t10);
        }
        FUN_8c0169f8((0x114 + ((int)stk + 12)), 0x12C00, t11);
        FUN_8c012acc((0x114 + ((int)stk + 12)));
        if ((*(int *)0x8C0C3E08) == 2) {
            t16 = 0x0;
            for (;;) {
                t17 = (((struct o0_int *)0x8C0CE188)->v);
                t18 = 0x50;
                t19 = ((((((((int)(((float)t16 * 240.0f) / 280.0f) << 2) + (int)(((float)t16 * 240.0f) / 280.0f)) << 2) << 2) + 0xC80) << 2) + t17);
                t20 = ((((((t16 << 2) + t16) << 2) << 2) << 2) + t17);
                for (;;) {
                    t21 = *(int *)((t19 + 0x0));
                    t19 = (t19 + 0x4);
                    t18 = (t18 - 1);
                    *(unsigned int *)((t20 + 0x0)) = t21;
                    t20 = (t20 + 0x4);
                    if (t18 == 0) {
                        break;
                    }
                }
                t16 = (t16 + 0x1);
                if (!(280.0f > (float)t16)) {
                    break;
                }
            }
        }
        t39 = FUN_8c01673e(0x8C0C05A4, (((int)stk + 8) + 0x18), (0x114 + ((int)stk + 12)));
        if (t39 == 0) {
            FUN_8c0169f8((0x114 + ((int)stk + 12)), 0x312, 0x8C18E140);
            *(unsigned char *)(((int)stk + 12)) = (*(signed char *)0x8C18E140);
            FUN_8c0169f8((0x114 + ((int)stk + 12)), (unsigned char)(*(signed char *)(((int)stk + 12))), 0x8C18E140);
            FUN_8c0169f8((0x114 + ((int)stk + 12)), 0x1C20, 0x8C18E140);
            FUN_8c012acc((0x114 + ((int)stk + 12)));
        } else {
            (((struct o0_uint *)0x8C0CE188)->v) = 0x0;
        }
    }
    t53 = (((struct o10_int *)0x8C0CE188)->v);
    (((struct o10_uint *)0x8C0CE188)->v) = (t53 + 0x1);
    if ((t53 + 0x1) == 4) {
        (((struct o10_uint *)0x8C0CE188)->v) = 0x0;
    }
    (((struct o4_uint *)0x8C0CE188)->v) = 0xFF;
    return (t53 + 0x1);
}

int FUN_8c0fe2c4(int a4, int a5, int a6, int a7)
{
    int stk[6];

    register int R1;
    register int R2;
    register int R3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_10;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register int v0_9;
    v0_5 = a4;
    v0_8 = a5;
    v0_6 = a6;
    v0_7 = a7;
    *(unsigned int *)(((int)stk + 12)) = v0_5;
    *(unsigned char *)(((int)stk + 16)) = v0_8;
    v0_2 = *(int *)0x8C11F45C;
    v0_0 = (0x0);
    v0_5 = (v0_2);
    v0_1 = (v0_6);
    if ((v0_2 != 0)) goto L_8C0FE2EE;
    v0_0 = (0xD000001);
    L_8C0FE48A:;
    if ((v0_0 == 0)) goto L_8C0FE496;
    FUN_8c0e4588(0x8C0FE2C4, v0_0);
    L_8C0FE496:;
    return v0_0;
    L_8C0FE2EE:;
    if (((*(int *)(((int)stk + 12))) == 0)) goto L_8C0FE2F8;
    if (!((v0_1 != 0))) goto L_8C0FE2F8;
    v0_9 = *(signed char *)(((*(int *)(((int)stk + 12))) + 0x1));
    v0_10 = *(signed char *)(((int)stk + 16));
    v0_2 = (0x8C367A0C);
    v0_3 = ((((v0_10 << 2) + v0_10) << 2));
    v0_4 = ((((((signed char)v0_9 << 2) + (signed char)v0_9) << 2) << 1));
    v0_5 = ((((short)(signed char)v0_9 * (short)0x2C) + (0xA8 + v0_5)));
    v0_8 = (v0_9);
    if (((*(int *)(((((((((signed char)v0_9 << 2) + (signed char)v0_9) << 2) << 1) + 0x8C367A0C) + (((v0_10 << 2) + v0_10) << 2)) + 0x8))) != 0)) goto L_8C0FE344;
    FUN_8c0fd7d0((((v0_4 + v0_2) + v0_3) + 0x8), v0_8, v0_6, v0_7);
    goto L_8C0FE344;
    L_8C0FE2F8:;
    v0_0 = (0x7000103);
    goto L_8C0FE48A;
    L_8C0FE344:;
    *(unsigned int *)((((v0_4 + v0_2) + v0_3) + 0x0)) = 0x1;
    *(unsigned int *)((((v0_4 + v0_2) + v0_3) + 0x4)) = v0_1;
    *(unsigned int *)((((v0_4 + v0_2) + v0_3) + 0xC)) = (*(int *)(((int)stk + 12)));
    *(int *)((int)stk + 0) = ((v0_4 + v0_2) + v0_3);
    FUN_8c0fd9b4((*(int *)((((v0_4 + v0_2) + v0_3) + 0x8))), (*(int *)((v0_1 + 0x8))), (*(int *)((v0_1 + 0xC))), 0x8C0FE4AC, ((v0_4 + v0_2) + v0_3));
    v0_6 = *(signed char *)(((int)stk + 16));
    *(unsigned int *)(((int)stk + 12)) = (*(int *)((((v0_5 + 0x14) + (v0_6 << 2)) + 0x0)));
    v0_1 = ((*(int *)((v0_1 + 0xC))));
    v0_6 = ((v0_6 << 2));
    if (!(((int)(*(signed char *)((v0_5 + 0x5))) > (int)(*(signed char *)(((int)stk + 16)))))) goto L_8C0FE488;
    FUN_8c10fe68(0x52535053, (*(signed char *)(((v0_5 + 0x7) + (*(signed char *)(((int)stk + 16)))))), (((int)stk + 4) + 0x4), ((int)stk + 4));
    v0_7 = *(int *)((v0_5 + 0x0));
    v0_8 = (v0_7);
    if ((v0_7 == 2)) goto L_8C0FE3AA;
    if ((v0_8 == 0)) goto L_8C0FE3E4;
    if ((v0_8 == 1)) goto L_8C0FE3F0;
    goto L_8C0FE3F0;
    L_8C0FE488:;
    v0_0 = (0x3000001);
    goto L_8C0FE48A;
    L_8C0FE3F0:;
    if (((int)((*(int *)((((v0_5 + 0x14) + v0_6) + 0x0))) + v0_1) > (int)(*(int *)(((int)stk + 4))))) goto L_8C0FE488;
    if (((*(int *)((((v0_4 + v0_2) + v0_3) + 0x10))) != 1)) goto L_8C0FE42C;
    FUN_8c0fdaf8((*(int *)(((int)stk + 8))), (((int)stk + 4) + 0x10));
    FUN_8c10ff90(((*(int *)(((int)stk + 8))) + (*(int *)(((int)stk + 4)))), (*(int *)(((int)stk + 20))));
    *(unsigned int *)((((v0_4 + v0_2) + v0_3) + 0x10)) = 0x0;
    L_8C0FE42C:;
    if (((*(int *)((((v0_5 + 0x14) + v0_6) + 0x0))) != 0)) goto L_8C0FE442;
    *(unsigned int *)((((v0_4 + v0_2) + v0_3) + 0x10)) = 0x1;
    L_8C0FE442:;
    FUN_8c10f8b8((*(int *)((((v0_4 + v0_2) + v0_3) + 0x8))), ((*(int *)(((int)stk + 8))) + (*(int *)(((int)stk + 12)))));
    *(unsigned int *)((((v0_5 + 0x14) + v0_6) + 0x0)) = ((*(int *)((((v0_5 + 0x14) + v0_6) + 0x0))) + v0_1);
    if (((*(int *)((((v0_5 + 0x14) + v0_6) + 0x0))) != (*(int *)(((int)stk + 4))))) goto L_8C0FE48A;
    *(unsigned int *)((((v0_5 + 0x14) + v0_6) + 0x0)) = 0x0;
    *(unsigned int *)((((v0_5 + 0x24) + v0_6) + 0x0)) = ((*(int *)((((v0_5 + 0x24) + v0_6) + 0x0))) + 0x1);
    goto L_8C0FE48A;
    L_8C0FE3E4:;
    if (((int)(*(int *)(((int)stk + 4))) <= (int)0xFF00)) goto L_8C0FE3F0;
    *(unsigned int *)(((int)stk + 4)) = 0xF000;
    goto L_8C0FE3F0;
    L_8C0FE3AA:;
    if (((int)(*(int *)(((int)stk + 4))) <= (int)0x7F00)) goto L_8C0FE3F0;
    *(unsigned int *)(((int)stk + 4)) = 0x7000;
    goto L_8C0FE3F0;
}

int FUN_8c0dce00(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = 0x0;
    if (((((struct o0_int *)0x8C33FC68)->v)) == 0) {
    } else {
        (((struct o14_uint *)0x8C33FC68)->v) = (((((struct o18_int *)0x8C33FC68)->v)) - 1);
        (((struct o18_uint *)0x8C33FC68)->v) = 0x0;
        t1 = a5;
        if (((((struct o10_int *)0x8C33FC68)->v)) != 0) {
            t2 = *(volatile int *)0xA05F80C4;
            (((struct o1C_uint *)0x8C33FC68)->v) = (t2 & 0x3FF);
            t2 = *(volatile int *)0xA05F80C4;
            (((struct o20_uint *)0x8C33FC68)->v) = ((short)((unsigned int)t2 >> 16) & 0x3FF);
            t1 = 0xA05F80C4;
        }
        (((struct o10_uint *)0x8C33FC68)->v) = 0x0;
        if (((((struct oC_int *)0x8C33FC68)->v)) != 0) {
            *(volatile unsigned int *)0xA05F8040 = ((((struct o8_int *)0x8C33FC68)->v));
            t2 = *(volatile int *)0xA05F80E8;
            *(volatile unsigned int *)0xA05F80E8 = (t2 & 0xFFFFFFF7);
            (((struct oC_uint *)0x8C33FC68)->v) = 0x0;
        }
        t2 = *(volatile int *)0xA05F6908;
        if ((t2 & 0xF00) != 0) {
            t2 = *(volatile int *)0xA05F6908;
            if ((t2 & 0x800) != 0) {
                (((struct o1C_uint *)0x8C33F9E8)->v) = (((((struct o1C_int *)0x8C33F9E8)->v)) + 0x1);
                if (((((struct o38_int *)0x8C33F9E8)->v)) != 0) {
                    t2 = *(volatile int *)0xA05F6908;
                    t0 = ((int (*)(int, int, int, int))(((((struct o38_int *)0x8C33F9E8)->v))))(0x1, 0xFFFFFFFE, ((((struct o8_int *)0x8C33F9E8)->v)), t2);
                }
            }
            t2 = *(volatile int *)0xA05F6908;
            if ((t2 & 0x400) != 0) {
                (((struct o20_uint *)0x8C33F9E8)->v) = (((((struct o20_int *)0x8C33F9E8)->v)) + 0x1);
                if (((((struct o38_int *)0x8C33F9E8)->v)) != 0) {
                    t2 = *(volatile int *)0xA05F6908;
                    t0 = ((int (*)(int, int, int, int))(((((struct o38_int *)0x8C33F9E8)->v))))(0x1, 0xFFFFFFFD, ((((struct o8_int *)0x8C33F9E8)->v)), t2);
                }
            }
            t2 = *(volatile int *)0xA05F6908;
            if ((t2 & 0x200) != 0) {
                (((struct o24_uint *)0x8C33F9E8)->v) = (((((struct o24_int *)0x8C33F9E8)->v)) + 0x1);
                if (((((struct o38_int *)0x8C33F9E8)->v)) != 0) {
                    t2 = *(volatile int *)0xA05F6908;
                    t0 = ((int (*)(int, int, int, int))(((((struct o38_int *)0x8C33F9E8)->v))))(0x1, 0xFFFFFFFC, ((((struct o8_int *)0x8C33F9E8)->v)), t2);
                }
            }
            t2 = *(volatile int *)0xA05F6908;
            if ((t2 & 0x100) != 0) {
                (((struct o28_uint *)0x8C33F9E8)->v) = (((((struct o28_int *)0x8C33F9E8)->v)) + 0x1);
                if (((((struct o38_int *)0x8C33F9E8)->v)) != 0) {
                    t2 = *(volatile int *)0xA05F6908;
                    t0 = ((int (*)(int, int, int, int))(((((struct o38_int *)0x8C33F9E8)->v))))(0x1, 0xFFFFFFFB, ((((struct o8_int *)0x8C33F9E8)->v)), t2);
                }
            }
            *(volatile unsigned int *)0xA05F6908 = 0xF00;
            kdRecvFrame();
            t2 = ((int (*)(void))(FUN_8c0f24f2))();
            if ((int)t2 >= 0) {
                copy_device();
            } else {
                if (((((struct o38_int *)0x8C33F9E8)->v)) != 0) {
                    t0 = ((int (*)(int, int, int, int))(((((struct o38_int *)0x8C33F9E8)->v))))(0x1, 0xFFFFFFFA, ((((struct o8_int *)0x8C33F9E8)->v)), t2);
                }
            }
            t0 = t2;
        } else {
            t2 = ((int (*)(int, int, int, int))(FUN_8c0f24f2))(0x8C33FC74, t1, 0x8C33FC78, a7);
            if ((int)t2 >= 0) {
                (((struct o30_uint *)0x8C33FC68)->v) = 0x0;
                *(unsigned short *)((((((((struct o4_int *)0x8C33FC68)->v)) << 1) + 0x8C33FA1C) + 0x0)) = 0x0;
                t1 = *(volatile int *)0xA05F810C;
                *(unsigned short *)((((((((struct o4_int *)0x8C33FC68)->v)) << 1) + 0x8C33FA14) + 0x0)) = (t1 & 0x3FF);
                copy_device();
                (((struct o0_uint *)0x8C33F9E8)->v) = (((((struct o0_int *)0x8C33F9E8)->v)) + 0x1);
            } else {
                kdRecvFrame();
                (((struct o10_uint *)0x8C33F9E8)->v) = (((((struct o10_int *)0x8C33F9E8)->v)) + 0x1);
                if (((((struct o38_int *)0x8C33F9E8)->v)) != 0) {
                    t1 = ((int (*)(int, int, int, int))(((((struct o38_int *)0x8C33F9E8)->v))))(0x1, 0xFFFFFFF9, ((((struct o8_int *)0x8C33F9E8)->v)), t2);
                }
            }
            t0 = t2;
        }
    }
    return t0;
}

int FUN_8c050c60(int a4, int a5)
{
    int stk[8];

    register int R2;
    register int R3;
    register int R6;
    register int R8;
    register float F3;
    register int T_;
    register int FPUL_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    v0_4 = a4;
    v0_0 = a5;
    v0_5 = (v0_0);
    v0_2 = (v0_0);
    v0_1 = (v0_4);
    if ((v0_0 != 6)) goto L_8C050C7A;
    L_8C050E36:;
    return v0_5;
    L_8C050C7A:;
    if ((v0_2 == 3)) goto L_8C050C86;
    if ((v0_2 != 4)) goto L_8C050CCC;
    L_8C050C86:;
    v0_3 = *(int *)((v0_1 + 0x0));
    *(unsigned int *)(((int)stk + 4)) = v0_3;
    *(unsigned int *)(((int)stk + 8)) = (SAI_fn_p_vGetTableValuePointerOf((v0_3 + 0x18), 0x32));
    v0_3 = *(int *)((v0_1 + 0x0));
    *(unsigned int *)(((int)stk + 4)) = v0_3;
    FUN_0c187a88((v0_3 + 0x18), (*(int *)(((int)stk + 8))), 0x68);
    v0_3 = FUN_8c0647fc((*(int *)((v0_1 + 0x4))));
    v0_4 = (v0_3);
    if ((v0_3 == 0)) goto L_8C050CCC;
    v0_3 = *(int *)((v0_4 + 0x1C));
    *(unsigned int *)(((int)stk + 0)) = v0_3;
    if ((v0_3 == 0)) goto L_8C050CCC;
    FUN_8c019fea(((((struct o80_int *)((*(int *)((v0_1 + 0x0)))))->v)), (*(int *)(((*(int *)(((int)stk + 0))) + 0x24))), ((*(int *)((v0_1 + 0x0))) + 0x18), 0x0);
    L_8C050CCC:;
    v0_5 = *(int *)(((*(int *)((v0_1 + 0x4))) + 0xC));
    v0_3 = (0x0);
    v0_4 = (v0_5);
    if ((v0_5 == 0)) goto L_8C050CE6;
    v0_5 = *(signed char *)(((*(int *)((v0_1 + 0x0))) + 0x112));
    (((struct o38_float *)(v0_4))->v) = (float)(unsigned char)v0_5;
    FPUL_ = ((unsigned char)v0_5);
    L_8C050CE6:;
    v0_5 = (v0_2);
    if (!((v0_2 != 0))) goto L_8C050E16;
    if ((v0_5 == 1)) goto L_8C050D40;
    if ((v0_5 == 3)) goto L_8C050D60;
    if ((v0_5 == 4)) goto L_8C050D60;
    if ((v0_5 == 2)) goto L_8C050D60;
    if ((v0_5 == 5)) goto L_8C050DDE;
    goto L_8C050E16;
    L_8C050E16:;
    if (((*(int *)(((*(int *)((v0_1 + 0x4))) + 0xC))) == 0)) goto L_8C050E36;
    FUN_8c055080((*(int *)(((*(int *)((v0_1 + 0x4))) + 0xC))), (*(int *)(((*(int *)((v0_1 + 0x0))) + 0x0))));
    *(unsigned int *)(((*(int *)(((*(int *)((v0_1 + 0x4))) + 0xC))) + 0x2C)) = ((((struct oF8_int *)((*(int *)((v0_1 + 0x0)))))->v));
    v0_5 = (0xF8);
    goto L_8C050E36;
    L_8C050DDE:;
    FUN_8c08e51a(((*(int *)((v0_1 + 0x0))) + 0xC8));
    v0_2 = *(int *)(((*(int *)((v0_1 + 0x0))) + 0xC));
    v0_3 = (v0_2);
    if ((v0_2 == 0)) goto L_8C050E00;
    v0_2 = (FUN_8c08ed0e(v0_3)) == 0;
    if (v0_2) goto L_8C050E00;
    FUN_8c08ecf8(v0_3, v0_0, R6);
    L_8C050E00:;
    (((struct o110_ushort *)((*(int *)((v0_1 + 0x0)))))->v) = (FUN_8c0707e4(0x1, 0x11));
    v0_5 = ((FUN_8c051180((*(int *)((v0_1 + 0x0))), 0x1)));
    goto L_8C050E16;
    L_8C050D60:;
    (((struct o10C_uchar *)((*(int *)((v0_1 + 0x0)))))->v) = 0x1;
    FUN_8c0828a0(v0_1, 0xFFFF, 0x0);
    (((struct oCC_uint *)((*(int *)((v0_1 + 0x0)))))->v) = v0_3;
    (((struct oD0_uint *)((*(int *)((v0_1 + 0x0)))))->v) = v0_3;
    (((struct oD4_uint *)((*(int *)((v0_1 + 0x0)))))->v) = v0_3;
    FUN_8c062980((*(int *)(((*(int *)((v0_1 + 0x4))) + 0xC))), v0_1);
    (((struct o8C_uint *)((*(int *)((v0_1 + 0x0)))))->v) = v0_3;
    (((struct o90_ushort *)((*(int *)((v0_1 + 0x0)))))->v) = v0_3;
    (((struct oFC_uint *)((*(int *)((v0_1 + 0x0)))))->v) = v0_3;
    (((struct oDA_uchar *)((*(int *)((v0_1 + 0x0)))))->v) = 0x0;
    FUN_8c043806((*(int *)((v0_1 + 0x0))), 0x0);
    *(unsigned int *)(((*(int *)((v0_1 + 0x0))) + 0x4)) = v0_3;
    (((struct oC0_uint *)((*(int *)((v0_1 + 0x0)))))->v) = v0_3;
    (((struct oB0_uint *)((*(int *)((v0_1 + 0x0)))))->v) = v0_3;
    v0_2 = *(int *)((v0_1 + 0x0));
    (((struct oF8_uint *)(v0_2))->v) = ((((struct oF4_int *)(v0_2))->v));
    (((struct o10F_uchar *)((*(int *)((v0_1 + 0x0)))))->v) = 0xFFFFFFFF;
    (((struct oDB_uchar *)((*(int *)((v0_1 + 0x0)))))->v) = 0x0;
    goto L_8C050DDE;
    L_8C050D40:;
    FUN_8c050f86((*(int *)((v0_1 + 0x0))));
    (((struct oA0_uint *)((*(int *)((v0_1 + 0x0)))))->v) = v0_3;
    v0_2 = *(int *)((v0_1 + 0x0));
    (((struct oA4_uint *)(v0_2))->v) = (*(int *)(((*(int *)((v0_2 + 0x14))) + 0x28)));
    (((struct oA8_uint *)((*(int *)((v0_1 + 0x0)))))->v) = v0_3;
    (((struct oAC_uint *)((*(int *)((v0_1 + 0x0)))))->v) = v0_3;
    goto L_8C050D60;
}

int kmBeginScene(int a4, int a5)
{
    int stk[3];
    register int t3;
    register int t4;
    register int t6;
    register int t7;
    register int t16;
    register int t90;
    register int t23;
    register int t26;
    register int t44;
    register int t46;
    register int t66;
    register int t72;

    if (((*(int *)((a4 + 0x4))) & 16) != 0) {
        if (((((struct o0_int *)0x8C340AB8)->v)) == 0) {
            t3 = 0x0;
            for (;;) {
                t4 = *(int *)(((0x8C340958 + t3) + 0x0));
                t6 = (0x8C340458 + t3);
                t3 = (t3 + 0x4);
                *(unsigned int *)((t6 + 0x0)) = t4;
                if ((unsigned int)t3 >= (unsigned int)0x14) {
                    break;
                }
            }
            *(unsigned int *)(((int)stk + 8)) = 0x8C340458;
            t7 = (((struct o44_int *)(a4))->v);
            *(unsigned int *)(((0x8C34046C + (t7 << 2)) + 0x0)) = (*(int *)(((0x8C340458 + (t7 << 2)) + 0x0)));
            *(unsigned int *)((((((((struct o44_int *)(a4))->v)) << 2) + 0x8C340458) + 0x0)) = 0x10000000;
        }
        for (;;) {
            t16 = kmQueryFinishLastTextureDMA();
            if (t16 == 0) {
                break;
            }
        }
    }
    t90 = 0xEEEE;
    if (((*(int *)0x8C340334) & 3) != 0) {
    } else {
        *(unsigned int *)0x8C340334 = (((*(int *)0x8C340334) & 0xFFFFFFFC) | 0x1);
        if (((((struct o10_int *)0x8C3402F4)->v)) != 0) {
            for (;;) {
                t23 = kmiQueryFinishAllPacket();
                if (t23 == 0) {
                    break;
                }
            }
            if ((((((struct o10_int *)0x8C3402F4)->v)) & 0x1) != 0) {
                t26 = 0x0;
                for (;;) {
                    kmyGetDisplayRegionSize(((((struct o0_int *)0x8C3402F4)->v)), ((int)stk + 0), (((int)stk + 0) + 0x4), ((((struct o8_int *)0x8C3402F4)->v)));
                    kmySetPassDepth((*(int *)(((0x8C340AC0 + t26) + 0x0))), (*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4))), (*(int *)((a4 + 0x34))));
                    kmyCreateRegionArray((*(int *)(((0x8C340AC0 + t26) + 0x0))));
                    kmySetBGPlane((*(int *)(((0x8C340AC0 + t26) + 0x0))));
                    t26 = (t26 + 0x4);
                    if ((unsigned int)t26 >= (unsigned int)0x8) {
                        break;
                    }
                }
            }
            if ((((((struct o10_int *)0x8C3402F4)->v)) & 2) != 0) {
                t44 = 0x0;
                for (;;) {
                    t46 = *(int *)(((0x8C340AC0 + t44) + 0x0));
                    kmyEnableHolizontalScaler(t46, ((((struct o8_int *)0x8C3402F4)->v)));
                    kmySetVirticalFilterMode(t46, ((((struct o14_int *)0x8C3402F4)->v)));
                    t44 = (t44 + 0x4);
                    if ((unsigned int)t44 >= (unsigned int)0x8) {
                        break;
                    }
                }
            }
            (((struct o10_uint *)0x8C3402F4)->v) = 0x0;
        }
        (((struct o28_uint *)0x8C3402F4)->v) = 0x0;
        (((struct o38_uint *)0x8C3402F4)->v) = 0x0;
        *(unsigned int *)(((*(int *)((a4 + 0x24))) + 0x18)) = (a4 + 0x38);
        (((struct o20_uint *)0x8C340AB8)->v) = 0x0;
        if (((*(int *)((a4 + 0x4))) & 16) != 0) {
            (((struct o20_uint *)0x8C340AB8)->v) = 0x1;
            if (((*(int *)((a4 + 0x4))) & 0x100000) != 0) {
                t66 = *(int *)(((*(int *)((a4 + 0x24))) + 0x8));
                *(unsigned int *)((t66 + 0x18)) = ((*(int *)((t66 + 0x18))) | 0x4);
            }
        } else {
            t72 = *(int *)(((*(int *)((a4 + 0x24))) + 0x8));
            *(unsigned int *)((t72 + 0x18)) = ((*(int *)((t72 + 0x18))) & 0xFFFFFFFB);
        }
        if (a4 != 0) {
            if (((*(int *)((a4 + 0x4))) & 32) == 0) {
                *(unsigned int *)0x8C340C3C = 0x1;
            } else {
                *(unsigned int *)0x8C340C3C = 0x0;
            }
        }
        t90 = (FUN_8c0e1dbe((*(int *)((a4 + 0x24))), ((((struct o20_int *)0x8C340AB8)->v))));
    }
    return t90;
}

int FUN_8c116a26(int a4, int a5, int a6)
{
    int stk[11];

    register int R1;
    register int R2;
    register int R3;
    register int R7;
    register float F0;
    register float F3;
    register float F15;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    v0_1 = a4;
    v0_0 = a5;
    v0_2 = a6;
    *(unsigned int *)(((int)stk + 20)) = v0_1;
    *(unsigned int *)(((int)stk + 12)) = v0_2;
    *(unsigned int *)(((int)stk + 32)) = (((*(int *)(((int)stk + 20))) * 0x148) + 0x8C36C7A0);
    v0_1 = (FUN_8c116c64((*(int *)(((int)stk + 20))))) != 0;
    v0_2 = (0x8C0DD2FE);
    v0_2 = (0x8C0DD5AA);
    v0_2 = (0x8C1166E2);
    v0_0 = (v0_0);
    if (v0_1) goto L_8C116A8C;
    vmsfb_sleep();
    L_8C116BEE:;
    v0_3 = (0xFFFFFF01);
    L_8C116BF0:;
    return v0_3;
    L_8C116A8C:;
    v0_1 = *(int *)((((*(int *)(((int)stk + 20))) << 2) + 0x8C11E93C));
    kdGetDevice(v0_1);
    *(unsigned int *)(((int)stk + 16)) = (*(int *)(((int)stk + 12)));
    *(unsigned int *)(((int)stk + 12)) = ((((struct o48_int *)((*(int *)(((*(int *)(((int)stk + 32))) + 0x1C)))))->v));
    *(unsigned int *)(((int)stk + 40)) = 0x0;
    v0_1 = (v0_1);
    v0_2 = (0x0);
    L_8C116B2C:;
    if (((int)(*(int *)(((int)stk + 40))) < (int)((((struct o40_int *)((*(int *)(((*(int *)(((int)stk + 32))) + 0x1C)))))->v)))) goto L_8C116AB0;
    L_8C116B3A:;
    v0_3 = (thunk_FUN_8c0f2926(v0_1)) != 0;
    if (v0_3) goto L_8C116B82;
    v0_3 = v0_0;
    *(int *)((int)stk + 8) = v0_3;
    v0_4 = FUN_8c0dd49c(v0_1, 0x2, 0x0, v0_2, v0_3);
    v0_3 = (v0_4);
    if (((int)v0_4 >= 0)) goto L_8C116B60;
    vmsfb_sleep();
    goto L_8C116B3A;
    L_8C116B60:;
    v0_3 = (thunk_FUN_8c0f290c(v0_1)) != 0;
    if (v0_3) goto L_8C116B72;
    vmsfb_sleep();
    goto L_8C116B60;
    L_8C116B72:;
    *(unsigned int *)(((int)stk + 16)) = (kdGetDevice(v0_1));
    v0_3 = (thunk_FUN_8c0f2926(v0_1)) == 0;
    if (!(v0_3)) goto L_8C116B82;
    v0_3 = *(int *)0x8C120580;
    *(unsigned int *)(((int)stk + 12)) = v0_3;
    if ((v0_3 == 0)) goto L_8C116BC0;
    v0_3 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((int)stk + 12)))))((*(int *)(((int)stk + 20))), v0_0, (((int)stk + 12) + 0xC), (((int)stk + 12) + 0x10), *(int *)((int)stk + 12), *(int *)((int)stk + 12 + 4), *(int *)((int)stk + 12 + 8), *(int *)((int)stk + 12 + 12), *(int *)((int)stk + 12 + 16), *(int *)((int)stk + 12 + 20), *(int *)((int)stk + 12 + 24));
    if ((v0_3 != 0)) goto L_8C116BCC;
    goto L_8C116BC0;
    L_8C116B82:;
    v0_3 = (0xFFFFFF30);
    goto L_8C116BF0;
    L_8C116BC0:;
    *(unsigned char *)(((int)stk + 24)) = (*(signed char *)(((*(int *)(((int)stk + 16))) + 0x4)));
    *(unsigned int *)(((int)stk + 28)) = (*(int *)(((*(int *)(((int)stk + 16))) + 0xC)));
    L_8C116BCC:;
    v0_4 = *(signed char *)(((int)stk + 24));
    v0_3 = ((unsigned char)v0_4);
    if (((unsigned char)v0_4 == 7)) goto L_8C116BE4;
    if ((v0_3 == 0xFC)) goto L_8C116B3A;
    if ((v0_3 == 0xFB)) goto L_8C116BE8;
    goto L_8C116BEE;
    L_8C116BE8:;
    v0_3 = (0xFFFFFF40);
    goto L_8C116BF0;
    L_8C116BE4:;
    v0_3 = (0x0);
    goto L_8C116BF0;
    L_8C116AB0:;
    v0_3 = (thunk_FUN_8c0f2926(v0_1)) != 0;
    if (v0_3) goto L_8C116B82;
    v0_3 = ((int)((int)(*(int *)(((int)stk + 12))) / (int)0x4));
    *(int *)((int)stk + 8) = v0_3;
    v0_4 = (*(int *)(((int)stk + 16)));
    *(int *)((int)stk + 4) = v0_4;
    v0_5 = v0_0;
    *(int *)((int)stk + 0) = v0_5;
    v0_4 = kdSetBlockWrite(v0_1, 0x2, 0x0, v0_2, v0_5, v0_4, v0_3);
    v0_3 = (v0_4);
    if (((int)v0_4 >= 0)) goto L_8C116AE6;
    vmsfb_sleep();
    goto L_8C116AB0;
    L_8C116AE6:;
    v0_3 = (thunk_FUN_8c0f290c(v0_1)) != 0;
    if (v0_3) goto L_8C116AF8;
    vmsfb_sleep();
    goto L_8C116AE6;
    L_8C116AF8:;
    *(unsigned int *)(((int)stk + 36)) = (kdGetDevice(v0_1));
    v0_3 = (thunk_FUN_8c0f2926(v0_1)) != 0;
    if (v0_3) goto L_8C116B82;
    v0_4 = *(signed char *)(((*(int *)(((int)stk + 36))) + 0x4));
    v0_3 = ((unsigned char)v0_4);
    if (((unsigned char)v0_4 == 7)) goto L_8C116B1C;
    if ((v0_3 == 0xFC)) goto L_8C116AB0;
    goto L_8C116BEE;
    L_8C116B1C:;
    *(unsigned int *)(((int)stk + 16)) = ((*(int *)(((int)stk + 16))) + (*(int *)(((int)stk + 12))));
    *(unsigned int *)(((int)stk + 40)) = ((*(int *)(((int)stk + 40))) + 0x1);
    v0_2 = ((v0_2 + 0x1));
    goto L_8C116B2C;
}

int FUN_8c085f20(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;

    *(unsigned int *)(((int)_builtin_get_gbr() + 40)) = 0x0;
    (((struct o8_uint *)0x8C1753D8)->v) = a4;
    (((struct oC_uint *)0x8C1753D8)->v) = (a4 + 0xC);
    (((struct o10_uint *)0x8C1753D8)->v) = (a4 + 0x18);
    (((struct o14_uint *)0x8C1753D8)->v) = (a4 + 0x24);
    if ((*(signed char *)0x8C0D304D) == 0) {
        (((struct o8_float *)((a4 + 0x24)))->v) = f4;
        (((struct o8_float *)((a4 + 0x18)))->v) = f4;
        (((struct o8_float *)((a4 + 0xC)))->v) = f4;
        (((struct o8_float *)(a4))->v) = f4;
    }
    if (((*(int *)(((int)_builtin_get_gbr() + 92))) & 1) != 0) {
        t1 = *(int *)(((int)_builtin_get_gbr() + 80));
        t2 = (((struct o0_int *)0x8C1756EC)->v);
        if (t1 == 0) {
            if ((t2 & 0x8) == 0) {
                u1 = (((struct o20_float *)0x8C1756EC)->v);
                u2 = (((struct o28_float *)0x8C1756EC)->v);
                u3 = (((struct o2C_float *)0x8C1756EC)->v);
                u4 = (((struct o8_float *)(((((struct o8_int *)0x8C1753D8)->v))))->v);
                u5 = (((struct o1C_float *)0x8C1756EC)->v);
                u6 = (((struct o24_float *)0x8C1756EC)->v);
                t3 = (int)u2;
                if (u5 > (0.25f / u4)) {
                } else {
                    u7 = u2;
                    u7 = u7 + u3 * (((0.25f / u4) - u5));
                    t3 = (int)u7;
                    if (!(u1 > (0.25f / u4)) && !(u6 > (0.25f / u4))) {
                        t3 = 0xFF;
                    }
                }
                *(unsigned int *)(((int)_builtin_get_gbr() + 40)) = (((unsigned char)t3 << 16) << 8);
            }
        } else {
            if (((*(int *)((t1 + 0x4))) & 32) != 0) {
                t1 = 0x8C175708;
                if ((t2 & 0x8) != 0) {
                    t1 = 0x8C1756F0;
                }
                u1 = (((struct o4_float *)(t1))->v);
                u2 = (((struct oC_float *)(t1))->v);
                u3 = (((struct o10_float *)(t1))->v);
                u4 = (((struct o8_float *)(((((struct o8_int *)0x8C1753D8)->v))))->v);
                u5 = *(float *)((t1 + 0x0));
                u6 = (((struct o8_float *)(t1))->v);
                t1 = (int)u2;
                if (u5 > (0.25f / u4)) {
                } else {
                    u7 = u2;
                    u7 = u7 + u3 * (((0.25f / u4) - u5));
                    t3 = (int)u7;
                    if (!(u1 > (0.25f / u4)) && !(u6 > (0.25f / u4))) {
                        t3 = 0xFF;
                    }
                    t1 = t3;
                }
                t3 = (0xFF - t1);
                if ((((*(int *)(((int)_builtin_get_gbr() + 28))) & 0x8) == 0) && (t0 = *(int *)0x8C178324, u0 = *(float *)((t0 + 0x0)), 0.979999959f > u0)) {
                    u0 = *(float *)(((*(int *)0x8C178324) + 0x0));
                    t0 = (int)(u0 * 255.0f);
                    if ((int)(0xFF - t1) < (int)(int)(u0 * 255.0f)) {
                        t0 = (0xFF - t1);
                    }
                    t3 = t0;
                }
                *(unsigned int *)(((int)_builtin_get_gbr() + 36)) = (((*(int *)(((int)_builtin_get_gbr() + 36))) & 0xFFFFFF) | ((t3 << 16) << 8));
            } else {
                if ((t2 & 0x8) == 0) {
                    u0 = (((struct o20_float *)0x8C1756EC)->v);
                    u1 = (((struct o28_float *)0x8C1756EC)->v);
                    u2 = (((struct o2C_float *)0x8C1756EC)->v);
                    u3 = (((struct o8_float *)(((((struct o8_int *)0x8C1753D8)->v))))->v);
                    u4 = (((struct o1C_float *)0x8C1756EC)->v);
                    u5 = (((struct o24_float *)0x8C1756EC)->v);
                    t0 = (int)u1;
                    if (u4 > (0.25f / u3)) {
                    } else {
                        u6 = u1;
                        u6 = u6 + u2 * (((0.25f / u3) - u4));
                        t1 = (int)u6;
                        if (!(u0 > (0.25f / u3)) && !(u5 > (0.25f / u3))) {
                            t1 = 0xFF;
                        }
                        t0 = t1;
                    }
                    *(unsigned int *)(((int)_builtin_get_gbr() + 40)) = (((unsigned char)t0 << 16) << 8);
                }
            }
        }
    }
    u0 = 1.0f;
    u1 = 1.0f;
    if (a5 != 0) {
        t0 = *(int *)(((int)_builtin_get_gbr() + 80));
        t1 = *(signed char *)((t0 + 0x18));
        u2 = (1.0f + 1.0f);
        if (((0x8 & (unsigned char)t1) == 0) && ((0x2 & (unsigned char)t1) == 0)) {
            u2 = 1.0f;
        }
        t1 = *(signed char *)((t0 + 0x18));
        u3 = (1.0f + 1.0f);
        if (((0x20 & (unsigned char)t1) == 0) && ((0x2 & (unsigned char)t1) == 0)) {
            u3 = 1.0f;
        }
        (((struct o0_float *)0x8C1753D8)->v) = 0.0f;
        (((struct o4_float *)0x8C1753D8)->v) = 0.0f;
        u0 = u3;
        u1 = u2;
    }
    return FUN_8c043620(u1, u0);
}

int FUN_8c01cec0(int a4, int a5, int a6)
{
    int stk[11];

    register int R1;
    register int R2;
    register int R3;
    register int R5;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    v0_1 = a4;
    v0_0 = a6;
    *(unsigned int *)(((int)stk + 12)) = v0_1;
    *(unsigned short *)(((int)stk + 8)) = v0_0;
    v0_0 = *(short *)(((*(int *)(((int)stk + 12))) + 0x4));
    *(unsigned int *)(((int)stk + 4)) = v0_0;
    *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)_builtin_get_gbr() + 68))) + (((v0_0 << 1) + v0_0) << 2));
    FUN_8c020c08((*(int *)(((int)stk + 0))), 0xFF, ((*(int *)(((int)stk + 4))) << 1));
    *(unsigned int *)(((int)stk + 24)) = (*(int *)(((int)_builtin_get_gbr() + 68)));
    v0_1 = (0x28);
    v0_0 = (0x0);
    if (((int)(*(short *)(((*(int *)(((int)stk + 12))) + 0x4))) <= (int)0x28)) goto L_8C01CF40;
    *(unsigned int *)(((int)stk + 36)) = v0_1;
    L_8C01CF46:;
    v0_1 = *(short *)(((int)stk + 8));
    *(unsigned int *)(((int)stk + 20)) = (v0_1 << 2);
    v0_2 = ((v0_1 << 2));
    v0_1 = (0x8C15D910);
    if (((unsigned int)v0_0 < (unsigned int)(*(int *)(((int)stk + 36))))) goto L_8C01CF5A;
    L_8C01D086:;
    return v0_2;
    L_8C01CF5A:;
    if (!(((unsigned short)(*(short *)(((v0_0 << 1) + (*(int *)(((int)stk + 0)))))) == 0xFFFF))) goto L_8C01D070;
    v0_2 = (FUN_8c01bc5a((*(int *)(((int)stk + 12))), v0_0, 0x1)) != 0;
    if (v0_2) goto L_8C01CF80;
    goto L_8C01D070;
    L_8C01D070:;
    v0_2 = *(int *)(((int)stk + 0));
    *(unsigned short *)(((v0_0 << 1) + v0_2)) = 0xFFFE;
    v0_2 = (v0_2);
    L_8C01D07A:;
    v0_3 = (unsigned int)(v0_0 + 0x1) >= (unsigned int)(*(int *)(((int)stk + 36)));
    v0_0 = ((v0_0 + 0x1));
    if (v0_3) goto L_8C01D086;
    goto L_8C01CF5A;
    L_8C01CF80:;
    v0_3 = *(int *)(((int)_builtin_get_gbr() + 56));
    *(unsigned int *)(((int)stk + 4)) = v0_3;
    *(unsigned short *)((v0_3 + 0x0)) = v0_0;
    *(unsigned short *)(((v0_0 << 1) + (*(int *)(((int)stk + 0))))) = (*(short *)((v0_1 + 0x0)));
    v0_2 = *(int *)(((int)stk + 24));
    *(unsigned int *)(((int)stk + 40)) = (v0_3 + 0x2);
    *(unsigned int *)(((int)stk + 16)) = (*(int *)0x8C0CCAB0);
    v0_2 = (v0_2);
    v0_3 = ((v0_3 + 0x2));
    L_8C01CF9E:;
    v0_4 = *(int *)(((int)stk + 4));
    *(unsigned int *)(((int)stk + 4)) = (v0_4 + 0x2);
    v0_4 = *(short *)((((v0_4 + 0x2) - 2) + 0x0));
    *(unsigned int *)(((int)stk + 28)) = ((*(int *)(((*(int *)(((int)stk + 20))) + 0x8C15D778))) + ((v0_4 << 1) + (v0_4 << 2)));
    *(unsigned int *)(((int)stk + 32)) = (((v0_4 << 1) + (v0_4 << 2)) + (*(int *)(((*(int *)(((int)stk + 20))) + 0x8C15D760))));
    *(unsigned int *)(((int)stk + 8)) = 0x3;
    L_8C01CFCE:;
    v0_5 = *(int *)(((int)stk + 28));
    *(unsigned int *)(((int)stk + 28)) = (v0_5 + 0x2);
    v0_4 = *(int *)(((int)stk + 32));
    v0_6 = *(short *)((((v0_5 + 0x2) - 2) + 0x0));
    *(unsigned int *)(((int)stk + 32)) = (v0_4 + 0x2);
    v0_4 = ((*(short *)((((v0_4 + 0x2) - 2) + 0x0))));
    v0_5 = (v0_6);
    if (((short)v0_6 == -1)) goto L_8C01D038;
    v0_7 = *(int *)(((int)stk + 0));
    v0_6 = ((((short)v0_5 << 1) + v0_7));
    if (((unsigned short)(*(short *)(((((short)v0_5 << 1) + v0_7) + 0x0))) != 0xFFFF)) goto L_8C01D02A;
    if (((unsigned int)(*(int *)(((int)stk + 16))) <= (unsigned int)0x1)) goto L_8C01D024;
    v0_7 = (FUN_8c01bc5a((*(int *)(((int)stk + 12))), (short)v0_5, 0x0)) == 0;
    if (v0_7) goto L_8C01D01A;
    *(unsigned short *)((v0_3 + 0x0)) = v0_5;
    *(unsigned short *)((v0_6 + 0x0)) = (*(short *)((v0_1 + 0x0)));
    v0_3 = ((v0_3 + 0x2));
    L_8C01D03C:;
    v0_4 = *(int *)(((int)stk + 8));
    *(unsigned int *)(((int)stk + 8)) = (v0_4 - 1);
    if (((v0_4 - 1) != 0)) goto L_8C01CFCE;
    if (((*(int *)(((int)stk + 4))) != (*(int *)(((int)stk + 40))))) goto L_8C01CF9E;
    v0_4 = *(int *)(((int)stk + 16));
    *(unsigned int *)(((int)stk + 16)) = (v0_4 - 1);
    if (((v0_4 - 1) == 0)) goto L_8C01D062;
    if (((*(int *)(((int)stk + 4))) == v0_3)) goto L_8C01D062;
    *(unsigned int *)(((int)stk + 40)) = v0_3;
    goto L_8C01CF9E;
    L_8C01D062:;
    v0_2 = FUN_8c01c780((*(int *)(((int)stk + 24))), v0_2);
    *(unsigned short *)((v0_1 + 0x0)) = ((*(short *)((v0_1 + 0x0))) + 0x1);
    v0_2 = (v0_2);
    goto L_8C01D07A;
    L_8C01D01A:;
    *(unsigned short *)((v0_2 + 0x0)) = v0_4;
    *(unsigned short *)((v0_6 + 0x0)) = 0xFFFE;
    v0_2 = ((v0_2 + 0x2));
    goto L_8C01D03C;
    L_8C01D024:;
    *(unsigned short *)((v0_2 + 0x0)) = v0_4;
    v0_2 = ((v0_2 + 0x2));
    goto L_8C01D03C;
    L_8C01D02A:;
    if (((*(short *)((v0_6 + 0x0))) == (*(short *)((v0_1 + 0x0))))) goto L_8C01D03C;
    *(unsigned short *)((v0_2 + 0x0)) = v0_4;
    v0_2 = ((v0_2 + 0x2));
    goto L_8C01D03C;
    L_8C01D038:;
    *(unsigned short *)((v0_2 + 0x0)) = v0_4;
    v0_2 = ((v0_2 + 0x2));
    goto L_8C01D03C;
    L_8C01CF40:;
    *(unsigned int *)(((int)stk + 36)) = (*(short *)(((*(int *)(((int)stk + 12))) + 0x4)));
    goto L_8C01CF46;
}

int FUN_8c0aa5c0(int a4, int a5)
{
    int stk[3];
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u9;
    register int t24;
    register int t30;
    register float u31;
    register float u32;
    register float u33;
    register float u34;
    register float u35;
    register float u36;
    register int t52;
    register int t56;
    register float u57;
    register float u58;
    register float u59;
    register float u60;
    register float u61;
    register float u62;
    register int t77;

    if ((*(signed char *)0x8C31C118) == 0) {
        if (((((struct o6C_int *)((*(int *)((a4 + 0xC)))))->v)) != 0) {
            FUN_8c070352(a5, (a4 + 0x68), (a4 + 0x50));
            u4 = *(float *)((a5 + 0x0));
            u5 = (((struct o4_float *)(a5))->v);
            u6 = (((struct o8_float *)(a5))->v);
            u7 = (u5 * u5);
            u7 = u7 + u4 * u4;
            u8 = u7;
            u8 = u8 + u6 * u6;
            u9 = iaFsrra(u8);
            *(float *)((a5 + 0x0)) = (u9 * u4);
            (((struct o4_float *)(a5))->v) = (u9 * ((((struct o4_float *)(a5))->v)));
            (((struct o8_float *)(a5))->v) = (u9 * ((((struct o8_float *)(a5))->v)));
            (((struct oB8_float *)(a4))->v) = 0.0f;
            (((struct oBC_float *)(a4))->v) = 0.0f;
            (((struct oC0_float *)(a4))->v) = 1.0f;
            t77 = 0xC0;
        } else {
            FUN_8c08421a(a4, a5, (0xB8 + a4));
            (((struct oB8_float *)(a4))->v) = 0.0f;
            (((struct oBC_float *)(a4))->v) = 0.0f;
            (((struct oC0_float *)(a4))->v) = 1.0f;
            *(float *)((a5 + 0x0)) = (-(*(float *)((a5 + 0x0))));
            (((struct o4_float *)(a5))->v) = (-((((struct o4_float *)(a5))->v)));
            (((struct o8_float *)(a5))->v) = (-((((struct o8_float *)(a5))->v)));
            t77 = 0x8;
        }
    } else {
        *(float *)(((int)stk + 0)) = 0.0f;
        *(float *)(((int)stk + 4)) = 0.0f;
        *(float *)(((int)stk + 8)) = 0.0f;
        t24 = FUN_8c076180(((*(int *)((a4 + 0x8))) + 0x40), ((int)stk + 0), 9.99999975e-05f);
        if ((unsigned char)t24 != 0) {
            (((struct o40_float *)((*(int *)((a4 + 0x8)))))->v) = 0.0f;
            (((struct o44_float *)((*(int *)((a4 + 0x8)))))->v) = -1.0f;
            (((struct o48_float *)((*(int *)((a4 + 0x8)))))->v) = 0.0f;
            FUN_8c07042a(a5, ((*(int *)((a4 + 0x8))) + 0x40));
        } else {
            t30 = *(int *)((a4 + 0x8));
            u31 = (((struct o40_float *)(t30))->v);
            u32 = (((struct o44_float *)(t30))->v);
            u33 = (((struct o48_float *)(t30))->v);
            u34 = (u32 * u32);
            u34 = u34 + u31 * u31;
            u35 = u34;
            u35 = u35 + u33 * u33;
            u36 = iaFsrra(u35);
            *(float *)((a5 + 0x0)) = (u36 * ((((struct o40_float *)(t30))->v)));
            (((struct o4_float *)(a5))->v) = (u36 * ((((struct o44_float *)((*(int *)((a4 + 0x8)))))->v)));
            (((struct o8_float *)(a5))->v) = (u36 * ((((struct o48_float *)((*(int *)((a4 + 0x8)))))->v)));
        }
        t52 = FUN_8c076180(((*(int *)((a4 + 0x8))) + 0x4C), ((int)stk + 0), 9.99999975e-05f);
        if ((unsigned char)t52 != 0) {
            (((struct o4C_float *)((*(int *)((a4 + 0x8)))))->v) = 0.0f;
            (((struct o50_float *)((*(int *)((a4 + 0x8)))))->v) = 0.0f;
            (((struct o54_float *)((*(int *)((a4 + 0x8)))))->v) = 1.0f;
            t77 = 0x54;
        } else {
            t56 = *(int *)((a4 + 0x8));
            u57 = (((struct o4C_float *)(t56))->v);
            u58 = (((struct o50_float *)(t56))->v);
            u59 = (((struct o54_float *)(t56))->v);
            u60 = (u58 * u58);
            u60 = u60 + u57 * u57;
            u61 = u60;
            u61 = u61 + u59 * u59;
            u62 = iaFsrra(u61);
            (((struct oB8_float *)(a4))->v) = (u62 * ((((struct o4C_float *)(t56))->v)));
            (((struct oBC_float *)(a4))->v) = (u62 * ((((struct o50_float *)((*(int *)((a4 + 0x8)))))->v)));
            (((struct oC0_float *)(a4))->v) = (u62 * ((((struct o54_float *)((*(int *)((a4 + 0x8)))))->v)));
            t77 = 0xC0;
        }
    }
    return t77;
}

int FUN_8c08af34(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8)
{
    int stk[9];
    register float u4;
    register float u7;
    register float u20;
    register float u21;
    register float u22;
    register float u23;
    register int t27;
    register int t28;
    register int t29;
    register int t30;
    register int t31;
    register int t32;
    register int t33;
    register int t34;
    register float u39;
    register int t42;
    register float u44;
    register float u47;
    register float u50;
    register float u53;
    register float u57;
    register int t59;
    register int t72;
    int t5;
    register float u16;
    register float u17;
    register float u18;
    register int t35;
    register float u36;
    register float u37;
    register float u38;

    t34 = *(int *)(((*(int *)(((int)_builtin_get_gbr() + 16))) + 0x0));
    t29 = *(int *)0x8C178324;
    u4 = (((struct o20_float *)(t29))->v);
    if (((*(signed char *)0x8C0D2F82) == 0) && (t5 = *(signed char *)0x8C0CCDDC, t5 != 0)) {
        u7 = (((struct o0_float *)0x8C0CCDE0)->v);
        u16 = ((((((struct o18_float *)(t29))->v)) + u7) * 510.0f);
        u17 = (((((struct o1C_float *)(t29))->v)) + u7);
        u18 = ((((((struct o14_float *)(t29))->v)) + u7) * 510.0f);
    } else {
        u16 = (((((struct o18_float *)(t29))->v)) * 510.0f);
        u17 = ((((struct o1C_float *)(t29))->v));
        u18 = (((((struct o14_float *)(t29))->v)) * 510.0f);
    }
    u20 = (((struct o30_float *)(t29))->v);
    u21 = (((struct o24_float *)(t29))->v);
    u22 = (((struct o28_float *)(t29))->v);
    u23 = (((struct o2C_float *)(t29))->v);
    *(unsigned int *)(((int)stk + 0)) = (*(int *)(((int)_builtin_get_gbr() + 52)));
    t27 = 0x8C08B090;
    t28 = a4;
    t30 = a6;
    t31 = a7;
    t32 = (*(int *)(((int)_builtin_get_gbr() + 56)));
    t33 = (*(int *)(((int)_builtin_get_gbr() + 60)));
    u39 = 510.0f;
    for (;;) {
        t42 = (short)t28 == 0;
        t28 = (t28 - 1);
        if (t42) {
            break;
        }
        u38 = (*(float *)((t33 + 0x0)));
        t27 = 0x4;
        u39 = u18;
        u36 = (u21 * 510.0f);
        u44 = u39;
        u44 = u44 + u36 * u38;
        u39 = u44;
        u38 = (*(float *)((t33 + t27)));
        t27 = 0x8;
        u36 = (u22 * 510.0f);
        t29 = (int)u39;
        u39 = u16;
        u47 = u39;
        u47 = u47 + u36 * u38;
        u39 = u47;
        u38 = (*(float *)((t33 + t27)));
        u36 = (u23 * 510.0f);
        t27 = 0xC;
        t35 = (int)u39;
        u39 = (u17 * 510.0f);
        u50 = u39;
        u50 = u50 + u36 * u38;
        u39 = u50;
        u38 = (*(float *)((t33 + t27)));
        u36 = (u20 * 510.0f);
        t27 = 0x4;
        t31 = (int)u39;
        u39 = (u4 * 510.0f);
        u53 = u39;
        u53 = u53 + u36 * u38;
        u39 = u53;
        u38 = ((((struct o24_float *)0x8C0CCDE0)->v));
        u36 = 2.5f;
        t30 = (int)u39;
        u39 = (*(float *)((t34 + 0x0)));
        u57 = u39;
        u57 = u57 + u36 * u38;
        u39 = u57;
        u38 = (*(float *)((t34 + t27)));
        t27 = 0x8C300664;
        u39 = (u39 + u38);
        u39 = (u39 * 40.7436638f);
        t59 = (int)u39;
        u39 = 0.0f;
        u37 = (*(float *)((((t59 & 0xFF) << 2) + t27)));
        if (u37 > u39) {
            u37 = (u37 * 50.0f);
            *(unsigned int *)((t32 + 0x0)) = (((unsigned char)(int)u37 << 16) | 0x0);
        } else {
            *(unsigned int *)((t32 + 0x0)) = 0x0;
        }
        t32 = (t32 + 0x4);
        if ((int)t29 > (int)0xFF) {
            t29 = 0xFF;
        } else {
            if ((int)t29 < 0) {
                t29 = 0x0;
            }
        }
        if ((int)t35 > (int)0xFF) {
            t35 = 0xFF;
        } else {
            if ((int)t35 < 0) {
                t35 = 0x0;
            }
        }
        if ((int)t31 > (int)0xFF) {
            t31 = 0xFF;
        } else {
            if ((int)t31 < 0) {
                t31 = 0x0;
            }
        }
        if ((int)t30 > (int)0xFF) {
            t30 = 0xFF;
        } else {
            if ((int)t30 < 0) {
                t30 = 0x0;
            }
        }
        t30 = (t30 << 16);
        t72 = *(int *)(((int)stk + 0));
        t30 = (t30 << 8);
        t29 = (t29 << 16);
        t35 = (t35 << 8);
        t30 = (t30 | t29);
        t30 = (t30 | t35);
        t30 = (t30 | t31);
        *(unsigned int *)(((int)stk + 0)) = (t72 + 0x4);
        t34 = (t34 + 0xC);
        *(unsigned int *)((((t72 + 0x4) - 0x4) + 0x0)) = t30;
        t33 = (t33 + 0x10);
    }
    return t27;
}
