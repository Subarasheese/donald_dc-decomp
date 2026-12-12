/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_cu): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[2]; } Stk2;
typedef struct { int w[4]; } Stk4;
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o190_int { char p[0x190]; int v; };
struct o1A8_uint { char p[0x1A8]; unsigned int v; };
struct o2_short { char p[0x2]; short v; };
struct o230_uint { char p[0x230]; unsigned int v; };
struct o234_uint { char p[0x234]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_short { char p[0x8]; short v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o838_int { char p[0x838]; int v; };
struct o88_float { char p[0x88]; float v; };
struct o8C_float { char p[0x8C]; float v; };
struct o90_float { char p[0x90]; float v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_int { char p[0xC0]; int v; };
int FUN_0c187a88(int, int, int);
int FUN_8c011956(int);
int FUN_8c0128be(int, int, int);
int FUN_8c012acc(int);
int FUN_8c012b02(int, int, int);
int FUN_8c012b78(int, int, int);
int FUN_8c014ea0(int);
int FUN_8c01638a(int, int);
int FUN_8c018446(int);
int FUN_8c01a5e0(void);
int FUN_8c027902(int, int, int, float);
int FUN_8c027a00(int);
int FUN_8c0337f4(int, int);
int FUN_8c03a960(void);
int FUN_8c044ca0(void);
int FUN_8c04755a(void);
int FUN_8c047f28(int, int);
int FUN_8c047f80(int, int);
int FUN_8c047f9c(int, int);
int FUN_8c047fb8(int, int);
int FUN_8c04800c(int, int);
int FUN_8c048028(int, int);
int FUN_8c0480b8(int);
int FUN_8c04a8b8(int);
int FUN_8c04b232(int, int, int, int);
int FUN_8c04b750(void);
int FUN_8c04d36c(int, int, int, int, int, int, int, int, int, int, int, int, int);
int FUN_8c04d960(int);
int FUN_8c04dd3c(void);
int FUN_8c04f64e(int, int);
int FUN_8c052740(void);
int FUN_8c054e48(int, int);
int FUN_8c055cc0(int, int);
int FUN_8c058132(void);
int FUN_8c058440(int);
int FUN_8c05846e(int, int);
int FUN_8c058646(int);
int FUN_8c058f72(int, int, int, int, int, int);
int FUN_8c05c1c0(void);
int FUN_8c05d772(void);
int SAI_fn_bInitAllWhen(int);
int FUN_8c060228(int);
int FUN_8c06063a(void);
int FUN_8c061122(int, int, int, int, int, int);
int snd_GetSoundEntry(int);
int FUN_8c061c00(void);
int FUN_8c061c58(int);
int FUN_8c061cb8(void);
int FUN_8c061df4(int);
int FUN_8c061fa0(int);
int sndmem_ReportError(void);
int FUN_8c063d46(int, int);
int FUN_8c064160(int, int);
int FUN_8c064680(void);
int FUN_8c0686b8(int, int, int);
int fn_vInitActionTableEntry(int, int, int, int, int);
int fn_vSetProcedureActionReturn(int);
int FUN_8c0735a0(int, int);
int FUN_8c074080(int, int);
int FUN_8c0761ce(int, int, int);
int FUN_8c082fa0(int);
int FUN_8c0841c4(int);
float FUN_8c08c4e0(int, int, int);
float FUN_8c08c6f2(void);
int FUN_8c08eae0(int, int);
int FUN_8c093328(int, int);
int FUN_8c09341a(int);
int FUN_8c094582(int);
int FUN_8c094b00(int, ...);
int FUN_8c094c0e(int, ...);
int FUN_8c095040(void);
int FUN_8c095698(int);
int FUN_8c0963a0(void);
int FUN_8c0971e0(int);
int FUN_8c097da4(void);
int FUN_8c097f94(void);
int FUN_8c09cfec(int);
int FUN_8c09d1c0(int, int);
extern int FUN_8c09d254();
int FUN_8c0a3260(int, int, int, int, float);
int FUN_8c0a8880(int, int, int, int);
int FUN_8c0a9968(int, int, int, int);
int FUN_8c0b2980(int, int, int, int, int, int, int, int, int);
int FUN_8c0d06a2(void);
int FUN_8c0d0770(void);
int FUN_8c0d6fdc(int, int, int);
int FUN_8c0e2910(int);
int FUN_8c0e2af4(int, int, int, int, int);
int FUN_8c0efcb0(int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int _ray2_slow_strcmp1(int, int);
int kmiRegisterPhIntHandler(int);
int sdMemBlkDestroy(int);
int sprintf(int, int, int, int, int, int);
int thunk_FUN_8c062870(void);
int thunk_FUN_8c0628a8(void);
int thunk_FUN_8c0ab2d2(void);
int FUN_8c0a4ae0(int a4, int a5, float f4);
int FUN_8c02dd58(int a4, int a5, int a6, int a7);
int FUN_8c07f6a0(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7);
int FUN_8c097c80(void);
void FUN_8c027d80(int a4, int a5, int a6);
int DCLoad_LoadLanguageTexts(int a4, int a5, int a6, int a7);
int FUN_8c05877c(int a4, int a5, int a6, int a7);
int DCLoad_LoadLevelDat(int a4, int a5, int a6, int a7);
int FUN_8c04e900(void);
int FUN_8c05839c(int a4, int a5, int a6);
int kmyiInitializeInterrupt(int a4);
int FUN_8c0582dc(int a4, int a5, int a6);
int FUN_8c03b1e0(int a4);
int FUN_8c058488(void);
int FUN_8c0178b0(Stk4 s);
int FUN_8c061afc(void);
int FUN_8c060daa(int a4);
int FUN_8c073c22(int a4, int a5, int a6, int a7, int a8);
int DCLoad_LoadFixTmp(int a4, int a5, int a6, int a7);
int fn_p_stChangeActionRandomProcedure(int a4, int a5, int a6, int a7);
int FUN_8c0e2bc8(int a4, int a5, int a6);
int FUN_8c0a18ba(int a4, int a5, int a6, int a7, int a8);
int FUN_8c04da80(int a4);
int FUN_8c055c78(int a4);
int FUN_8c060658(int a4);
int FUN_8c094eee(int a4, int a5, Stk2 s);
int FUN_8c07621a(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c073d40(int a4, int a5, int a6, int a7);
int FUN_8c0430b6(int a4);
int FUN_8c060eb4(int a4);


void FUN_8c027d80(int a4, int a5, int a6)
{
    int t0;
    register int t1;
    int t2;
    register int t3;
    register int t4;
    register int t5;
    int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t11;
    register int t12;

    t4 = *(int *)0x8C0CCDD0;
    if (t4 != 0) {
        t5 = 0x0;
        if ((0x1 != 0) && (0x1 != 0)) {
            t6 = t4;
            t7 = 0x8C0CCDD0;
            t8 = 0x0;
            t9 = 0x0;
            for (;;) {
                t10 = a5;
                if (((*(signed char *)((a5 + 0x0))) != 0) && (t0 = *(signed char *)((((t8 * 0xE) + 0x8C0CD388) + 0x0)), t1 = *(signed char *)((a5 + 0x0)), t6 = t1, t6 != t0)) {
                    t11 = a5;
                    for (;;) {
                        t11 = (t11 + 0x1);
                        if (((*(signed char *)((a5 + 0x0))) != 0) && (t2 = *(signed char *)((((t8 * 0xE) + 0x8C0CD388) + 0x0)), t3 = *(signed char *)((t11 + 0x0)), t6 = t3, t6 != t2)) continue;
                        break;
                    }
                    t10 = t11;
                }
                if ((*(signed char *)((t10 + 0x0))) != 0) {
                    t9 = 0x1;
                    t6 = (t8 * 0xE);
                    t6 = (t6 + 0x8C0CD388);
                    if (0x1 != 0) {
                        t11 = 0x0;
                        for (;;) {
                            t7 = (*(signed char *)((t6 + t11)));
                            t12 = *(signed char *)((t10 + t11));
                            t11 = (t11 + 0x1);
                            if (t12 != t7) {
                                t9 = 0x0;
                            }
                            if (((int)t11 < (int)0xE) && ((unsigned char)t9 != 0)) continue;
                            break;
                        }
                    }
                }
                t7 = 0x3;
                t8 = (t8 + 0x1);
                if (((int)t8 < (int)t7) && (t6 = (unsigned char)t9, t6 == 0)) continue;
                break;
            }
            t5 = t9;
        }
        if ((unsigned char)t5 == 0) {
            FUN_8c027a00(a4);
    return;
        }
        FUN_8c027902(a4, t4, 0x2, (*(float *)0x8C027EC8));
    return;
    }
}


int FUN_8c05839c(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t4;
    register int t5;

    t0 = ((int (*)(int, int, int))(FUN_8c09d254))(a4, 0x8C0C11BC, a6);
    t1 = FUN_8c09cfec(t0);
    *(float *)0x8C3069E0 = ((float)t1 / 1000.0f);
    t2 = t1;
    t1 = 0x1;
    if (t0 != 0) {
        t0 = 0x1;
        for (;;) {
            t4 = ((int (*)(int, int))(FUN_8c09d254))(0x0, 0x8C0C11BC);
            if (t4 != 0) {
                t0 = (t0 + 0x1);
                t5 = FUN_8c09cfec(t4);
                *(float *)((((t0 << 2) + 0x8C3069E0) + 0x0)) = ((float)t5 / 1000.0f);
                *(unsigned char *)(((t4 - 0x1) + 0x0)) = 0x3A;
                if ((t4 != 0) && ((int)t0 < (int)0x100)) continue;
                t2 = t5; break;
            }
            t2 = t4; break;
        }
        t1 = t0;
    }
    *(unsigned int *)0x8C0CF1E0 = t1;
    return t2;
}



int FUN_8c0582dc(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = ((int (*)(int, int, int))(FUN_8c09d254))(a4, 0x8C0C11BC, a6);
    t1 = FUN_8c09cfec(t0);
    *(float *)0x8C3065E0 = ((float)t1 / 1000.0f);
    t2 = t1;
    if (t0 != 0) {
        t0 = 0x1;
        for (;;) {
            t3 = ((int (*)(int, int))(FUN_8c09d254))(0x0, 0x8C0C11BC);
            if (t3 != 0) {
                t0 = (t0 + 0x1);
                t4 = FUN_8c09cfec(t3);
                *(float *)((((t0 << 2) + 0x8C3065E0) + 0x0)) = ((float)t4 / 1000.0f);
                *(unsigned char *)(((t3 - 0x1) + 0x0)) = 0x3A;
                if ((t3 != 0) && ((int)t0 < (int)0x100)) continue;
                t1 = t4; break;
            }
            t1 = t3; break;
        }
        t2 = t1;
    }
    return t2;
}


int FUN_8c073c22(int a4, int a5, int a6, int a7, int a8)
{
    int stk[6];
    register int t5;
    register int t10;
    register int t6;
    register int t8;

    *(unsigned int *)(((int)stk + 16)) = a5;
    *(unsigned char *)(((int)stk + 12)) = a6;
    *(unsigned short *)(((int)stk + 20)) = a7;
    *(unsigned char *)((a4 + 0x0)) = 0x0;
    *(unsigned short *)(((int)stk + 8)) = (unsigned char)(*(signed char *)((a4 + 0x1)));
    *(int *)((int)stk + 4) = ((short)(a8 >> 0));
    *(int *)((int)stk + 0) = (((int)stk + 4) + 0x4);
    t5 = *(short *)(((int)stk + 8));
    t10 = (FUN_8c058f72((*(int *)(((int)stk + 16))), (*(signed char *)(((int)stk + 12))), (*(short *)(((int)stk + 20))), 0x8C312164, (((int)stk + 4) + 0x4), ((short)(a8 >> 0))));
    if ((int)(unsigned short)t5 > 0) {
        t6 = 0x0;
        for (;;) {
            t8 = FUN_8c0735a0(a4, (*(int *)((0x8C312164 + ((unsigned short)t6 << 2)))));
            t6 = (t6 + 0x1);
            if ((int)(unsigned short)t6 >= (int)(unsigned short)(*(short *)(((int)stk + 8)))) {
                break;
            }
        }
        t10 = t8;
    }
    return t10;
}


int FUN_8c0a18ba(int a4, int a5, int a6, int a7, int a8)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = FUN_8c09341a((*(int *)((a6 + 0x4))));
    t1 = t0;
    if (t0 != 0) {
        t2 = FUN_8c093328(0x3, t0);
        t0 = t2;
        if (t2 != 0) {
            t0 = (FUN_8c0b2980(a5, a7, a8, t2, ((*(int *)((a6 + 0x24)))), a6, 0x1, (0x4 & (*(int *)((a6 + 0x30)))), ((*(int *)((a4 + 0x30))) & 0x8)));
        }
        t1 = t0;
    }
    return t1;
}



int FUN_8c073d40(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register int t1;

    *(unsigned short *)(((int)stk + 12)) = a6;
    *(unsigned short *)(((int)stk + 16)) = a7;
    *(unsigned short *)(((int)stk + 8)) = 0x1;
    t1 = (*(short *)(((int)stk + 16)));
    *(int *)((int)stk + 4) = t1;
    *(int *)((int)stk + 0) = (((int)stk + 4) + 0x4);
    FUN_8c058f72(a4, a5, (*(short *)(((int)stk + 12))), 0x8C312164, (((int)stk + 4) + 0x4), t1);
    return (((((unsigned short)(*(short *)(((int)stk + 8))) == 0)) ? 1 : 0) ^ 0x1);
}


int FUN_8c0430b6(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c09d1c0((a4 + 0xA), 0x2E);
    if (t0 != 0) {
        t1 = FUN_8c0337f4(t0, 0x8C0C0B04);
        if (t1 == 0) {
            return 0x1;
        }
        return 0x0;
    }
    return 0x0;
}
