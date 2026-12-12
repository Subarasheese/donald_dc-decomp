/* Straight-line functions with calls and guards (batch gen_df): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o90_int { char p[0x90]; int v; };
struct o94_int { char p[0x94]; int v; };
struct o98_int { char p[0x98]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int DCLoad_ApplyTmpFixups(int);
int DCLoad_LoadLevelDat(int, int, int);
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c01136e(int);
int FUN_8c0151f2(void);
int FUN_8c0157d6(int);
int FUN_8c017436(void);
int FUN_8c0174a0(void);
int FUN_8c017600(int, int, int, int, int, int, int, int, int, int, int, int);
int FUN_8c0185a0(void);
int FUN_8c0191e0(void);
int FUN_8c020700(int);
int FUN_8c020c08(int, int, int);
int FUN_8c0337f4(int, int);
int FUN_8c03bdd6(int);
int FUN_8c044880(int, int, int);
int FUN_8c044b98(void);
extern int FUN_8c045700();
int FUN_8c0459a0(float);
int FUN_8c046e38(void);
int FUN_8c046f40(int, int, int, int, int, int, int, int);
int FUN_8c04711c(int, int, int, int, int);
int FUN_8c04755a(void);
int FUN_8c04758c(int, int, int, int);
int FUN_8c047a20(int, int);
int FUN_8c048ba0(int, int, int);
int FUN_8c048ca6(int);
int FUN_8c048ce0(int);
int FUN_8c049160(int, int, int);
int FUN_8c049460(void);
int FUN_8c052800(int);
int FUN_8c052a74(void);
int FUN_8c052ac6(void);
int FUN_8c0533c0(int, int);
int FUN_8c056060(int);
int FUN_8c058840(void);
int FUN_8c059de0(void);
int FUN_8c05c52e(void);
int FUN_8c05c640(void);
int FUN_8c05cd56(void);
int FUN_8c06ca00(void);
int FUN_8c06cbfc(int, int);
int FUN_8c06cc14(int);
int FUN_8c0d6c20(int);
int sprintf(int, int, int, int, int, int);
int syMallocStat(int, int);
int syTmrGetCount(void);
int thunk_FUN_8c0169e0(int);
int FUN_8c017ae0(int a4, int a5, int a6, int a7);
int FUN_8c018e60(int a4, int a5, int a6);

int FUN_8c017ae0(int a4, int a5, int a6, int a7)
{
    int stk[22];
    register int t0;
    register int t2;
    register int t3;
    register int t73;
    register int t99;
    register int t129;
    register int t149;
    register int t6;
    int t7;
    register int t10;
    register int t11;

    t0 = *(signed char *)0x8C157DBC;
    if ((unsigned char)t0 != 1) {
        if ((unsigned char)t0 != 3) {
            if ((unsigned char)t0 == 5) {
                if ((*(int *)0x8C0CD8C4) == 0) {
                    t2 = FUN_8c052a74();
                    t3 = FUN_8c0337f4(t2, 0x8C0BDD50);
                    if (t3 == 0) {
                        (((struct o0_uint *)0x8C0CC4B4)->v) = 0x1;
                    }
                    t10 = (((struct o10_int *)0x8C0CC4B4)->v);
                    if ((t10 != 1) && ((t6 = (((struct o0_int *)0x8C0CC4B4)->v), t6 != 1) && (t7 = *(int *)0x8C0CD928, t7 != 1))) {
                    } else {
                        if (t10 == 1) {
                            (((struct o10_uint *)0x8C0CC4B4)->v) = 0x0;
                            FUN_8c017436();
                        } else {
                            t11 = 0x8C0CC4C4;
                        }
                        if (((((struct o0_int *)0x8C0CC4B4)->v)) == 1) {
                            (((struct o0_uint *)0x8C0CC4B4)->v) = 0x0;
                            FUN_8c0174a0();
                        }
                        if ((*(int *)0x8C0CD928) == 1) {
                            *(unsigned int *)0x8C0CD928 = 0x0;
                            FUN_8c01136e(0x8C0BDD58);
                            *(unsigned int *)0x8C0C3DC0 = 0x1;
                            *(unsigned int *)0x8C0C3E64 = 0x1;
                        }
                    }
                } else {
                    *(unsigned int *)0x8C0CD8C4 = 0x0;
                }
                FUN_8c047a20(((((struct o98_int *)((*(int *)0x8C0CE2A8)))->v)), ((((struct o94_int *)((*(int *)0x8C0CE2A8)))->v)));
                *(int *)((int)stk + 20) = 0x8C0BDD74;
                *(int *)((int)stk + 16) = 0x8C0BDD68;
                sprintf((((int)stk + 16) + 0x8), 0x0, 0x0, 0x0, 0x8C0BDD68, 0x8C0BDD74);
                FUN_8c04758c(((((struct o98_int *)((*(int *)0x8C0CE2A8)))->v)), ((((struct o94_int *)((*(int *)0x8C0CE2A8)))->v)), ((int)stk + 24), 0x1);
                if ((*(int *)0x8C0C3DC0) != 0) {
                    FUN_8c017600(0x0, 0x0, 0x0, 0x0, *(int *)((int)stk + 24), *(int *)((int)stk + 24 + 4), *(int *)((int)stk + 24 + 8), *(int *)((int)stk + 24 + 12), *(int *)((int)stk + 24 + 16), *(int *)((int)stk + 24 + 20), *(int *)((int)stk + 24 + 24), *(int *)((int)stk + 24 + 28));
                    FUN_8c0533c0(0x8C0BDD7C, 0x0);
                    *(unsigned int *)0x8C0C3DC0 = 0x0;
                    FUN_8c05c52e();
                    FUN_8c06cbfc(0x8C0C66B0, 0x1);
                    FUN_8c06cbfc(0x8C0C6CB0, 0x2);
                    FUN_8c06cbfc(0x8C0C72B0, 0x3);
                    FUN_8c06cbfc(0x8C0C78B0, 0x4);
                    FUN_8c06cbfc(0x8C0C7EB0, 0x5);
                    FUN_8c06cbfc(0x8C0C84B0, 0x6);
                    FUN_8c06cbfc(0x8C0C8AB0, 0x7);
                    FUN_8c06cbfc(0x8C0C90B0, 0x8);
                    FUN_8c06cbfc(0x8C0C96B0, 0x9);
                    FUN_8c06cbfc(0x8C0C9CB0, 0xA);
                    FUN_8c06cbfc(0x8C0CA2B0, 0xB);
                    FUN_8c06cbfc(0x8C0CA8B0, 0xC);
                    FUN_8c06cc14(0x8C0CB4B0);
                    FUN_8c06ca00();
                    (((struct o0_uint *)0x8C0C42A4)->v) = 0x8C058D80;
                    (((struct o4_uint *)0x8C0C42A4)->v) = 0x8C059100;
                    FUN_8c052800(0x9);
                    FUN_8c059de0();
                    FUN_8c052ac6();
                    t149 = (FUN_8c04755a());
                } else {
                    t73 = ((int (*)(void))(FUN_8c045700))();
                    (((struct o0_uint *)0x8C0C42A4)->v) = 0x8C058D80;
                    (((struct o4_uint *)0x8C0C42A4)->v) = 0x8C059100;
                    FUN_8c0191e0();
                    FUN_8c052800(0x9);
                    t149 = (FUN_8c059de0());
                }
            } else {
                if ((unsigned char)t0 == 7) {
                    FUN_8c05c640();
                    FUN_8c059de0();
                    t149 = (FUN_8c052800(0x9));
                } else {
                    ERM_fn_vClearLastError();
                    *(int *)((int)stk + 20) = 0x2C3;
                    *(int *)((int)stk + 16) = 0x8C0BDD84;
                    *(int *)((int)stk + 12) = 0x0;
                    *(int *)((int)stk + 8) = 0xFF;
                    *(int *)((int)stk + 4) = 0xFF;
                    *(int *)((int)stk + 0) = 0xFFFFFFFF;
                    t149 = (ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0CC63C), 0x0, 0x11, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BDD84, 0x2C3));
                }
            }
        } else {
            t99 = ((int (*)(int, int, int, int))(FUN_8c045700))(a4, a5, a6, a7);
            FUN_8c05c52e();
            FUN_8c06cbfc(0x8C0C66B0, 0x1);
            FUN_8c06cbfc(0x8C0C6CB0, 0x2);
            FUN_8c06cbfc(0x8C0C72B0, 0x3);
            FUN_8c06cbfc(0x8C0C78B0, 0x4);
            FUN_8c06cbfc(0x8C0C7EB0, 0x5);
            FUN_8c06cbfc(0x8C0C84B0, 0x6);
            FUN_8c06cbfc(0x8C0C8AB0, 0x7);
            FUN_8c06cbfc(0x8C0C90B0, 0x8);
            FUN_8c06cbfc(0x8C0C96B0, 0x9);
            FUN_8c06cbfc(0x8C0C9CB0, 0xA);
            FUN_8c06cbfc(0x8C0CA2B0, 0xB);
            FUN_8c06cbfc(0x8C0CA8B0, 0xC);
            FUN_8c06cc14(0x8C0CB4B0);
            FUN_8c06ca00();
            (((struct o0_uint *)0x8C0C42A4)->v) = 0x8C058D80;
            (((struct o4_uint *)0x8C0C42A4)->v) = 0x8C059100;
            FUN_8c052800(0x9);
            FUN_8c059de0();
            FUN_8c052ac6();
            t149 = (FUN_8c04755a());
        }
    } else {
        FUN_8c0185a0();
        FUN_8c052ac6();
        FUN_8c052800(0x3);
        t129 = ((int (*)(void))(FUN_8c045700))();
        FUN_8c05c52e();
        FUN_8c06cbfc(0x8C0C66B0, 0x1);
        FUN_8c06cbfc(0x8C0C6CB0, 0x2);
        FUN_8c06cbfc(0x8C0C72B0, 0x3);
        FUN_8c06cbfc(0x8C0C78B0, 0x4);
        FUN_8c06cbfc(0x8C0C7EB0, 0x5);
        FUN_8c06cbfc(0x8C0C84B0, 0x6);
        FUN_8c06cbfc(0x8C0C8AB0, 0x7);
        FUN_8c06cbfc(0x8C0C90B0, 0x8);
        FUN_8c06cbfc(0x8C0C96B0, 0x9);
        FUN_8c06cbfc(0x8C0C9CB0, 0xA);
        FUN_8c06cbfc(0x8C0CA2B0, 0xB);
        FUN_8c06cbfc(0x8C0CA8B0, 0xC);
        FUN_8c06cc14(0x8C0CB4B0);
        FUN_8c06ca00();
        (((struct o0_uint *)0x8C0C42A4)->v) = 0x8C058D80;
        (((struct o4_uint *)0x8C0C42A4)->v) = 0x8C059100;
        FUN_8c052800(0x9);
        FUN_8c059de0();
        FUN_8c052ac6();
        t149 = (FUN_8c04755a());
    }
    return t149;
}

