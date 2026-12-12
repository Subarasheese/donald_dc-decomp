/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_h): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o10C4_int { char p[0x10C4]; int v; };
struct o12_uchar { char p[0x12]; unsigned char v; };
struct o138_int { char p[0x138]; int v; };
struct o138_uint { char p[0x138]; unsigned int v; };
struct o13C_uint { char p[0x13C]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o140_int { char p[0x140]; int v; };
struct o140_uint { char p[0x140]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_uchar { char p[0x1C]; unsigned char v; };
struct o20_float { char p[0x20]; float v; };
struct o25_uchar { char p[0x25]; unsigned char v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o48_ushort { char p[0x48]; unsigned short v; };
struct o50_ushort { char p[0x50]; unsigned short v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o75_uchar { char p[0x75]; unsigned char v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_short { char p[0x84]; short v; };
struct oAC_int { char p[0xAC]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_short { char p[0xC]; short v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC8_int { char p[0xC8]; int v; };
int FUN_0c187a88(int, int, int, int);
int FUN_8c010ab8(void);
int FUN_8c010ae0(void);
int FUN_8c010fa0(int);
int FUN_8c011cc0(int, int);
int FUN_8c011de0(int);
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c018400(int, int);
int FUN_8c018680(int);
int FUN_8c0199c4(int);
int FUN_8c043940(int, int);
int FUN_8c044212(int);
int FUN_8c044fc0(int);
int FUN_8c046ec0(int, int, int, int);
int FUN_8c047ede(int);
int FUN_8c0480a0(int, int);
int FUN_8c0482d0(int);
int FUN_8c04a13a(void);
int FUN_8c04a1bc(int, int, int, int);
int FUN_8c04a4a0(int);
int FUN_8c04c31e(int);
int FUN_8c04c3fe(int);
int FUN_8c04c61c(void);
int FUN_8c04dbc0(void);
int FUN_8c050360(void);
int FUN_8c050764(int);
int FUN_8c050ba0(int);
int FUN_8c050c0a(int, float, float, float);
int fn_vMSSoundFreeInitValueSAI(int);
int FUN_8c05159a(void);
int FUN_8c052e80(int, int, int);
int FUN_8c054a00(int, int);
int FUN_8c05569a(void);
int FUN_8c05d0ca(int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e8c4(int, int, int);
int FUN_8c060912(int, int, int, int);
int FUN_8c064e90(int);
int FUN_8c064eb8(int);
int FUN_8c065166(int);
int FUN_8c065f4c(void);
int FUN_8c068580(int, int, int);
int FUN_8c0686b8(int, int, int);
int FUN_8c071640(int);
int FUN_8c0721b8(int);
int FUN_8c0739a0(int, int, int);
int FUN_8c073a4a(int, int, int);
int FUN_8c073abc(int, int, int);
int FUN_8c073b40(int, int);
int FUN_8c074080(int, int);
int FUN_8c07ac26(int, int);
int FUN_8c080880(int);
int FUN_8c0808ba(void);
int FUN_8c08268c(int, int, int);
int FUN_8c082a82(int);
int FUN_8c094484(void);
int FUN_8c09af60(int, int, int);
int FUN_8c09c344(void);
int FUN_8c09d048(int, int, int, int);
int FUN_8c09d894(int);
int FUN_8c0cf070(void);
int FUN_8c0cf088(int);
int FUN_8c0d6fc8(int, int);
int _add(int, int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int _lsft(int, int);
int _lsfts(int, int, int);
int gdFsDaGetInfo(int, int);
int gdFsReopenHn(int, int, int, int);
int get_data(int);
int kmyRegisterBGPlane(int);
int make_header(int, int);
int mpdrv_clear_deviceinfo(int);
int mpdrv_make_deviceinfo(int, int, int);
int mpdrv_swaplong(int, int);
int syBtExit(void);
int thunk_FUN_8c0e69fe(int);
int FUN_8c04be80(void);
int FUN_8c02de30(int a4, int a5, int a6, int a7);
int FUN_8c027902(int a4, int a5, int a6, float f4);
int FUN_8c055360(int a4, int a5, float f4, float f5);
int FUN_8c0709fe(int a4, int a5, int a6);
int FUN_8c04cbee(void);
int FUN_8c0521c8(int a4);
int FUN_8c09f9ca(int a4, int a5, int a6, int a7);
int FUN_8c0305b8(int a4, int a5, int a6, int a7);
int FUN_8c04a0a4(int a4);
int FUN_8c051504(int a4);
int FUN_8c055604(int a4);
float FUN_8c05e40c(int a4, int a5);
int FUN_8c0755dc(int a4, int a5, int a6, int a7);
int fn_p_stNullVector(int a4, int a5, int a6, int a7);
int fn_p_stListEnsembleProcedure(int a4, int a5, int a6, int a7);
int FUN_8c0662cc(int a4);
int FUN_8c0723e0(int a4, int a5);
int FUN_8c089510(int a4);
int FUN_8c095440(int a4, int a5, int a6, int a7);
int FUN_8c09d518(int a4);
int FUN_8c0b5bcc(int a4, int a5, int a6, int a7);
int FUN_8c0d3818(int a4);
int sdSetHostCmd(int a4, int a5, int a6, int a7);
int mpdrv_make_rootdevicedata(int a4, int a5, int a6, int a7);
float FUN_8c03ac56(int a4);
int FUN_8c047a3a(int a4);
int FUN_8c04a540(int a4);
int FUN_8c0501e0(void);
int FUN_8c05b160(void);
int FUN_8c0695b0(int a4, int a5, int a6);
int FUN_8c06ee64(int a4, int a5, int a6, int a7);
int FUN_8c088fa0(int a4, int a5);
int SAI_fn_hCreateAListEntry(void);
int FUN_8c011040(int a4);
int FUN_8c011ec0(int a4, int a5, int a6, float f4);
int fn_vBrainFree(int a4);
int FUN_8c04f880(int a4);
int FUN_8c0503ee(void);
int FUN_8c05047e(int a4);
int FUN_8c053020(int a4);
int FUN_8c0556fe(int a4);
int FUN_8c06db7a(int a4, int a5, int a6);
int FUN_8c080920(int a4);
int FUN_8c082d38(int a4, int a5, int a6, int a7);
int FUN_8c099456(int a4, int a5);
int gdFsReqDrvStatG(int a4, int a5, int a6, int a7);
int FUN_8c0e18a6(int a4, int a5, int a6, int a7);
int FUN_8c0e215e(int a4, int a5, int a6, int a7);


int FUN_8c027902(int a4, int a5, int a6, float f4)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    t2 = *(int *)0x8C0CD380;
    t3 = 0x0;
    if ((unsigned int)0x0 < (unsigned int)t2) {
        t4 = 0x0;
        if ((*(int *)0x8C174CE8) != a4) {
            t5 = 0x0;
            t6 = 0x0;
            for (;;) {
                t6 = (t6 + 0x1);
                if (((unsigned int)t6 < (unsigned int)t2) && (t0 = t6, t0 = (t0 << 2), t0 = (t0 << 2), t1 = *(int *)((t0 + 0x8C174CE8)), t5 = t1, t5 != a4)) continue;
                break;
            }
            t4 = t6;
        }
        t0 = 0x8C174CE8;
        t3 = t4;
    }
    t1 = t0;
    if ((int)t3 < (int)0xA) {
        *(unsigned int *)(((((t3 << 2) << 2) + 0x8C174CE8) + 0x0)) = a4;
        *(unsigned int *)(((((t3 << 2) << 2) + 0x8C174CE8) + 0x4)) = a5;
        *(unsigned int *)(((((t3 << 2) << 2) + 0x8C174CE8) + 0x8)) = a6;
        (((struct oC_float *)((((t3 << 2) << 2) + 0x8C174CE8)))->v) = f4;
        t1 = 0xC;
    }
    if (t3 == (*(int *)0x8C0CD380)) {
        *(unsigned int *)0x8C0CD380 = ((*(int *)0x8C0CD380) + 0x1);
    }
    t0 = t1;
    if ((*(int *)(((((t3 << 2) << 2) + 0x8C174CE8) + 0x8))) == 0) {
        t2 = t1;
        if ((unsigned int)t3 < (unsigned int)((*(int *)0x8C0CD380) - 1)) {
            t1 = t3;
            for (;;) {
                t4 = FUN_0c187a88((((t1 << 2) << 2) + 0x8C174CE8), ((((t1 << 2) << 2) + 0x8C174CE8) + 0x10), 0x10, t3);
                t1 = (t1 + 0x1);
                if ((unsigned int)t1 >= (unsigned int)((*(int *)0x8C0CD380) - 1)) {
                    break;
                }
            }
            t2 = t4;
        }
        *(unsigned int *)0x8C0CD380 = ((*(int *)0x8C0CD380) - 1);
        t0 = t2;
    }
    return t0;
}


int FUN_8c055360(int a4, int a5, float f4, float f5)
{
    int stk[9];
    register int t1;
    register int t3;
    register int t24;
    register int t13;
    register int t5;
    register int t6;
    register int t7;
    register int t34;

    t1 = *(int *)(((*(int *)((a4 + 0x4))) + 0x0));
    t3 = *(int *)(((*(int *)((t1 + 0x4))) + 0x0));
    t24 = 0x0;
    if (t3 != 0) {
        (((struct o0_float *)0x8C306258)->v) = 1.0f;
        (((struct o4_float *)0x8C306258)->v) = 0.0f;
        (((struct o8_float *)0x8C306258)->v) = 0.0f;
        (((struct oC_float *)0x8C306258)->v) = 0.0f;
        (((struct o10_float *)0x8C306258)->v) = 1.0f;
        (((struct o14_float *)0x8C306258)->v) = 0.0f;
        (((struct o18_float *)0x8C306258)->v) = 0.0f;
        (((struct o1C_float *)0x8C306258)->v) = 0.0f;
        (((struct o20_float *)0x8C306258)->v) = 1.0f;
        t13 = 0x0;
        if ((int)((short)a5 + 0x1) <= (int)(unsigned short)((((struct o84_short *)(t1))->v))) {
            t5 = 0x0;
            t6 = ((short)a5 + 0x1);
            for (;;) {
                t7 = FUN_8c08268c(t3, t6, ((int)stk + 0));
                if (t7 != 0) {
                    FUN_8c05e8c4(0x8C306258, 0x8C306258, ((int)stk + 0));
                    t5 = 0x1;
                }
                t6 = (t6 + 0x1);
                if ((int)t6 > (int)(unsigned short)((((struct o84_short *)(t1))->v))) {
                    break;
                }
            }
            t13 = t5;
        }
        t24 = t13;
    }
    t34 = 0x0;
    if ((unsigned char)t24 != 0) {
        t34 = 0x8C306258;
    }
    return t34;
}


int FUN_8c09f9ca(int a4, int a5, int a6, int a7)
{
    int stk[6];
    register int t2;
    register int t8;
    register int t11;
    register int t16;
    register int t17;
    register int t18;
    register int t19;
    register int t9;
    int t10;
    int t21;
    int t31;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    *(unsigned int *)(((int)stk + 8)) = a7;
    t2 = FUN_8c047ede((*(int *)(((*(int *)((a7 + 0x4))) + 0x14))));
    t11 = *(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x4))) + 0x0));
    t8 = (FUN_8c05e612((((int)stk + 0) + 0xC), (*(int *)(((int)stk + 0))), a4));
    for (;;) {
        if (t11 == 0) {
            t8 = 0x0;
            return t8;
        }
        t16 = *(int *)((t11 + 0x0));
        t17 = *(int *)((t16 + 0x4));
        t18 = *(int *)((t17 + 0x14));
        t19 = *(int *)((t17 + 0x4));
        if (t18 != 0) {
            t10 = 0x8C05571E;
            t8 = (FUN_8c047ede(t18));
            t9 = (unsigned char)t2;
            t8 = (unsigned char)t8;
            if (t8 != t9) {
                if ((t19 != 0) && (t21 = *(int *)((t19 + 0x20)), t9 = t21, t10 = 0x2000000, (t9 & t10) != 0)) {
                    t8 = (*(int *)((t16 + 0x10)));
                    if (t8 != 0) {
                        t8 = (FUN_8c09af60(a4, (((int)stk + 0) + 0xC), t16));
                        t8 = (unsigned char)t8;
                        if (t8 != 0) {
                            break;
                        }
                        t11 = (*(int *)((t11 + 0x4)));
                        continue;
                    }
                    t11 = (*(int *)((t11 + 0x4)));
                    continue;
                }
                t11 = (*(int *)((t11 + 0x4)));
                continue;
            }
            t8 = (*(int *)((t16 + 0x10)));
            if (t8 != 0) {
                t8 = (FUN_8c09af60(a4, (((int)stk + 0) + 0xC), t16));
                t8 = (unsigned char)t8;
                if (t8 != 0) {
                    break;
                }
                t11 = (*(int *)((t11 + 0x4)));
                continue;
            }
            t11 = (*(int *)((t11 + 0x4)));
            continue;
        }
        if ((t19 != 0) && (t31 = *(int *)((t19 + 0x20)), t9 = t31, t10 = 0x2000000, (t9 & t10) != 0)) {
            t8 = (*(int *)((t16 + 0x10)));
            if (t8 != 0) {
                t8 = (FUN_8c09af60(a4, (((int)stk + 0) + 0xC), t16));
                t8 = (unsigned char)t8;
                if (t8 != 0) {
                    break;
                }
                t11 = (*(int *)((t11 + 0x4)));
                continue;
            }
            t11 = (*(int *)((t11 + 0x4)));
            continue;
        }
        t11 = (*(int *)((t11 + 0x4)));
    }
    return 0x1;
}


float FUN_8c05e40c(int a4, int a5)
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
    register float u9;
    register float u10;

