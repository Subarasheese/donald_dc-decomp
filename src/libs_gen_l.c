/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_l): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_int { char p[0x10]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18C_int { char p[0x18C]; int v; };
struct o18C_uint { char p[0x18C]; unsigned int v; };
struct o190_uint { char p[0x190]; unsigned int v; };
struct o194_int { char p[0x194]; int v; };
struct o194_uint { char p[0x194]; unsigned int v; };
struct o198_uint { char p[0x198]; unsigned int v; };
struct o19C_uint { char p[0x19C]; unsigned int v; };
struct o1A0_uint { char p[0x1A0]; unsigned int v; };
struct o1A4_uint { char p[0x1A4]; unsigned int v; };
struct o1A8_int { char p[0x1A8]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1D6_uchar { char p[0x1D6]; unsigned char v; };
struct o1D7_uchar { char p[0x1D7]; unsigned char v; };
struct o28_float { char p[0x28]; float v; };
struct o2A8_int { char p[0x2A8]; int v; };
struct o3_uchar { char p[0x3]; unsigned char v; };
struct o30_float { char p[0x30]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_float { char p[0x40]; float v; };
struct o44_float { char p[0x44]; float v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o60_int { char p[0x60]; int v; };
struct o64_float { char p[0x64]; float v; };
struct o68_int { char p[0x68]; int v; };
struct o72_short { char p[0x72]; short v; };
struct o75_uchar { char p[0x75]; unsigned char v; };
struct o76_uchar { char p[0x76]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_uchar { char p[0x8]; unsigned char v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o9_uchar { char p[0x9]; unsigned char v; };
struct o90_float { char p[0x90]; float v; };
struct o94_float { char p[0x94]; float v; };
struct o98_float { char p[0x98]; float v; };
struct oA_uchar { char p[0xA]; unsigned char v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB_uchar { char p[0xB]; unsigned char v; };
struct oC_float { char p[0xC]; float v; };
struct oC_short { char p[0xC]; short v; };
struct oC_uchar { char p[0xC]; unsigned char v; };
struct oD_uchar { char p[0xD]; unsigned char v; };
int FUN_8c011382(int);
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c012840(int, int);
int FUN_8c012acc(int);
int FUN_8c01315c(int, int, int, int, int, int, int, int);
int FUN_8c014f10(int, int, int);
int FUN_8c0151c8(int, int);
int FUN_8c0163ce(int, int);
int FUN_8c018cb6(int);
int FUN_8c0199c4(int);
int FUN_8c01a7e0(int, int, int, int, float, float, float);
int FUN_8c029220(int, int, int, int);
int FUN_8c038230(void);
int FUN_8c038238(void);
int FUN_8c03aa7a(int);
int FUN_8c03aa80(void);
int FUN_8c03aa92(void);
int FUN_8c043a80(int, int);
int FUN_8c044212(int);
int FUN_8c046e40(int, int, int, int);
int FUN_8c04a0a0(void);
int FUN_8c04a8b8(int);
int FUN_8c04b38c(int);
int FUN_8c050940(int);
int FUN_8c050ba6(int);
extern int FUN_8c052360();
int FUN_8c055420(int);
int FUN_8c055ae2(int, int);
int FUN_8c0585d0(int);
int FUN_8c05a40e(int);
int FUN_8c05b560(int);
int FUN_8c05bcb8(int);
int FUN_8c05c4ba(void);
int FUN_8c05c88c(void);
int FUN_8c05cddc(int);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int FUN_8c06142a(int, int);
int sndmem_ReportError(void);
int FUN_8c064160(int, int, int, int);
int FUN_8c064566(int);
int FUN_8c0645a2(int, int, int, int);
int FUN_8c064640(void);
int FUN_8c064a82(int, int);
int FUN_8c064e90(int);
int FUN_8c0686b8(int, int, int);
int FUN_8c0686d0(void);
int fn_ucIsRuleInActionTable(int, int);
int fn_vInitActionTableEntry(int, int, int, int, int);
int fn_p_stGetTableAction(int, int);
int FUN_8c071d06(int, int);
int FUN_8c071ed2(int, int);
int FUN_8c0721b8(int);
int fn_p_stIntelligenceEvalTreeEngine(int, int, int);
int FUN_8c0735a0(int, int);
int FUN_8c074080(int, int);
int FUN_8c07621a(int, int, int, int, int, int);
int FUN_8c076800(int, int);
int FUN_8c0827c0(int, int);
int FUN_8c0833c0(int, int);
int FUN_8c085660(int, int, int);
int FUN_8c086d6c(int, int);
int FUN_8c087e94(int);
int FUN_8c087f80(void);
int FUN_8c088400(void);
int FUN_8c0887dc(int);
int FUN_8c088bc0(void);
int FUN_8c094480(int, int);
int FUN_8c0944fa(int, int);
int FUN_8c09458c(int, int);
int FUN_8c094dfa(int, int, int, int);
int FUN_8c095544(int);
int FUN_8c095e90(int);
int FUN_8c0968da(int);
int FUN_8c09690e(int, int);
int FUN_8c096f6a(int, int, int, int);
int FUN_8c09a616(int, int, int);
int FUN_8c09d1a0(int, int);
int FUN_8c09d894(int);
int FUN_8c09dd40(int, int);
int FUN_8c09e064(int);
int FUN_8c09e160(int);
int FUN_8c09e53e(int);
int FUN_8c09ea62(int);
int FUN_8c09f000(int);
int FUN_8c09f2f2(int);
int FUN_8c0a0ac0(int, int, int);
int FUN_8c0a0b96(int);
int FUN_8c0a0c20(int);
int FUN_8c0a12a0(int, int);
int FUN_8c0a131c(int, int);
int FUN_8c0a16c0(int);
int FUN_8c0a16de(int);
int FUN_8c0ab4c6(int, int);
int FUN_8c0cede4(int);
int FUN_8c0d6fc8(int, int);
int FUN_8c0e95c2(int);
int FUN_8c0efa20(int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
extern float _builtin_sqrtf(float);
int direntry(int, int);
int get_fat(int, int);
int read_dir(int);
int read_fat(int);
int sdMemBlkDmaTransfer(int, int);
int sdMemBlkExecuteCallback(int, int, int, int);
int sdMemBlkQueGetPushNum(int);
int sdMemBlkQuePop(int, int);
int sdSetHostCmd(int);
int search_dir(int, int, int);
int strncpy(int, int, int);
extern int vmsfs_isformat();
int FUN_8c06f140(int a4, int a5);
int FUN_8c0a1100(int a4);
int FUN_8c076c00(int a4, int a5, int a6, int a7);
int check_file_correct(int a4, int a5);
int FUN_8c03994a(void);
int FUN_8c060974(int a4, int a5, int a6, int a7);
int FUN_8c09a15c(int a4, int a5, int a6, int a7);
void FUN_8c0f2814(int a4, int a5, int a6, int a7);
int FUN_8c09a800(int a4);
int FUN_8c044ea0(void);
int fn_p_st_SPO_SetDrawFlag(int a4, int a5, int a6, int a7);
int FUN_8c063820(int a4, int a5);
int FUN_8c071f80(int a4, int a5, int a6);
int fn_ucIntelligenceScheduleEngine(int a4, int a5, int a6);
int FUN_8c0735cc(int a4, int a5, int a6);
int FUN_8c095800(int a4, int a5, int a6, int a7);
int FUN_8c0a11c0(int a4, int a5);
int FUN_8c0b057c(int a4, int a5, int a6);
int kmytex_FBAllocEntry(void);
int FUN_8c0168a0(int a4, int a5);
int FUN_8c0554a0(int a4);
int fn_vSectInfoInitForSingleCharacter(int a4, int a5);
int FUN_8c082a9a(int a4);
int FUN_8c089380(int a4);
int FUN_8c092de0(int a4);
int FUN_8c092f20(int a4, int a5);
int FUN_8c098a42(void);
void FUN_8c09d6ae(int a4, int a5, int a6);
int FUN_8c0f0044(int a4, int a5);
int FUN_8c011de0(int a4);
int FUN_8c013240(int a4);
int FUN_8c01f560(int a4, int a5, int a6, float f4);
int fn_p_stSectorCondition(int a4, int a5, int a6);
int FUN_8c05ce20(void);
int FUN_8c071bb8(int a4);
int FUN_8c073abc(int a4, int a5, int a6);
int FUN_8c0793de(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c07bdbc(int a4);
int FUN_8c09f4a0(int a4);
int FUN_8c0a291a(int a4);
int AI_fn_p_stIsOfFamilyOrModel(int a4, int a5, int a6, int a7);
int check_cache(int a4);
int FUN_8c04a13a(void);
int FUN_8c04f0e0(int a4);
int FUN_8c06b696(int a4, int a5, int a6);
int sdMemBlkQueInit(int a4, int a5);
int FUN_8c02d924(int a4, int a5);
int FUN_8c02f5ba(int a4, int a5);


int FUN_8c076c00(int a4, int a5, int a6, int a7)
{
    int stk[53];
    register int t7;
    register int t11;
    register int t21;

    *(unsigned int *)(((int)stk + 0)) = a4;
    FUN_8c046e40((*(int *)(((*(int *)((a4 + 0x4))) + 0x10))), a5, a6, a7);
    FUN_8c076800((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x4));
    t7 = 0x0;
    if (((unsigned short)((((struct o72_short *)((*(int *)(((int)stk + 16)))))->v)) & 0x4000) != 0) {
        t7 = 0x1;
    }
    (((struct o0_uchar *)0x8C31C118)->v) = t7;
    t11 = 0x0;
    if (((unsigned short)((((struct o72_short *)((*(int *)(((int)stk + 16)))))->v)) & 32) != 0) {
        t11 = 0x1;
    }
    (((struct o1_uchar *)0x8C31C118)->v) = t11;
    *(unsigned char *)0x8C0D47FA = 0x1;
    FUN_8c09e064((((int)stk + 0) + 0x4));
    FUN_8c09e160((((int)stk + 0) + 0x4));
    FUN_8c09e53e((((int)stk + 0) + 0x4));
    FUN_8c09ea62((((int)stk + 0) + 0x4));
    t21 = 0x68;
    if (((((struct o68_int *)((*(int *)(((int)stk + 20)))))->v)) != 0) {
        FUN_8c0a0b96((((int)stk + 0) + 0x4));
        t21 = (FUN_8c0a0c20((((int)stk + 0) + 0x4)));
    }
    return t21;
}


int FUN_8c044ea0(void)
{
    int stk[8];
    register int t0;
    register int t1;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t11;
    register int t60;
    register int t61;
    register int t65;
    register int t3;
    register int t4;
    register int t5;
    int t6;
    register int t58;

    t0 = (((struct o0_int *)0x8C0CC8D0)->v);
    t1 = (((struct o18_int *)0x8C0CC8D0)->v);
    t8 = (((struct o10_int *)0x8C0CC8D0)->v);
    if ((unsigned int)t1 < (unsigned int)((t0 << 2) + t1)) {
        t7 = 0x8C0CC8D0;
        t9 = t1;
        for (;;) {
            t10 = *(int *)((t8 + 0x4));
            t11 = *(int *)((t10 + 0x4));
            t60 = t6;
            t61 = t7;
            if (t11 != 0) {
                t3 = 0x10;
                t3 = (*(signed char *)((t11 + t3)));
                t3 = (unsigned char)t3;
                if (t3 == 7) {
                    t3 = (*(int *)((t9 + 0x0)));
                    t4 = 0x25;
                    t3 = (*(int *)((t3 + 0x4)));
                    t3 = (*(int *)((t3 + 0x4)));
                    t3 = (*(signed char *)((t4 + t3)));
                    t3 = (unsigned char)t3;
                    if ((t3 & 4) != 0) {
                        t3 = 0x1;
                    } else {
                        t3 = 0x0;
                    }
                    t3 = (unsigned char)t3;
                    if (t3 == 1) {
                        t5 = (*(int *)((t11 + 0x20)));
                        t6 = 0x20000;
                        if ((t5 & t6) != 0) {
                            t5 = 0x8C0633A0;
                            t7 = t8;
                            t3 = (FUN_8c055420(t7));
                            if (t3 != 0) {
                                t7 = t10;
                                t3 = (((int (*)(int, int, int, int, int, int, int, int, int, int, int, int))(FUN_8c052360))(t7, 0x0, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28)));
                            }
                        } else {
                            t58 = t4;
                            t60 = t6;
                            t61 = t7;
                        }
                    } else {
                        t7 = t10;
                        t3 = (((int (*)(int))(FUN_8c052360))(t7));
                    }
                } else {
                    t5 = (*(int *)((t11 + 0x20)));
                    t6 = 0x20000;
                    if ((t5 & t6) != 0) {
                        t7 = t8;
                        t3 = (FUN_8c055420(t7));
                        if (t3 != 0) {
                            t7 = t10;
                            t3 = (((int (*)(int, int, int, int, int, int, int, int, int, int, int, int))(FUN_8c052360))(t7, 0x0, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28)));
                        }
                    } else {
                        t58 = t4;
                        t60 = t6;
                        t61 = t7;
                    }
                }
            } else {
                t58 = t4;
            }
            t4 = t58;
            t5 = (*(int *)((t9 + 0x0)));
            t6 = t60;
            t7 = t61;
            if (t5 == 0) {
                *(unsigned int *)((t8 + 0x14)) = 0x0;
            }
            t9 = (t9 + 0x4);
            t8 = (t8 + 0x48);
            if ((unsigned int)t9 >= (unsigned int)((t0 << 2) + t1)) {
                break;
            }
        }
        t65 = t3;
    }
    return t65;
}


int FUN_8c063820(int a4, int a5)
{
    int stk[129];
    register int t0;
    register int t7;
    register int t4;

    *(unsigned int *)(((int)stk + 0)) = a4;
    t0 = 0x0;
    for (;;) {
        if ((int)t0 >= (int)(*(int *)0x8C0D037C)) {
            return (strncpy(a5, (*(int *)(((int)stk + 0))), 0x100));
        }
        for (t4 = 0; ; t4++) { *(unsigned char *)((0x104 + ((int)stk + 0)) + t4) = *(unsigned char *)(((t0 * 0xC34) + 0x8C309BDC) + t4); if (*(unsigned char *)(((t0 * 0xC34) + 0x8C309BDC) + t4) == 0) break; }
        FUN_8c09d1a0((0x104 + ((int)stk + 0)), (*(int *)(((int)stk + 0))));
        t7 = FUN_8c012840((0x104 + ((int)stk + 0)), 0x8C0C2554);
        if (t7 != 0) {
            break;
        }
        t0 = (t0 + 0x1);
    }
    FUN_8c012acc(t7);
    return (strncpy(a5, (0x104 + ((int)stk + 0)), 0x100));
}


int FUN_8c0735cc(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = *(signed char *)((a4 + 0x0));
    t1 = ((unsigned char)t0 + 0x1);
    if ((int)((unsigned char)t0 + 0x1) > (int)(unsigned char)a6) {
        t1 = (unsigned char)a6;
    }
    t2 = *(signed char *)((a4 + 0x1));
    if ((int)(unsigned char)t0 < (int)(unsigned char)t2) {
        t0 = *(signed char *)((a4 + 0x0));
        if ((int)(unsigned char)t0 > (int)(unsigned char)t1) {
            t3 = t0;
            t4 = ((((unsigned char)t0 << 2) + (a4 + 0x4)) + 0x4);
            t5 = ((a4 + 0x4) + (((unsigned char)t0 - 1) << 2));
            for (;;) {
                t3 = (t3 - 1);
                *(unsigned int *)(((t4 - 0x4) + 0x0)) = (*(int *)((t5 + 0x0)));
                t4 = (t4 - 0x4);
                t5 = (t5 - 4);
                if ((int)(unsigned char)t3 <= (int)(unsigned char)t1) {
                    break;
                }
            }
        }
        *(unsigned int *)(((((unsigned char)t1 << 2) + (a4 + 0x4)) + 0x0)) = a5;
        *(unsigned char *)((a4 + 0x0)) = ((*(signed char *)((a4 + 0x0))) + 0x1);
        return (unsigned char)t2;
    }
    return FUN_8c074080(0xE, 0x0);
}


int FUN_8c095800(int a4, int a5, int a6, int a7)
{
    int stk[6];
    register int t7;
    register int t8;
    register int t10;
    register int t12;

    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 8)) = a7;
    if ((*(int *)0x8C0D3F94) != 0) {
        *(unsigned int *)(((int)stk + 12)) = ((int)((*(int *)((a4 + 0x0))) - (*(int *)((a6 + 0x0)))) >> 8);
        *(unsigned int *)(((int)stk + 16)) = ((int)((*(int *)((a4 + 0x4))) - (*(int *)((a6 + 0x4)))) >> 8);
        *(unsigned int *)(((int)stk + 20)) = ((int)((*(int *)((a4 + 0x8))) - (*(int *)((a6 + 0x8)))) >> 8);
        t7 = FUN_8c0968da((((int)stk + 4) + 0x8));
        if ((t7 != 0) && ((int)t7 <= (int)0x400000)) {
            t8 = *(int *)0x8C0D3F94;
            t10 = FUN_8c09690e((*(int *)(((int)stk + 8))), (((int)stk + 4) + 0x8));
            *(int *)((int)stk + 0) = ((t8 * t7) - t10);
            t12 = FUN_8c09690e((*(int *)(((int)stk + 4))), (((int)stk + 0) + 0xC));
            return (FUN_8c06142a(((t8 * t7) - t12), ((t8 * t7) - t10)));
        }
        return 0x10000;
    }
    return 0x10000;
}


int FUN_8c0a11c0(int a4, int a5)
{
    int stk[11];
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    float s1;

    *(unsigned int *)(((int)stk + 16)) = a5;
    FUN_8c09dd40(a4, (((int)stk + 8) + 0x18));
    FUN_8c05e612((((int)stk + 8) + 0xC), (*(int *)(((int)stk + 16))), (a4 + 0x50));
    u3 = *(float *)(((int)stk + 20));
    u4 = *(float *)(((int)stk + 24));
    u5 = *(float *)(((int)stk + 28));
    *(int *)((int)stk + 4) = (0xB8 + a4);
    u6 = (u4 * u4);
    u6 = u6 + u3 * u3;
    *(int *)((int)stk + 0) = (((int)stk + 4) + 0x8);
    u7 = u6;
    u7 = u7 + u5 * u5;
    FUN_8c07621a((*(int *)((a4 + 0xC))), (((int)stk + 0) + 0x20), (((int)stk + 0) + 0x14), (((int)stk + 0) + 0x8), (((int)stk + 4) + 0x8), (0xB8 + a4));
    s1 = _builtin_sqrtf(u7);
    (((struct o18_float *)((*(int *)((a4 + 0xC)))))->v) = s1;
    (((struct o1C_float *)((*(int *)((a4 + 0xC)))))->v) = s1;
    (((struct o28_float *)((*(int *)((a4 + 0xC)))))->v) = (*(float *)(((int)stk + 8)));
    (((struct o30_float *)((*(int *)((a4 + 0xC)))))->v) = (*(float *)(((int)stk + 12)));
    return 0x30;
}


int FUN_8c0554a0(int a4)
{
    int stk[1];
    register int t2;
    register int t4;
    register int t6;
    register int t38;
    register int t30;
    register int t31;
    register int t32;
    register int t41;
    register int t34;

    t30 = *(int *)((a4 + 0x0));
    if (t30 == 2) {
        t2 = FUN_8c0585d0(a4);
        t41 = t2;
        if (t2 == 0) {
            t4 = FUN_8c044212((*(int *)((a4 + 0x4))));
            t41 = t4;
            if (t4 == 0) {
                t6 = *(int *)(((*(int *)((a4 + 0x4))) + 0x0));
                *(unsigned int *)(((int)stk + 0)) = ((((struct oA0_int *)(t6))->v));
                if (((((struct oA4_int *)(t6))->v)) != 0) {
                    FUN_8c0827c0(((int)stk + 0), ((((struct oA4_int *)(t6))->v)));
                    (((struct oA0_uint *)(t6))->v) = (*(int *)(((int)stk + 0)));
                    (((struct oA8_uint *)(t6))->v) = 0x0;
                    t41 = (FUN_8c043a80(t6, 0x78));
                } else {
                    (((struct oA0_uint *)(t6))->v) = 0x0;
                    (((struct oA8_uint *)(t6))->v) = 0x0;
                    (((struct oAC_uint *)(t6))->v) = 0x0;
                    t41 = 0xAC;
                }
            }
        }
    } else {
        t32 = *(int *)((a4 + 0x8));
        t38 = t30;
        if (t32 != 0) {
            t31 = a4;
            for (;;) {
                if (t32 != 0) {
                    t31 = t32;
                    t30 = (((int (*)(int))(FUN_8c0554a0))(t31));
                } else {
                    t34 = t31;
                }
                t32 = (*(int *)((t32 + 0x14)));
                t31 = t34;
                if (t32 == 0) {
                    break;
                }
            }
            t38 = t30;
        }
        t41 = t38;
    }
    return t41;
}


int fn_vSectInfoInitForSingleCharacter(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = *(int *)0x8C0CF088;
    t1 = *(int *)(((*(int *)((a4 + 0x4))) + 0x20));
    if (t0 != 0) {
        *(unsigned int *)((t1 + 0x0)) = t0;
    } else {
        t0 = FUN_8c09458c((*(int *)0x8C305100), a5);
        t2 = t0;
        if (t0 != 0) {
        } else {
            t2 = (FUN_8c064a82((*(int *)0x8C305100), ((*(int *)(((*(int *)0x8C305100) + 0x10))) - 1)));
        }
        *(unsigned int *)((t1 + 0x0)) = t2;
        if (a4 == (*(int *)0x8C157FAC)) {
            FUN_8c04b38c((*(int *)((t1 + 0x0))));
            FUN_8c011382((*(short *)0x8C157F04));
        }
    }
    FUN_8c094480((*(int *)((t1 + 0x4))), a4);
    t0 = *(int *)(((*(int *)((a4 + 0x4))) + 0x1C));
    if (t0 != 0) {
        t2 = (FUN_8c050ba6(t0));
        t3 = FUN_8c050940(t0);
        FUN_8c0944fa(t3, t2);
    }
    return FUN_8c055ae2((*(int *)((t1 + 0x0))), a4);
}


int FUN_8c092f20(int a4, int a5)
{
    int stk[3];

    FUN_8c05e612(((int)stk + 0), ((0xE0 + a4) + 0x58), ((a4 + 0x78) + 0x58));
    *(float *)(((int)stk + 0)) = ((1.0f / (float)a5) * (*(float *)(((int)stk + 0))));
    *(float *)(((int)stk + 4)) = ((1.0f / (float)a5) * (*(float *)(((int)stk + 4))));
    *(float *)(((int)stk + 8)) = ((1.0f / (float)a5) * (*(float *)(((int)stk + 8))));
    FUN_8c05e5f4(((0xE0 + a4) + 0x58), ((a4 + 0x78) + 0x58), ((int)stk + 0));
    (((struct o3C_float *)(a4))->v) = ((1.0f / (float)a5) * ((((struct o3C_float *)(a4))->v)));
    (((struct o4_float *)((a4 + 0x3C)))->v) = ((1.0f / (float)a5) * ((((struct o4_float *)((a4 + 0x3C)))->v)));
    (((struct o8_float *)((a4 + 0x3C)))->v) = ((1.0f / (float)a5) * ((((struct o8_float *)((a4 + 0x3C)))->v)));
    return 0x8;
}


int FUN_8c073abc(int a4, int a5, int a6)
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

    if ((int)(unsigned char)(*(signed char *)((a5 + 0x0))) > 0) {
        t3 = a6;
        t4 = 0x0;
        for (;;) {
            t6 = *(int *)(((((unsigned char)t4 << 2) + (a5 + 0x4)) + 0x0));
            t7 = 0x0;
            if (((int)(unsigned char)(*(signed char *)((a6 + 0x0))) > 0) && (t0 = *(int *)((a6 + 0x4)), t0 != t6)) {
                t8 = 0x0;
                for (;;) {
                    t8 = (t8 + 0x1);
                    if (((int)(unsigned char)t8 < (int)(unsigned char)(*(signed char *)((a6 + 0x0)))) && (t1 = *(int *)(((((unsigned char)t8 << 2) + (a6 + 0x4)) + 0x0)), t2 = t1, t2 != t6)) continue;
                    break;
                }
                t7 = t8;
            }
            if ((*(int *)(((((unsigned char)t7 << 2) + (a6 + 0x4)) + 0x0))) != t6) {
                t5 = (FUN_8c0735a0(a4, t6));
            } else {
                t6 = t2;
                t7 = t3;
            }
            t2 = t6;
            t3 = t7;
            t4 = (t4 + 0x1);
            if ((int)(unsigned char)t4 >= (int)(unsigned char)(*(signed char *)((a5 + 0x0)))) {
                break;
            }
        }
        t0 = t5;
    }
    return t0;
}


int FUN_8c0a291a(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    if ((*(int *)0x8C0CCD50) != 0) {
        t0 = (FUN_8c064e90(0x8));
    } else {
        t0 = (FUN_8c0199c4(0x8));
    }
    *(unsigned short *)((t0 + 0x0)) = a4;
    if ((*(int *)0x8C0CCD50) != 0) {
        t1 = (FUN_8c064e90((((short)a4 << 2) << 1)));
    } else {
        t1 = (FUN_8c0199c4((((short)a4 << 2) << 1)));
    }
    *(unsigned int *)((t0 + 0x4)) = t1;
    if ((int)(short)a4 > 0) {
        t1 = 0x0;
        t2 = 0x0;
        for (;;) {
            t2 = (t2 + 0x1);
            *(unsigned short *)((((*(int *)((t0 + 0x4))) + t1) + 0x0)) = 0x0;
            *(unsigned int *)((((*(int *)((t0 + 0x4))) + t1) + 0x4)) = 0x0;
            t1 = (t1 + 0x8);
            if ((int)(short)t2 >= (int)(short)a4) {
                break;
            }
        }
    }
    return t0;
}
