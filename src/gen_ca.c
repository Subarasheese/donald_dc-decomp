/* Straight-line functions with calls and guards (batch gen_ca): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o14_int { char p[0x14]; int v; };
struct o14_short { char p[0x14]; short v; };
struct o1A_uchar { char p[0x1A]; unsigned char v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o22_short { char p[0x22]; short v; };
struct o22C_float { char p[0x22C]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2E_short { char p[0x2E]; short v; };
struct o30_float { char p[0x30]; float v; };
struct o30_short { char p[0x30]; short v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_short { char p[0x4]; short v; };
struct o4_ushort { char p[0x4]; unsigned short v; };
struct o40_float { char p[0x40]; float v; };
struct o48_float { char p[0x48]; float v; };
struct o48_int { char p[0x48]; int v; };
struct o48_short { char p[0x48]; short v; };
struct o4C_float { char p[0x4C]; float v; };
struct o50_float { char p[0x50]; float v; };
struct o54_float { char p[0x54]; float v; };
struct o56_ushort { char p[0x56]; unsigned short v; };
struct o58_float { char p[0x58]; float v; };
struct o5C_float { char p[0x5C]; float v; };
struct o5C_int { char p[0x5C]; int v; };
struct o60_float { char p[0x60]; float v; };
struct o60_int { char p[0x60]; int v; };
struct o64_float { char p[0x64]; float v; };
struct o64_short { char p[0x64]; short v; };
struct o68_int { char p[0x68]; int v; };
struct o68_short { char p[0x68]; short v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_short { char p[0x6C]; short v; };
struct o70_int { char p[0x70]; int v; };
struct o70_short { char p[0x70]; short v; };
struct o70_ushort { char p[0x70]; unsigned short v; };
struct o72_short { char p[0x72]; short v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o78_int { char p[0x78]; int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oC4_float { char p[0xC4]; float v; };
struct oC8_float { char p[0xC8]; float v; };
struct oCC_float { char p[0xCC]; float v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
int FUN_0c187a88(int, int, int, int);
int FUN_8c014eaa(int, int, int);
int FUN_8c0160c0(int, int, int, int);
int FUN_8c019cf8(int, int);
int FUN_8c020624(int);
int FUN_8c02064c(int);
int FUN_8c020c20(int);
int FUN_8c0580f8(int);
int FUN_8c0588a0(int, int, int);
int FUN_8c058ce8(int, int, int);
int FUN_8c063b9a(int);
int FUN_8c063b9e(int, int);
int FUN_8c0668f2(int, int);
int FUN_8c06814e(int, int);
int FUN_8c070334(int, int, int);
int FUN_8c07042a(int, int);
int FUN_8c0706da(int);
int FUN_8c073be0(int, int);
int FUN_8c075e00(void);
int FUN_8c075ff0(void);
int FUN_8c076398(int);
int FUN_8c0763c0(int);
int FUN_8c0763c8(int, int, int);
int FUN_8c076766(int, int);
int FUN_8c076b80(int, int);
int FUN_8c076f72(int, int, int);
int FUN_8c077660(int, int, int, int, int, float);
int FUN_8c087b46(int, int);
int FUN_8c087b68(int, int);
int FUN_8c0881cc(int);
int FUN_8c08cb20(int);
int FUN_8c08d440(int, int, int, int, int, float);
int FUN_8c08dbe0(int, int, int, int);
int FUN_8c090320(int, int, int);
int FUN_8c0906c0(int, int);
int FUN_8c090960(int);
int FUN_8c09571e(int, int);
int FUN_8c095800(int, int, int, int);
int FUN_8c0968da(int);
int FUN_8c099b52(void);
int FUN_8c09b9b8(int);
int FUN_8c09b9bc(int);
int FUN_8c09ba00(int);
int FUN_8c09ba04(int);
int FUN_8c09d646(int);
int FUN_8c09d8a0(int, int, int, int);
int FUN_8c09d978(int, int, int);
int FUN_8c0a48ac(int, int);
int FUN_8c0ae5a8(int, int);
int FUN_8c0d6440(int);
int FUN_8c0f6f00(int);
int FUN_8c0fd7d0(int);
int FUN_8c0fd9b4(int, int, int, int, int);
int FUN_8c10f9f8(int);
int FUN_8c114b16(int, int, int, int);
extern void _builtin_prefetch(void *);
int kmiFLWCTRLCheckVBufOverflow(int, int, int, int);
int kmiWriteRegister(int, int);
int kmyContinueTA(int);
int kmyRequestCallback(int);
int kmyRequestDMA(int);
int kmySetTADMA(int, int, int, int, int, int);
int kmySetupTA(int);
int kmytex_FBAllocEntry(void);
int kmytex_FBDeQueueEntry(int, int, int);
int kmytex_FBEnQueueEntry(int, int, int);
int kmytex_FBEnQueueTop(int, int, int);
int kmytex_FBFreeEntry(int);
int sdDrvInit(int);
int sdLibInit(void);
int sdMemBlkDestroy(int);
int sdSndSetSpace(int);
int syCfgExit(void);
int syCfgGetSoundMode(int);
int thunk_FUN_8c01694c(int);
int FUN_8c0a24b6(int a4, int a5);
float FUN_8c0a6a60(int a4, int a5, int a6, int a7, int a8);
int FUN_8c09e9a0(int a4, int a5, int a6, int a7);
int FUN_8c08de40(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c0e2160(int a4);
int FUN_8c0a0716(void);
int FUN_8c1155a8(int a4, int a5);
int FUN_8c0848a0(int a4, int a5, float f4);
int kmiLaunchQ(int a4);
int kmytex_ABSalloc(int a4, int a5, int a6, int a7);
int FUN_8c07773a(int a4, int a5, int a6, int a7, int a8);
int FUN_8c090ebc(int a4);

int FUN_8c0a24b6(int a4, int a5)
{
    int stk[4];
    register int t1;
    register int t175;
    register int t169;
    register int t3;
    register int t6;
    register int t16;
    register int t20;
    register int t26;
    register int t30;
    register int t38;
    register int t46;
    register int t51;
    register int t59;
    register int t62;
    register int t66;
    register int t77;
    register int t82;
    register int t89;
    register int t93;
    register int t98;
    register int t102;
    register int t123;
    register int t128;
    register int t135;
    register int t139;
    register int t144;
    register int t150;
    register int t154;
    register int t167;
    register int t4;
    int t44;
    int t74;
    int t120;

    *(unsigned short *)(((int)stk + 12)) = a5;
    t1 = FUN_8c087b46(a4, (*(short *)(((int)stk + 12))));
    t175 = t1;
    if (t1 != 0) {
        *(unsigned short *)(((int)stk + 4)) = 0x0;
        t169 = 0x2E;
        if ((int)((((struct o2E_short *)(a4))->v)) > 0) {
            t3 = 0x0;
            for (;;) {
                t6 = FUN_8c087b68(a4, (*(short *)(((int)stk + 4))));
                if ((short)t6 == (*(short *)(((int)stk + 12)))) {
                    t16 = *(short *)(((int)stk + 4));
                    t20 = *(short *)(((*(int *)((a4 + 0x10))) + ((*(short *)(((int)stk + 4))) << 1)));
                    if (t20 != 1) {
                        if (t20 == 3) {
                            t4 = (*(int *)(((t16 << 2) + (*(int *)((a4 + 0x14))))));
                            if (t3 == 0) {
                                t26 = *(short *)((t4 + 0xE));
                                FUN_8c07042a(t1, ((*(int *)((a4 + 0x0))) + (((t26 << 1) + t26) << 2)));
                                t30 = *(short *)((t4 + 0xE));
                                FUN_8c07042a((t1 + 0xC), ((*(int *)((a4 + 0x0))) + (((t30 << 1) + t30) << 2)));
                                t3 = 0x1;
                            }
                            t38 = *(short *)((t4 + 0xE));
                            FUN_8c090320(t1, (t1 + 0xC), ((*(int *)((a4 + 0x0))) + (((t38 << 1) + t38) << 2)));
                        } else {
                            if (t20 == 7) {
                                t4 = (*(int *)(((t16 << 2) + (*(int *)((a4 + 0x14))))));
                                if ((t3 == 0) && (t44 = *(short *)((t4 + 0x4)), t44 != 0)) {
                                    t46 = *(short *)(((*(int *)((t4 + 0x0))) + 0x8));
                                    FUN_8c07042a(t1, ((*(int *)((a4 + 0x0))) + (((t46 << 1) + t46) << 2)));
                                    t51 = *(short *)(((*(int *)((t4 + 0x0))) + 0x8));
                                    FUN_8c07042a((t1 + 0xC), ((*(int *)((a4 + 0x0))) + (((t51 << 1) + t51) << 2)));
                                    t3 = 0x1;
                                }
                                *(unsigned short *)(((int)stk + 0)) = 0x0;
                                if ((int)(*(short *)((t4 + 0x4))) > 0) {
                                    for (;;) {
                                        t59 = *(short *)(((int)stk + 0));
                                        t62 = *(short *)((((((t59 << 1) + t59) << 2) + (*(int *)((t4 + 0x0)))) + 0x8));
                                        FUN_8c090320(t1, (t1 + 0xC), ((*(int *)((a4 + 0x0))) + (((t62 << 1) + t62) << 2)));
                                        t66 = *(short *)(((int)stk + 0));
                                        *(unsigned short *)(((int)stk + 0)) = (t66 + 0x1);
                                        if ((int)(short)(t66 + 0x1) >= (int)(*(short *)((t4 + 0x4)))) {
                                            break;
                                        }
                                    }
                                }
                            } else {
                                if (t20 == 8) {
                                    t4 = (*(int *)(((t16 << 2) + (*(int *)((a4 + 0x14))))));
                                    if ((t3 == 0) && (t74 = *(short *)((t4 + 0x4)), t74 != 0)) {
                                        t77 = *(short *)(((*(int *)((t4 + 0x0))) + 0x0));
                                        FUN_8c07042a(t1, ((((t77 << 1) + t77) << 2) + (*(int *)((a4 + 0x0)))));
                                        t82 = *(short *)(((*(int *)((t4 + 0x0))) + 0x0));
                                        FUN_8c07042a((t1 + 0xC), ((((t82 << 1) + t82) << 2) + (*(int *)((a4 + 0x0)))));
                                        t3 = 0x1;
                                    }
                                    *(unsigned short *)(((int)stk + 0)) = 0x0;
                                    if ((int)(*(short *)((t4 + 0x4))) > 0) {
                                        for (;;) {
                                            t89 = *(short *)(((int)stk + 0));
                                            *(unsigned int *)(((int)stk + 8)) = ((t89 << 2) << 1);
                                            t93 = *(short *)(((((t89 << 2) << 1) + (*(int *)((t4 + 0x0)))) + 0x0));
                                            FUN_8c090320(t1, (t1 + 0xC), ((((t93 << 1) + t93) << 2) + (*(int *)((a4 + 0x0)))));
                                            t98 = *(short *)((((*(int *)((t4 + 0x0))) + (*(int *)(((int)stk + 8)))) + 0x2));
                                            FUN_8c090320(t1, (t1 + 0xC), ((*(int *)((a4 + 0x0))) + (((t98 << 1) + t98) << 2)));
                                            t102 = *(short *)(((int)stk + 0));
                                            *(unsigned short *)(((int)stk + 0)) = (t102 + 0x1);
                                            if ((int)(short)(t102 + 0x1) >= (int)(*(short *)((t4 + 0x4)))) {
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        t4 = (*(int *)(((t16 << 2) + (*(int *)((a4 + 0x14))))));
                        if ((t3 == 0) && (t120 = *(short *)((t4 + 0x4)), t120 != 0)) {
                            t123 = *(short *)(((*(int *)((t4 + 0x8))) + 0x0));
                            FUN_8c07042a(t1, ((((t123 << 1) + t123) << 2) + (*(int *)((a4 + 0x0)))));
                            t128 = *(short *)(((*(int *)((t4 + 0x8))) + 0x0));
                            FUN_8c07042a((t1 + 0xC), ((((t128 << 1) + t128) << 2) + (*(int *)((a4 + 0x0)))));
                            t3 = 0x1;
                        }
                        *(unsigned short *)(((int)stk + 0)) = 0x0;
                        if ((int)(*(short *)((t4 + 0x4))) <= 0) {
                        } else {
                            for (;;) {
                                t135 = *(short *)(((int)stk + 0));
                                *(unsigned int *)(((int)stk + 8)) = ((t135 << 1) + (t135 << 2));
                                t139 = *(short *)(((((t135 << 1) + (t135 << 2)) + (*(int *)((t4 + 0x8)))) + 0x0));
                                FUN_8c090320(t1, (t1 + 0xC), ((((t139 << 1) + t139) << 2) + (*(int *)((a4 + 0x0)))));
                                t144 = *(short *)((((*(int *)((t4 + 0x8))) + (*(int *)(((int)stk + 8)))) + 0x2));
                                FUN_8c090320(t1, (t1 + 0xC), ((*(int *)((a4 + 0x0))) + (((t144 << 1) + t144) << 2)));
                                t150 = *(short *)((((*(int *)((t4 + 0x8))) + (*(int *)(((int)stk + 8)))) + 0x4));
                                FUN_8c090320(t1, (t1 + 0xC), ((*(int *)((a4 + 0x0))) + (((t150 << 1) + t150) << 2)));
                                t154 = *(short *)(((int)stk + 0));
                                *(unsigned short *)(((int)stk + 0)) = (t154 + 0x1);
                                if ((int)(short)(t154 + 0x1) >= (int)(*(short *)((t4 + 0x4)))) {
                                    break;
                                }
                            }
                        }
                    }
                }
                t167 = *(short *)(((int)stk + 4));
                *(unsigned short *)(((int)stk + 4)) = (t167 + 0x1);
                if ((int)(short)(t167 + 0x1) < (int)((((struct o2E_short *)(a4))->v))) continue;
                break;
            }
            t169 = (short)(t167 + 0x1);
        }
        t175 = t169;
    }
    return t175;
}

float FUN_8c0a6a60(int a4, int a5, int a6, int a7, int a8)
{
    int stk[29];

    register int R3;
    register float F0;
    register float F2;
    register float F3;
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
    register float w0_0;
    register float w0_1;
    v0_6 = a4;
    v0_1 = a5;
    v0_3 = a6;
    v0_0 = a7;
    *(unsigned short *)(((int)stk + 4)) = v0_1;
    *(unsigned char *)(((int)stk + 8)) = v0_0;
    *(unsigned char *)(((int)stk + 0)) = 0x0;
    v0_7 = FUN_8c06814e(v0_3, v0_6);
    v0_5 = (v0_7);
    v0_4 = (v0_7);
    v0_1 = (v0_6);
    v0_6 = (0x0);
    v0_2 = (a8);
    v0_3 = (v0_3);
    v0_5 = (0x8C0197CA);
    if (((int)v0_7 > 0)) goto L_8C0A6A9C;
    L_8C0A6C0A:;
    if (!(((*(signed char *)(((int)stk + 0))) == 0))) goto L_8C0A6D02;
    v0_6 = (((struct oA8_int *)((*(int *)(((*(int *)((v0_1 + 0x4))) + 0x0)))))->v);
    v0_5 = (0xA8);
    v0_4 = (v0_6);
    if ((v0_6 != 0)) goto L_8C0A6C26;
    goto L_8C0A6D02;
    L_8C0A6D02:;
    return F0;
    L_8C0A6C26:;
    v0_5 = *(int *)((v0_4 + 0x0));
    v0_7 = (v0_5);
    if (!((v0_5 != 0))) goto L_8C0A6CFC;
    v0_6 = *(int *)((v0_7 + 0x0));
    v0_5 = (v0_6);
    if (((v0_6 & 8) != 0)) goto L_8C0A6C3A;
    goto L_8C0A6CFC;
    L_8C0A6CFC:;
    v0_5 = *(int *)((v0_4 + 0x8));
    v0_4 = (v0_5);
    if ((v0_5 != 0)) goto L_8C0A6C26;
    goto L_8C0A6D02;
    L_8C0A6C3A:;
    v0_6 = *(int *)((v0_7 + 0x30));
    v0_5 = (v0_6);
    if (((v0_6 & 2) != 0)) goto L_8C0A6CFC;
    v0_5 = ((unsigned char)v0_3);
    v0_6 = ((FUN_8c0706da((*(int *)((v0_7 + 0x4))))));
    if (((unsigned char)v0_3 == 2)) goto L_8C0A6C5E;
    if ((v0_5 == 0)) goto L_8C0A6C68;
    if ((v0_5 == 3)) goto L_8C0A6CA0;
    if ((v0_5 == 1)) goto L_8C0A6CAA;
    v0_6 = (0x0);
    L_8C0A6CB6:;
    if ((v0_6 == 0)) goto L_8C0A6CFC;
    v0_8 = FUN_8c0668f2(v0_6, (*(short *)(((int)stk + 4))));
    v0_5 = (v0_8);
    if ((v0_8 == 0)) goto L_8C0A6CFC;
    v0_6 = FUN_8c0ae5a8(v0_6, v0_2);
    *(unsigned char *)(((int)stk + 0)) = v0_6;
    v0_5 = ((unsigned char)v0_6);
    if (((unsigned char)v0_6 == 0)) goto L_8C0A6CFC;
    FUN_8c014eaa(v0_2, (*(int *)((v0_7 + 0x24))), v0_2);
    v0_0 = *(signed char *)(((int)stk + 8));
    v0_5 = (v0_0);
    if ((v0_0 != 0)) goto L_8C0A6D02;
    FUN_8c019cf8((((int)stk + 0) + 0xC), (*(int *)((v0_1 + 0x24))));
    v0_5 = ((FUN_8c014eaa(v0_2, (((int)stk + 0) + 0xC), v0_2)));
    goto L_8C0A6D02;
    L_8C0A6CAA:;
    v0_5 = ((FUN_8c09ba04(v0_6)));
    L_8C0A6CB0:;
    v0_6 = (v0_5);
    goto L_8C0A6CB6;
    L_8C0A6CA0:;
    v0_5 = ((FUN_8c09ba00(v0_6)));
    goto L_8C0A6CB0;
    L_8C0A6C68:;
    v0_5 = ((FUN_8c09b9b8(v0_6)));
    goto L_8C0A6CB0;
    L_8C0A6C5E:;
    v0_5 = ((FUN_8c09b9bc(v0_6)));
    goto L_8C0A6CB0;
    L_8C0A6A9C:;
    v0_8 = FUN_8c058ce8(v0_3, v0_6, v0_1);
    v0_5 = (v0_8);
    v0_7 = (v0_8);
    if (!((v0_8 != 0))) goto L_8C0A6C00;
    v0_8 = FUN_8c0668f2(v0_7, (*(short *)(((int)stk + 4))));
    v0_5 = (v0_8);
    if ((v0_8 != 0)) goto L_8C0A6AC2;
    goto L_8C0A6C00;
    L_8C0A6C00:;
    v0_5 = (int)(v0_6 + 0x1) >= (int)v0_4;
    v0_6 = ((v0_6 + 0x1));
    if (v0_5) goto L_8C0A6C0A;
    goto L_8C0A6A9C;
    L_8C0A6AC2:;
    v0_8 = FUN_8c0588a0(v0_1, v0_3, v0_6);
    v0_5 = (v0_8);
    if ((v0_8 != 0)) goto L_8C0A6AD4;
    goto L_8C0A6C00;
    L_8C0A6AD4:;
    v0_7 = FUN_8c0ae5a8(v0_7, v0_2);
    *(unsigned char *)(((int)stk + 0)) = v0_7;
    v0_5 = ((unsigned char)v0_7);
    if (((unsigned char)v0_7 != 0)) goto L_8C0A6AE6;
    goto L_8C0A6C00;
    L_8C0A6AE6:;
    v0_4 = *(signed char *)(((int)stk + 8));
    v0_5 = (v0_4);
    if ((v0_4 == 0)) goto L_8C0A6AF8;
    v0_5 = ((FUN_8c014eaa(v0_2, (*(int *)((v0_1 + 0x24))), v0_2)));
    goto L_8C0A6C0A;
    L_8C0A6AF8:;
    v0_4 = *(int *)((v0_1 + 0x24));
    v0_6 = (v0_4);
    if (((int)(*(int *)((v0_4 + 0x0))) > (int)0x3)) goto L_8C0A6B40;
    v0_4 = (0x1);
    L_8C0A6B42:;
    if (((unsigned char)v0_4 != 0)) goto L_8C0A6C0A;
    FUN_8c0160c0(v0_6, (((int)stk + 0) + 0x50), (((int)stk + 0) + 0x5C), (((int)stk + 0) + 0x68));
    FUN_8c07042a((((int)stk + 0) + 0x44), v0_2);
    w0_0 = ((*(float *)(((int)stk + 92))) * (*(float *)(((int)stk + 72))));
    w0_0 = w0_0 + (*(float *)(((int)stk + 68))) * (*(float *)(((int)stk + 80)));
    w0_0 = w0_0;
    w0_0 = w0_0 + (*(float *)(((int)stk + 76))) * (*(float *)(((int)stk + 104)));
    *(float *)((v0_2 + 0x0)) = w0_0;
    w0_0 = ((*(float *)(((int)stk + 96))) * (*(float *)(((int)stk + 72))));
    w0_0 = w0_0 + (*(float *)(((int)stk + 68))) * (*(float *)(((int)stk + 84)));
    w0_0 = w0_0;
    w0_0 = w0_0 + (*(float *)(((int)stk + 76))) * (*(float *)(((int)stk + 108)));
    (((struct o4_float *)(v0_2))->v) = w0_0;
    w0_1 = ((*(float *)(((int)stk + 100))) * (*(float *)(((int)stk + 72))));
    w0_1 = w0_1 + (*(float *)(((int)stk + 68))) * (*(float *)(((int)stk + 88)));
    w0_0 = *(float *)(((int)stk + 76));
    w0_1 = w0_1;
    w0_1 = w0_1 + w0_0 * (*(float *)(((int)stk + 112)));
    (((struct o8_float *)(v0_2))->v) = w0_1;
    v0_5 = (0x8);
    F0 = (w0_0);
    goto L_8C0A6C0A;
    L_8C0A6B40:;
    v0_4 = (0x0);
    goto L_8C0A6B42;
}

int FUN_8c09e9a0(int a4, int a5, int a6, int a7)
{
    int stk[8];
    register int t5;
    register int t68;
    register int t73;
    register int t74;
    register int t14;
    int t16;
    register int t17;
    register int t18;
    register int t19;
    register int t20;
    register int t21;
    register int t54;
    register int t57;
    register int t60;
    register int t79;
    register int t81;
    register int t84;
    register int t88;
    register int t94;
    register int t91;
    register int t130;
    register int t15;
    register int t32;
    register int t33;
    register int t34;

    if (((*(int *)((a4 + 0x20))) & 1) != 0) {
        t5 = 0x7F;
        if (((*(int *)((a4 + 0x20))) & 4) != 0) {
            t5 = (*(signed char *)((a4 + 0x4)));
        }
        *(unsigned char *)((a5 + 0x4)) = t5;
        *(unsigned int *)((a5 + 0x0)) = (*(int *)((a4 + 0x0)));
        *(unsigned char *)((a5 + 0x5)) = (*(signed char *)((a4 + 0x5)));
        *(unsigned char *)((a5 + 0x6)) = (*(signed char *)((a4 + 0x6)));
    } else {
        if (((((struct o0_int *)0x8C31792C)->v)) == 0) {
            FUN_0c187a88(a5, 0x8C0D4214, 0x8, a7);
            *(unsigned int *)((a5 + 0x0)) = (*(int *)((a4 + 0x0)));
        } else {
            *(unsigned char *)(((int)stk + 12)) = 0x40;
            *(unsigned char *)(((int)stk + 4)) = 0x0;
            *(unsigned int *)(((int)stk + 16)) = 0x0;
            *(unsigned int *)(((int)stk + 8)) = 0x0;
            *(unsigned int *)(((int)stk + 0)) = 0x0;
            t21 = (((struct o4_int *)0x8C31792C)->v);
            t68 = 0x0;
            t73 = 0x10000;
            t74 = 0x0;
            if (t21 == 0) {
            } else {
                t14 = 0x0;
                t16 = 0x8C317930;
                t17 = a4;
                t18 = 0x10000;
                t19 = 0x0;
                t20 = 0x0;
                for (;;) {
                    if ((*(int *)((t21 + 0x30))) != 0) {
                    } else {
                        t17 = 0x0;
                        if ((int)(*(int *)((a4 + 0x24))) > 0) {
                            for (;;) {
                                t15 = t17;
                                t15 = (t15 << 2);
                                t15 = (t15 << 1);
                                t15 = (t15 + (a4 + 0x28));
                                t16 = (*(int *)((t15 + 0x0)));
                                if (t16 != t21) {
                                    t17 = (t17 + 0x1);
                                    if ((int)t17 >= (int)(*(int *)((a4 + 0x24)))) {
                                        break;
                                    }
                                    continue;
                                }
                                break;
                            }
                        }
                        t15 = (*(int *)((a4 + 0x24)));
                        if (((int)t17 < (int)t15) && (t16 = a4, t32 = ((int)t17 >= (int)t15), t17 = (t17 << 2), t16 = (t16 + 0x28), t33 = (int)(((unsigned int)t17) >> 31), t17 = (t17 << 1), t17 = (t17 + t16), t34 = *(int *)((t17 + 0x4)), t34 != 0)) {
                            t15 = (*(int *)((a4 + 0x8)));
                            t17 = ((int)stk + 0);
                            t15 = (t15 - (*(int *)((t21 + 0x0))));
                            *(unsigned int *)(((int)stk + 20)) = t15;
                            t16 = (*(int *)((a4 + 0xC)));
                            t16 = (t16 - (*(int *)((t21 + 0x4))));
                            *(unsigned int *)(((int)stk + 24)) = t16;
                            t15 = (*(int *)((a4 + 0x10)));
                            t15 = (t15 - (*(int *)((t21 + 0x8))));
                            *(unsigned int *)(((int)stk + 28)) = t15;
                            t17 = (t17 + 0x14);
                            t14 = (FUN_8c0968da(t17));
                            t17 = t14;
                            t14 = (*(int *)((a4 + 0x20)));
                            if ((t14 & 16) != 0) {
                                t18 = (*(int *)((a4 + 0x24)));
                                t18 = (t18 - 2);
                                t18 = (t18 << 2);
                                t18 = (t18 << 1);
                                t18 = (t18 + a4);
                                t18 = (t18 + 0x38);
                                t14 = (FUN_8c09571e(t17, t18));
                            } else {
                                t14 = (FUN_8c09d646(t17));
                            }
                            t16 = 0x8C09D8A0;
                            t17 = a4;
                            t20 = t14;
                            t18 = t21;
                            t17 = (t17 + 0x8);
                            t14 = (FUN_8c09d8a0(t17, t18, (t21 + 0x18), (t21 + 0x24)));
                            t17 = a4;
                            t18 = t21;
                            *(unsigned char *)(((int)stk + 12)) = t14;
                            t17 = (t17 + 0x8);
                            t14 = (FUN_8c09d978(t17, t18, (t21 + 0x18)));
                            t18 = a4;
                            t18 = (t18 + 0x14);
                            t17 = a4;
                            *(unsigned char *)(((int)stk + 4)) = t14;
                            t17 = (t17 + 0x8);
                            t14 = (FUN_8c095800(t17, t18, t21, (t21 + 0xC)));
                            t18 = t14;
                            t14 = (*(signed char *)(((int)stk + 12)));
                            t16 = (unsigned char)t20;
                            t17 = 0x7F;
                            t14 = (unsigned char)t14;
                            t15 = (*(int *)(((int)stk + 16)));
                            t54 = ((unsigned short)t16 * (unsigned short)t14);
                            t14 = (*(signed char *)(((int)stk + 4)));
                            t14 = (unsigned char)t14;
                            t16 = t54;
                            t17 = (t17 - t14);
                            t14 = (*(signed char *)(((int)stk + 12)));
                            t16 = ((int)t16 >> 7);
                            t14 = (unsigned char)t14;
                            t16 = (t16 * t17);
                            t16 = ((int)t16 >> 7);
                            t19 = (t19 + t16);
                            t16 = (unsigned char)t20;
                            t57 = ((0x7F - t14) * t16);
                            t16 = 0xFFFFFFF9;
                            t15 = (t15 + ((int)(((int)t57 << (int)t16) * t17) << (int)t16));
                            *(unsigned int *)(((int)stk + 16)) = t15;
                            t14 = (*(signed char *)(((int)stk + 4)));
                            t14 = (unsigned char)t14;
                            t60 = ((unsigned short)(unsigned char)t20 * (unsigned short)t14);
                            t14 = (*(int *)(((int)stk + 8)));
                            t14 = (t14 + ((int)t60 << (int)t16));
                            *(unsigned int *)(((int)stk + 8)) = t14;
                        }
                    }
                    *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) + 0x1);
                    t21 = (*(int *)((t21 + 0x38)));
                    if (t21 != 0) continue;
                    break;
                }
                t68 = t20;
                t73 = t18;
                t74 = t19;
            }
            if ((*(int *)(((int)stk + 0))) == 1) {
                *(unsigned char *)((a5 + 0x4)) = t68;
                *(unsigned char *)((a5 + 0x5)) = (*(signed char *)(((int)stk + 12)));
                *(unsigned char *)((a5 + 0x6)) = (*(signed char *)(((int)stk + 4)));
                *(unsigned int *)((a5 + 0x0)) = t73;
            } else {
                t79 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 16)) = ((int)((int)(*(int *)(((int)stk + 16))) / (int)t79));
                t81 = (int)((int)t74 / (int)t79);
                *(unsigned int *)(((int)stk + 8)) = ((int)((int)(*(int *)(((int)stk + 8))) / (int)t79));
                t84 = *(int *)(((int)stk + 16));
                *(unsigned char *)((a5 + 0x4)) = ((*(signed char *)(((int)stk + 8))) + (t84 + t81));
                t88 = 0x0;
                if (t81 == 0) {
                } else {
                    t88 = ((int)((int)(((((t81 << 2) << 2) << 2) << 1) - t81) / (int)(t84 + t81)));
                }
                *(unsigned char *)((a5 + 0x5)) = t88;
                t94 = 0x7F;
                if ((t84 + t81) == 0) {
                } else {
                    t91 = *(int *)(((int)stk + 8));
                    t94 = ((int)((int)(((((t91 << 2) << 2) << 2) << 1) - t91) / (int)(t84 + t81)));
                }
                *(unsigned char *)((a5 + 0x6)) = t94;
                *(unsigned int *)((a5 + 0x0)) = 0x10000;
            }
            *(unsigned int *)((a5 + 0x0)) = (FUN_8c073be0((*(int *)((a5 + 0x0))), (*(int *)((a4 + 0x0)))));
            if (((*(int *)((a4 + 0x20))) & 4) != 0) {
                *(unsigned char *)((a5 + 0x4)) = ((int)((unsigned short)(unsigned char)(*(signed char *)((a5 + 0x4))) * (unsigned short)(unsigned char)(*(signed char *)((a4 + 0x4)))) >> 7);
            }
        }
    }
    t130 = *(signed char *)((a4 + 0x7));
    *(unsigned char *)((a5 + 0x7)) = t130;
    return t130;
}

int FUN_8c08de40(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[5];
    register int t125;
    register int t4;
    register int t6;
    register int t7;
    register int t8;
    register int t10;
    register int t13;
    register int t118;
    int t14;
    register int t15;
    register int t16;
    register int t18;
    register int t25;
    register int t28;
    register int t29;
    register int t31;
    register int t40;
    register int t43;
    register int t46;
    register float u69;
    register int t62;
    register float u88;
    register int t81;
    register float u82;
    register float u83;
    register float u84;
    register int t92;
    register int t99;
    register int t100;
    register int t117;
    register int t111;
    register int t72;
    register int t73;
    float u78;
    register float u56;

    *(unsigned int *)(((int)stk + 4)) = a6;
    FUN_8c08dbe0(a4, a5, a6, a7);
    t125 = 0x3C;
    if (((*(signed char *)((a5 + 0x1A))) == 0) || (((signed char)(a8 >> 0)) != 0)) {
        (((struct o1A_uchar *)(a5))->v) = 0x1;
        t4 = FUN_8c08cb20((*(short *)(((*(int *)(((int)stk + 4))) + 0x18))));
        *(unsigned short *)(((int)stk + 12)) = (a7 - (*(short *)((t4 + 0x18))));
        t6 = (((struct o30_short *)(t4))->v);
        t7 = (((struct o2E_short *)(t4))->v);
        t8 = (((struct o8_int *)0x8C304B08)->v);
        t15 = (((struct o4_int *)0x8C304B08)->v);
        t10 = *(short *)(((int)stk + 12));
        *(unsigned short *)(((int)stk + 16)) = (*(short *)((((((((unsigned short)t10 + (unsigned short)t7) << 2) + ((unsigned short)t10 + (unsigned short)t7)) << 1) + t15) + 0x8)));
        *(unsigned short *)(((int)stk + 4)) = 0x0;
        t13 = *(short *)((t4 + 0xC));
        t118 = (unsigned short)t13;
        if ((int)(unsigned short)t13 <= 0) {
        } else {
            t14 = 0x8C304B0C;
            t16 = ((((unsigned short)t6 << 2) << 2) + t8);
            t99 = a5;
            for (;;) {
                t18 = *(short *)((t16 + 0x2));
                if ((unsigned short)t18 == 0xFFFF) {
                    t111 = t14;
                } else {
                    t15 = (unsigned short)t18;
                    t14 = (*(signed char *)(((((((unsigned short)t18 << 2) + t15) << 2) + a9) + 0x10)));
                    if (t14 != 0) {
                        t111 = t14;
                    } else {
                        t14 = 0x8C304B14;
                        t15 = (*(int *)((t14 + 0x0)));
                        t25 = ((((unsigned short)(*(short *)((t16 + 0x6))) + (unsigned short)(*(short *)(((int)stk + 16)))) << 1) + t15);
                        t15 = 0x8C304B18;
                        *(unsigned int *)(((int)stk + 8)) = t25;
                        t28 = *(int *)((t15 + 0x0));
                        t29 = (((struct o14_int *)0x8C304B08)->v);
                        t14 = (*(int *)((((((*(int *)((t16 + 0x8))) + (unsigned short)(*(short *)(((int)stk + 12)))) << 2) + t28) + 0x0)));
                        t31 = t14;
                        t14 = (t14 << 2);
                        t14 = (t14 << 1);
                        t14 = (t14 + t31);
                        t14 = (t14 << 2);
                        if (((unsigned short)(*(short *)(((t29 + t14) + 0x12))) & 128) != 0) {
                            t40 = *(short *)(((t29 + t14) + 0x12));
                            t72 = (t29 + t14);
                            t14 = 0x200;
                            t73 = t72;
                            if (((unsigned short)t40 & t14) != 0) {
                                t15 = (*(int *)((t16 + 0x8)));
                                t15 = (t15 << 2);
                                t43 = *(int *)(((t28 + t15) + 0x0));
                                t15 = t43;
                                t46 = *(short *)((t72 + 0x10));
                                t73 = (t29 + ((((t43 << 2) << 1) + t15) << 2));
                                t15 = (unsigned short)(*(short *)((t4 + 0xE)));
                                t15 = (t15 + (unsigned short)(*(short *)((t73 + 0x10))));
                                t15 = (t15 - (unsigned short)t46);
                                u56 = ((float)((unsigned short)a7 - (unsigned short)t46) / (float)t15);
                            } else {
                                u56 = 0.0f;
                            }
                            u78 = u56;
                        } else {
                            t72 = (t29 + t14);
                            t73 = ((t29 + t14) + 0x24);
                            t14 = (*(short *)((((t29 + t14) + 0x24) + 0x10)));
                            u69 = 0.0f;
                            if (t14 == (*(short *)((t72 + 0x10)))) {
                            } else {
                                t62 = *(short *)((t72 + 0x10));
                                u69 = ((float)((unsigned short)a7 - (unsigned short)t62) / (float)((unsigned short)(*(short *)((t73 + 0x10))) - (unsigned short)t62));
                            }
                            u78 = u69;
                        }
                        u88 = u78;
                        if ((((((struct o22_short *)(t72))->v)) != 0) && (u78 != 0.0f)) {
                            t81 = (((struct o22_short *)(t73))->v);
                            u82 = ((float)t81 * 0.000122070312f);
                            u83 = (u78 * u82);
                            u84 = ((float)t81 * 0.000122070312f);
                            u88 = (((u83 - u84) + 1.0f) * u78);
                        }
                        t15 = (*(int *)(((int)stk + 8)));
                        t14 = (*(short *)((t15 + 0x0)));
                        t92 = (((struct o0_int *)0x8C304B08)->v);
                        t14 = (unsigned short)t14;
                        t15 = t14;
                        t15 = (t15 << 2);
                        t14 = (t14 << 1);
                        t14 = (t14 + t15);
                        t14 = (t14 + t92);
                        if ((unsigned short)(*(short *)((t14 + 0x0))) != 0xFFFF) {
                            t99 = (*(int *)(((int)stk + 8)));
                            t99 = (*(short *)((t99 + 0x0)));
                            t99 = (unsigned short)t99;
                            t15 = t99;
                            t15 = (t15 << 2);
                            t99 = (t99 << 1);
                            t99 = (t99 + t15);
                            t99 = (t99 + t92);
                        }
                        t99 = 0x0;
                        *(int *)((int)stk + 0) = t99;
                        t100 = *(short *)((t16 + 0x2));
                        FUN_8c08d440(t72, t73, t16, (*(int *)(((*(int *)((a9 + ((((unsigned short)t100 << 2) + (unsigned short)t100) << 2)))) + 0x20))), t99, u88);
                    }
                }
                t14 = t111;
                t15 = (*(short *)(((int)stk + 4)));
                t15 = (t15 + 0x1);
                *(unsigned short *)(((int)stk + 4)) = t15;
                t15 = (unsigned short)t15;
                t117 = *(short *)((t4 + 0xC));
                t16 = (t16 + 0x10);
                if ((int)t15 < (int)(unsigned short)t117) continue;
                break;
            }
            t118 = (unsigned short)t117;
        }
        t125 = t118;
    }
    return t125;
}

int FUN_8c0e2160(int a4)
{
    int stk[5];
    register int t2;
    register int t3;
    register int t4;
    register int t6;
    register int t12;
    int t13;
    register int t17;
    register int t20;
    register int t77;
    register int t31;
    register int t33;
    register int t34;
    register int t37;
    register int t39;
    register int t41;
    register int t43;
    register int t45;
    register int t51;
    register int t54;
    register int t80;
    register int t27;
    register int t72;

    t12 = *(int *)((a4 + 0x8));
    t2 = *(int *)((t12 + 0x10));
    t3 = *(int *)(((*(int *)((a4 + 0x18))) + 0xC));
    t4 = (((struct o2C_int *)0x8C341AA8)->v);
    *(unsigned int *)(((int)stk + 8)) = (t2 << 2);
    *(unsigned int *)((((t2 << 2) + (0x184 + t4)) + 0x0)) = 0x0;
    t13 = 0x0;
    if (((((struct o0_int *)0x8C341AA8)->v)) == 0) {
    } else {
        t6 = *(volatile int *)0xFFD8000C;
        *(unsigned int *)0x8C340C1C = t6;
        t13 = t3;
    }
    *(unsigned int *)(((int)stk + 16)) = 0x5;
    for (;;) {
        *(int *)((int)stk + 4) = (((0xE4 + t4) + (((t2 << 2) + t2) << 2)) + (t13 << 2));
        t17 = *(int *)(((t13 << 2) + (*(int *)((a4 + 0x0)))));
        t20 = *(int *)(((t13 << 2) + ((*(int *)((((*(int *)(((*(int *)((a4 + 0x8))) + 0xC))) << 2) + (*(int *)((a4 + 0xC)))))) + (((t2 << 2) + t2) << 2))));
        *(unsigned int *)(((((t4 + 0x44) + (((t2 << 2) + t2) << 2)) + (t13 << 2)) + 0x0)) = t20;
        *(unsigned int *)(((((0xE4 + t4) + (((t2 << 2) + t2) << 2)) + (t13 << 2)) + 0x0)) = (t17 - t20);
        if ((((((struct o0_int *)0x8C341AA8)->v)) != 0) && (t13 == t3)) {
            t27 = t12;
        } else {
            t12 = a4;
            kmiFLWCTRLCheckVBufOverflow(t12, t4, t2, t13);
        }
        t12 = t27;
        t77 = t12;
        if ((*(int *)(((t13 << 2) + ((0xE4 + t4) + (((t2 << 2) + t2) << 2))))) != 0) {
            if (((((struct o0_int *)0x8C341AA8)->v)) == 0) {
                t31 = *(int *)((a4 + 0x0));
                t12 = (*(int *)(((t13 << 2) + t31)));
                t33 = *(int *)(((t13 << 2) + t31));
                t12 = (t12 & 0x3FFFFFF);
                t12 = (t12 | 0xE0000000);
                *(volatile unsigned int *)0xFF00003C = ((unsigned int)((unsigned int)t33 >> 16) >> 8);
                *(volatile unsigned int *)0xFF000038 = ((unsigned int)((unsigned int)t33 >> 16) >> 8);
                *(unsigned int *)((t12 + 0x0)) = 0x0;
                _builtin_prefetch((void *)t12);
                t34 = *(int *)((a4 + 0x0));
                *(unsigned int *)(((t13 << 2) + t34)) = ((*(int *)(((t13 << 2) + t34))) + 0x20);
                *(unsigned int *)(((t13 << 2) + ((0xE4 + t4) + (((t2 << 2) + t2) << 2)))) = ((*(int *)(((t13 << 2) + ((0xE4 + t4) + (((t2 << 2) + t2) << 2))))) + 0x20);
                t37 = *(int *)(((int)stk + 8));
                *(unsigned int *)((((0x184 + t4) + t37) + 0x0)) = ((*(int *)((((0x184 + t4) + t37) + 0x0))) | ((int)0x1 << (int)t13));
                t72 = t12;
            } else {
                if (t13 != t3) {
                    t39 = *(int *)((a4 + 0x0));
                    t12 = (*(int *)(((t13 << 2) + t39)));
                    t41 = *(int *)(((t13 << 2) + t39));
                    t12 = (t12 & 0x3FFFFFF);
                    t12 = (t12 | 0xE0000000);
                    *(volatile unsigned int *)0xFF00003C = ((unsigned int)((unsigned int)t41 >> 16) >> 8);
                    *(volatile unsigned int *)0xFF000038 = ((unsigned int)((unsigned int)t41 >> 16) >> 8);
                    *(unsigned int *)((t12 + 0x0)) = 0x0;
                    _builtin_prefetch((void *)t12);
                    *(unsigned int *)(((t13 << 2) + ((0xE4 + t4) + (((t2 << 2) + t2) << 2)))) = ((*(int *)(((t13 << 2) + ((0xE4 + t4) + (((t2 << 2) + t2) << 2))))) + 0x20);
                    t43 = *(int *)(((int)stk + 8));
                    *(unsigned int *)((((0x184 + t4) + t43) + 0x0)) = ((*(int *)((((0x184 + t4) + t43) + 0x0))) | ((int)0x1 << (int)t13));
                } else {
                    t45 = *(int *)(((int)stk + 8));
                    *(unsigned int *)((((0x184 + t4) + t45) + 0x0)) = ((*(int *)((((0x184 + t4) + t45) + 0x0))) | ((int)0x1 << (int)t13));
                    *(unsigned int *)(((t13 << 2) + ((t4 + 0x44) + (((t2 << 2) + t2) << 2)))) = 0x8C0FA280;
                    *(unsigned int *)(((t13 << 2) + ((0xE4 + t4) + (((t2 << 2) + t2) << 2)))) = 0x20;
                }
                t51 = *(int *)((a4 + 0x0));
                *(unsigned int *)(((t13 << 2) + t51)) = ((*(int *)(((t13 << 2) + t51))) + 0x20);
                if (t2 != (((((struct o0_int *)0x8C341AF4)->v)) - 1)) {
                    for (;;) {
                        t12 = 0x0;
                        t54 = FUN_8c0f6f00(t12);
                        *(unsigned int *)(((int)stk + 12)) = t54;
                        if (t54 != 0) {
                            break;
                        }
                        t12 = 0x7;
                        kmyRequestCallback(t12);
                    }
                    *(int *)((int)stk + 4) = ((int)0x1 << (int)t13);
                    *(int *)((int)stk + 0) = 0x0;
                    t12 = (*(int *)(((int)stk + 12)));
                    kmySetTADMA(t12, (*(int *)((t4 + 0x3C))), (*(int *)(((t13 << 2) + ((t4 + 0x44) + (((t2 << 2) + t2) << 2))))), (*(int *)(((t13 << 2) + ((0xE4 + t4) + (((t2 << 2) + t2) << 2))))), 0x0, ((int)0x1 << (int)t13));
                    t12 = (*(int *)(((int)stk + 12)));
                    (((struct o8_uint *)0x8C341AF4)->v) = (kmyRequestDMA(t12));
                } else {
                    t72 = t12;
                }
            }
            t77 = t72;
        }
        t12 = t77;
        t13 = (t13 + 0x1);
        if ((unsigned int)t13 >= (unsigned int)0x5) {
            t13 = 0x0;
        }
        t80 = *(int *)(((int)stk + 16));
        *(unsigned int *)(((int)stk + 16)) = (t80 - 1);
        if ((t80 - 1) != 0) continue;
        break;
    }
    return 0x0;
}

int FUN_8c1155a8(int a4, int a5)
{
    int stk[4];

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
    v0_1 = a4;
    v0_0 = a5;
    *(unsigned int *)(((int)stk + 12)) = v0_0;
    v0_0 = FUN_8c020c20((*(int *)0x8C120578));
    v0_2 = *(int *)(((int)stk + 12));
    *(unsigned short *)(((int)stk + 4)) = 0xFFFF8000;
    v0_3 = (FUN_8c114b16((((int)stk + 0) + 0x4), 0x2, 0x1, v0_2)) == 1;
    v0_0 = (v0_0);
    v0_1 = (v0_1);
    v0_2 = (v0_2);
    if (v0_3) goto L_8C1155E2;
    L_8C1157F8:;
    v0_0 = (0x0);
    L_8C1157FA:;
    return v0_0;
    L_8C1155E2:;
    *(unsigned short *)(((int)stk + 4)) = ((((struct o48_short *)(v0_1))->v));
    v0_3 = (FUN_8c114b16((((int)stk + 0) + 0x4), 0x2, 0x1, v0_2)) == 1;
    if (v0_3) goto L_8C1155FC;
    goto L_8C1157F8;
    L_8C1155FC:;
    *(unsigned char *)(((int)stk + 8)) = (*(signed char *)((v0_1 + 0x4C)));
    v0_3 = (FUN_8c114b16((((int)stk + 0) + 0x8), 0x1, 0x1, v0_2)) == 1;
    if (v0_3) goto L_8C115616;
    goto L_8C1157F8;
    L_8C115616:;
    *(unsigned char *)(((int)stk + 8)) = (*(signed char *)((v0_1 + 0x50)));
    v0_3 = (FUN_8c114b16((((int)stk + 0) + 0x8), 0x1, 0x1, v0_2)) == 1;
    if (v0_3) goto L_8C115630;
    goto L_8C1157F8;
    L_8C115630:;
    *(unsigned char *)(((int)stk + 8)) = (*(signed char *)((v0_1 + 0x54)));
    v0_3 = (FUN_8c114b16((((int)stk + 0) + 0x8), 0x1, 0x1, v0_2)) == 1;
    if (v0_3) goto L_8C11564A;
    goto L_8C1157F8;
    L_8C11564A:;
    *(unsigned char *)(((int)stk + 8)) = (*(signed char *)((v0_1 + 0x58)));
    v0_3 = (FUN_8c114b16((((int)stk + 0) + 0x8), 0x1, 0x1, v0_2)) == 1;
    if (v0_3) goto L_8C115664;
    goto L_8C1157F8;
    L_8C115664:;
    *(unsigned int *)(((int)stk + 0)) = ((((struct o5C_int *)(v0_1))->v));
    v0_3 = (FUN_8c114b16(((int)stk + 0), 0x4, 0x1, v0_2)) == 1;
    if (v0_3) goto L_8C11567C;
    goto L_8C1157F8;
    L_8C11567C:;
    *(unsigned int *)(((int)stk + 0)) = ((((struct o60_int *)(v0_1))->v));
    v0_3 = (FUN_8c114b16(((int)stk + 0), 0x4, 0x1, v0_2)) == 1;
    if (v0_3) goto L_8C115694;
    goto L_8C1157F8;
    L_8C115694:;
    *(unsigned short *)(((int)stk + 4)) = ((((struct o64_short *)(v0_1))->v));
    v0_3 = (FUN_8c114b16((((int)stk + 0) + 0x4), 0x2, 0x1, v0_2)) == 1;
    if (v0_3) goto L_8C1156AE;
    goto L_8C1157F8;
    L_8C1156AE:;
    *(unsigned char *)(((int)stk + 8)) = 0x3;
    v0_3 = (FUN_8c114b16((((int)stk + 0) + 0x8), 0x1, 0x1, v0_2)) == 1;
    if (v0_3) goto L_8C1156C6;
    goto L_8C1157F8;
    L_8C1156C6:;
    *(unsigned char *)(((int)stk + 8)) = 0x0;
    v0_4 = (FUN_8c114b16((((int)stk + 0) + 0x8), 0x1, 0x1, v0_2)) == 1;
    v0_3 = (0x0);
    if (v0_4) goto L_8C1156E0;
    goto L_8C1157F8;
    L_8C1156E0:;
    v0_4 = (0x10);
    if (((int)((((struct o6C_int *)(v0_1))->v)) <= 0)) goto L_8C1157BC;
    *(unsigned short *)(((int)stk + 4)) = ((((struct o68_short *)(v0_1))->v));
    v0_4 = (0x1);
    v0_5 = (v0_2);
    v0_4 = (FUN_8c114b16((((int)stk + 0) + 0x4), 0x2, v0_4, v0_5)) != 1;
    if (v0_4) goto L_8C1157F8;
    *(unsigned short *)(((int)stk + 4)) = ((((struct o6C_short *)(v0_1))->v));
    v0_4 = (FUN_8c114b16((((int)stk + 0) + 0x4), 0x2, 0x1, v0_2)) != 1;
    if (v0_4) goto L_8C1157F8;
    v0_5 = (v0_3);
    v0_4 = (0x14);
    v0_6 = (0x1);
    L_8C1157B4:;
    if (!(((int)v0_5 < (int)((((struct o6C_int *)(v0_1))->v))))) goto L_8C1157BC;
    *(unsigned short *)(((int)stk + 4)) = v0_5;
    v0_7 = (FUN_8c114b16((((int)stk + 0) + 0x4), 0x2, 0x1, v0_2)) != 1;
    if (v0_7) goto L_8C1157F8;
    *(unsigned short *)(((int)stk + 4)) = v0_6;
    v0_7 = (FUN_8c114b16((((int)stk + 0) + 0x4), 0x2, 0x1, v0_2)) != 1;
    v0_4 = ((v0_4 + 0x2));
    if (v0_7) goto L_8C1157F8;
    *(unsigned int *)(((int)stk + 0)) = ((((struct o70_int *)(v0_1))->v));
    v0_7 = (FUN_8c114b16(((int)stk + 0), 0x4, 0x1, v0_2)) != 1;
    v0_4 = ((v0_4 + 0x2));
    if (v0_7) goto L_8C1157F8;
    *(unsigned int *)(((int)stk + 0)) = ((((struct o74_int *)(v0_1))->v));
    v0_7 = (FUN_8c114b16(((int)stk + 0), 0x4, 0x1, v0_2)) != 1;
    v0_4 = ((v0_4 + 0x4));
    if (v0_7) goto L_8C1157F8;
    *(unsigned int *)(((int)stk + 0)) = ((((struct o78_int *)(v0_1))->v));
    v0_7 = (FUN_8c114b16(((int)stk + 0), 0x4, 0x1, v0_2)) != 1;
    v0_4 = ((v0_4 + 0x4));
    if (v0_7) goto L_8C1157F8;
    *(unsigned int *)(((int)stk + 0)) = ((((struct o7C_int *)(v0_1))->v));
    v0_7 = (FUN_8c114b16(((int)stk + 0), 0x4, 0x1, v0_2)) != 1;
    v0_4 = ((v0_4 + 0x4));
    if (v0_7) goto L_8C1157F8;
    v0_5 = ((v0_5 + 0x1));
    v0_4 = ((v0_4 + 0x4));
    goto L_8C1157B4;
    L_8C1157BC:;
    *(unsigned char *)(((int)stk + 8)) = v0_3;
    v0_3 = (((struct o48_int *)(v0_1))->v);
    v0_1 = ((v0_3 - v0_0));
    if (((int)v0_4 >= (int)(v0_3 - v0_0))) goto L_8C1157E2;
    L_8C1157CC:;
    v0_3 = (FUN_8c114b16((((int)stk + 0) + 0x8), 0x1, 0x1, v0_2)) != 1;
    if (v0_3) goto L_8C1157F8;
    v0_3 = (int)(v0_4 + 0x1) < (int)v0_1;
    v0_4 = ((v0_4 + 0x1));
    if (v0_3) goto L_8C1157CC;
    L_8C1157E2:;
    v0_1 = (FUN_8c114b16((*(int *)0x8C120578), 0x1, v0_0, v0_2)) != v0_0;
    if (v0_1) goto L_8C1157F8;
    v0_0 = ((v0_4 + v0_0));
    goto L_8C1157FA;
}

int FUN_8c0848a0(int a4, int a5, float f4)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;

    t1 = *(int *)(((*(int *)(((*(int *)((a4 + 0x1C))) + 0x4))) + 0x8));
    if (t1 == 0) {
    } else {
        t2 = FUN_8c0580f8(t1);
        t1 = t2;
        if (t2 == 0) {
        } else {
            (((struct o64_float *)((0x22C + t2)))->v) = ((((struct o0_float *)0x8C304CCC)->v));
            (((struct o74_float *)((0x22C + t2)))->v) = ((((struct o4_float *)0x8C304CCC)->v));
            (((struct o22C_float *)(t2))->v) = ((((struct o30_float *)((*(int *)((a4 + 0xC)))))->v));
            FUN_8c07042a(((0x22C + t2) + 0x4), (0xA0 + a4));
            FUN_8c07042a(((0x22C + t2) + 0x10), (0xAC + a4));
            (((struct o38_float *)((0x22C + t2)))->v) = ((((struct oC4_float *)(a4))->v));
            if (((((struct o3C_float *)((*(int *)((a4 + 0xC)))))->v)) == 0.0f) {
                (((struct o3C_float *)((*(int *)((a4 + 0xC)))))->v) = 0.000999999931f;
            }
            (((struct o3C_float *)((0x22C + t2)))->v) = ((((struct o3C_float *)((*(int *)((a4 + 0xC)))))->v));
            (((struct o40_float *)((0x22C + t2)))->v) = ((((struct o40_float *)((*(int *)((a4 + 0xC)))))->v));
            (((struct o48_float *)((0x22C + t2)))->v) = ((((struct oC8_float *)(a4))->v));
            if (((((struct o48_float *)((*(int *)((a4 + 0xC)))))->v)) == 0.0f) {
                (((struct o3C_float *)((*(int *)((a4 + 0xC)))))->v) = 0.000999999931f;
            }
            (((struct o4C_float *)((0x22C + t2)))->v) = ((((struct o48_float *)((*(int *)((a4 + 0xC)))))->v));
            (((struct o50_float *)((0x22C + t2)))->v) = ((((struct o4C_float *)((*(int *)((a4 + 0xC)))))->v));
            (((struct o1C_float *)((0x22C + t2)))->v) = ((((struct oCC_float *)(a4))->v));
            if (((((struct o48_float *)((*(int *)((a4 + 0xC)))))->v)) == 0.0f) {
                (((struct o54_float *)((*(int *)((a4 + 0xC)))))->v) = 0.000999999931f;
            }
            (((struct o20_float *)((0x22C + t2)))->v) = ((((struct o54_float *)((*(int *)((a4 + 0xC)))))->v));
            (((struct o24_float *)((0x22C + t2)))->v) = ((((struct o58_float *)((*(int *)((a4 + 0xC)))))->v));
            FUN_8c07042a(((0x22C + t2) + 0x58), (a4 + 0x50));
            FUN_8c07042a(((0x22C + t2) + 0x68), (0xB8 + a4));
            if (((unsigned char)(*(signed char *)((0x74 + (*(int *)((a4 + 0x8)))))) & 2) != 0) {
                t3 = *(int *)((a4 + 0xC));
                (((struct o70_ushort *)(t3))->v) = (((((struct o70_short *)(t3))->v)) | 0x1);
                t3 = *(int *)((a4 + 0xC));
                (((struct o70_ushort *)(t3))->v) = (((((struct o70_short *)(t3))->v)) | 0x4);
                t3 = *(int *)((a4 + 0xC));
                (((struct o70_ushort *)(t3))->v) = (((((struct o70_short *)(t3))->v)) | 0x10);
            }
            if (((((struct o68_int *)((*(int *)((a4 + 0xC)))))->v)) == 0) {
                (((struct o58_float *)((0x22C + t2)))->v) = 0.0f;
                (((struct o5C_float *)((0x22C + t2)))->v) = 0.0f;
                (((struct o60_float *)((0x22C + t2)))->v) = 0.0f;
            }
            if (((unsigned short)((((struct o72_short *)((*(int *)((a4 + 0xC)))))->v)) & 0x2000) != 0) {
                t3 = *(int *)((a4 + 0xC));
                (((struct o70_ushort *)(t3))->v) = (((((struct o70_short *)(t3))->v)) | 0x4);
                (((struct o58_float *)((0x22C + t2)))->v) = 0.0f;
                (((struct o5C_float *)((0x22C + t2)))->v) = 0.0f;
                (((struct o60_float *)((0x22C + t2)))->v) = 0.0f;
            }
            if (((unsigned short)((((struct o70_short *)((*(int *)((a4 + 0xC)))))->v)) & 128) != 0) {
                t3 = *(int *)((a4 + 0xC));
                (((struct o70_ushort *)(t3))->v) = (((((struct o70_short *)(t3))->v)) | 0x10);
            }
            if (((unsigned short)((((struct o70_short *)((*(int *)((a4 + 0xC)))))->v)) & 1) != 0) {
                t3 = *(int *)((a4 + 0xC));
                (((struct o70_ushort *)(t3))->v) = (((((struct o70_short *)(t3))->v)) | 0x2);
                (((struct o64_float *)((0x22C + t2)))->v) = 1.0f;
            }
            if (((unsigned short)((((struct o70_short *)((*(int *)((a4 + 0xC)))))->v)) & 4) != 0) {
                t3 = *(int *)((a4 + 0xC));
                (((struct o70_ushort *)(t3))->v) = (((((struct o70_short *)(t3))->v)) | 0x8);
                (((struct o64_float *)((0x22C + t2)))->v) = 1.0f;
            }
            if (((unsigned short)((((struct o70_short *)((*(int *)((a4 + 0xC)))))->v)) & 16) != 0) {
                t3 = *(int *)((a4 + 0xC));
                (((struct o70_ushort *)(t3))->v) = (((((struct o70_short *)(t3))->v)) | 0x20);
                (((struct o74_float *)((0x22C + t2)))->v) = 1.0f;
            }
            (((struct o56_ushort *)((0x22C + t2)))->v) = ((((struct o70_short *)((*(int *)((a4 + 0xC)))))->v));
            t3 = *(int *)((a4 + 0xC));
            if ((((((struct o68_int *)(t3))->v)) != 0) && (t0 = (((struct o70_short *)(t3))->v), ((unsigned short)t0 & 64) != 0)) {
                t0 = FUN_8c063b9a((*(int *)(((*(int *)((((((struct o68_int *)((*(int *)((a4 + 0xC)))))->v)) + 0x4))) + 0x20))));
                FUN_8c063b9e((*(int *)(((*(int *)(((*(int *)((a4 + 0x1C))) + 0x4))) + 0x20))), t0);
            }
            t0 = 0x80;
            if ((*(signed char *)((a4 + 0x80))) == 0) {
                (((struct o74_float *)((0x22C + t2)))->v) = 1.0f;
                (((struct o64_float *)((0x22C + t2)))->v) = 1.0f;
                t0 = 0x64;
            }
            t1 = t0;
        }
        t0 = t1;
    }
    return t0;
}

int kmiLaunchQ(int a4)
{
    int stk[7];
    register int t0;
    register int t5;
    register int t13;
    register int t25;
    register int t89;
    register int t114;
    register int t130;
    register int t120;

    t0 = *(int *)((a4 + 0x8));
    if (t0 != 0) {
        if (t0 != 4) {
            if (t0 == 1) {
                kmySetupTA((*(int *)((a4 + 0x30))));
                t5 = *(volatile int *)0xFFA0002C;
                *(volatile unsigned int *)0xFFA0002C = 0x0;
                *(volatile unsigned int *)0xFFA00020 = (*(int *)((a4 + 0x10)));
                *(volatile unsigned int *)0xFFA00028 = ((unsigned int)((unsigned int)((unsigned int)(*(int *)((a4 + 0xC))) >> 2) >> 2) >> 1);
                *(volatile unsigned int *)0xFFA0002C = 0x12C1;
                *(volatile unsigned int *)0xFFA00040 = 0x8201;
                *(volatile unsigned int *)0xA05F6800 = (*(int *)((a4 + 0x14)));
                t120 = *(int *)((a4 + 0xC));
                *(volatile unsigned int *)0xA05F6804 = t120;
                *(volatile unsigned int *)0xA05F6808 = 0x1;
            } else {
                if (t0 == 2) {
                    kmyContinueTA((*(int *)((a4 + 0x30))));
                    t13 = *(volatile int *)0xFFA0002C;
                    *(volatile unsigned int *)0xFFA0002C = 0x0;
                    *(volatile unsigned int *)0xFFA00020 = (*(int *)((a4 + 0x10)));
                    *(volatile unsigned int *)0xFFA00028 = ((unsigned int)((unsigned int)((unsigned int)(*(int *)((a4 + 0xC))) >> 2) >> 2) >> 1);
                    *(volatile unsigned int *)0xFFA0002C = 0x12C1;
                    *(volatile unsigned int *)0xFFA00040 = 0x8201;
                    *(volatile unsigned int *)0xA05F6800 = (*(int *)((a4 + 0x14)));
                    t120 = *(int *)((a4 + 0xC));
                    *(volatile unsigned int *)0xA05F6804 = t120;
                    *(volatile unsigned int *)0xA05F6808 = 0x1;
                } else {
                    if (t0 == 3) {
                        kmiWriteRegister(0x8, 0x1);
                        kmiWriteRegister(0x8, 0x0);
                        kmiWriteRegister(0x14C, (*(int *)((a4 + 0x34))));
                        kmiWriteRegister(0x148, (*(int *)((a4 + 0x30))));
                        t25 = *(volatile int *)0xFFA0002C;
                        *(volatile unsigned int *)0xFFA0002C = 0x0;
                        *(volatile unsigned int *)0xFFA00020 = (*(int *)((a4 + 0x10)));
                        *(volatile unsigned int *)0xFFA00028 = ((unsigned int)((unsigned int)((unsigned int)(*(int *)((a4 + 0xC))) >> 2) >> 2) >> 1);
                        *(volatile unsigned int *)0xFFA0002C = 0x12C1;
                        *(volatile unsigned int *)0xFFA00040 = 0x8201;
                        *(volatile unsigned int *)0xA05F6800 = (*(int *)((a4 + 0x14)));
                        *(volatile unsigned int *)0xA05F6804 = (*(int *)((a4 + 0xC)));
                        *(volatile unsigned int *)0xA05F6808 = 0x1;
                        t120 = 0xA05F6808;
                    } else {
                        if (t0 == 5) {
                            *(volatile unsigned int *)0xA05F7C80 = 0x6702007F;
                            *(volatile unsigned int *)0xA05F7C00 = (*(int *)((a4 + 0x14)));
                            *(volatile unsigned int *)0xA05F7C04 = (*(int *)((a4 + 0x10)));
                            *(volatile unsigned int *)0xA05F7C08 = (*(int *)((a4 + 0xC)));
                            *(volatile unsigned int *)0xA05F7C0C = (*(int *)((a4 + 0x30)));
                            *(volatile unsigned int *)0xA05F7C10 = 0x0;
                            *(volatile unsigned int *)0xA05F7C14 = 0x1;
                            *(volatile unsigned int *)0xA05F7C18 = 0x1;
                            t120 = 0xA05F7C04;
                        } else {
                            if (t0 == 7) {
                                *(volatile unsigned int *)0xA05F7C80 = 0x6702007F;
                                *(volatile unsigned int *)0xA05F7C00 = (*(int *)((a4 + 0x14)));
                                *(volatile unsigned int *)0xA05F7C04 = (*(int *)((a4 + 0x10)));
                                *(volatile unsigned int *)0xA05F7C08 = (*(int *)((a4 + 0xC)));
                                *(volatile unsigned int *)0xA05F7C0C = (*(int *)((a4 + 0x30)));
                                *(volatile unsigned int *)0xA05F7C10 = 0x0;
                                *(volatile unsigned int *)0xA05F7C14 = 0x1;
                                *(volatile unsigned int *)0xA05F7C18 = 0x1;
                                t120 = 0xA05F7C04;
                            } else {
                                t120 = t0;
                                if (t0 == 6) {
                                    *(volatile unsigned int *)0xA05F7C80 = 0x6702007F;
                                    *(volatile unsigned int *)0xA05F7C00 = (*(int *)((a4 + 0x14)));
                                    *(volatile unsigned int *)0xA05F7C04 = (*(int *)((a4 + 0x10)));
                                    *(volatile unsigned int *)0xA05F7C08 = (*(int *)((a4 + 0xC)));
                                    *(volatile unsigned int *)0xA05F7C0C = (*(int *)((a4 + 0x30)));
                                    *(volatile unsigned int *)0xA05F7C10 = 0x0;
                                    *(volatile unsigned int *)0xA05F7C14 = 0x1;
                                    *(volatile unsigned int *)0xA05F7C18 = 0x1;
                                    t120 = 0xA05F7C04;
                                }
                            }
                        }
                    }
                }
            }
        } else {
            if (((*(int *)((a4 + 0x4))) & 8) != 0) {
                t89 = *(volatile int *)0xFFA0002C;
                *(volatile unsigned int *)0xFFA0002C = 0x0;
                *(volatile unsigned int *)0xFFA00020 = (*(int *)((a4 + 0x10)));
                *(volatile unsigned int *)0xFFA00028 = ((unsigned int)((unsigned int)((unsigned int)(*(int *)((a4 + 0xC))) >> 2) >> 2) >> 1);
                *(volatile unsigned int *)0xFFA0002C = 0x12C1;
                *(volatile unsigned int *)0xFFA00040 = 0x8201;
                *(volatile unsigned int *)0xA05F6800 = (*(int *)((a4 + 0x14)));
                t120 = *(int *)((a4 + 0xC));
                *(volatile unsigned int *)0xA05F6804 = t120;
                *(volatile unsigned int *)0xA05F6808 = 0x1;
            } else {
                *(volatile unsigned int *)0xA05F7C80 = 0x6702007F;
                *(volatile unsigned int *)0xA05F7C00 = (*(int *)((a4 + 0x14)));
                *(volatile unsigned int *)0xA05F7C04 = (*(int *)((a4 + 0x10)));
                *(volatile unsigned int *)0xA05F7C08 = (*(int *)((a4 + 0xC)));
                *(volatile unsigned int *)0xA05F7C0C = (*(int *)((a4 + 0x3C)));
                *(volatile unsigned int *)0xA05F7C10 = 0x0;
                *(volatile unsigned int *)0xA05F7C14 = 0x1;
                *(volatile unsigned int *)0xA05F7C18 = 0x1;
                t120 = 0xA05F7C04;
            }
        }
    } else {
        t114 = *(volatile int *)0xFFA0002C;
        *(volatile unsigned int *)0xFFA0002C = 0x0;
        *(volatile unsigned int *)0xFFA00020 = (*(int *)((a4 + 0x10)));
        *(volatile unsigned int *)0xFFA00028 = ((unsigned int)((unsigned int)((unsigned int)(*(int *)((a4 + 0xC))) >> 2) >> 2) >> 1);
        *(volatile unsigned int *)0xFFA0002C = 0x12C1;
        *(volatile unsigned int *)0xFFA00040 = 0x8201;
        *(volatile unsigned int *)0xA05F6800 = (*(int *)((a4 + 0x14)));
        t120 = *(int *)((a4 + 0xC));
        *(volatile unsigned int *)0xA05F6804 = t120;
        *(volatile unsigned int *)0xA05F6808 = 0x1;
    }
    t130 = *(volatile int *)0xFFD8000C;
    *(unsigned int *)((a4 + 0x24)) = t130;
    *(unsigned int *)((a4 + 0x28)) = 0x3;
    return t120;
}

int kmytex_ABSalloc(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t0;
    register int t1;
    register int t4;
    register int t7;
    register int t17;
    register int t10;
    register int t11;
    register int t12;
    register int t13;
    register int t133;
    register int t30;
    register int t33;
    register int t47;
    register int t51;
    register int t68;
    register int t70;
    register int t85;
    register int t86;
    register int t89;
    register int t90;
    register int t97;
    register int t9;
    register int t14;
    int t15;
    register int t40;
    register int t58;
    register int t77;
    register int t106;

    *(unsigned int *)(((int)stk + 12)) = a4;
    *(unsigned short *)(((int)stk + 8)) = a7;
    t0 = *(int *)((a6 + 0x0));
    t1 = ((t0 + 0x20) & 0xFFFFFFE0);
    if ((t0 & 0x1F) == 0) {
        t1 = t0;
    }
    t4 = ((a5 + 0x20) & 0xFFFFFFE0);
    if ((a5 & 0x1F) == 0) {
        t4 = a5;
    }
    t7 = *(short *)(((int)stk + 8));
    *(unsigned int *)(((int)stk + 4)) = ((t7 << 2) << 2);
    t11 = *(int *)(((((t7 << 2) << 2) + 0x8C120174) + 0x8));
    t17 = 0x0;
    if (t11 != 0) {
        t10 = 0x8C120174;
        t12 = 0x0;
        for (;;) {
            t13 = *(int *)((t11 + 0xC));
            if (((unsigned int)t13 <= (unsigned int)t1) && ((t14 = *(int *)((t11 + 0x10)), t9 = t14, t9 = (t9 + t13), (unsigned int)t9 > (unsigned int)t1) && (((unsigned int)t13 <= (unsigned int)(t4 + t1)) && (t15 = *(int *)((t11 + 0x10)), t10 = t15, t10 = (t10 + t13), (unsigned int)t10 >= (unsigned int)(t4 + t1))))) {
                t12 = t11;
                t11 = 0x0;
            } else {
                t11 = (*(int *)((t11 + 0x8)));
            }
            if (t11 == 0) {
                break;
            }
        }
        t17 = t12;
    }
    t133 = 0x3;
    if (t17 == 0) {
    } else {
        if ((*(int *)((t17 + 0x10))) == t4) {
            t30 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 0)) = (0x8C120174 + t30);
            kmytex_FBDeQueueEntry(((*(int *)(((int)stk + 0))) + 0x8), ((0x8C120174 + t30) + 0xC), t17);
            t33 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 0)) = (0x8C120174 + t33);
            kmytex_FBEnQueueTop((*(int *)(((int)stk + 0))), ((0x8C120174 + t33) + 0x4), t17);
            *(unsigned int *)((a6 + 0x0)) = (*(int *)((t17 + 0xC)));
            *(unsigned int *)((t17 + 0x14)) = a6;
            *(unsigned short *)((t17 + 0x0)) = 0x1;
            if ((*(short *)(((int)stk + 8))) == 0) {
                t40 = ((*(short *)((t17 + 0x0))) | 0x40);
            } else {
                t40 = ((*(short *)((t17 + 0x0))) | 0x80);
            }
            *(unsigned short *)((t17 + 0x0)) = t40;
            *(unsigned short *)((t17 + 0x0)) = ((*(short *)((t17 + 0x0))) | (*(int *)(((int)stk + 12))));
            t133 = 0x0;
        } else {
            if ((*(int *)((t17 + 0xC))) == t1) {
                t47 = kmytex_FBAllocEntry();
                t133 = 0x3;
                if (t47 == 0) {
                } else {
                    *(unsigned int *)((t47 + 0xC)) = (*(int *)((t17 + 0xC)));
                    *(unsigned int *)((t47 + 0x10)) = t4;
                    *(unsigned int *)((t17 + 0x10)) = ((*(int *)((t17 + 0x10))) - t4);
                    *(unsigned int *)((t17 + 0xC)) = ((*(int *)((t17 + 0xC))) + t4);
                    t51 = *(int *)(((int)stk + 4));
                    *(unsigned int *)(((int)stk + 0)) = (0x8C120174 + t51);
                    kmytex_FBEnQueueTop((*(int *)(((int)stk + 0))), ((0x8C120174 + t51) + 0x4), t47);
                    *(unsigned int *)((a6 + 0x0)) = (*(int *)((t47 + 0xC)));
                    *(unsigned int *)((t47 + 0x14)) = a6;
                    *(unsigned short *)((t47 + 0x0)) = 0x1;
                    if ((*(short *)(((int)stk + 8))) == 0) {
                        t58 = ((*(short *)((t47 + 0x0))) | 0x40);
                    } else {
                        t58 = ((*(short *)((t47 + 0x0))) | 0x80);
                    }
                    *(unsigned short *)((t47 + 0x0)) = t58;
                    *(unsigned short *)((t47 + 0x0)) = ((*(short *)((t47 + 0x0))) | (*(int *)(((int)stk + 12))));
                    t133 = 0x0;
                }
            } else {
                if (((*(int *)((t17 + 0xC))) + (*(int *)((t17 + 0x10)))) == (t4 + t1)) {
                    t68 = kmytex_FBAllocEntry();
                    t133 = 0x3;
                    if (t68 != 0) {
                        *(unsigned int *)((t17 + 0x10)) = ((*(int *)((t17 + 0x10))) - t4);
                        *(unsigned int *)((t68 + 0xC)) = t1;
                        *(unsigned int *)((t68 + 0x10)) = t4;
                        t70 = *(int *)(((int)stk + 4));
                        *(unsigned int *)(((int)stk + 0)) = (0x8C120174 + t70);
                        kmytex_FBEnQueueTop((*(int *)(((int)stk + 0))), ((0x8C120174 + t70) + 0x4), t68);
                        *(unsigned int *)((a6 + 0x0)) = (*(int *)((t68 + 0xC)));
                        *(unsigned int *)((t68 + 0x14)) = a6;
                        *(unsigned short *)((t68 + 0x0)) = 0x1;
                        if ((*(short *)(((int)stk + 8))) == 0) {
                            t77 = ((*(short *)((t68 + 0x0))) | 0x40);
                        } else {
                            t77 = ((*(short *)((t68 + 0x0))) | 0x80);
                        }
                        *(unsigned short *)((t68 + 0x0)) = t77;
                        *(unsigned short *)((t68 + 0x0)) = ((*(short *)((t68 + 0x0))) | (*(int *)(((int)stk + 12))));
                        t133 = 0x0;
                    }
                } else {
                    t85 = kmytex_FBAllocEntry();
                    t133 = 0x3;
                    if (t85 != 0) {
                        t86 = kmytex_FBAllocEntry();
                        *(unsigned int *)(((int)stk + 0)) = t86;
                        if (t86 == 0) {
                            kmytex_FBFreeEntry(t85);
                            t133 = 0x3;
                        } else {
                            *(unsigned int *)(((int)stk + 20)) = (*(int *)((t17 + 0x10)));
                            t89 = *(int *)((t17 + 0xC));
                            *(unsigned int *)(((int)stk + 16)) = (t1 - t89);
                            *(unsigned int *)((t17 + 0x10)) = (t1 - t89);
                            *(unsigned int *)((t85 + 0xC)) = t1;
                            *(unsigned int *)((t85 + 0x10)) = t4;
                            t90 = *(int *)(((int)stk + 4));
                            *(unsigned int *)(((int)stk + 24)) = (0x8C120174 + t90);
                            kmytex_FBEnQueueTop((*(int *)(((int)stk + 24))), ((0x8C120174 + t90) + 0x4), t85);
                            *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0xC)) = (t4 + t1);
                            *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x10)) = (((*(int *)(((int)stk + 20))) - t4) - (*(int *)(((int)stk + 16))));
                            t97 = *(int *)(((int)stk + 4));
                            *(unsigned int *)(((int)stk + 16)) = (0x8C120174 + t97);
                            kmytex_FBEnQueueEntry(((*(int *)(((int)stk + 16))) + 0xC), (*(int *)(((int)stk + 0))), (*(int *)(((0x8C120174 + t97) + 0xC))));
                            *(unsigned int *)((a6 + 0x0)) = (*(int *)((t85 + 0xC)));
                            *(unsigned int *)((t85 + 0x14)) = a6;
                            *(unsigned short *)((t85 + 0x0)) = 0x1;
                            if ((*(short *)(((int)stk + 8))) == 0) {
                                t106 = ((*(short *)((t85 + 0x0))) | 0x40);
                            } else {
                                t106 = ((*(short *)((t85 + 0x0))) | 0x80);
                            }
                            *(unsigned short *)((t85 + 0x0)) = t106;
                            *(unsigned short *)((t85 + 0x0)) = ((*(short *)((t85 + 0x0))) | (*(int *)(((int)stk + 12))));
                            t133 = 0x0;
                        }
                    }
                }
            }
        }
    }
    return t133;
}

int FUN_8c07773a(int a4, int a5, int a6, int a7, int a8)
{
    int stk[5];

    register int R2;
    register int R3;
    int R4;
    int R8;
    int R9;
    register float F4;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register float w0_0;
    register float w0_1;
    R4 = a4;
    v0_1 = a5;
    v0_0 = a6;
    v0_2 = a7;
    v0_0 = (v0_0);
    v0_3 = (v0_2);
    v0_1 = (v0_1);
    v0_4 = (R4);
    if ((a8 != 0)) goto L_8C03E920;
    v0_2 = (((int)stk + 4));
    R8 = (0x0);
    L_8C03E924:;
    v0_5 = FUN_8c076f72(v0_4, v0_0, v0_3);
    R9 = (v0_5);
    if ((v0_5 != 0)) goto L_8C03E936;
    w0_1 = (0.0f);
    L_8C03E954:;
    *(float *)((v0_2 + 0x0)) = w0_1;
    L_8C03EA06:;
    v0_0 = (0x1);
    L_8C03EB2E:;
    return v0_0;
    L_8C03E936:;
    FUN_8c070334((((int)stk + 4) + 0x4), v0_4, v0_1);
    v0_5 = FUN_8c076f72((((int)stk + 4) + 0x4), v0_0, v0_3);
    R4 = (v0_5);
    if ((v0_5 != 0)) goto L_8C03E958;
    w0_1 = (1.0f);
    goto L_8C03E954;
    L_8C03E958:;
    if (!(((R9 & R4) == 0))) goto L_8C03EB2C;
    v0_5 = (0xF & (R4 | R9)) != 0;
    R4 = ((R4 | R9));
    if (v0_5) goto L_8C03E992;
    if (((unsigned char)R8 == 0)) goto L_8C03EA06;
    if (((0x10 & R9) == 0)) goto L_8C03E97E;
    w0_0 = (((((struct o8_float *)(v0_0))->v)));
    w0_1 = (((((struct o8_float *)(v0_4))->v)));
    goto L_8C03E984;
    L_8C03EB2C:;
    v0_0 = (0x0);
    goto L_8C03EB2E;
    L_8C03E984:;
    *(float *)((v0_2 + 0x0)) = (w0_0 - w0_1);
    *(float *)((v0_2 + 0x0)) = ((w0_0 - w0_1) / ((((struct o8_float *)(v0_1))->v)));
    goto L_8C03EA06;
    L_8C03E97E:;
    w0_0 = (((((struct o8_float *)(v0_3))->v)));
    w0_1 = (((((struct o8_float *)(v0_4))->v)));
    goto L_8C03E984;
    L_8C03E992:;
    if (((0x33 & R4) != 0)) goto L_8C03E9E0;
    if (((unsigned char)R8 == 0)) goto L_8C03EA06;
    if (((0x4 & R9) == 0)) goto L_8C03E9AC;
    w0_0 = (((((struct o4_float *)(v0_0))->v)));
    w0_1 = (((((struct o4_float *)(v0_4))->v)));
    L_8C03E9B2:;
    *(float *)((v0_2 + 0x0)) = (w0_0 - w0_1);
    *(float *)((v0_2 + 0x0)) = ((w0_0 - w0_1) / ((((struct o4_float *)(v0_1))->v)));
    goto L_8C03EA06;
    L_8C03E9AC:;
    w0_0 = (((((struct o4_float *)(v0_3))->v)));
    w0_1 = (((((struct o4_float *)(v0_4))->v)));
    goto L_8C03E9B2;
    L_8C03E9E0:;
    if (((R4 & 0x3C) != 0)) goto L_8C03EA0A;
    if (((unsigned char)R8 == 0)) goto L_8C03EA06;
    if (((0x1 & R9) == 0)) goto L_8C03E9F8;
    w0_0 = ((*(float *)((v0_0 + 0x0))));
    w0_1 = ((*(float *)((v0_4 + 0x0))));
    L_8C03E9FC:;
    *(float *)((v0_2 + 0x0)) = (w0_0 - w0_1);
    *(float *)((v0_2 + 0x0)) = ((w0_0 - w0_1) / (*(float *)((v0_1 + 0x0))));
    goto L_8C03EA06;
    L_8C03E9F8:;
    w0_0 = ((*(float *)((v0_3 + 0x0))));
    w0_1 = ((*(float *)((v0_4 + 0x0))));
    goto L_8C03E9FC;
    L_8C03EA0A:;
    R8 = (0x2);
    if (((0x1 & R9) == 0)) goto L_8C03EA3A;
    w0_0 = *(float *)((v0_0 + 0x0));
    w0_1 = *(float *)((v0_4 + 0x0));
    *(float *)((v0_2 + 0x0)) = (w0_0 - w0_1);
    *(float *)((v0_2 + 0x0)) = ((w0_0 - w0_1) / (*(float *)((v0_1 + 0x0))));
    *(int *)((int)stk + 0) = 0x58;
    v0_5 = FUN_8c077660(v0_4, v0_1, v0_0, v0_3, 0x58, (*(float *)((v0_2 + 0x0))));
    R4 = (v0_5);
    if (((int)(unsigned char)v0_5 < (int)R8)) goto L_8C03EB28;
    L_8C03EA3A:;
    if (((R9 & R8) == 0)) goto L_8C03EA68;
    w0_0 = *(float *)((v0_3 + 0x0));
    w0_1 = *(float *)((v0_4 + 0x0));
    *(float *)((v0_2 + 0x0)) = (w0_0 - w0_1);
    *(float *)((v0_2 + 0x0)) = ((w0_0 - w0_1) / (*(float *)((v0_1 + 0x0))));
    *(int *)((int)stk + 0) = 0x58;
    v0_5 = FUN_8c077660(v0_4, v0_1, v0_0, v0_3, 0x58, (*(float *)((v0_2 + 0x0))));
    R4 = (v0_5);
    if (((int)(unsigned char)v0_5 < (int)R8)) goto L_8C03EB28;
    L_8C03EA68:;
    if (((0x4 & R9) == 0)) goto L_8C03EA98;
    w0_0 = (((struct o4_float *)(v0_0))->v);
    w0_1 = (((struct o4_float *)(v0_4))->v);
    *(float *)((v0_2 + 0x0)) = (w0_0 - w0_1);
    *(float *)((v0_2 + 0x0)) = ((w0_0 - w0_1) / ((((struct o4_float *)(v0_1))->v)));
    *(int *)((int)stk + 0) = 0x59;
    v0_5 = FUN_8c077660(v0_4, v0_1, v0_0, v0_3, 0x59, (*(float *)((v0_2 + 0x0))));
    R4 = (v0_5);
    if (((int)(unsigned char)v0_5 < (int)R8)) goto L_8C03EB28;
    L_8C03EA98:;
    if (((0x8 & R9) == 0)) goto L_8C03EAC8;
    w0_0 = (((struct o4_float *)(v0_3))->v);
    w0_1 = (((struct o4_float *)(v0_4))->v);
    *(float *)((v0_2 + 0x0)) = (w0_0 - w0_1);
    *(float *)((v0_2 + 0x0)) = ((w0_0 - w0_1) / ((((struct o4_float *)(v0_1))->v)));
    *(int *)((int)stk + 0) = 0x59;
    v0_5 = FUN_8c077660(v0_4, v0_1, v0_0, v0_3, 0x59, (*(float *)((v0_2 + 0x0))));
    R4 = (v0_5);
    if (((int)(unsigned char)v0_5 < (int)R8)) goto L_8C03EB28;
    L_8C03EAC8:;
    if (((0x10 & R9) == 0)) goto L_8C03EAF8;
    w0_0 = (((struct o8_float *)(v0_0))->v);
    w0_1 = (((struct o8_float *)(v0_4))->v);
    *(float *)((v0_2 + 0x0)) = (w0_0 - w0_1);
    *(float *)((v0_2 + 0x0)) = ((w0_0 - w0_1) / ((((struct o8_float *)(v0_1))->v)));
    *(int *)((int)stk + 0) = 0x5A;
    v0_5 = FUN_8c077660(v0_4, v0_1, v0_0, v0_3, 0x5A, (*(float *)((v0_2 + 0x0))));
    R4 = (v0_5);
    if (((int)(unsigned char)v0_5 < (int)R8)) goto L_8C03EB28;
    L_8C03EAF8:;
    if (((0x20 & R9) == 0)) goto L_8C03EB2C;
    w0_0 = (((struct o8_float *)(v0_3))->v);
    w0_1 = (((struct o8_float *)(v0_4))->v);
    *(float *)((v0_2 + 0x0)) = (w0_0 - w0_1);
    *(float *)((v0_2 + 0x0)) = ((w0_0 - w0_1) / ((((struct o8_float *)(v0_1))->v)));
    *(int *)((int)stk + 0) = 0x5A;
    v0_0 = FUN_8c077660(v0_4, v0_1, v0_0, v0_3, 0x5A, (*(float *)((v0_2 + 0x0))));
    R4 = (v0_0);
    if (((int)(unsigned char)v0_0 >= (int)R8)) goto L_8C03EB2C;
    L_8C03EB28:;
    v0_0 = (R4);
    goto L_8C03EB2E;
    L_8C03E920:;
    v0_2 = (a8);
    R8 = (0x1);
    goto L_8C03E924;
}

int FUN_8c090ebc(int a4)
{
    int stk[3];

    register int R1;
    register int R2;
    register int R3;
    register int R5;
    register int R6;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    v0_5 = a4;
    v0_0 = (0x8C317220);
    v0_2 = (v0_5);
    if ((((((struct o0_short *)0x8C0D35A4)->v)) != 0)) goto L_8C090EE0;
    *(unsigned int *)((v0_0 + 0x0)) = 0x1001;
    L_8C0910E0:;
    v0_0 = (0x7FFF);
    L_8C0910F0:;
    return v0_0;
    L_8C090EE0:;
    *(unsigned int *)(((int)stk + 8)) = (short)v0_2;
    if (((int)(short)v0_2 < 0)) goto L_8C090EF0;
    if (!(((int)(*(int *)(((int)stk + 8))) <= (int)0xB))) goto L_8C090EF0;
    v0_3 = (0x8C317224);
    v0_1 = (((short)v0_2 << 2));
    if (((*(int *)((0x8C317224 + ((short)v0_2 << 2)))) == 0)) goto L_8C090F34;
    *(unsigned int *)((v0_0 + 0x0)) = 0x100F;
    goto L_8C0910E0;
    L_8C090EF0:;
    *(unsigned int *)((v0_0 + 0x0)) = 0x1005;
    goto L_8C0910E0;
    L_8C090F34:;
    *(unsigned int *)(((int)stk + 4)) = (v0_1 + v0_3);
    *(int *)((int)stk + 0) = (v0_1 + v0_3);
    *(unsigned int *)(((v0_1 + v0_3) + 0x0)) = (FUN_8c020624(0x1C));
    v0_4 = (0x8C0C31D4);
    if (((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) != 0)) goto L_8C090F5A;
    *(unsigned int *)((v0_0 + 0x0)) = 0x1010;
    goto L_8C0910E0;
    L_8C090F5A:;
    v0_4 = (0x0);
    v0_5 = (0x8C02064C);
    if (((int)(*(int *)(((int)stk + 8))) >= (int)0x4)) goto L_8C090FC0;
    v0_5 = (short)(FUN_8c0906c0(v0_2, (*(int *)((v0_1 + 0x8C317224))))) != 0x7FFF;
    if (v0_5) goto L_8C090FC0;
    *(unsigned int *)(((int)stk + 4)) = (v0_1 + v0_3);
    FUN_8c02064c((v0_1 + v0_3));
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = v0_4;
    *(unsigned int *)((v0_0 + 0x0)) = 0x100D;
    goto L_8C0910E0;
    L_8C090FC0:;
    *(unsigned int *)(((int)stk + 4)) = (0x8C317254 + v0_1);
    *(int *)((int)stk + 0) = (0x8C317254 + v0_1);
    *(unsigned int *)(((0x8C317254 + v0_1) + 0x0)) = (FUN_8c020624(0x18));
    if (((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) != 0)) goto L_8C090FF4;
    *(unsigned int *)(((int)stk + 4)) = (v0_1 + v0_3);
    FUN_8c02064c((v0_1 + v0_3));
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = v0_4;
    *(unsigned int *)((v0_0 + 0x0)) = 0x1010;
    goto L_8C0910E0;
    L_8C090FF4:;
    v0_6 = FUN_8c0881cc(v0_2);
    *(unsigned int *)(((int)stk + 4)) = v0_3;
    v0_5 = ((short)v0_6);
    if (((short)v0_6 != 0x7FFF)) goto L_8C09102C;
    v0_2 = *(int *)(((int)stk + 4));
    *(unsigned int *)(((int)stk + 8)) = (v0_2 + v0_1);
    FUN_8c02064c((v0_2 + v0_1));
    *(unsigned int *)(((int)stk + 4)) = (0x8C317254 + v0_1);
    FUN_8c02064c((0x8C317254 + v0_1));
    *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x0)) = v0_4;
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = v0_4;
    *(unsigned int *)((v0_0 + 0x0)) = 0x100D;
    goto L_8C0910E0;
    L_8C09102C:;
    if ((v0_5 != 0x7FFD)) goto L_8C091060;
    *(unsigned short *)(((*(int *)((v0_1 + (*(int *)(((int)stk + 4)))))) + 0xA)) = 0x1;
    L_8C091076:;
    v0_5 = (v0_3);
    if (((unsigned short)(*(short *)(((0xA + (*(int *)((v0_3 + v0_1)))) + 0x0))) != 0x7FFF)) goto L_8C091094;
    *(unsigned short *)(((*(int *)((v0_5 + v0_1))) + 0xA)) = 0x1;
    L_8C091094:;
    *(unsigned int *)(((int)stk + 4)) = (0x8C317284 + v0_1);
    *(int *)((int)stk + 0) = (0x8C317284 + v0_1);
    v0_5 = (((struct o14_short *)0x8C0D35A4)->v);
    *(unsigned int *)(((0x8C317284 + v0_1) + 0x0)) = (FUN_8c020624((((v0_5 << 1) + v0_5) << 2)));
    if (((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) != 0)) goto L_8C0910E6;
    *(unsigned int *)(((int)stk + 4)) = (v0_1 + v0_3);
    FUN_8c02064c((v0_1 + v0_3));
    *(unsigned int *)(((int)stk + 8)) = (0x8C317254 + v0_1);
    FUN_8c02064c((0x8C317254 + v0_1));
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = v0_4;
    *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x0)) = v0_4;
    *(unsigned int *)((v0_0 + 0x0)) = 0x1010;
    goto L_8C0910E0;
    L_8C0910E6:;
    (((struct o4_ushort *)0x8C0D35A4)->v) = (((((struct o4_short *)0x8C0D35A4)->v)) + 0x1);
    v0_0 = (v0_2);
    goto L_8C0910F0;
    L_8C091060:;
    v0_5 = *(int *)((v0_1 + (*(int *)(((int)stk + 4)))));
    *(int *)((int)stk + 0) = (0xA + v0_5);
    *(unsigned short *)(((0xA + v0_5) + 0x0)) = (FUN_8c090960((*(int *)(((int)stk + 8)))));
    goto L_8C091076;
}