    u0 = *(float *)((a5 + 0x0));
    u1 = (((struct o4_float *)(a5))->v);
    u2 = (((struct o4_float *)((a5 + 0x4)))->v);
    u3 = (((struct o8_float *)(((a5 + 0x4) + 0x4)))->v);
    u4 = (((struct o4_float *)((((a5 + 0x4) + 0x4) + 0x8)))->v);
    u5 = (((struct o4_float *)(((((a5 + 0x4) + 0x4) + 0x8) + 0x4)))->v);
    u6 = (((struct o8_float *)((((((a5 + 0x4) + 0x4) + 0x8) + 0x4) + 0x4)))->v);
    u7 = (((struct o4_float *)(((((((a5 + 0x4) + 0x4) + 0x8) + 0x4) + 0x4) + 0x8)))->v);
    u8 = (((struct o4_float *)((((((((a5 + 0x4) + 0x4) + 0x8) + 0x4) + 0x4) + 0x8) + 0x4)))->v);
    u9 = (u5 * u7);
    *(float *)((a4 + 0x0)) = (((u4 * u8)) - u9);
    u9 = (u1 * u8);
    (((struct o4_float *)(a4))->v) = (((u2 * u7)) - u9);
    u9 = (u2 * u4);
    (((struct o4_float *)((a4 + 0x4)))->v) = (((u1 * u5)) - u9);
    u9 = (u5 * u6);
    u10 = (((u3 * u8)) - u9);
    u10 = -u10;
    (((struct o8_float *)(((a4 + 0x4) + 0x4)))->v) = u10;
    u9 = (u2 * u6);
    (((struct o4_float *)((((a4 + 0x4) + 0x4) + 0x8)))->v) = (((u0 * u8)) - u9);
    u8 = (u0 * u5);
    (((struct o4_float *)(((((a4 + 0x4) + 0x4) + 0x8) + 0x4)))->v) = (((u2 * u3)) - u8);
    u2 = (u4 * u6);
    (((struct o8_float *)((((((a4 + 0x4) + 0x4) + 0x8) + 0x4) + 0x4)))->v) = (((u3 * u7)) - u2);
    u2 = (u0 * u7);
    u5 = (u1 * u3);
    (((struct o4_float *)(((((((a4 + 0x4) + 0x4) + 0x8) + 0x4) + 0x4) + 0x8)))->v) = (((u1 * u6)) - u2);
    (((struct o4_float *)((((((((a4 + 0x4) + 0x4) + 0x8) + 0x4) + 0x4) + 0x8) + 0x4)))->v) = (((u0 * u4)) - u5);
    return u10;
}



float FUN_8c03ac56(int a4)
{
    int stk[1];
    register float u11;
    register float u14;
    register float u17;
    register float u22;
    register float u25;
    register float u26;
    register float u27;
    register float u28;
    register float u5;

    if (((*(int *)(((int)_builtin_get_gbr() + 92))) & 2) != 0) {
        u5 = ((((struct o4_float *)0x8C23FDB0)->v));
    } else {
        u5 = ((((struct o0_float *)0x8C23FDB0)->v));
    }
    *(float *)((((int)stk + 0) + 0x0)) = (((((((struct o2C_float *)0x8C23FDB0)->v)) + ((((struct o4_float *)(a4))->v))) + ((((struct o8_float *)(a4))->v))) + u5);
    u11 = *(float *)((a4 + 0x0));
    u14 = u11;
    u14 = u14 + ((((struct o0_float *)0x8C23FDF4)->v)) * (*(float *)((0x8C23FBA8 + (((*(int *)(((int)stk + 0))) & 0x3F) << 2))));
    *(float *)((((int)stk + 0) + 0x0)) = (((((((struct o30_float *)0x8C23FDB0)->v)) + u11) + ((((struct o8_float *)(a4))->v))) + u5);
    u17 = (((struct o4_float *)(a4))->v);
    u22 = u17;
    u22 = u22 + ((((struct o4_float *)0x8C23FDF4)->v)) * (*(float *)((0x8C23FBA8 + (((*(int *)(((int)stk + 0))) & 0x3F) << 2))));
    *(float *)((((int)stk + 0) + 0x0)) = (((((((struct o34_float *)0x8C23FDB0)->v)) + u17) + (*(float *)((a4 + 0x0)))) + u5);
    u25 = *(float *)((0x8C23FBA8 + (((*(int *)(((int)stk + 0))) & 0x3F) << 2)));
    u26 = (((struct o8_float *)0x8C23FDF4)->v);
    u27 = (((struct o8_float *)(a4))->v);
    *(float *)((a4 + 0x0)) = u14;
    u28 = u27;
    u28 = u28 + u26 * u25;
    (((struct o4_float *)(a4))->v) = u22;
    (((struct o8_float *)(a4))->v) = u28;
    return u26;
}


int FUN_8c0501e0(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = (((struct o0_int *)0x8C305DF8)->v);
    t1 = 0x0;
    if (t0 != 0) {
        t1 = (*(int *)((t0 + 0x0)));
    }
    if (t0 != 0) {
        t2 = t1;
        t1 = t0;
        for (;;) {
            t0 = FUN_8c018680((*(int *)((t1 + 0xC))));
            if ((*(int *)((t1 + 0x0))) != 0) {
                *(unsigned int *)(((*(int *)((t1 + 0x0))) + 0x4)) = (*(int *)((t1 + 0x4)));
            }
            if ((*(int *)((t1 + 0x4))) != 0) {
                *(unsigned int *)(((*(int *)((t1 + 0x4))) + 0x0)) = (*(int *)((t1 + 0x0)));
            }
            if ((*(int *)((t1 + 0x8))) != 0) {
                t3 = *(int *)((t1 + 0x8));
                *(unsigned int *)((t3 + 0x8)) = ((*(int *)((t3 + 0x8))) - 1);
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
            t1 = t2;
            if (t1 != 0) {
                t2 = (*(int *)((t1 + 0x0)));
            } else {
                t2 = 0x0;
            }
            if (t1 == 0) {
                break;
            }
        }
        t1 = t0;
    }
    (((struct o0_uint *)0x8C305DF8)->v) = 0x0;
    (((struct o4_uint *)0x8C305DF8)->v) = 0x0;
    (((struct o8_uint *)0x8C305DF8)->v) = 0x0;
    return t1;
}
