/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_x): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[4]; } Stk4;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o120_float { char p[0x120]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o148_float { char p[0x148]; float v; };
struct o158_uint { char p[0x158]; unsigned int v; };
struct o160_uint { char p[0x160]; unsigned int v; };
struct o170_int { char p[0x170]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o184_float { char p[0x184]; float v; };
struct o184_int { char p[0x184]; int v; };
struct o184_uint { char p[0x184]; unsigned int v; };
struct o194_float { char p[0x194]; float v; };
struct o1A4_float { char p[0x1A4]; float v; };
struct o1A8_float { char p[0x1A8]; float v; };
struct o1AC_float { char p[0x1AC]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o2_short { char p[0x2]; short v; };
struct o20_float { char p[0x20]; float v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o24_ushort { char p[0x24]; unsigned short v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_uchar { char p[0x30]; unsigned char v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o31_uchar { char p[0x31]; unsigned char v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_float { char p[0x40]; float v; };
struct o400_uint { char p[0x400]; unsigned int v; };
struct o410_uchar { char p[0x410]; unsigned char v; };
struct o411_uchar { char p[0x411]; unsigned char v; };
struct o412_uchar { char p[0x412]; unsigned char v; };
struct o413_uchar { char p[0x413]; unsigned char v; };
struct o414_uint { char p[0x414]; unsigned int v; };
struct o42_uchar { char p[0x42]; unsigned char v; };
struct o44_float { char p[0x44]; float v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o60_int { char p[0x60]; int v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uchar { char p[0x8]; unsigned char v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o9_uchar { char p[0x9]; unsigned char v; };
struct o98_int { char p[0x98]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_short { char p[0xC]; short v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC_ushort { char p[0xC]; unsigned short v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
int FUN_0c1829f8(int);
int FUN_0c187a88(int, int, int, int);
int FUN_0c2bad7a(int, int);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c012b02(int, int, int);
int FUN_8c012b60(int);
int FUN_8c013a80(int, int, int);
int FUN_8c0156ca(int, int, int, int, int, int, int, int, int, int, int, int);
int FUN_8c0163ce(int, int);
int FUN_8c016bd6(int);
int FUN_8c019e94(int);
int FUN_8c0337f4(int, int);
int FUN_8c036e62(int, int, int);
int FUN_8c0388f8(int);
int FUN_8c0389f8(void);
int FUN_8c03bdd6(int);
int FUN_8c044fc0(int);
int FUN_8c045b80(int, int);
int FUN_8c046dea(int);
int FUN_8c0481b0(int, int);
int FUN_8c049948(void);
int FUN_8c049e60(int, int, int, int);
int FUN_8c04a8b8(int);
int FUN_8c04a8c0(int);
extern int FUN_8c055ae2();
int FUN_8c055c1a(int);
int FUN_8c055c1e(int, int);
int FUN_8c058840(void);
int FUN_8c058c1a(int);
int FUN_8c05bf86(void);
float FUN_8c05e55c(int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int FUN_8c060912(int, int, int, int);
int FUN_8c06152e(int);
int FUN_8c061fea(int, int, int, int, int, int, int);
int FUN_8c0633e4(void);
int FUN_8c064546(int);
int FUN_8c0686b8(int, int, int);
float FUN_8c0686fc(float);
int fn_p_stOperatorGetPerso(int, int, int, int);
int FUN_8c06ff64(int, int, int, int);
int FUN_8c0716ee(int, int, int, int);
int FUN_8c07170c(int, int, int);
int FUN_8c07172a(int, int, int);
int FUN_8c071786(int, int, int);
int FUN_8c071ce0(int);
int fn_vSetProcedureActionReturn(int);
float FUN_8c07627c(float);
extern int FUN_8c079f48();
int FUN_8c07a340(int, int, float);
int FUN_8c07ab9a(int);
int FUN_8c07b040(int);
int FUN_8c0807c0(int, int, int, int);
int FUN_8c080a20(int);
int FUN_8c080b60(int);
int FUN_8c082920(int, int, int, int, int, int, int, int);
int FUN_8c082e60(void);
int FUN_8c08422a(int, int);
int FUN_8c084284(int, int);
int FUN_8c09c238(void);
int FUN_8c09d954(int, int);
int FUN_8c0b0a00(int);
int FUN_8c0b0a20(int);
int FUN_8c0b0a50(int);
int FUN_8c0d1740(int, int, int);
int FUN_8c0d6fc8(int, int);
int FUN_8c0daa20(int, int, int);
int FUN_8c0e2910(int);
int FUN_8c0e2c70(int);
int FUN_8c0f0428(int);
extern int FUN_8c0f0c82();
extern void _builtin_ftrv(float *, float *);
extern int _builtin_get_imask(void);
extern void _builtin_ld_ext(float (*)[4]);
extern void _builtin_set_imask(int);
extern float _builtin_sqrtf(float);
extern void _builtin_st_ext(float (*)[4]);
int fmMngRead(int, int);
int kmyiCheckNativeHandle(int);
int pdVibMxStart(int, int);
int pdVibMxStop(int);
int sdModuleCheckPort(int);
int sdPstmSetVol(int, int, int, int);
int sdSetHostCmd(int);
int strncpy(int, int, int);
int syBtExit(void);
int syCblCheck(void);
int syCfgExit(void);
int syCfgInit(int);
int syCfgSetSoundMode(int);
int syIntAdrChk_printh(int);
int thunk_FUN_8c0ab34a(int);
int thunk_FUN_8c0e69fe(int);
int FUN_8c032920(int a4);
int Qreset(void);
int FUN_8c09d740(int a4, int a5, int a6, int a7);
int FUN_8c099ab0(int a4, int a5, int a6);
int FUN_8c0aff90(int a4, int a5, int a6, int a7);
int syIntAdrChk_dumpline(int a4, int a5, int a6);
float FUN_8c03ae80(void);
int FUN_8c07fbc0(int a4, float f4, float f5, float f6, float f7, float f8);
int FUN_8c027e4a(int a4);
int FUN_8c05eea8(int a4);
int emit_text(int a4, int a5, int a6, int a7);
int FUN_8c0b07fe(int a4, int a5, int a6, int a7);
int FUN_8c0eeeb0(int a4, int a5);
int FUN_8c02fad2(int a4, int a5, int a6, int a7);
int FUN_8c070b80(int a4, int a5, int a6, int a7, int a8);
int FUN_8c0736c0(int a4, int a5);
int FUN_8c092cb0(int a4, int a5, int a6, float f4);
int FUN_8c0964a0(Stk4 s);
int FUN_8c09dcc0(int a4, int a5, int a6, int a7);
int FUN_8c0a2460(int a4, int a5, int a6);
int kmySetPassInfo(int a4, int a5, int a6);
int FUN_8c031246(int a4, int a5, int a6, int a7);
int FUN_8c03129a(int a4, int a5, int a6, int a7);
int FUN_8c04297e(int a4, int a5);
int FUN_8c03bea8(int a4, int a5, int a6);
int FUN_8c045700(int a4, int a5, int a6, int a7);
int FUN_8c047fb8(int a4, int a5);
int FUN_8c04a958(int a4);
float FUN_8c05e8c4(int a4, int a5, int a6);
int FUN_8c0601ca(void);
int FUN_8c064b2a(int a4, int a5, int a6, int a7);
int fn_p_stArrayOperator(int a4, int a5, int a6, int a7);
int FUN_8c070bd6(int a4, int a5, int a6, int a7);
int FUN_8c070c2a(int a4, int a5, int a6, int a7);
int FUN_8c070c80(int a4, int a5, int a6, int a7);
int FUN_8c076f72(int a4, int a5, int a6);
int FUN_8c07c8c0(int a4);
int FUN_8c010b14(void);
int FUN_8c010a60(void);
int FUN_8c016dda(int a4, int a5, int a6);
int FUN_8c017010(int a4, int a5, int a6, int a7);
int FUN_8c016f50(int a4, int a5, int a6, int a7);
int FUN_8c01a21c(int a4, int a5);
int FUN_8c02f920(int a4, int a5, int a6, int a7);
int FUN_8c0480e0(int a4);
int FUN_8c048260(int a4, int a5, int a6);
int FUN_8c0519b8(int a4, int a5);
float FUN_8c071e80(int a4, int a5);
int FUN_8c073716(int a4, int a5);
int FUN_8c08febc(int a4, int a5, int a6, int a7);
int FUN_8c09bfee(int a4);
int FUN_8c0b24b4(int a4, int a5, int a6);
int FUN_8c0cd060(void);
int kmyGetPassInfo(int a4, int a5, int a6);
int FUN_8c013b02(int a4, int a5, int a6, int a7);
int FUN_8c017062(int a4, int a5, int a6, int a7);
int FUN_8c01a500(int a4, int a5);
int FUN_8c01a3fc(int a4, int a5);
int FUN_8c0268a0(void);
int FUN_0c1828fe(int a4);
int FUN_8c062960(int a4);
float FUN_8c071e08(int a4, int a5);
int FUN_8c0622e0(int a4, int a5, int a6, int a7);
void syChainInit(void);
int kbCfgIni(int a4, int a5, int a6);
int sdMemBlkDestroy(int a4, int a5, int a6, int a7);
int sdPrimaryHostCmdInitList(int a4);
int FUN_8c011602(int a4, int a5, int a6, int a7);
int FUN_8c03064e(int a4);
int FUN_8c0324b8(int a4, int a5, int a6, int a7);
int FUN_8c047d4e(int a4, int a5, int a6, int a7, int a8);
int FUN_8c061a7a(int a4);
int FUN_8c07270e(int a4, int a5, int a6, int a7);
int FUN_8c0729a8(int a4, int a5, int a6, int a7);
int FUN_8c076180(int a4, int a5, float f4);
int FUN_8c089300(int a4);
int FUN_8c091980(int a4, float f4);
int FUN_8c099bc0(void);
int sdSetHostCmdDelayTime(int a4, int a5);
int FUN_8c02df00(int a4, int a5, int a6, int a7);
float FUN_8c03ab4c(int a4);
int FUN_8c048780(int a4);
int FUN_8c055188(int a4, int a5);
int FUN_8c063780(int a4);
void FUN_8c064848(int a4);
int FUN_8c065f7e(int a4);
int fn_ucIsRuleAndNodeInActionTable(int a4, int a5, int a6);
int FUN_8c075e40(int a4, int a5);
float FUN_8c0761ce(int a4, int a5, int a6);
int FUN_8c088180(int a4, int a5, int a6);
int FUN_8c089280(int a4);
int FUN_8c090060(int a4, int a5, float f4);
int FUN_8c090d60(int a4, int a5);


int FUN_8c032920(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if ((*(short *)((a4 + 0x8))) != 0) {
        t0 = *(short *)((a4 + 0x8));
        return (((((unsigned short)t0 << 1) + (unsigned short)t0) << 2) + a4);
    }
    t0 = a4;
    if ((unsigned char)(*(signed char *)((a4 + 0xB))) != 8) {
        t1 = a4;
        t2 = 0x0;
        for (;;) {
            if ((unsigned char)(*(signed char *)((t1 + 0xB))) == 4) {
                t3 = *(int *)((t1 + 0x0));
                if (t3 == 76) {
                    t2 = (t2 + 0x1);
                    t1 = (t1 + 0xC);
                    if ((unsigned char)(*(signed char *)((t1 + 0xB))) == 8) {
                        *(unsigned short *)((a4 + 0x8)) = ((int)((int)(t1 - a4) / (int)0xC));
                        return t1;
                    }
                    continue;
                }
                if (t3 == 77) {
                    t2 = (t2 - 1);
                    if ((int)t2 <= 0) {
                        break;
                    }
                    t1 = (t1 + 0xC);
                    if ((unsigned char)(*(signed char *)((t1 + 0xB))) == 8) {
                        *(unsigned short *)((a4 + 0x8)) = ((int)((int)(t1 - a4) / (int)0xC));
                        return t1;
                    }
                    continue;
                }
                t1 = (t1 + 0xC);
                if ((unsigned char)(*(signed char *)((t1 + 0xB))) == 8) {
                    *(unsigned short *)((a4 + 0x8)) = ((int)((int)(t1 - a4) / (int)0xC));
                    return t1;
                }
                continue;
            }
            t1 = (t1 + 0xC);
            if ((unsigned char)(*(signed char *)((t1 + 0xB))) == 8) {
                *(unsigned short *)((a4 + 0x8)) = ((int)((int)(t1 - a4) / (int)0xC));
                return t1;
            }
        }
        t0 = (t1 + 0xC);
    }
    *(unsigned short *)((a4 + 0x8)) = ((int)((int)(t0 - a4) / (int)0xC));
    return t0;
}



int FUN_8c09d740(int a4, int a5, int a6, int a7)
{
    register int t20;
    register int t15;
    register int t3;

    t20 = 0xFFFFFFFF;
    if ((a4 != 0) && (a5 != 0)) {
        t3 = *(int *)((a4 + 0x0));
        t15 = 0xFFFFFFFF;
        if (t3 != 0) {
            for (;;) {
                if ((*(int *)((t3 + 0xC))) == a5) {
                    break;
                }
                t3 = (*(int *)((t3 + 0x0)));
                if (t3 == 0) {
                    return 0xFFFFFFFF;
                }
            }
            if ((a7 != 0) && (a7 != 2)) {
                if ((a7 != 1) && (a7 != 3)) {
                    if (a7 != 4) {
                        if (a7 != 5) {
                        } else {
                            *(unsigned int *)((t3 + 0x10)) = 0x0;
                        }
                    } else {
                        *(unsigned int *)((t3 + 0x10)) = ((*(int *)((t3 + 0x10))) & (~a6));
                    }
                } else {
                    *(unsigned int *)((t3 + 0x10)) = a6;
                }
            } else {
                *(unsigned int *)((t3 + 0x10)) = ((*(int *)((t3 + 0x10))) | a6);
            }
            t15 = 0x0;
        }
        t20 = t15;
    }
    return t20;
}


int FUN_8c099ab0(int a4, int a5, int a6)
{
    register int t8;
    register int t2;

    t8 = a6;
    if ((*(int *)((a6 + 0xC))) != (*(signed char *)((a4 + 0x48)))) {
        t2 = a6;
        for (;;) {
            t2 = (*(int *)((t2 + 0x30)));
            if ((*(int *)((t2 + 0xC))) == (*(signed char *)((a4 + 0x48)))) {
                break;
            }
        }
        t8 = t2;
    }
    (((struct o30_uchar *)(a5))->v) = (*(int *)((t8 + 0x14)));
    *(unsigned int *)((a5 + 0x0)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)((a5 + 0x4)) = (*(int *)((a4 + 0x4)));
    *(unsigned int *)((a5 + 0x8)) = (*(int *)((a4 + 0x8)));
    *(unsigned char *)((a5 + 0xC)) = (*(signed char *)((a4 + 0x14)));
    *(unsigned int *)((a5 + 0x10)) = 0x1;
    *(unsigned int *)((a5 + 0x14)) = (*(int *)((a4 + 0x18)));
    *(unsigned int *)((a5 + 0x18)) = (*(int *)((a4 + 0x1C)));
    *(unsigned int *)((a5 + 0x1C)) = (*(int *)((a4 + 0x20)));
    *(unsigned int *)((a5 + 0x20)) = (*(int *)((a4 + 0x24)));
    *(unsigned int *)((a5 + 0x24)) = (*(int *)((a4 + 0x28)));
    *(unsigned int *)((a5 + 0x28)) = (*(int *)((a4 + 0x2C)));
    *(unsigned int *)((a5 + 0x2C)) = (*(int *)((a4 + 0x30)));
    (((struct o4C_uint *)(a5))->v) = (*(int *)((a4 + 0x3C)));
    (((struct o31_uchar *)(a5))->v) = (*(signed char *)((a4 + 0x49)));
    return 0x1;
}


int FUN_8c07fbc0(int a4, float f4, float f5, float f6, float f7, float f8)
{
    int stk[13];

    *(float *)(((int)stk + 0)) = f8;
    (((struct o4_float *)(((int)stk + 0)))->v) = f4;
    (((struct o4_float *)((((int)stk + 0) + 0x4)))->v) = f5;
    (((struct oC_float *)((((int)stk + 0) + 0x4)))->v) = f6;
    (((struct o4_float *)(((((int)stk + 0) + 0x4) + 0xC)))->v) = f5;
    (((struct o18_float *)((((int)stk + 0) + 0x4)))->v) = f6;
    (((struct o4_float *)(((((int)stk + 0) + 0x4) + 0x18)))->v) = f7;
    (((struct o24_float *)((((int)stk + 0) + 0x4)))->v) = f4;
    (((struct o4_float *)(((((int)stk + 0) + 0x4) + 0x24)))->v) = f7;
    *(unsigned int *)(((int)_builtin_get_gbr() + 84)) = a4;
    *(unsigned int *)((a4 + 0x0)) = 0xFFFFFBF7;
    *(unsigned int *)(((int)_builtin_get_gbr() + 24)) = 0xFFFFFBF7;
    *(unsigned int *)(((int)_builtin_get_gbr() + 28)) = 0xFFFFFBF7;
    FUN_8c0388f8(a4);
    FUN_8c0389f8();
    return (FUN_8c07a340((((int)stk + 0) + 0x4), 0x1, (*(float *)(((int)stk + 0)))));
}


int FUN_8c027e4a(int a4)
{
    int t0;
    register int t1;

    t1 = (((struct o0_int *)0x8C0CD380)->v);
    if (((unsigned int)0x0 < (unsigned int)t1) && (t0 = (((struct o4_int *)0x8C174CE4)->v), t0 != a4)) {
        t0 = 0x0;
        for (;;) {
            t0 = (t0 + 0x1);
            if ((unsigned int)t0 < (unsigned int)t1) {
                if ((*(int *)((((t0 << 2) << 2) + 0x8C174CE8))) == a4) {
                    break;
                }
                continue;
            }
            return 0x0;
        }
        if ((unsigned int)t0 < (unsigned int)t1) {
            *(unsigned int *)0x8C0CCDD4 = (*(int *)(((((t0 << 2) << 2) + 0x8C174CE8) + 0x4)));
            *(float *)0x8C1650C8 = ((((struct oC_float *)((((t0 << 2) << 2) + 0x8C174CE8)))->v));
            (((struct o4_uint *)0x8C0CD380)->v) = a4;
            (((struct o0_uint *)0x8C174CE4)->v) = (*(int *)(((((t0 << 2) << 2) + 0x8C174CE8) + 0x8)));
            return 0x1;
        }
        return 0x0;
    }
    if ((unsigned int)0x0 < (unsigned int)t1) {
        *(unsigned int *)0x8C0CCDD4 = ((((struct o8_int *)0x8C174CE4)->v));
        *(float *)0x8C1650C8 = ((((struct o10_float *)0x8C174CE4)->v));
        (((struct o4_uint *)0x8C0CD380)->v) = a4;
        (((struct o0_uint *)0x8C174CE4)->v) = ((((struct oC_int *)0x8C174CE4)->v));
        return 0x1;
    }
    return 0x0;
}


int FUN_8c05eea8(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    t0 = *(int *)((a4 + 0x4));
    t1 = *(int *)((t0 + 0xC));
    t2 = 0x0;
    if ((int)(*(int *)((t0 + 0x10))) > 0) {
        t3 = 0x0;
        t4 = 0x0;
        t5 = t1;
        for (;;) {
            t1 = *(int *)((t5 + 0x0));
            t6 = FUN_8c07b040(t1);
            if (((unsigned char)t6 & 0x2) != 0) {
                FUN_8c07ab9a(t1);
                t3 = (t3 + 0x1);
            }
            t4 = (t4 + 0x1);
            t5 = (t5 + 0x4);
            if ((int)(short)t4 >= (int)(*(int *)((t0 + 0x10)))) {
                break;
            }
        }
        t2 = t3;
    }
    return t2;
}


int emit_text(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = *(int *)((a6 + 0x0));
    if (t0 == 1) {
        t1 = FUN_0c187a88((*(int *)((a6 + 0x4))), a4, a5, a7);
        *(unsigned int *)((a6 + 0x4)) = ((*(int *)((a6 + 0x4))) + a5);
        *(unsigned int *)((a6 + 0x8)) = ((*(int *)((a6 + 0x8))) + a5);
        t2 = t1;
    } else {
        t1 = t0;
        if ((int)a5 > 0) {
            t0 = a4;
            t3 = 0x0;
            for (;;) {
                t5 = *(signed char *)((t0 + 0x0));
                t0 = (t0 + 0x1);
                t4 = ((int (*)(int, int, int, int))((*(int *)((a6 + 0xC)))))(t5, (*(int *)((a6 + 0x4))), a6, a7);
                if (t4 != -1) {
                    t3 = (t3 + 0x1);
                    *(unsigned int *)((a6 + 0x8)) = ((*(int *)((a6 + 0x8))) + 0x1);
                    if ((int)t3 >= (int)a5) {
                        break;
                    }
                    continue;
                }
                break;
            }
            t1 = t4;
        }
        t2 = t1;
    }
    return t2;
}


int FUN_8c0736c0(int a4, int a5)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;

    if ((*(signed char *)((a4 + 0x0))) == 0) {
        return 0x0;
    }
    t10 = 0x0;
    if (((int)(unsigned char)(*(signed char *)((a4 + 0x0))) > 0) && (t0 = *(int *)((a4 + 0x4)), t1 = *(int *)((t0 + 0x4)), t4 = *(int *)((t1 + 0xC)), t2 = *(int *)((t4 + 0x0)), t3 = *(int *)((t2 + 0x0)), t3 != a5)) {
        t0 = t4;
        t1 = 0x0;
        for (;;) {
            t1 = (t1 + 0x1);
            if (((int)(unsigned char)t1 < (int)(unsigned char)(*(signed char *)((a4 + 0x0)))) && (t5 = *(int *)(((((unsigned char)t1 << 2) + (a4 + 0x4)) + 0x0)), t0 = t5, t6 = *(int *)((t0 + 0x4)), t7 = *(int *)((t6 + 0xC)), t8 = *(int *)((t7 + 0x0)), t0 = t8, t9 = *(int *)((t0 + 0x0)), t9 != a5)) continue;
            break;
        }
        t10 = t1;
    }
    return (((((int)(unsigned char)t10 >= (int)(unsigned char)(*(signed char *)((a4 + 0x0))))) ? 1 : 0) ^ 0x1);
}


int FUN_8c092cb0(int a4, int a5, int a6, float f4)
{
    register float u0;
    register float u1;

    u0 = (((struct o184_float *)(a5))->v);
    u1 = (f4 * u0);
    *(float *)((a4 + 0x0)) = (u1 * ((((struct o1A4_float *)(a5))->v)));
    u1 = (f4 * u0);
    (((struct o4_float *)(a4))->v) = (u1 * ((((struct o1A8_float *)(a5))->v)));
    u1 = (f4 * u0);
    (((struct o8_float *)(a4))->v) = (u1 * ((((struct o1AC_float *)(a5))->v)));
    if ((unsigned char)a6 != 0) {
        *(float *)((a4 + 0x0)) = (((((struct o194_float *)(a5))->v)) * (*(float *)((a4 + 0x0))));
        (((struct o4_float *)(a4))->v) = (((((struct o194_float *)(a5))->v)) * ((((struct o4_float *)(a4))->v)));
        (((struct o8_float *)(a4))->v) = (((((struct o194_float *)(a5))->v)) * ((((struct o8_float *)(a4))->v)));
    }
    return 0x8;
}


int FUN_8c04297e(int a4, int a5)
{
    register int t0;
    register int t1;

    if ((int)(*(int *)((a4 + 0x24))) > 0) {
        t0 = 0x0;
        for (;;) {
            t1 = FUN_8c0337f4(a5, (*(int *)((((t0 << 2) + (a4 + 0x28)) + 0x0))));
            if (t1 != 0) {
                t0 = (t0 + 0x1);
                if ((int)t0 >= (int)(*(int *)((a4 + 0x24)))) {
                    break;
                }
                continue;
            }
            break;
        }
        t1 = t0;
    } else {
        t1 = 0x0;
    }
    t0 = 0x0;
    if (t1 == (*(int *)((a4 + 0x24)))) {
    } else {
        t0 = (*(int *)(((a4 + 0x28) + (t1 << 2))));
    }
    return t0;
}


int FUN_8c045700(int a4, int a5, int a6, int a7)
{
    int stk[1];
    register int t2;
    register int t14;
    register int t19;

    t2 = ((int (*)(int, int, int, int))(FUN_8c079f48))(((((struct o0_short *)0x8C157E90)->v)), ((((struct o2_short *)0x8C157E90)->v)), ((int)stk + 0), a7);
    if ((*(int *)(((int)stk + 0))) != 0) {
        FUN_8c036e62(((((struct o0_short *)0x8C157E90)->v)), ((((struct o2_short *)0x8C157E90)->v)), (*(int *)(((int)stk + 0))));
    }
    t14 = *(int *)(((int)stk + 0));
    t19 = (((int (*)(int, int, int))(FUN_8c079f48))(((((struct o0_short *)0x8C157E90)->v)), (*(short *)0x8C157F04), ((int)stk + 0)));
    if (t14 != 0) {
        t19 = (FUN_8c036e62(((((struct o0_short *)0x8C157E90)->v)), (*(short *)0x8C157F04), (*(int *)(((int)stk + 0)))));
    }
    return t19;
}


int FUN_8c0601ca(void)
{
    register int t0;

    t0 = 0x0;
    for (;;) {
        if ((*(int *)((((((t0 << 2) << 2) << 1) + 0x8C308F60) + 0x8))) == 0) {
            t0 = (t0 + 0x1);
            if ((int)t0 >= (int)0x40) {
                break;
            }
            continue;
        }
        break;
    }
    if (t0 == 64) {
        FUN_8c0633e4();
        return 0xFFFFFFFF;
    }
    *(unsigned int *)((((((t0 << 2) << 2) << 1) + 0x8C308F60) + 0x8)) = 0x0;
    *(unsigned int *)((((((t0 << 2) << 2) << 1) + 0x8C308F60) + 0xC)) = 0x1;
    *(unsigned int *)((((((t0 << 2) << 2) << 1) + 0x8C308F60) + 0x14)) = 0x1;
    *(unsigned int *)((((((t0 << 2) << 2) << 1) + 0x8C308F60) + 0x0)) = 0xFFFFFFFF;
    return ((((t0 << 2) << 2) << 1) + 0x8C308F60);
}


int FUN_8c064b2a(int a4, int a5, int a6, int a7)
{
    int stk[2];
    int t1;
    register int t3;
    register int t11;

    t1 = *(int *)((a4 + 0x28));
    t3 = 0x1;
    if ((t1 != (*(int *)0x8C31186C)) && (t1 != -1)) {
        t3 = 0x0;
    }
    if ((unsigned char)t3 != 0) {
        return FUN_8c064546((*(int *)((a4 + 0x24))));
    }
    FUN_8c0156ca((*(int *)((a4 + 0x24))), (*(int *)(((((*(int *)0x8C0C7504) - 1) << 2) + 0x8C2DB2F0))), (*(int *)((a4 + 0x20))), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28));
    t11 = FUN_8c064546((*(int *)((a4 + 0x24))));
    *(unsigned int *)((a4 + 0x28)) = (*(int *)0x8C31186C);
    return t11;
}


int FUN_8c076f72(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = 0x1;
    if ((*(float *)((a5 + 0x0))) > (*(float *)((a4 + 0x0)))) {
    } else {
        t1 = 0x0;
        if ((*(float *)((a4 + 0x0))) > (*(float *)((a6 + 0x0)))) {
            t1 = 0x2;
        }
        t0 = t1;
    }
    t1 = (t0 | 0x4);
    if (((((struct o4_float *)(a5))->v)) > ((((struct o4_float *)(a4))->v))) {
    } else {
        t2 = t0;
        if (((((struct o4_float *)(a4))->v)) > ((((struct o4_float *)(a6))->v))) {
            t2 = (t0 | 0x8);
        }
        t1 = t2;
    }
    t0 = (t1 | 0x10);
    if (((((struct o8_float *)(a5))->v)) > ((((struct o8_float *)(a4))->v))) {
    } else {
        t2 = t1;
        if (((((struct o8_float *)(a4))->v)) > ((((struct o8_float *)(a6))->v))) {
            t2 = (t1 | 0x20);
        }
        t0 = t2;
    }
    return t0;
}


int FUN_8c016dda(int a4, int a5, int a6)
{
    register int t0;
    int t1;
    register int t2;
    register int t3;
    int t4;
    register int t5;
    register int t6;

    t5 = *(int *)0x8C15D954;
    if (a6 == 0) {
        if (t5 != 0) {
            t6 = t5;
            for (;;) {
                if (((*(int *)((t6 + 0x20))) != 0) && ((t0 = *(int *)((t6 + 0x8)), t0 == a4) && (t1 = *(int *)((t6 + 0xC)), t1 == a5))) {
                    return t6;
                }
                t6 = (*(int *)((t6 + 0x34)));
                if (t6 == 0) {
                    break;
                }
            }
            t0 = t6;
        } else {
            t0 = t5;
        }
        t1 = t0;
    } else {
        if (t5 != 0) {
            t0 = t5;
            for (;;) {
                if (((*(int *)((t0 + 0x20))) != 0) && ((t2 = *(int *)((t0 + 0x8)), t2 == a4) && ((t3 = *(int *)((t0 + 0x10)), t3 == a6) && (t4 = *(int *)((t0 + 0xC)), t4 == a5)))) {
                    break;
                }
                t0 = (*(int *)((t0 + 0x34)));
                if (t0 == 0) {
                    break;
                }
            }
            t2 = t0;
        } else {
            t2 = t5;
        }
        t1 = t2;
    }
    return t1;
}


int FUN_8c017010(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t1 = *(int *)0x8C15D954;
    t2 = 0x0;
    if (t1 != 0) {
        t2 = (*(int *)((t1 + 0x34)));
    }
    if (t1 != 0) {
        t3 = a4;
        t4 = t2;
        t2 = t1;
        for (;;) {
            if (((*(int *)((t2 + 0x20))) != 0) && (t0 = *(int *)((t2 + 0xC)), t0 != a4)) {
                t3 = (*(int *)((t2 + 0x18)));
                t1 = (FUN_8c060912(t3, a5, a6, a7));
                t3 = t2;
                t1 = (FUN_8c016bd6(t3));
            } else {
                t5 = t3;
            }
            t2 = t4;
            t3 = t5;
            if (t2 != 0) {
                t4 = (*(int *)((t2 + 0x34)));
            } else {
                t4 = 0x0;
            }
            if (t2 == 0) {
                break;
            }
        }
        t0 = t1;
    }
    return t0;
}


int FUN_8c016f50(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t1 = *(int *)0x8C15D954;
    t2 = 0x0;
    if (t1 != 0) {
        t2 = (*(int *)((t1 + 0x34)));
    }
    if (t1 != 0) {
        t3 = a4;
        t4 = t2;
        t2 = t1;
        for (;;) {
            if (((*(int *)((t2 + 0x20))) != 0) && (t0 = *(int *)((t2 + 0xC)), t0 == a4)) {
                t3 = (*(int *)((t2 + 0x18)));
                t1 = (FUN_8c060912(t3, a5, a6, a7));
                t3 = t2;
                t1 = (FUN_8c016bd6(t3));
            } else {
                t5 = t3;
            }
            t2 = t4;
            t3 = t5;
            if (t2 != 0) {
                t4 = (*(int *)((t2 + 0x34)));
            } else {
                t4 = 0x0;
            }
            if (t2 == 0) {
                break;
            }
        }
        t0 = t1;
    }
    return t0;
}


int FUN_8c0480e0(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    if ((*(int *)((a4 + 0x14))) != 0) {
        t0 = *(int *)((a4 + 0x14));
        t1 = *(int *)((t0 + 0x10));
        *(volatile int *)(((*(int *)(((*(int *)((a4 + 0x0))) + 0x14))) + 0x14));
        if (t1 != 0) {
            t1 = (FUN_8c058c1a((*(int *)((t0 + 0x10)))));
        }
        t2 = t1;
        if ((*(int *)((t0 + 0x14))) != 0) {
            t2 = (FUN_8c058c1a((*(int *)((t0 + 0x14)))));
        }
        t1 = t2;
        if ((*(int *)((t0 + 0x18))) != 0) {
            t1 = (FUN_8c058c1a((*(int *)((t0 + 0x18)))));
        }
        t2 = t1;
        if ((*(int *)((t0 + 0x1C))) != 0) {
            t2 = (FUN_8c058c1a((*(int *)((t0 + 0x1C)))));
        }
        t0 = t2;
    }
    return t0;
}


int FUN_8c048260(int a4, int a5, int a6)
{
    int stk[1];
    register int t0;
    register int t1;

    *(unsigned short *)(((int)stk + 0)) = a6;
    t0 = FUN_8c0481b0(a4, a5);
    if (t0 != 0) {
        t1 = *(short *)(((int)stk + 0));
        if ((unsigned char)((unsigned int)(t0 & ((int)0x3 << (int)(short)(t1 << 1))) << (int)(-(short)(t1 << 1))) != 0) {
            if ((unsigned char)((unsigned int)(t0 & ((int)0x3 << (int)(short)(t1 << 1))) << (int)(-(short)(t1 << 1))) != 1) {
                if ((unsigned char)((unsigned int)(t0 & ((int)0x3 << (int)(short)(t1 << 1))) << (int)(-(short)(t1 << 1))) != 2) {
                    return 0x3;
                }
                return 0x2;
            }
            return 0x1;
        }
        return 0x0;
    }
    return 0x0;
}


int FUN_8c0519b8(int a4, int a5)
{
    int t0;
    register int t1;

    if ((a4 != 0) && (t0 = *(int *)((a4 + 0x0)), t0 != 0)) {
        t0 = *(int *)(((*(int *)((a4 + 0x0))) + 0x8));
        if ((*(signed char *)((a4 + 0x8))) != 0) {
            t1 = *(int *)((a4 + 0x4));
            *(unsigned int *)((a4 + 0x4)) = (t1 + a5);
            if ((int)(t1 + a5) >= (int)t0) {
                *(unsigned int *)((a4 + 0x4)) = ((*(int *)((a4 + 0x4))) - t0);
            }
            if ((int)(*(int *)((a4 + 0x4))) < 0) {
                *(unsigned int *)((a4 + 0x4)) = ((*(int *)((a4 + 0x4))) + t0);
            }
            return (*(int *)((a4 + 0x4)));
        }
        t1 = *(int *)((a4 + 0x4));
        if (((int)(t1 + a5) >= 0) && ((int)(t1 + a5) < (int)t0)) {
            *(unsigned int *)((a4 + 0x4)) = ((*(int *)((a4 + 0x4))) + a5);
            return (*(int *)((a4 + 0x4)));
        }
        return 0xFFFFFFFF;
    }
    return 0xFFFFFFFF;
}


int FUN_8c073716(int a4, int a5)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;

    if ((*(signed char *)((a4 + 0x0))) == 0) {
        return 0x0;
    }
    t8 = 0x0;
    if (((int)(unsigned char)(*(signed char *)((a4 + 0x0))) > 0) && (t0 = *(int *)((a4 + 0x4)), t1 = *(int *)((t0 + 0x4)), t3 = *(int *)((t1 + 0x0)), t2 = *(int *)((t3 + 0x14)), t2 != a5)) {
        t0 = t3;
        t1 = 0x0;
        for (;;) {
            t1 = (t1 + 0x1);
            if (((int)(unsigned char)t1 < (int)(unsigned char)(*(signed char *)((a4 + 0x0)))) && (t4 = *(int *)(((((unsigned char)t1 << 2) + (a4 + 0x4)) + 0x0)), t0 = t4, t5 = *(int *)((t0 + 0x4)), t6 = *(int *)((t5 + 0x0)), t7 = *(int *)((t6 + 0x14)), t0 = t7, t0 != a5)) continue;
            break;
        }
        t8 = t1;
    }
    return (((((int)(unsigned char)t8 >= (int)(unsigned char)(*(signed char *)((a4 + 0x0))))) ? 1 : 0) ^ 0x1);
}


int FUN_8c08febc(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t11;

    t0 = *(int *)((a4 + 0xC));
    t11 = t0;
    if ((t0 & 128) == 0) {
        (((struct o148_float *)(a4))->v) = (*(float *)((a5 + 0x0)));
        (((struct o4_float *)((0x148 + a4)))->v) = ((((struct o4_float *)(a5))->v));
        (((struct o8_float *)((0x148 + a4)))->v) = ((((struct o8_float *)(a5))->v));
        (((struct oC_float *)((0x148 + a4)))->v) = (*(float *)((a6 + 0x0)));
        (((struct o10_float *)((0x148 + a4)))->v) = ((((struct o4_float *)(a6))->v));
        (((struct o14_float *)((0x148 + a4)))->v) = ((((struct o8_float *)(a6))->v));
        (((struct o18_float *)((0x148 + a4)))->v) = (*(float *)((a7 + 0x0)));
        (((struct o1C_float *)((0x148 + a4)))->v) = ((((struct o4_float *)(a7))->v));
        (((struct o20_float *)((0x148 + a4)))->v) = ((((struct o8_float *)(a7))->v));
        *(unsigned int *)((a4 + 0x8)) = ((*(int *)((a4 + 0x8))) | 0x20000000);
        t11 = 0x20;
    }
    return t11;
}


int FUN_8c017062(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = *(int *)((a6 + 0x24));
    *(unsigned int *)((a6 + 0x20)) = ((*(int *)((a6 + 0x20))) & 0xFFFFFFEF);
    t1 = *(int *)0x8C15D978;
    t2 = 0x5C;
    if (((((struct o5C_int *)(((a5 * 0x74) + t1)))->v)) != 0) {
        t3 = ((int (*)(int, int, int, int))(((((struct o5C_int *)(((a5 * 0x74) + t1)))->v))))(a4, (((((t0 - 2) << 2) << 1) + a6) + 0x38), a6, a7);
        t0 = t3;
        if (t3 != 0) {
            t1 = *(int *)((a6 + 0x20));
            *(unsigned int *)((a6 + 0x20)) = (t1 | 0x10);
            t0 = (t1 | 0x10);
        }
        t2 = t0;
    }
    return t2;
}


int FUN_8c0268a0(void)
{
    register int t0;

    if ((unsigned int)0x8C16634C < (unsigned int)0x8C1730C4) {
        t0 = 0x8C16634C;
        for (;;) {
            *(unsigned char *)((t0 + 0x0)) = 0x0;
            (((struct o400_uint *)(t0))->v) = 0x0;
            (((struct o410_uchar *)(t0))->v) = 0x0;
            (((struct o411_uchar *)(t0))->v) = 0x0;
            (((struct o412_uchar *)(t0))->v) = 0x0;
            (((struct o413_uchar *)(t0))->v) = 0x0;
            (((struct o414_uint *)(t0))->v) = 0x0;
            t0 = (t0 + 0x41C);
            *(unsigned char *)((t0 + 0x0)) = 0x0;
            (((struct o400_uint *)(t0))->v) = 0x0;
            (((struct o410_uchar *)(t0))->v) = 0x0;
            (((struct o411_uchar *)(t0))->v) = 0x0;
            (((struct o412_uchar *)(t0))->v) = 0x0;
            (((struct o413_uchar *)(t0))->v) = 0x0;
            (((struct o414_uint *)(t0))->v) = 0x0;
            t0 = (t0 + 0x41C);
            if ((unsigned int)t0 >= (unsigned int)0x8C1730C4) {
                break;
            }
        }
        t0 = 0x414;
    }
    return t0;
}



int FUN_8c011602(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t0;
    register int t4;

    *(unsigned int *)(((int)stk + 4)) = a5;
    t0 = ((~(((~(short)a4) + 0x1) & 0xF)) + 0x1);
    if ((int)(short)a4 >= 0) {
        t0 = ((short)a4 & 0xF);
    }
    *(unsigned short *)(((int)stk + 0)) = t0;
    t4 = *(int *)(((((*(short *)(((int)stk + 0))) << 2) + ((*(int *)0x8C0C40B0) + 0x1C)) + 0x0));
    (((struct o5C_uint *)(t4))->v) = 0xFFFFFFFF;
    (((struct o58_uint *)(t4))->v) = 0x0;
    FUN_0c187a88((*(int *)(((int)stk + 4))), t4, 0x68, a7);
    return 0x1;
}


int FUN_8c047d4e(int a4, int a5, int a6, int a7, int a8)
{
    int stk[3];
    register int t1;
    register int t8;
    register int t10;
    register int t11;

    t1 = (((struct o4_int *)0x8C0C0C8C)->v);
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0x8C0C0C8C)->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t1;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o8_int *)0x8C0C0C8C)->v));
    if (((int)(short)a5 >= 0) && ((int)(short)a5 < (int)0x2)) {
        t10 = *(int *)(((((((short)a5 << 1) + (short)a5) << 2) + (a4 + 0x44)) + 0x4));
        *(unsigned int *)((a8 + 0x0)) = (*(int *)(((((((short)a5 << 1) + (short)a5) << 2) + (a4 + 0x44)) + 0x0)));
        *(unsigned int *)((a8 + 0x4)) = t10;
        t11 = (*(int *)(((((((short)a5 << 1) + (short)a5) << 2) + (a4 + 0x44)) + 0x8)));
    } else {
        t8 = *(int *)((((int)stk + 0) + 0x4));
        *(unsigned int *)((a8 + 0x0)) = (*(int *)((((int)stk + 0) + 0x0)));
        *(unsigned int *)((a8 + 0x4)) = t8;
        t11 = (*(int *)((((int)stk + 0) + 0x8)));
    }
    *(unsigned int *)((a8 + 0x8)) = t11;
    return t10;
}


int FUN_8c076180(int a4, int a5, float f4)
{
    int stk[5];
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a5;
    FUN_8c05e612((((int)stk + 0) + 0x8), (*(int *)(((int)stk + 0))), a5);
    u2 = *(float *)(((int)stk + 8));
    u3 = *(float *)(((int)stk + 12));
    u4 = *(float *)(((int)stk + 16));
    u5 = (u3 * u3);
    u5 = u5 + u2 * u2;
    u6 = u5;
    u6 = u6 + u4 * u4;
    if (u6 > (f4 * f4)) {
        return 0x0;
    }
    return 0x1;
}


int FUN_8c089300(int a4)
{
    if (((((struct o0_short *)0x8C0D35A4)->v)) == 0) {
        *(unsigned int *)0x8C317220 = 0x1001;
        return 0x7FFF;
    }
    if (((int)(short)a4 >= 0) && ((int)(short)a4 <= (int)0xB)) {
        if (((unsigned short)((((struct oC_short *)0x8C0D35A4)->v)) & ((int)0x1 << (int)(short)a4)) == 0) {
            *(unsigned int *)0x8C317220 = 0x1002;
            return 0x7FFF;
        }
        (((struct oC_ushort *)0x8C0D35A4)->v) = (((((struct oC_short *)0x8C0D35A4)->v)) & (~((int)0x1 << (int)(short)a4)));
        return 0x0;
    }
    *(unsigned int *)0x8C317220 = 0x1005;
    return 0x7FFF;
}


int FUN_8c099bc0(void)
{
    register int t0;
    register int t1;
    register int t5;

    t0 = 0x0;
    t1 = 0x8C317984;
    for (;;) {
        *(unsigned int *)((t1 + 0x4)) = 0x0;
        (((struct oF4_uint *)(t1))->v) = 0x0;
        FUN_8c0f0428((*(int *)((t1 + 0x0))));
        *(unsigned int *)((t1 + 0x0)) = 0x0;
        t1 = (t1 + 0x100);
        *(unsigned int *)((t1 + 0x4)) = 0x0;
        (((struct oF4_uint *)(t1))->v) = 0x0;
        t5 = FUN_8c0f0428((*(int *)((t1 + 0x0))));
        t0 = (t0 + 0x2);
        *(unsigned int *)((t1 + 0x0)) = 0x0;
        t1 = (t1 + 0x100);
        if ((int)(signed char)t0 >= (int)0x8) {
            break;
        }
    }
    return t5;
}


int FUN_8c048780(int a4)
{
    register int t7;

    (((struct o24_ushort *)0x8C0CE664)->v) = 0x2;
    (((struct o38_uint *)0x8C0CE664)->v) = 0x1;
    if (a4 == 0) {
        (((struct o4_uint *)0x8C0CE664)->v) = ((((struct o0_int *)0x8C0CE664)->v));
        (((struct oC_uint *)0x8C0CE664)->v) = 0x0;
        (((struct o10_uint *)0x8C0CE664)->v) = 0x0;
        (((struct o0_uint *)0x8C304D70)->v) = (*(int *)0x8C157E28);
    } else {
        (((struct o28_uint *)0x8C0CE664)->v) = a4;
    }
    t7 = FUN_8c049948();
    (((struct o4_uint *)0x8C304D70)->v) = 0x0;
    (((struct o8_uint *)0x8C304D70)->v) = 0x0;
    (((struct oC_uint *)0x8C304D70)->v) = 0x0;
    return t7;
}


int FUN_8c055188(int a4, int a5)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t2 = *(int *)(((*(int *)((a4 + 0x4))) + 0x0));
    t3 = 0x1;
    if (a5 != (*(int *)((t2 + 0x8)))) {
        t4 = FUN_8c08422a(((((struct o98_int *)(t2))->v)), a5);
        t3 = 0x1;
        if (t4 == 0) {
            t4 = FUN_8c084284(((((struct o98_int *)(t2))->v)), a5);
            t3 = 0x0;
            if ((t4 == 0) && (t0 = (((struct o98_int *)(t2))->v), t1 = *(signed char *)((0x1E + t0)), (unsigned char)t1 != 1)) {
                t3 = 0x1;
            }
        }
    }
    return t3;
}


int FUN_8c063780(int a4)
{
    register int t0;
    register int t1;

    if ((int)(*(int *)0x8C0D037C) > 0) {
        t0 = 0x0;
        for (;;) {
            t1 = FUN_8c0337f4(((t0 * 0xC34) + 0x8C309BDC), a4);
            if (t1 == 0) {
                break;
            }
            t0 = (t0 + 0x1);
            if ((int)t0 >= (int)(*(int *)0x8C0D037C)) {
                return 0xFFFFFFFF;
            }
        }
        t1 = t0;
    } else {
        t1 = 0xFFFFFFFF;
    }
    return t1;
}


void FUN_8c064848(int a4)
{
    register int t13;

    if ((*(int *)((a4 + 0x14))) != 0) {
        *(unsigned int *)(((*(int *)((a4 + 0x14))) + 0x18)) = (*(int *)((a4 + 0x18)));
    }
    if ((*(int *)((a4 + 0x18))) != 0) {
        *(unsigned int *)(((*(int *)((a4 + 0x18))) + 0x14)) = (*(int *)((a4 + 0x14)));
    }
    if ((*(int *)((a4 + 0x1C))) != 0) {
        t13 = *(int *)((a4 + 0x1C));
        *(unsigned int *)((t13 + 0x10)) = ((*(int *)((t13 + 0x10))) - 1);
        if ((*(int *)(((*(int *)((a4 + 0x1C))) + 0x8))) == a4) {
            *(unsigned int *)(((*(int *)((a4 + 0x1C))) + 0x8)) = (*(int *)((a4 + 0x14)));
        }
        if ((*(int *)(((*(int *)((a4 + 0x1C))) + 0xC))) == a4) {
            *(unsigned int *)(((*(int *)((a4 + 0x1C))) + 0xC)) = (*(int *)((a4 + 0x18)));
        }
    }
    *(unsigned int *)((a4 + 0x14)) = 0x0;
    *(unsigned int *)((a4 + 0x18)) = 0x0;
    *(unsigned int *)((a4 + 0x1C)) = 0x0;
}


int FUN_8c088180(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    *(unsigned int *)((a5 + 0x0)) = 0x0;
    if ((int)(*(short *)((a5 + 0x14))) < (int)(*(short *)((a6 + 0x12)))) {
        *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) | 0x1);
    } else {
        if ((int)(*(short *)((a5 + 0x14))) > (int)(*(short *)((a6 + 0x10)))) {
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) | 0x2);
        }
    }
    if ((int)(*(short *)((a5 + 0x16))) > (int)(*(short *)((a6 + 0x1A)))) {
        t0 = *(int *)((a5 + 0x0));
        *(unsigned int *)((a5 + 0x0)) = (t0 | 0x8);
        t1 = (t0 | 0x8);
    } else {
        t0 = *(short *)((a6 + 0x18));
        t1 = t0;
        if ((int)(*(short *)((a5 + 0x16))) < (int)t0) {
            t0 = *(int *)((a5 + 0x0));
            *(unsigned int *)((a5 + 0x0)) = (t0 | 0x4);
            t1 = (t0 | 0x4);
        }
    }
    return t1;
}


int FUN_8c090d60(int a4, int a5)
{
    int stk[5];
    register float t1;
    int t4;
    register float u5;

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a5;
    *(float *)(((int)stk + 8)) = 0.0f;
    *(float *)(((int)stk + 12)) = 0.0f;
    *(float *)(((int)stk + 16)) = 1.0f;
    t1 = FUN_8c05e55c((*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x8));
    if ((t1 > (-((((struct o18_float *)((*(int *)(((int)stk + 0)))))->v)))) && (t4 = *(int *)(((int)stk + 0)), u5 = (((struct o18_float *)(t4))->v), u5 > t1)) {
        return 0x1;
    }
    return 0x0;
}
