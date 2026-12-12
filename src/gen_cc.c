/* Straight-line functions with calls and guards (batch gen_cc): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o100_int { char p[0x100]; int v; };
struct o104_int { char p[0x104]; int v; };
struct o108_int { char p[0x108]; int v; };
struct o10D_uchar { char p[0x10D]; unsigned char v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o1A4_uint { char p[0x1A4]; unsigned int v; };
struct o1A8_uint { char p[0x1A8]; unsigned int v; };
struct o1AC_uint { char p[0x1AC]; unsigned int v; };
struct o1B0_uint { char p[0x1B0]; unsigned int v; };
struct o1B4_uint { char p[0x1B4]; unsigned int v; };
struct o1B8_uint { char p[0x1B8]; unsigned int v; };
struct o1BC_uint { char p[0x1BC]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C0_uint { char p[0x1C0]; unsigned int v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_short { char p[0x2C]; short v; };
struct o3_uchar { char p[0x3]; unsigned char v; };
struct o30_float { char p[0x30]; float v; };
struct o30_int { char p[0x30]; int v; };
struct o34_float { char p[0x34]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_float { char p[0x40]; float v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_float { char p[0x44]; float v; };
struct o48_float { char p[0x48]; float v; };
struct o4C_float { char p[0x4C]; float v; };
struct o4C_int { char p[0x4C]; int v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o50_float { char p[0x50]; float v; };
struct o50_int { char p[0x50]; int v; };
struct o54_float { char p[0x54]; float v; };
struct o58_float { char p[0x58]; float v; };
struct o5C_float { char p[0x5C]; float v; };
struct o5C_int { char p[0x5C]; int v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o60_float { char p[0x60]; float v; };
struct o64_float { char p[0x64]; float v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o70_int { char p[0x70]; int v; };
struct o70_ushort { char p[0x70]; unsigned short v; };
struct o72_ushort { char p[0x72]; unsigned short v; };
struct o74_float { char p[0x74]; float v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_float { char p[0x78]; float v; };
struct o78_uchar { char p[0x78]; unsigned char v; };
struct o79_uchar { char p[0x79]; unsigned char v; };
struct o7C_float { char p[0x7C]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o8_uchar { char p[0x8]; unsigned char v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o84_float { char p[0x84]; float v; };
struct o84_short { char p[0x84]; short v; };
struct o84_ushort { char p[0x84]; unsigned short v; };
struct o8C_float { char p[0x8C]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o9_uchar { char p[0x9]; unsigned char v; };
struct o90_float { char p[0x90]; float v; };
struct o90_int { char p[0x90]; int v; };
struct o94_float { char p[0x94]; float v; };
struct o98_float { char p[0x98]; float v; };
struct o9E_uchar { char p[0x9E]; unsigned char v; };
struct o9F_uchar { char p[0x9F]; unsigned char v; };
struct oA_uchar { char p[0xA]; unsigned char v; };
struct oA8_int { char p[0xA8]; int v; };
struct oAC_int { char p[0xAC]; int v; };
struct oB_uchar { char p[0xB]; unsigned char v; };
struct oB8_int { char p[0xB8]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uchar { char p[0xC]; unsigned char v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_short { char p[0xD8]; short v; };
struct oDB_uchar { char p[0xDB]; unsigned char v; };
struct oDC_float { char p[0xDC]; float v; };
struct oEE_short { char p[0xEE]; short v; };
struct oEE_ushort { char p[0xEE]; unsigned short v; };
struct oF0_int { char p[0xF0]; int v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF8_int { char p[0xF8]; int v; };
struct oFC_int { char p[0xFC]; int v; };
struct oFC_uint { char p[0xFC]; unsigned int v; };
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_0c187a88(int, int, int);
int FUN_8c0114cc(void);
int FUN_8c014eaa(int, int, int);
int FUN_8c015820(int);
int FUN_8c0163e6(int);
int FUN_8c019830(int, int, int);
int FUN_8c019cf8(int, int);
int FUN_8c019fea(int, int, int, int);
int FUN_8c01a7c8(int, int, int, int);
int FUN_8c01acee(int, int);
int FUN_8c020624(int);
int FUN_8c020730(int);
int FUN_8c020c08(int, int, int);
int FUN_8c0215c0(int, int, int, int, float, float, float);
int FUN_8c038242(void);
int FUN_8c043a00(void);
int FUN_8c043a0e(void);
int FUN_8c043a1c(void);
int FUN_8c043c80(void);
int FUN_8c044d2e(void);
int FUN_8c047f60(void);
int FUN_8c04d8da(int);
int FUN_8c04e2a2(int, int);
int FUN_8c053f2a(void);
int FUN_8c053f80(void);
int FUN_8c064b7e(int);
int FUN_8c06cc20(int, int);
int FUN_8c070352(int, int, int);
int FUN_8c075196(int);
int FUN_8c075ac0(int, int, int, int, int);
int FUN_8c07a6a0(int, int, int, int, int, int, int, int, int, int);
int FUN_8c07a8d6(int, int, int, int);
int FUN_8c07aa00(int);
int FUN_8c07bae0(void);
int FUN_8c0807c0(void);
int FUN_8c080b60(int);
int FUN_8c08262e(int, int);
float FUN_8c087e7a(int, int, int, float, float, float);
int FUN_8c08c33a(void);
int FUN_8c08c4a0(int);
int FUN_8c08c616(int, int, int);
int FUN_8c08f838(int);
int FUN_8c091ae2(int, int);
int FUN_8c091d40(int, int);
float FUN_8c0a4704(float, float);
int FUN_8c0d8f70(int, int);
int FUN_8c0d9938(int);
int FUN_8c0e5d9e(int);
int FUN_8c0e5db6(int);
int FUN_8c0e5e64(int, int);
int FUN_8c0e5e80(int, float, float);
int FUN_8c0e5eac(int, float, float);
int FUN_8c0e5ed8(int, float);
int FUN_8c0e5f00(int, int);
int FUN_8c0e5f54(int, int);
int FUN_8c0e62c8(int, int, int);
int FUN_8c0e6d04(int, int);
int FUN_8c0edf56(int);
int FUN_8c0ee11c(int, int);
int FUN_8c0f6f00(int);
int FUN_8c0fdb30(int);
int FUN_8c0fdd44(int, int, int, int, int, int);
int FUN_8c105db6(int);
extern float _builtin_sqrtf(float);
static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}
int kmSetCheapShadowMode(int);
int kmiFLWCTRLRotateReadyQueue(int);
int kmyRequestCallback(int);
int kmyRequestDMA(int);
int kmySetDMACallback(int, int);
int kmySetDMAValue(int, int);
int kmySetTADMA(int, int, int, int, int, int);
int sdPstmSetPan(int, int, int, int);
int syIntAdrChk_dumpline(int, int, int);
int syIntAdrChk_finish(void);
int syIntAdrChk_getchar(void);
int syIntAdrChk_init(void);
int syIntAdrChk_printh(int);
int FUN_8c099100(int a4, int a5, int a6, int a7, int a8);
int FUN_8c0d830c(int a4, int a5, int a6, int a7);
int FUN_8c04489c(void);
int FUN_8c024e80(int a4, int a5, int a6, float f4);
int FUN_8c087fc0(int a4, int a5, int a6, int a7);
int FUN_8c053ce4(int a4);
int kmiFLWCTRLLaunchPacket(int a4, int a5, int a6, int a7);
int FUN_8c059ede(int a4);
int FUN_8c074aa4(int a4, int a5, int a6, int a7);
int FUN_8c111a52(void);
int FUN_8c11160e(void);
int syIntChkDump(int a4, int a5);
int FUN_8c0618a0(int a4);

int FUN_8c099100(int a4, int a5, int a6, int a7, int a8)
{
    int stk[35];
    register int t8;
    register int t11;
    register float u12;
    register float u13;
    register float u14;
    register float u15;
    register float u16;
    register float u17;
    register int t19;
    register int t21;
    register int t23;
    register int t25;
    register int t26;
    register float u33;
    register int t34;
    register int t35;
    register float u42;
    register int t43;
    register int t44;
    register float u51;
    register int t52;
    register float u53;
    register float u54;
    register float u55;
    register float u56;
    register float u57;
    register float u58;
    register int t60;
    register int t62;
    register int t67;
    register float u68;
    register float u69;
    register float u70;
    register float u71;
    register float u72;
    register float u73;
    register int t75;
    register int t77;
    register int t79;
    register int t81;
    register int t82;
    register float u89;
    register int t90;
    register int t91;
    register float u98;
    register int t99;
    register int t100;
    register float u107;
    register int t108;
    register float u109;
    register float u110;
    register float u111;
    register float u112;
    register float u113;
    register float u114;
    register int t116;
    register int t118;

    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned int *)(((int)stk + 20)) = a6;
    *(unsigned int *)(((int)stk + 16)) = a7;
    FUN_8c019fea((((int)stk + 0) + 0x24), a8, a7, a7);
    *(unsigned int *)(((int)stk + 16)) = (0x214 + a4);
    FUN_8c01acee((0xE0 + a4), (((int)stk + 0) + 0x18));
    FUN_8c070352((((int)stk + 0) + 0x18), (((int)stk + 0) + 0x18), (*(int *)(((int)stk + 16))));
    *(float *)(((int)stk + 24)) = 0.0f;
    *(float *)(((int)stk + 28)) = 0.0f;
    FUN_8c019fea((a4 + 0x78), (((int)stk + 0) + 0x24), (a4 + 0x78), 0x0);
    FUN_8c019fea((0xE0 + a4), (((int)stk + 0) + 0x24), (0xE0 + a4), 0x0);
    if (((*(int *)((a4 + 0x8))) & 0x1000) != 0) {
    } else {
        t8 = FUN_8c091ae2((*(int *)(((int)stk + 20))), a8);
        if ((unsigned char)t8 != 0) {
        } else {
            FUN_8c01a7c8((a4 + 0x78), (((int)stk + 0) + 0x4), ((int)stk + 0), (((int)stk + 0) + 0x8));
            (((struct o8_float *)((*(int *)(((int)stk + 0)))))->v) = 0.0f;
            t11 = *(int *)(((int)stk + 0));
            u12 = (((struct o4_float *)(t11))->v);
            u13 = *(float *)((t11 + 0x0));
            u14 = (((struct o8_float *)(t11))->v);
            u15 = (u12 * u12);
            u15 = u15 + u13 * u13;
            u16 = u15;
            u16 = u16 + u14 * u14;
            u17 = iaFsrra(u16);
            *(float *)((t11 + 0x0)) = (u17 * (*(float *)((t11 + 0x0))));
            t19 = *(int *)(((int)stk + 0));
            (((struct o4_float *)(t19))->v) = (u17 * ((((struct o4_float *)(t19))->v)));
            t21 = *(int *)(((int)stk + 0));
            (((struct o8_float *)(t21))->v) = (u17 * ((((struct o8_float *)(t21))->v)));
            t23 = *(int *)(((int)stk + 8));
            *(float *)((t23 + 0x0)) = 0.0f;
            (((struct o4_float *)(t23))->v) = 0.0f;
            (((struct o8_float *)((*(int *)(((int)stk + 8)))))->v) = 1.0f;
            t25 = *(int *)(((int)stk + 8));
            t26 = *(int *)(((int)stk + 0));
            u33 = (((((struct o8_float *)(t26))->v)) * ((((struct o4_float *)(t25))->v)));
            *(float *)(((*(int *)(((int)stk + 4))) + 0x0)) = (((((((struct o4_float *)(t26))->v)) * ((((struct o8_float *)(t25))->v)))) - u33);
            t34 = *(int *)(((int)stk + 8));
            t35 = *(int *)(((int)stk + 0));
            u42 = ((*(float *)((t35 + 0x0))) * ((((struct o8_float *)(t34))->v)));
            (((struct o4_float *)((*(int *)(((int)stk + 4)))))->v) = (((((((struct o8_float *)(t35))->v)) * (*(float *)((t34 + 0x0))))) - u42);
            t43 = *(int *)(((int)stk + 0));
            t44 = *(int *)(((int)stk + 8));
            u51 = (((((struct o4_float *)(t43))->v)) * (*(float *)((t44 + 0x0))));
            (((struct o8_float *)((*(int *)(((int)stk + 4)))))->v) = ((((*(float *)((t43 + 0x0))) * ((((struct o4_float *)(t44))->v)))) - u51);
            t52 = *(int *)(((int)stk + 4));
            u53 = (((struct o4_float *)(t52))->v);
            u54 = *(float *)((t52 + 0x0));
            u55 = (((struct o8_float *)(t52))->v);
            u56 = (u53 * u53);
            u56 = u56 + u54 * u54;
            u57 = u56;
            u57 = u57 + u55 * u55;
            u58 = iaFsrra(u57);
            *(float *)((t52 + 0x0)) = (u58 * (*(float *)((t52 + 0x0))));
            t60 = *(int *)(((int)stk + 4));
            (((struct o4_float *)(t60))->v) = (u58 * ((((struct o4_float *)(t60))->v)));
            t62 = *(int *)(((int)stk + 4));
            (((struct o8_float *)(t62))->v) = (u58 * ((((struct o8_float *)(t62))->v)));
            FUN_8c091d40(a4, (a4 + 0x78));
            FUN_8c01a7c8((0xE0 + a4), (((int)stk + 0) + 0x4), ((int)stk + 0), (((int)stk + 0) + 0x8));
            (((struct o8_float *)((*(int *)(((int)stk + 0)))))->v) = 0.0f;
            t67 = *(int *)(((int)stk + 0));
            u68 = (((struct o4_float *)(t67))->v);
            u69 = *(float *)((t67 + 0x0));
            u70 = (((struct o8_float *)(t67))->v);
            u71 = (u68 * u68);
            u71 = u71 + u69 * u69;
            u72 = u71;
            u72 = u72 + u70 * u70;
            u73 = iaFsrra(u72);
            *(float *)((t67 + 0x0)) = (u73 * (*(float *)((t67 + 0x0))));
            t75 = *(int *)(((int)stk + 0));
            (((struct o4_float *)(t75))->v) = (u73 * ((((struct o4_float *)(t75))->v)));
            t77 = *(int *)(((int)stk + 0));
            (((struct o8_float *)(t77))->v) = (u73 * ((((struct o8_float *)(t77))->v)));
            t79 = *(int *)(((int)stk + 8));
            *(float *)((t79 + 0x0)) = 0.0f;
            (((struct o4_float *)(t79))->v) = 0.0f;
            (((struct o8_float *)((*(int *)(((int)stk + 8)))))->v) = 1.0f;
            t81 = *(int *)(((int)stk + 8));
            t82 = *(int *)(((int)stk + 0));
            u89 = (((((struct o8_float *)(t82))->v)) * ((((struct o4_float *)(t81))->v)));
            *(float *)(((*(int *)(((int)stk + 4))) + 0x0)) = (((((((struct o4_float *)(t82))->v)) * ((((struct o8_float *)(t81))->v)))) - u89);
            t90 = *(int *)(((int)stk + 8));
            t91 = *(int *)(((int)stk + 0));
            u98 = ((*(float *)((t91 + 0x0))) * ((((struct o8_float *)(t90))->v)));
            (((struct o4_float *)((*(int *)(((int)stk + 4)))))->v) = (((((((struct o8_float *)(t91))->v)) * (*(float *)((t90 + 0x0))))) - u98);
            t99 = *(int *)(((int)stk + 0));
            t100 = *(int *)(((int)stk + 8));
            u107 = (((((struct o4_float *)(t99))->v)) * (*(float *)((t100 + 0x0))));
            (((struct o8_float *)((*(int *)(((int)stk + 4)))))->v) = ((((*(float *)((t99 + 0x0))) * ((((struct o4_float *)(t100))->v)))) - u107);
            t108 = *(int *)(((int)stk + 4));
            u109 = (((struct o4_float *)(t108))->v);
            u110 = *(float *)((t108 + 0x0));
            u111 = (((struct o8_float *)(t108))->v);
            u112 = (u109 * u109);
            u112 = u112 + u110 * u110;
            u113 = u112;
            u113 = u113 + u111 * u111;
            u114 = iaFsrra(u113);
            *(float *)((t108 + 0x0)) = (u114 * (*(float *)((t108 + 0x0))));
            t116 = *(int *)(((int)stk + 4));
            (((struct o4_float *)(t116))->v) = (u114 * ((((struct o4_float *)(t116))->v)));
            t118 = *(int *)(((int)stk + 4));
            (((struct o8_float *)(t118))->v) = (u114 * ((((struct o8_float *)(t118))->v)));
            FUN_8c091d40(a4, (0xE0 + a4));
        }
    }
    FUN_0c187a88((*(int *)(((*(int *)(((int)stk + 12))) + 0x24))), (0xE0 + a4), 0x68);
    return (FUN_8c064b7e((*(int *)(((int)stk + 12)))));
}

int FUN_8c0d830c(int a4, int a5, int a6, int a7)
{
    int stk[16];
    register int t0;
    register int t6;
    register int t8;
    register int t13;
    register int t80;
    register int t159;
    float u35;
    float u44;
    int t77;
    float u110;
    float u119;

    t0 = *(int *)((a4 + 0x34));
    FUN_8c0ee11c(t0, ((int)stk + 0));
    if ((int)(*(int *)(((int)stk + 0))) <= 0) {
    } else {
        t6 = *(int *)(((int)stk + 8));
        t8 = *(int *)(((int)stk + 12));
        t13 = ((t8 << 2) << 2);
        if (((((struct o90_int *)(a4))->v)) == 7) {
            t13 = (((int)((unsigned int)((int)((unsigned int)((t8 << 2) << 2) + (unsigned int)0x0)) + ((((int)0x0 > (int)((t8 << 2) << 2))) ? 1u : 0u))) >> 1);
        }
        FUN_8c0e62c8(((((struct o4C_int *)(a4))->v)), ((t6 << 2) << 2), t13);
        if (((((struct o5C_int *)(a4))->v)) == 0) {
            FUN_8c0e6d04(((((struct o4C_int *)(a4))->v)), 0x0);
            FUN_8c0e5f00(((((struct o4C_int *)(a4))->v)), ((((struct o6C_int *)(a4))->v)));
            FUN_8c0e5f54(((((struct o4C_int *)(a4))->v)), ((((struct o70_int *)(a4))->v)));
            FUN_8c0e5ed8(((((struct o4C_int *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
        } else {
            if (((((struct o5C_int *)(a4))->v)) == 1) {
                FUN_8c0e6d04(((((struct o4C_int *)(a4))->v)), 0x1);
                if ((((((struct o74_float *)(a4))->v)) == 0.0f) && (u35 = (((struct o78_float *)(a4))->v), u35 == 0.0f)) {
                } else {
                    FUN_8c0e5e80(((((struct o4C_int *)(a4))->v)), ((((struct o74_float *)(a4))->v)), ((((struct o78_float *)(a4))->v)));
                }
                if (!(0.0f > ((((struct o80_float *)(a4))->v))) && (u44 = (((struct o84_float *)(a4))->v), !(0.0f > u44))) {
                } else {
                    FUN_8c0e5eac(((((struct o4C_int *)(a4))->v)), ((((struct o80_float *)(a4))->v)), ((((struct o84_float *)(a4))->v)));
                }
                FUN_8c0e5f00(((((struct o4C_int *)(a4))->v)), ((((struct o6C_int *)(a4))->v)));
                FUN_8c0e5f54(((((struct o4C_int *)(a4))->v)), ((((struct o70_int *)(a4))->v)));
                FUN_8c0e5ed8(((((struct o4C_int *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
            }
        }
        FUN_8c0d8f70(a4, ((((struct o8C_int *)(a4))->v)));
        if (((((struct o90_int *)(a4))->v)) != 0) {
            if (((((struct o90_int *)(a4))->v)) == 1) {
                FUN_8c0e5e64(((((struct o4C_int *)(a4))->v)), 0x2);
            } else {
                t80 = 0x1;
                if ((((((struct o90_int *)(a4))->v)) != 2) && (t77 = *(int *)0x8C11F36C, t77 == 1)) {
                    t80 = 0x4;
                }
                FUN_8c0e5e64(((((struct o4C_int *)(a4))->v)), t80);
            }
        }
        FUN_8c0e5d9e(((((struct o4C_int *)(a4))->v)));
        if ((int)((((struct o90_int *)(a4))->v)) >= (int)0x4) {
            FUN_8c0e62c8(((((struct o50_int *)(a4))->v)), ((t6 << 2) << 2), t13);
            if (((((struct o5C_int *)(a4))->v)) == 0) {
                FUN_8c0e6d04(((((struct o50_int *)(a4))->v)), 0x0);
                FUN_8c0e5f00(((((struct o50_int *)(a4))->v)), ((((struct o6C_int *)(a4))->v)));
                FUN_8c0e5f54(((((struct o50_int *)(a4))->v)), ((((struct o70_int *)(a4))->v)));
                FUN_8c0e5ed8(((((struct o50_int *)(a4))->v)), (((((struct o7C_float *)(a4))->v)) + 9.99999975e-05f));
            } else {
                if (((((struct o5C_int *)(a4))->v)) == 1) {
                    FUN_8c0e6d04(((((struct o50_int *)(a4))->v)), 0x1);
                    if ((((((struct o74_float *)(a4))->v)) == 0.0f) && (u110 = (((struct o78_float *)(a4))->v), u110 == 0.0f)) {
                    } else {
                        FUN_8c0e5e80(((((struct o50_int *)(a4))->v)), ((((struct o74_float *)(a4))->v)), ((((struct o78_float *)(a4))->v)));
                    }
                    if (!(0.0f > ((((struct o80_float *)(a4))->v))) && (u119 = (((struct o84_float *)(a4))->v), !(0.0f > u119))) {
                    } else {
                        FUN_8c0e5eac(((((struct o50_int *)(a4))->v)), ((((struct o80_float *)(a4))->v)), ((((struct o84_float *)(a4))->v)));
                    }
                    FUN_8c0e5f00(((((struct o50_int *)(a4))->v)), ((((struct o6C_int *)(a4))->v)));
                    FUN_8c0e5f54(((((struct o50_int *)(a4))->v)), ((((struct o70_int *)(a4))->v)));
                    FUN_8c0e5ed8(((((struct o50_int *)(a4))->v)), (((((struct o7C_float *)(a4))->v)) + 9.99999975e-05f));
                }
            }
            FUN_8c0e5d9e(((((struct o50_int *)(a4))->v)));
        } else {
            if (((((struct o50_int *)(a4))->v)) != 0) {
                FUN_8c0e5db6(((((struct o50_int *)(a4))->v)));
            }
        }
        *(unsigned int *)((a4 + 0x8)) = 0x2;
    }
    t159 = FUN_8c0edf56(t0);
    if ((t159 == 4) || (t159 == 6)) {
        *(unsigned int *)((a4 + 0x8)) = 0x2;
    }
    return (FUN_8c0d9938(a4));
}

int FUN_8c024e80(int a4, int a5, int a6, float f4)
{
    int stk[10];

    *(float *)(((int)stk + 0)) = f4;
    (((struct o8_float *)(a4))->v) = (((((struct o8_float *)(a4))->v)) + 0.599999964f);
    *(float *)0x8C15DFA8 = (((((float)(FUN_8c07bae0()) * 1.29999995f) / 32767.0f)) + 0.699999988f);
    *(unsigned int *)(((int)stk + 4)) = (((int)stk + 0) + 0x1C);
    (((struct o1C_float *)(((int)stk + 0)))->v) = (*(float *)((a4 + 0x0)));
    (((struct o20_float *)(((int)stk + 0)))->v) = (((((struct o4_float *)(a4))->v)) + 0.5f);
    (((struct o24_float *)(((int)stk + 0)))->v) = (((((struct o8_float *)(a4))->v)) + 0.799999952f);
    (((struct o10_float *)(((int)stk + 0)))->v) = 1.0f;
    *(unsigned int *)(((int)stk + 12)) = (((int)stk + 0) + 0x14);
    (((struct o14_float *)(((int)stk + 0)))->v) = 0.559999943f;
    *(unsigned int *)(((int)stk + 8)) = (((int)stk + 0) + 0x18);
    (((struct o18_float *)(((int)stk + 0)))->v) = -0.529999971f;
    FUN_8c0215c0(0x1103, (((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x10), a6, (*(float *)(((int)stk + 0))), 0.799999952f, 0.799999952f);
    *(float *)0x8C15DFA8 = (((((float)(FUN_8c07bae0()) * 1.29999995f) / 32767.0f)) + 0.699999988f);
    *(float *)(((*(int *)(((int)stk + 4))) + 0x0)) = (*(float *)((a4 + 0x0)));
    (((struct o20_float *)(((int)stk + 0)))->v) = (((((struct o4_float *)(a4))->v)) + -0.5f);
    (((struct o24_float *)(((int)stk + 0)))->v) = (((((struct o8_float *)(a4))->v)) + 1.5f);
    (((struct o10_float *)(((int)stk + 0)))->v) = -0.5f;
    *(float *)(((*(int *)(((int)stk + 12))) + 0x0)) = -0.979999959f;
    *(float *)(((*(int *)(((int)stk + 8))) + 0x0)) = 0.229999989f;
    FUN_8c0215c0(0x1103, (((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x10), a6, (*(float *)(((int)stk + 0))), 0.5f, 0.599999964f);
    *(float *)0x8C15DFA8 = (((((float)(FUN_8c07bae0()) * 1.29999995f) / 32767.0f)) + 0.699999988f);
    *(float *)(((*(int *)(((int)stk + 4))) + 0x0)) = (*(float *)((a4 + 0x0)));
    (((struct o20_float *)(((int)stk + 0)))->v) = (((((struct o4_float *)(a4))->v)) + 0.5f);
    (((struct o24_float *)(((int)stk + 0)))->v) = (((((struct o8_float *)(a4))->v)) + -0.5f);
    (((struct o10_float *)(((int)stk + 0)))->v) = 0.5f;
    *(float *)(((*(int *)(((int)stk + 12))) + 0x0)) = 0.159999996f;
    *(float *)(((*(int *)(((int)stk + 8))) + 0x0)) = 0.129999995f;
    FUN_8c0215c0(0x1103, (((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x10), a6, (*(float *)(((int)stk + 0))), 0.299999982f, 0.299999982f);
    *(float *)0x8C15DFA8 = (((((float)(FUN_8c07bae0()) * 1.29999995f) / 32767.0f)) + 0.699999988f);
    *(float *)(((*(int *)(((int)stk + 4))) + 0x0)) = (*(float *)((a4 + 0x0)));
    (((struct o20_float *)(((int)stk + 0)))->v) = (((((struct o4_float *)(a4))->v)) + -0.5f);
    (((struct o24_float *)(((int)stk + 0)))->v) = ((((struct o8_float *)(a4))->v));
    (((struct o10_float *)(((int)stk + 0)))->v) = 1.0f;
    *(float *)(((*(int *)(((int)stk + 12))) + 0x0)) = -0.289999992f;
    *(float *)(((*(int *)(((int)stk + 8))) + 0x0)) = -0.629999995f;
    return (FUN_8c0215c0(0x1103, (((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x10), a6, (*(float *)(((int)stk + 0))), 1.0f, 1.0f));
}

int FUN_8c053ce4(int a4)
{
    register int t14;

    if (a4 == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0CC63C), 0x0, 0xE, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C0C1C, 0x81);
    }
    if ((*(int *)((a4 + 0x10))) != 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0CC63C), 0x0, 0xD, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C0C1C, 0x84);
    }
    t14 = FUN_8c053f2a();
    *(unsigned int *)((a4 + 0x10)) = t14;
    *(unsigned int *)(((t14) + 0x0)) = (FUN_8c053f80());
    *(unsigned int *)(((0x4 + (*(int *)((a4 + 0x10)))) + 0x0)) = (FUN_8c053f80());
    *(unsigned int *)(((0x8 + (*(int *)((a4 + 0x10)))) + 0x0)) = (FUN_8c053f80());
    *(unsigned int *)(((0xC + (*(int *)((a4 + 0x10)))) + 0x0)) = (FUN_8c053f80());
    *(float *)(((*(int *)(((*(int *)((a4 + 0x10))) + 0x0))) + 0x0)) = 0.0f;
    (((struct o4_float *)((*(int *)(((*(int *)((a4 + 0x10))) + 0x0)))))->v) = 0.0f;
    (((struct o8_float *)((*(int *)(((*(int *)((a4 + 0x10))) + 0x0)))))->v) = 0.0f;
    (((struct oC_float *)((*(int *)(((*(int *)((a4 + 0x10))) + 0x0)))))->v) = 0.0f;
    (((struct o10_float *)((*(int *)(((*(int *)((a4 + 0x10))) + 0x0)))))->v) = 0.0f;
    (((struct o14_float *)((*(int *)(((*(int *)((a4 + 0x10))) + 0x0)))))->v) = 0.0f;
    (((struct o18_float *)((*(int *)(((*(int *)((a4 + 0x10))) + 0x0)))))->v) = 6.0f;
    (((struct o1C_float *)((*(int *)(((*(int *)((a4 + 0x10))) + 0x0)))))->v) = 6.0f;
    (((struct o20_float *)((*(int *)(((*(int *)((a4 + 0x10))) + 0x0)))))->v) = (1.0f + 1.0f);
    (((struct o24_float *)((*(int *)(((*(int *)((a4 + 0x10))) + 0x0)))))->v) = 10.0f;
    (((struct o28_float *)((*(int *)(((*(int *)((a4 + 0x10))) + 0x0)))))->v) = 0.0f;
    (((struct o2C_float *)((*(int *)(((*(int *)((a4 + 0x10))) + 0x0)))))->v) = 0.0f;
    (((struct o30_float *)((*(int *)(((*(int *)((a4 + 0x10))) + 0x0)))))->v) = 0.0f;
    (((struct o34_float *)((*(int *)(((*(int *)((a4 + 0x10))) + 0x0)))))->v) = 0.0f;
    (((struct o38_float *)((*(int *)(((*(int *)((a4 + 0x10))) + 0x0)))))->v) = 200.0f;
    (((struct o3C_float *)((*(int *)(((*(int *)((a4 + 0x10))) + 0x0)))))->v) = 1.0f;
    (((struct o40_float *)((*(int *)(((*(int *)((a4 + 0x10))) + 0x0)))))->v) = 0.0f;
    (((struct o44_float *)((*(int *)(((*(int *)((a4 + 0x10))) + 0x0)))))->v) = 3.13999987f;
    (((struct o48_float *)((*(int *)(((*(int *)((a4 + 0x10))) + 0x0)))))->v) = 1.0f;
    (((struct o4C_float *)((*(int *)(((*(int *)((a4 + 0x10))) + 0x0)))))->v) = 0.0f;
    (((struct o50_float *)((*(int *)(((*(int *)((a4 + 0x10))) + 0x0)))))->v) = 200.0f;
    (((struct o54_float *)((*(int *)(((*(int *)((a4 + 0x10))) + 0x0)))))->v) = 1.0f;
    (((struct o58_float *)((*(int *)(((*(int *)((a4 + 0x10))) + 0x0)))))->v) = 0.0f;
    (((struct o5C_float *)((*(int *)(((*(int *)((a4 + 0x10))) + 0x0)))))->v) = ((((struct o0_float *)0x8C053F64)->v));
    (((struct o60_float *)((*(int *)(((*(int *)((a4 + 0x10))) + 0x0)))))->v) = ((((struct o4_float *)0x8C053F64)->v));
    (((struct o64_float *)((*(int *)(((*(int *)((a4 + 0x10))) + 0x0)))))->v) = ((((struct o8_float *)0x8C053F64)->v));
    (((struct o68_uint *)((*(int *)(((*(int *)((a4 + 0x10))) + 0x0)))))->v) = 0x0;
    (((struct o6C_uint *)((*(int *)(((*(int *)((a4 + 0x10))) + 0x0)))))->v) = 0x0;
    (((struct o70_ushort *)((*(int *)(((*(int *)((a4 + 0x10))) + 0x0)))))->v) = 0x0;
    (((struct o72_ushort *)((*(int *)(((*(int *)((a4 + 0x10))) + 0x0)))))->v) = 0x0;
    (((struct o74_uint *)((*(int *)(((*(int *)((a4 + 0x10))) + 0x0)))))->v) = 0x0;
    (((struct o78_uchar *)((*(int *)(((*(int *)((a4 + 0x10))) + 0x0)))))->v) = 0xFFFFFFFF;
    (((struct o79_uchar *)((*(int *)(((*(int *)((a4 + 0x10))) + 0x0)))))->v) = 0x0;
    return 0x79;
}

int kmiFLWCTRLLaunchPacket(int a4, int a5, int a6, int a7)
{
    int stk[4];
    register int t0;
    register int t11;
    register int t31;
    register int t32;
    register int t33;
    register int t34;
    register int t40;
    register int t41;
    register int t42;
    register int t43;
    register int t44;
    register int t45;
    register int t48;
    register int t50;
    register int t53;
    register int t35;
    register int t72;
    register int t73;
    register int t74;
    register int t75;

    t0 = (((struct o2C_int *)0x8C341AA8)->v);
    if ((((((struct o0_int *)0x8C340C3C)->v)) != 0) && (a5 != 0)) {
        *(unsigned int *)((t0 + 0x38)) = 0x1;
    } else {
        *(unsigned int *)((t0 + 0x38)) = 0x0;
    }
    *(unsigned int *)((t0 + 0x30)) = a6;
    *(unsigned int *)((t0 + 0x8)) = a4;
    (((struct o1A4_uint *)(t0))->v) = ((((struct o14_int *)0x8C340ADC)->v));
    (((struct o1AC_uint *)(t0))->v) = ((((struct o1C_int *)0x8C340ADC)->v));
    (((struct o1A8_uint *)(t0))->v) = ((((struct o18_int *)0x8C340ADC)->v));
    (((struct o1B0_uint *)(t0))->v) = ((((struct o20_int *)0x8C340ADC)->v));
    (((struct o1B4_uint *)(t0))->v) = ((((struct o24_int *)0x8C340ADC)->v));
    (((struct o1BC_uint *)(t0))->v) = ((((struct o2C_int *)0x8C340ADC)->v));
    (((struct o1B8_uint *)(t0))->v) = ((((struct o28_int *)0x8C340ADC)->v));
    (((struct o1C0_uint *)(t0))->v) = ((((struct o30_int *)0x8C340ADC)->v));
    t11 = a5;
    if (a4 == 0) {
        (((struct o40_uint *)(t0))->v) = a7;
        t11 = 0x0;
    }
    *(unsigned int *)((t0 + 0x28)) = ((((struct o4_int *)0x8C341AF4)->v));
    if (t11 != 0) {
        *(unsigned int *)((t0 + 0x18)) = 0x8;
        (((struct o4_uint *)0x8C341AF4)->v) = (((((struct o4_int *)0x8C341AF4)->v)) + 0x1);
        if ((unsigned int)((((struct o4_int *)0x8C341AF4)->v)) >= (unsigned int)((((struct o24_int *)0x8C340C3C)->v))) {
            (((struct o4_uint *)0x8C341AF4)->v) = 0x0;
        }
        if (((((struct o18_int *)0x8C341AF4)->v)) != 0) {
            (((struct o4_uint *)0x8C341AF4)->v) = (((((struct o4_int *)0x8C341AF4)->v)) & 0x1);
        }
    } else {
        *(unsigned int *)((t0 + 0x18)) = 0x6;
    }
    *(unsigned int *)((t0 + 0x2C)) = ((((struct o0_int *)0x8C340ADC)->v));
    if (((((struct o0_int *)0x8C341AA8)->v)) == 0) {
        *(unsigned int *)((t0 + 0x14)) = 0x2;
    } else {
        t31 = *(int *)0x8C340330;
        t32 = *(int *)(((0x8C3409F8 + ((t31 - 1) << 2)) + 0x0));
        t33 = t32;
        t34 = 0x5;
        for (;;) {
            if ((((int)0x1 << (int)t33) & (*(int *)((((0x184 + t0) + ((t31 - 1) << 2)) + 0x0)))) != 0) {
                t35 = t33;
            }
            t34 = (t34 - 0x1);
            t33 = ((int)((unsigned int)(t33 + 0x1) % (unsigned int)0x5));
            if (t34 == 0) {
                break;
            }
        }
        t40 = t32;
        t41 = ((t31 - 1) << 2);
        t42 = t33;
        t43 = t34;
        t44 = 0x5;
        t45 = t32;
        for (;;) {
            if ((((int)0x1 << (int)t45) & (*(int *)(((((((((struct o0_int *)0x8C341AF4)->v)) - 1) << 2) + (0x184 + t0)) + 0x0)))) != 0) {
                for (;;) {
                    t40 = 0x0;
                    t48 = FUN_8c0f6f00(t40);
                    *(unsigned int *)(((int)stk + 8)) = t48;
                    if (t48 != 0) {
                        break;
                    }
                    t40 = 0x7;
                    kmyRequestCallback(t40);
                }
                *(int *)((int)stk + 4) = ((int)0x1 << (int)t45);
                *(int *)((int)stk + 0) = 0x0;
                t50 = (((struct o0_int *)0x8C341AF4)->v);
                t43 = t45;
                t43 = (t43 << 2);
                *(unsigned int *)(((int)stk + 12)) = t43;
                t43 = (*(int *)((t43 + (((((t50 - 1) << 2) + (t50 - 1)) << 2) + (0xE4 + t0)))));
                t42 = ((((struct o0_int *)0x8C341AF4)->v));
                t42 = (t42 - 1);
                t53 = t42;
                t42 = (t42 << 2);
                t42 = (t42 + t53);
                t41 = (*(int *)((t0 + 0x3C)));
                t42 = (t42 << 2);
                t42 = (t42 + (t0 + 0x44));
                t42 = (*(int *)((t42 + (*(int *)(((int)stk + 12))))));
                t40 = (*(int *)(((int)stk + 8)));
                kmySetTADMA(t40, t41, t42, t43, 0x0, ((int)0x1 << (int)t45));
                if (t45 == t35) {
                    t41 = 0x8C0E1CCE;
                    t40 = (*(int *)(((int)stk + 8)));
                    kmySetDMACallback(t40, t41);
                    t41 = ((((struct o0_int *)0x8C341AF4)->v));
                    t40 = (*(int *)(((int)stk + 8)));
                    kmySetDMAValue(t40, t41);
                }
                t40 = (*(int *)(((int)stk + 8)));
                (((struct o8_uint *)0x8C341AF4)->v) = (kmyRequestDMA(t40));
            } else {
                t72 = t40;
                t73 = t41;
                t74 = t42;
                t75 = t43;
            }
            t40 = t72;
            t41 = t73;
            t42 = t74;
            t43 = t75;
            t44 = (t44 - 0x1);
            t45 = ((int)((unsigned int)(t45 + 0x1) % (unsigned int)0x5));
            if (t44 == 0) {
                break;
            }
        }
    }
    kmiFLWCTRLRotateReadyQueue(0x0);
    return (*(int *)((t0 + 0x4)));
}

int FUN_8c059ede(int a4)
{
    int stk[7];
    register int t54;
    register int t1;
    register int t16;
    register int t18;
    register int t19;
    register int t30;
    register int t37;

    t54 = 0x0;
    if ((*(int *)0x8C0CE7D4) == 0) {
        t1 = FUN_8c04d8da(0x0);
        if (t1 == 0) {
            *(unsigned int *)0x8C0CE7D4 = 0x1;
            t54 = 0x0;
        } else {
            if ((int)t1 < 0) {
                *(unsigned int *)0x8C0CE7D4 = 0x1;
                t54 = 0x2;
            } else {
                FUN_8c06cc20(0x8C0C5AB0, 0xA);
                (((struct o0_uchar *)0x8C305228)->v) = (*(signed char *)0x8C0C0D90);
                (((struct o1_uchar *)0x8C305228)->v) = (*(signed char *)0x8C0C0D91);
                (((struct o2_uchar *)0x8C305228)->v) = (*(signed char *)0x8C0C0D92);
                (((struct o3_uchar *)0x8C305228)->v) = (*(signed char *)0x8C0C0D93);
                (((struct o4_uchar *)0x8C305228)->v) = (*(signed char *)0x8C0C0D94);
                (((struct o5_uchar *)0x8C305228)->v) = (*(signed char *)0x8C0C0D95);
                (((struct o6_uchar *)0x8C305228)->v) = (*(signed char *)0x8C0C0D96);
                (((struct o7_uchar *)0x8C305228)->v) = (*(signed char *)0x8C0C0D97);
                (((struct o8_uchar *)0x8C305228)->v) = (*(signed char *)0x8C0C0D98);
                (((struct o9_uchar *)0x8C305228)->v) = (*(signed char *)0x8C0C0D99);
                (((struct oA_uchar *)0x8C305228)->v) = (*(signed char *)0x8C0C0D9A);
                (((struct oB_uchar *)0x8C305228)->v) = (*(signed char *)0x8C0C0D9B);
                (((struct oC_uchar *)0x8C305228)->v) = (*(signed char *)0x8C0C0D9C);
                *(int *)((int)stk + 20) = 0x0;
                *(int *)((int)stk + 16) = 0x0;
                *(int *)((int)stk + 12) = 0x0;
                *(int *)((int)stk + 8) = 0x1;
                *(int *)((int)stk + 4) = 0x8C0CEA1C;
                *(int *)((int)stk + 0) = 0x8C0CEC1C;
                t16 = FUN_8c07a6a0(0x8C305228, 0x8C0C0DA0, 0x8C0C0DB0, 0x8C0C0DBC, 0x8C0CEC1C, 0x8C0CEA1C, 0x1, 0x0, 0x0, 0x0);
                if (t16 == 0) {
                    *(unsigned int *)0x8C0CE7D4 = 0x1;
                    t54 = 0x2;
                } else {
                    FUN_8c07a8d6(0x8C305C94, 0x1, 0x4, t16);
                    t18 = FUN_8c0114cc();
                    t19 = 0x0;
                    if (t18 != 0) {
                        t19 = 0x1;
                    }
                    *(unsigned int *)(((int)stk + 24)) = t19;
                    FUN_8c07a8d6(((int)stk + 24), 0x1, 0x4, t16);
                    *(unsigned int *)(((int)stk + 24)) = (FUN_8c043c80());
                    FUN_8c07a8d6(((int)stk + 24), 0x1, 0x4, t16);
                    FUN_8c07a8d6(0x8C305CA0, 0x1, 0x4, t16);
                    FUN_8c07a8d6(0x8C305CA4, 0x1, 0x4, t16);
                    FUN_8c07a8d6(0x8C305CA8, 0x1, 0x4, t16);
                    FUN_8c07a8d6(0x8C0CE7D8, 0x1, 0x4, t16);
                    FUN_8c07a8d6(0x8C0CE0A8, 0x1, 0x4, t16);
                    FUN_8c07a8d6(0x8C0CE0AC, 0x1, 0x4, t16);
                    t30 = FUN_8c07aa00(t16);
                    t54 = 0x0;
                    if (t30 != 0) {
                    } else {
                        *(unsigned int *)0x8C0CE7D4 = 0x1;
                        t54 = 0x1;
                    }
                }
                t37 = 0x8C0C60B0;
                if (t54 == 0) {
                    t37 = 0x8C0C54B0;
                }
                FUN_8c06cc20(t37, 0xA);
            }
        }
    }
    return t54;
}

int FUN_8c111a52(void)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = 0x8C374750;
    t1 = 0x8;
    for (;;) {
        if (t1 == 0) {
            break;
        }
        *(unsigned short *)((t0 + 0x0)) = 0x240;
        t1 = (t1 - 1);
        t0 = (t0 + 0x2);
    }
    *(unsigned short *)((t0 + 0x0)) = 0x23B;
    t1 = (t0 + 0x2);
    t0 = 0x6;
    for (;;) {
        if (t0 == 0) {
            break;
        }
        *(unsigned short *)((t1 + 0x0)) = 0x240;
        t0 = (t0 - 1);
        t1 = (t1 + 0x2);
    }
    *(unsigned short *)((t1 + 0x0)) = 0x22B;
    t0 = (t1 + 0x2);
    t1 = 0x8;
    for (;;) {
        if (t1 == 0) {
            break;
        }
        *(unsigned short *)((t0 + 0x0)) = 0x240;
        t1 = (t1 - 1);
        t0 = (t0 + 0x2);
    }
    t1 = t0;
    t0 = 0x210;
    for (;;) {
        t2 = (0xB | t0);
        t0 = (t0 - 16);
        *(unsigned short *)((t1 + 0x0)) = t2;
        t1 = (t1 + 0x2);
        if ((int)t0 < (int)0x160) {
            break;
        }
    }
    t0 = t1;
    t1 = 0x150;
    t2 = 0x150;
    for (;;) {
        *(unsigned short *)((t0 + 0x0)) = (0xA | t1);
        t1 = (t1 - 16);
        t0 = (t0 + 0x2);
        *(unsigned short *)((t0 + 0x0)) = (0xA | t2);
        t2 = (t2 - 16);
        t0 = (t0 + 0x2);
        if ((int)t1 < (int)0x100) {
            break;
        }
    }
    t1 = t0;
    t0 = 0xF0;
    for (;;) {
        *(unsigned short *)((t1 + 0x0)) = (0x8 | t0);
        t1 = (t1 + 0x2);
        *(unsigned short *)((t1 + 0x0)) = (0x8 | t0);
        t1 = (t1 + 0x2);
        *(unsigned short *)((t1 + 0x0)) = (t0 | 0xFFFF900B);
        t1 = (t1 + 0x2);
        *(unsigned short *)((t1 + 0x0)) = (t0 | 0xFFFF980B);
        t1 = (t1 + 0x2);
        *(unsigned short *)((t1 + 0x0)) = (t0 | 0xFFFFB00A);
        t1 = (t1 + 0x2);
        *(unsigned short *)((t1 + 0x0)) = (t0 | 0xFFFFB00A);
        t1 = (t1 + 0x2);
        *(unsigned short *)((t1 + 0x0)) = (t0 | 0xFFFFB80A);
        t2 = (t0 | 0xFFFFB80A);
        t0 = (t0 - 16);
        t1 = (t1 + 0x2);
        *(unsigned short *)((t1 + 0x0)) = t2;
        t1 = (t1 + 0x2);
        if ((int)t0 < (int)0xA0) {
            break;
        }
    }
    t0 = t1;
    t1 = 0x90;
    for (;;) {
        *(unsigned short *)((t0 + 0x0)) = (0x7 | t1);
        t0 = (t0 + 0x2);
        *(unsigned short *)((t0 + 0x0)) = (0x7 | t1);
        t0 = (t0 + 0x2);
        *(unsigned short *)((t0 + 0x0)) = (t1 | 0xFFFFA00B);
        t0 = (t0 + 0x2);
        *(unsigned short *)((t0 + 0x0)) = (t1 | 0xFFFFA80B);
        t0 = (t0 + 0x2);
        *(unsigned short *)((t0 + 0x0)) = (t1 | 0xFFFF900A);
        t0 = (t0 + 0x2);
        *(unsigned short *)((t0 + 0x0)) = (t1 | 0xFFFF900A);
        t0 = (t0 + 0x2);
        *(unsigned short *)((t0 + 0x0)) = (t1 | 0xFFFF980A);
        t0 = (t0 + 0x2);
        *(unsigned short *)((t0 + 0x0)) = (t1 | 0xFFFF980A);
        t0 = (t0 + 0x2);
        *(unsigned short *)((t0 + 0x0)) = (t1 | 0xFFFFB009);
        t0 = (t0 + 0x2);
        *(unsigned short *)((t0 + 0x0)) = (t1 | 0xFFFFB009);
        t0 = (t0 + 0x2);
        *(unsigned short *)((t0 + 0x0)) = (t1 | 0xFFFFB009);
        t0 = (t0 + 0x2);
        *(unsigned short *)((t0 + 0x0)) = (t1 | 0xFFFFB009);
        t0 = (t0 + 0x2);
        *(unsigned short *)((t0 + 0x0)) = (t1 | 0xFFFFB809);
        t0 = (t0 + 0x2);
        *(unsigned short *)((t0 + 0x0)) = (t1 | 0xFFFFB809);
        t0 = (t0 + 0x2);
        *(unsigned short *)((t0 + 0x0)) = (t1 | 0xFFFFB809);
        t2 = (t1 | 0xFFFFB809);
        t1 = (t1 - 16);
        t0 = (t0 + 0x2);
        *(unsigned short *)((t0 + 0x0)) = t2;
        t0 = (t0 + 0x2);
        if ((int)t1 < (int)0x80) {
            break;
        }
    }
    t0 = 0x8C374850;
    t1 = 0x2;
    for (;;) {
        if (t1 == 0) {
            break;
        }
        *(unsigned short *)((t0 + 0x0)) = 0x240;
        t1 = (t1 - 1);
        t0 = (t0 + 0x2);
    }
    t1 = t0;
    t0 = 0x70;
    for (;;) {
        t2 = (0x5 | t0);
        t0 = (t0 - 16);
        *(unsigned short *)((t1 + 0x0)) = t2;
        t1 = (t1 + 0x2);
        if ((int)t0 < (int)0x60) {
            break;
        }
    }
    t0 = t1;
    t1 = 0x50;
    t2 = 0x50;
    for (;;) {
        *(unsigned short *)((t0 + 0x0)) = (0x4 | t1);
        t1 = (t1 - 16);
        t0 = (t0 + 0x2);
        *(unsigned short *)((t0 + 0x0)) = (0x4 | t2);
        t2 = (t2 - 16);
        t0 = (t0 + 0x2);
        if ((int)t1 < (int)0x40) {
            break;
        }
    }
    t1 = t0;
    t0 = 0x30;
    for (;;) {
        *(unsigned short *)((t1 + 0x0)) = (0x3 | t0);
        t1 = (t1 + 0x2);
        *(unsigned short *)((t1 + 0x0)) = (0x3 | t0);
        t1 = (t1 + 0x2);
        *(unsigned short *)((t1 + 0x0)) = (t0 | 0xFFFFB005);
        t2 = t0;
        t0 = (t0 - 16);
        t1 = (t1 + 0x2);
        *(unsigned short *)((t1 + 0x0)) = (t2 | 0xFFFFB805);
        t1 = (t1 + 0x2);
        if ((int)t0 < (int)0x20) {
            break;
        }
    }
    *(unsigned short *)((t1 + 0x0)) = 0x11;
    *(unsigned short *)(((t1 + 0x2) + 0x0)) = 0x11;
    *(unsigned short *)(((t1 + 0x4) + 0x0)) = 0xFFFFA015;
    *(unsigned short *)(((t1 + 0x6) + 0x0)) = 0xFFFFA815;
    *(unsigned short *)(((t1 + 0x8) + 0x0)) = 0xFFFF9014;
    *(unsigned short *)(((t1 + 0xA) + 0x0)) = 0xFFFF9014;
    *(unsigned short *)(((t1 + 0xC) + 0x0)) = 0xFFFF9814;
    *(unsigned short *)(((t1 + 0xE) + 0x0)) = 0xFFFF9814;
    *(unsigned short *)(((t1 + 0x10) + 0x0)) = 0xFFFFB013;
    *(unsigned short *)(((t1 + 0x12) + 0x0)) = 0xFFFFB013;
    *(unsigned short *)(((t1 + 0x14) + 0x0)) = 0xFFFFB013;
    *(unsigned short *)(((t1 + 0x16) + 0x0)) = 0xFFFFB013;
    *(unsigned short *)(((t1 + 0x18) + 0x0)) = 0xFFFFB813;
    *(unsigned short *)(((t1 + 0x1A) + 0x0)) = 0xFFFFB813;
    *(unsigned short *)(((t1 + 0x1C) + 0x0)) = 0xFFFFB813;
    *(unsigned short *)(((t1 + 0x1E) + 0x0)) = 0xFFFFB813;
    return 0xFFFFA00B;
}

int FUN_8c11160e(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = 0x8C374390;
    t1 = 0x10;
    for (;;) {
        if (t1 == 0) {
            break;
        }
        *(unsigned short *)((t0 + 0x0)) = 0x240;
        t1 = (t1 - 1);
        t0 = (t0 + 0x2);
    }
    t1 = t0;
    t0 = 0x2;
    for (;;) {
        if (t0 == 0) {
            break;
        }
        *(unsigned short *)((t1 + 0x0)) = 0x23B;
        t0 = (t0 - 1);
        t1 = (t1 + 0x2);
    }
    t0 = t1;
    t1 = 0xC;
    for (;;) {
        if (t1 == 0) {
            break;
        }
        *(unsigned short *)((t0 + 0x0)) = 0x240;
        t1 = (t1 - 1);
        t0 = (t0 + 0x2);
    }
    t1 = t0;
    t0 = 0x2;
    for (;;) {
        if (t0 == 0) {
            break;
        }
        *(unsigned short *)((t1 + 0x0)) = 0x22B;
        t0 = (t0 - 1);
        t1 = (t1 + 0x2);
    }
    t0 = t1;
    t1 = 0x10;
    for (;;) {
        if (t1 == 0) {
            break;
        }
        *(unsigned short *)((t0 + 0x0)) = 0x240;
        t1 = (t1 - 1);
        t0 = (t0 + 0x2);
    }
    t1 = t0;
    t0 = 0x210;
    t2 = 0x210;
    for (;;) {
        *(unsigned short *)((t1 + 0x0)) = (t0 | 0x440D);
        t1 = (t1 + 0x2);
        t0 = (t0 - 16);
        *(unsigned short *)((t1 + 0x0)) = (t2 | 0x40C);
        t1 = (t1 + 0x2);
        t2 = (t2 - 16);
        if ((int)t0 < (int)0x160) {
            break;
        }
    }
    t0 = t1;
    t1 = 0x150;
    t2 = 0x150;
    for (;;) {
        t3 = 0x2;
        for (;;) {
            if (t3 == 0) {
                break;
            }
            *(unsigned short *)((t0 + 0x0)) = (t1 | 0x440C);
            t3 = (t3 - 1);
            t0 = (t0 + 0x2);
        }
        t3 = 0x2;
        for (;;) {
            if (t3 == 0) {
                break;
            }
            *(unsigned short *)((t0 + 0x0)) = (t2 | 0x40B);
            t3 = (t3 - 1);
            t0 = (t0 + 0x2);
        }
        t1 = (t1 - 16);
        t2 = (t2 - 16);
        if ((int)t1 < (int)0x100) {
            break;
        }
    }
    t1 = t0;
    t0 = 0xF0;
    t2 = 0xF0;
    for (;;) {
        t3 = 0x8;
        for (;;) {
            if (t3 == 0) {
                break;
            }
            *(unsigned short *)((t1 + 0x0)) = (t0 | 0x440A);
            t3 = (t3 - 1);
            t1 = (t1 + 0x2);
        }
        t3 = 0x8;
        for (;;) {
            if (t3 == 0) {
                break;
            }
            *(unsigned short *)((t1 + 0x0)) = (t2 | 0x409);
            t3 = (t3 - 1);
            t1 = (t1 + 0x2);
        }
        t0 = (t0 - 16);
        t2 = (t2 - 16);
        if ((int)t0 < (int)0xA0) {
            break;
        }
    }
    t0 = t1;
    t1 = 0x90;
    t2 = 0x90;
    for (;;) {
        t3 = 0x10;
        for (;;) {
            if (t3 == 0) {
                break;
            }
            *(unsigned short *)((t0 + 0x0)) = (t1 | 0x4409);
            t3 = (t3 - 1);
            t0 = (t0 + 0x2);
        }
        t3 = 0x10;
        for (;;) {
            if (t3 == 0) {
                break;
            }
            *(unsigned short *)((t0 + 0x0)) = (t2 | 0x408);
            t3 = (t3 - 1);
            t0 = (t0 + 0x2);
        }
        t1 = (t1 - 16);
        t2 = (t2 - 16);
        if ((int)t1 < (int)0x80) {
            break;
        }
    }
    t0 = 0x8C374590;
    t1 = 0x4;
    for (;;) {
        if (t1 == 0) {
            break;
        }
        *(unsigned short *)((t0 + 0x0)) = 0x240;
        t1 = (t1 - 1);
        t0 = (t0 + 0x2);
    }
    t1 = 0x70;
    t2 = t0;
    t0 = 0x70;
    for (;;) {
        *(unsigned short *)((t2 + 0x0)) = (t0 | 0x4407);
        t2 = (t2 + 0x2);
        t0 = (t0 - 16);
        *(unsigned short *)((t2 + 0x0)) = (t1 | 0x406);
        t2 = (t2 + 0x2);
        t1 = (t1 - 16);
        if ((int)t0 < (int)0x60) {
            break;
        }
    }
    t0 = t2;
    t1 = 0x50;
    t2 = 0x50;
    for (;;) {
        t3 = 0x2;
        for (;;) {
            if (t3 == 0) {
                break;
            }
            *(unsigned short *)((t0 + 0x0)) = (t2 | 0x4406);
            t3 = (t3 - 1);
            t0 = (t0 + 0x2);
        }
        t3 = 0x2;
        for (;;) {
            if (t3 == 0) {
                break;
            }
            *(unsigned short *)((t0 + 0x0)) = (t1 | 0x405);
            t3 = (t3 - 1);
            t0 = (t0 + 0x2);
        }
        t2 = (t2 - 16);
        t1 = (t1 - 16);
        if ((int)t2 < (int)0x40) {
            break;
        }
    }
    t1 = 0x30;
    t2 = t0;
    t0 = 0x30;
    for (;;) {
        t3 = 0x4;
        for (;;) {
            if (t3 == 0) {
                break;
            }
            *(unsigned short *)((t2 + 0x0)) = (t0 | 0x4405);
            t3 = (t3 - 1);
            t2 = (t2 + 0x2);
        }
        t3 = 0x4;
        for (;;) {
            if (t3 == 0) {
                break;
            }
            *(unsigned short *)((t2 + 0x0)) = (t1 | 0x404);
            t3 = (t3 - 1);
            t2 = (t2 + 0x2);
        }
        t0 = (t0 - 16);
        t1 = (t1 - 16);
        if ((int)t0 < (int)0x20) {
            break;
        }
    }
    t0 = t2;
    t1 = 0x10;
    for (;;) {
        if (t1 == 0) {
            break;
        }
        *(unsigned short *)((t0 + 0x0)) = 0x4413;
        t1 = (t1 - 1);
        t0 = (t0 + 0x2);
    }
    t1 = t0;
    t0 = 0x10;
    for (;;) {
        if (t0 == 0) {
            break;
        }
        *(unsigned short *)((t1 + 0x0)) = 0x412;
        t0 = (t0 - 1);
        t1 = (t1 + 0x2);
    }
    return 0x405;
}

int syIntChkDump(int a4, int a5)
{
    int stk[3];
    register int t0;
    register int t16;
    register int t56;
    register int t57;
    register int t73;
    register int t76;

    *(unsigned short *)(((int)stk + 0)) = a4;
    t0 = *(short *)(((int)stk + 0));
    if (((unsigned short)t0 != 0x300) && (((unsigned short)t0 != 0x340) && (((unsigned short)t0 != 0x380) && ((unsigned short)t0 != 0x3C0)))) {
        return (unsigned short)t0;
    }
    *(unsigned int *)0x8C365248 = a5;
    *(unsigned int *)(((int)stk + 8)) = (syIntAdrChk_init());
    FUN_8c105db6(0x8C11CF08);
    syIntAdrChk_dumpline(0x8C11CF2C, 0xA, 0x8);
    syIntAdrChk_dumpline(0x8C11CF38, 0x12, 0x8);
    syIntAdrChk_dumpline(0x8C11CF44, 0x1A, 0x8);
    syIntAdrChk_dumpline(0x8C11CF50, 0x22, 0x8);
    FUN_8c105db6(0x8C11CF5C);
    syIntAdrChk_printh(((((struct oA8_int *)((*(int *)0x8C365248)))->v)));
    FUN_8c105db6(0x8C11CF64);
    syIntAdrChk_printh(((((struct oAC_int *)((*(int *)0x8C365248)))->v)));
    syIntAdrChk_dumpline(0x8C11CF70, 0x2D, 0x8);
    t16 = *(int *)0x8C365248;
    *(unsigned int *)(((int)stk + 4)) = ((((struct oF0_int *)(t16))->v));
    (((struct oF0_uint *)(t16))->v) = (*(int *)(((*(int *)0x8C365248) + 0x4)));
    syIntAdrChk_dumpline(0x8C11CF80, 0x35, 0x8);
    (((struct oF0_uint *)((*(int *)0x8C365248)))->v) = (*(int *)(((int)stk + 4)));
    syIntAdrChk_dumpline(0x8C11CF8C, 0x2, 0x8);
    FUN_8c105db6(0x8C11CF9C);
    syIntAdrChk_printh(((((struct oF0_int *)((*(int *)0x8C365248)))->v)));
    FUN_8c105db6(0x8C11CFA4);
    syIntAdrChk_printh(((((struct oF4_int *)((*(int *)0x8C365248)))->v)));
    FUN_8c105db6(0x8C11CFAC);
    syIntAdrChk_printh(((((struct oF8_int *)((*(int *)0x8C365248)))->v)));
    FUN_8c105db6(0x8C11CFB4);
    syIntAdrChk_printh(((((struct oFC_int *)((*(int *)0x8C365248)))->v)));
    FUN_8c105db6(0x8C11CFBC);
    syIntAdrChk_printh((*(int *)(((*(int *)0x8C365248) + 0x0))));
    FUN_8c105db6(0x8C11CFC4);
    syIntAdrChk_printh(((((struct o100_int *)((*(int *)0x8C365248)))->v)));
    FUN_8c105db6(0x8C11CFCC);
    syIntAdrChk_printh(((((struct o104_int *)((*(int *)0x8C365248)))->v)));
    FUN_8c105db6(0x8C11CFD4);
    syIntAdrChk_printh(((((struct o108_int *)((*(int *)0x8C365248)))->v)));
    t56 = 0x0;
    for (;;) {
        t57 = ((~(((~t56) + 0x1) & 0x3)) + 0x1);
        if ((int)t56 >= 0) {
            t57 = (t56 & 0x3);
        }
        if (t57 == 0) {
            FUN_8c105db6(0x8C11CFDC);
        }
        syIntAdrChk_printh((*(int *)((((t56 << 2) + 0x8C11CDF4) + 0x0))));
        FUN_8c105db6(0x8C11CFE0);
        syIntAdrChk_printh((*(int *)(((*(int *)((((t56 << 2) + 0x8C11CDF4) + 0x0))) + 0x0))));
        FUN_8c105db6(0x8C11CFE4);
        t56 = (t56 + 0x1);
        if ((int)t56 >= (int)0x45) {
            break;
        }
    }
    FUN_8c105db6(0x8C11CFDC);
    t73 = 0x8C11CFE8;
    if ((*(int *)(((int)stk + 8))) != 0) {
        
        t73 = 0x8C11D034;
    }
    FUN_8c105db6(t73);
    for (;;) {
        t76 = syIntAdrChk_getchar();
        if ((signed char)t76 == 13) {
            break;
        }
    }
    *(volatile unsigned int *)0xFF000024 = (unsigned short)(*(short *)(((int)stk + 0)));
    return syIntAdrChk_finish();
}

int FUN_8c0618a0(int a4)
{
    int stk[9];

    register int R1;
    register int R2;
    register int R3;
    register int R6;
    register int R7;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    v0_5 = a4;
    *(unsigned int *)(((int)stk + 0)) = v0_5;
    v0_1 = *(int *)(((*(int *)((v0_5 + 0x4))) + 0x0));
    v0_2 = *(int *)((v0_1 + 0x4));
    v0_0 = (v0_2);
    v0_1 = (v0_1);
    if ((v0_2 != 0)) goto L_8C0618C2;
    L_8C061ABC:;
    v0_0 = (0x1);
    L_8C061AC2:;
    return v0_0;
    L_8C0618C2:;
    v0_3 = *(int *)((v0_0 + 0x0));
    v0_2 = (v0_3);
    if (!((v0_3 != 0))) goto L_8C061AC0;
    if (((unsigned char)(*(signed char *)((v0_1 + 0xF0))) != 0)) goto L_8C0618DA;
    goto L_8C061ABC;
    L_8C061AC0:;
    v0_0 = (0x0);
    goto L_8C061AC2;
    L_8C0618DA:;
    (((struct o10D_uchar *)(v0_1))->v) = 0x0;
    v0_3 = (0x8C157DBC);
    v0_4 = (0x0);
    if ((((((struct oFC_int *)(v0_1))->v)) != 0)) goto L_8C061908;
    (((struct oCC_uint *)(v0_1))->v) = (((((struct oCC_int *)(v0_1))->v)) + (((((struct o6C_int *)(v0_3))->v)) - ((((struct oB8_int *)(v0_3))->v))));
    (((struct oD4_uint *)(v0_1))->v) = ((((struct o6C_int *)(v0_3))->v));
    L_8C061908:;
    v0_5 = *(int *)0x8C31186C;
    *(unsigned int *)(((int)stk + 4)) = v0_5;
    (((struct oFC_uint *)(v0_1))->v) = v0_5;
    v0_6 = (((struct oEE_short *)(v0_1))->v);
    v0_5 = (v0_6);
    if (((unsigned short)v0_6 == 0xFFFF)) goto L_8C061924;
    (((struct oEE_ushort *)(v0_1))->v) = (v0_5 + 0x1);
    L_8C061924:;
    if (((unsigned char)(*(signed char *)((v0_1 + 0xDB))) != 0)) goto L_8C061932;
    goto L_8C061AC0;
    L_8C061932:;
    v0_5 = (FUN_8c08262e(v0_2, ((((struct o84_short *)(v0_1))->v)))) == 0;
    if (v0_5) goto L_8C06194A;
    FUN_8c04e2a2((*(int *)(((int)stk + 0))), ((((struct oD8_short *)(v0_1))->v)));
    L_8C06194A:;
    (((struct oDB_uchar *)(v0_1))->v) = v0_4;
    v0_3 = (((((struct o6C_int *)(v0_3))->v)));
    if (((*(int *)0x8C0CF10C) == 0)) goto L_8C0619C0;
    v0_5 = (((unsigned short)((((struct o84_short *)(v0_1))->v)) + 0x1));
    L_8C0619DA:;
    if (((unsigned int)v0_5 <= (unsigned int)(unsigned short)(*(short *)((v0_2 + 0x0))))) goto L_8C061A08;
    (((struct oD0_uint *)(v0_1))->v) = ((v0_3 - ((int)((int)((unsigned short)(*(short *)((v0_2 + 0x0))) * (unsigned short)0x3E8) / (int)(unsigned char)(*(signed char *)((v0_1 + 0xF0)))))) - ((((struct oCC_int *)(v0_1))->v)));
    v0_6 = ((*(short *)((v0_2 + 0x0))));
    L_8C061A10:;
    v0_3 = (0x1);
    v0_5 = ((unsigned short)v0_6);
    if (((unsigned short)((((struct o84_short *)(v0_1))->v)) != (unsigned short)v0_6)) goto L_8C061A2A;
    if ((v0_5 == (unsigned short)(*(short *)((v0_2 + 0x0))))) goto L_8C061A2A;
    (((struct oDB_uchar *)(v0_1))->v) = v0_3;
    L_8C061A2A:;
    if (((unsigned short)(*(short *)((v0_2 + 0x0))) != 1)) goto L_8C061A80;
    if (((*(signed char *)((v0_1 + 0xDA))) != 0)) goto L_8C061A80;
    v0_5 = (FUN_8c08f838(v0_0)) != v0_0;
    if (v0_5) goto L_8C061A80;
    (((struct oDB_uchar *)(v0_1))->v) = v0_3;
    (((struct o84_ushort *)(v0_1))->v) = v0_4;
    (((struct oD0_uint *)(v0_1))->v) = v0_4;
    L_8C061A86:;
    if ((((((struct o84_short *)(v0_1))->v)) != (*(short *)((v0_2 + 0x0))))) goto L_8C061A96;
    (((struct o9F_uchar *)(v0_1))->v) = v0_3;
    L_8C061A96:;
    *(unsigned char *)(((int)stk + 0)) = (*(signed char *)((v0_1 + 0x86)));
    if (((*(signed char *)(((int)stk + 0))) != 0)) goto L_8C061ABC;
    if ((((((struct o84_short *)(v0_1))->v)) != (*(short *)((v0_2 + 0x0))))) goto L_8C061ABC;
    v0_0 = (FUN_8c08f838(v0_0)) != 0;
    if (v0_0) goto L_8C061ABC;
    (((struct o9E_uchar *)(v0_1))->v) = v0_3;
    goto L_8C061ABC;
    L_8C061A80:;
    (((struct o84_ushort *)(v0_1))->v) = v0_6;
    goto L_8C061A86;
    L_8C061A08:;
    (((struct oD0_uint *)(v0_1))->v) = v0_4;
    v0_6 = (v0_5);
    goto L_8C061A10;
    L_8C0619C0:;
    v0_5 = (((int)((unsigned int)((unsigned char)(*(signed char *)((v0_1 + 0xF0))) * (v0_3 - ((((struct oCC_int *)(v0_1))->v)))) / (unsigned int)0x3E8)));
    goto L_8C0619DA;
}
