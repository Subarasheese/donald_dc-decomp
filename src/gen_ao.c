/* Straight-line functions with calls and guards (batch gen_ao): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_short { short v; };
struct o14_int { char p[0x14]; int v; };
struct o2_short { char p[0x2]; short v; };
struct o4_int { char p[0x4]; int v; };
struct o48_int { char p[0x48]; int v; };
struct o71_uchar { char p[0x71]; unsigned char v; };
struct o8_int { char p[0x8]; int v; };
struct o8_short { char p[0x8]; short v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oC0_int { char p[0xC0]; int v; };
int FUN_0c187a88(int, int, int);
int FUN_8c012acc(int);
int FUN_8c01f7c4(int, int);
int FUN_8c020c08(int, int, int);
int FUN_8c0512c0(int, int);
int FUN_8c053ce4(int);
int FUN_8c055164(int);
int FUN_8c0578e4(int);
int FUN_8c058440(int);
int FUN_8c05ae8c(int, int, int, int, int, int, int, int, int, int, int, int, int);
int FUN_8c05b480(int);
int FUN_8c05b85c(void);
int FUN_8c05d684(int);
int FUN_8c05e2e4(int);
int FUN_8c05f484(int);
int FUN_8c061c58(int);
int FUN_8c063584(int);
int FUN_8c0663ee(int, int);
int FUN_8c0708d8(void);
int FUN_8c072b48(int);
int FUN_8c074600(void);
int FUN_8c0746b8(void);
int FUN_8c0757c4(int);
int FUN_8c075e00(void);
int FUN_8c076766(int, int);
int FUN_8c076b80(int, int);
int FUN_8c08e240(int, int);
int FUN_8c0a18e6(int);
int FUN_8c0a1a08(void);
int FUN_8c0a48a0(int);
int FUN_8c0b759e(void);
int FUN_8c0b76d2(void);
int FUN_8c0d0770(void);
int FUN_8c0ddef8(void);
int FUN_8c0ddf56(void);
int FUN_8c0eab20(int);
int FUN_8c0fd7d0(int);
int FUN_8c0fd9b4(int, int, int, int, int);
int FUN_8c100f94(int);
int FUN_8c101432(int);
int FUN_8c1048a0(void);
int FUN_8c104aec(int);
int FUN_8c10501a(int);
int FUN_8c105646(int);
int FUN_8c10fb48(int);
int FUN_8c110e50(void);
int fn_vMSSoundAlloc(int);
int sdMemBlkDestroy(int);
int snd_GetSoundEntry(int);
int sprintf(int, int, int, int, int, int, int);
int syTmrGetCount(void);
int thunk_FUN_8c0752ba(void);
int thunk_FUN_8c0e7c08(int, int);
int thunk_FUN_8c0e84f8(int);
int FUN_8c116112(int a4, int a5, int a6, int a7);
int FUN_8c09fc20(void);
int FUN_8c051440(int a4);
int FUN_8c0487e0(int a4);
int FUN_8c066408(void);
int FUN_8c05b5a0(int a4);
int FUN_8c0737d4(int a4);
int FUN_8c049540(int a4, int a5, int a6, int a7);
int FUN_8c059e16(int a4);
int FUN_8c059e2e(int a4);
int FUN_8c0b774a(int a4);
int FUN_8c0707a0(void);
int thunk_FUN_8c0ddef8(void);
int thunk_FUN_8c0ddf56(void);
int thunk_FUN_8c0708d8(void);
int thunk_FUN_8c0b759e(void);
int thunk_FUN_8c0b76d2(void);
int thunk_FUN_8c0a1a08(void);
int thunk_FUN_8c110e50(void);
int FUN_8c0eab1c(int a4);
int thunk_FUN_8c100f94(int a4);
int FUN_8c101430(void);

int FUN_8c051440(int a4)
{
    int stk[1];
    register int t1;
    register int t4;
    register int t28;
    register int t0;
    register int t3;
    register int t5;

    t1 = a4;
    t4 = 0x0;
    for (;;) {
        if ((unsigned int)t4 >= (unsigned int)((((struct o0_int *)0x8C0CC8D0)->v))) {
            break;
        }
        t3 = 0x2C;
        t1 = ((((struct o14_int *)0x8C0CC8D0)->v));
        t5 = (t4 * t3);
        t1 = (t1 + t5);
        t1 = (*(int *)((t1 + 0x0)));
        t0 = (FUN_8c0512c0(t1, 0x78));
        t1 = ((((struct o14_int *)0x8C0CC8D0)->v));
        t3 = 0x8C0578E4;
        t1 = (t1 + t5);
        t0 = (FUN_8c0578e4(t1));
        t1 = ((((struct o14_int *)0x8C0CC8D0)->v));
        t3 = 0x8C053CE4;
        t1 = (t1 + t5);
        t0 = (FUN_8c053ce4(t1));
        t1 = ((((struct o14_int *)0x8C0CC8D0)->v));
        t3 = 0x8C055164;
        t1 = (t1 + t5);
        t0 = (FUN_8c055164(t1));
        t1 = ((((struct o14_int *)0x8C0CC8D0)->v));
        t3 = 0x8C05F484;
        t1 = (t1 + t5);
        t0 = (FUN_8c05f484(t1));
        t1 = ((((struct o14_int *)0x8C0CC8D0)->v));
        t3 = 0x8C05E2E4;
        t1 = (t1 + t5);
        t0 = (FUN_8c05e2e4(t1));
        t1 = ((((struct o14_int *)0x8C0CC8D0)->v));
        t3 = 0x8C063584;
        t1 = (t1 + t5);
        t0 = (FUN_8c063584(t1));
        t1 = ((((struct o14_int *)0x8C0CC8D0)->v));
        t3 = 0x8C05D684;
        t1 = (t1 + t5);
        t0 = (FUN_8c05d684(t1));
        t1 = ((((struct o14_int *)0x8C0CC8D0)->v));
        t3 = 0x8C05F064;
        t1 = (t1 + t5);
        t0 = (fn_vMSSoundAlloc(t1));
        t0 = 0xA0;
        t5 = (t5 + ((((struct o14_int *)0x8C0CC8D0)->v)));
        t3 = 0x8C08E240;
        t28 = *(int *)((t5 + 0x0));
        t5 = 0xFA;
        t1 = (*(int *)((t28 + t0)));
        *(unsigned int *)(((int)stk + 0)) = t1;
        t1 = ((int)stk + 0);
        t0 = (FUN_8c08e240(t1, t5));
        t0 = 0xA0;
        t4 = (t4 + 0x1);
        t1 = (*(int *)(((int)stk + 0)));
        *(unsigned int *)((t28 + t0)) = t1;
        t0 = (t0 + 0x8);
        *(unsigned int *)((t28 + t0)) = 0x0;
        t1 = 0x0;
    }
    *(unsigned int *)0x8C304B34 = 0x0;
    return t0;
}

int FUN_8c066408(void)
{
    register int t0;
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

    t1 = 0x1;
    for (;;) {
        t2 = FUN_8c058440(t1);
        t1 = (t1 + 0x1);
        *(unsigned int *)((t2 + 0x4)) = 0x0;
        *(unsigned char *)((t2 + 0xC)) = 0x0;
        t2 = FUN_8c058440(t1);
        t1 = (t1 + 0x1);
        *(unsigned int *)((t2 + 0x4)) = 0x0;
        *(unsigned char *)((t2 + 0xC)) = 0x0;
        if ((int)t1 > (int)0x2) {
            break;
        }
    }
    t1 = *(int *)0x8C157F80;
    t2 = 0x0;
    if (t1 != 0) {
        t2 = (*(int *)((t1 + 0x4)));
    }
    if (t1 != 0) {
        t3 = 0x0;
        t4 = 0x8C157F80;
        t5 = t1;
        t1 = t0;
        t0 = t2;
        t2 = 0x0;
        for (;;) {
            t6 = t4;
            if (t5 != 0) {
                t1 = (*(int *)((t5 + 0x0)));
                t3 = 0x79;
                t2 = (*(int *)((t1 + 0x4)));
                t2 = (*(int *)((t2 + 0x10)));
                t2 = (*(int *)((t2 + 0x0)));
                t7 = (*(signed char *)((t2 + t3)));
                t8 = t4;
                if (t7 != 0) {
                    t3 = 0x74;
                    t7 = (*(int *)((t2 + t3)));
                    if (t7 != 0) {
                        t5 = (*(int *)((t2 + t3)));
                        t3 = (FUN_8c0663ee(t5, t1));
                    } else {
                        t9 = t4;
                        t10 = t7;
                        t11 = t1;
                    }
                    t8 = t9;
                    t9 = t10;
                    t10 = t11;
                } else {
                    t9 = t7;
                    t10 = t1;
                }
                t6 = t8;
                t8 = t9;
                t9 = t10;
            } else {
                t8 = t7;
                t9 = t1;
            }
            t4 = t6;
            t7 = t8;
            t5 = t0;
            t1 = t9;
            if (t5 != 0) {
                t0 = (*(int *)((t5 + 0x4)));
            } else {
                t0 = 0x0;
            }
            if (t5 == 0) {
                break;
            }
        }
        t0 = t3;
    } else {
        t0 = 0x0;
    }
    return t0;
}

int FUN_8c05b5a0(int a4)
{
    register int t0;

    t0 = FUN_8c05b85c();
    if (t0 == 0) {
        FUN_8c05ae8c((*(int *)(((a4 << 2) + 0x8C0C261C))), 0x8C0C0E34, 0x8C0C0E84, 0x8C0C0E8C, 0x8C0C0E98, 0x8C0CEC1C, 0x8C0CE81C, (((((struct o0_short *)0x8C0CEC3C)->v))), (((((struct o2_short *)0x8C0CEC3C)->v))), (((((struct o4_int *)0x8C0CEC3C)->v))), (((((struct o8_short *)0x8C0CEC3C)->v))), 0x8C0CEC47, 0xF7);
    }
    return FUN_8c05b480((*(int *)0x8C305C88));
}

int FUN_8c0737d4(int a4)
{
    if ((*(int *)((a4 + 0x8))) == 0) {
        if ((*(int *)(((*(int *)((a4 + 0x4))) + 0x4))) == 1) {
            *(volatile int *)((a4 + 0x0));
            thunk_FUN_8c0752ba();
        } else {
            FUN_8c075e00();
        }
    }
    return FUN_8c072b48(a4);
}

int FUN_8c049540(int a4, int a5, int a6, int a7)
{
    int stk[68];
    register int t1;

    t1 = 0xFFFFFF00;
    if (a5 != a6) {
        *(int *)((int)stk + 12) = a6;
        *(int *)((int)stk + 8) = a5;
        *(int *)((int)stk + 4) = a4;
        *(int *)((int)stk + 0) = 0x8C0C06E8;
        t1 = (sprintf((((int)stk + 0) + 0x10), a5, a6, a7, 0x8C0C06E8, a4, a5));
    }
    return t1;
}

int FUN_8c059e16(int a4)
{
    register int t0;

    t0 = a4;
    if ((unsigned int)a4 > (unsigned int)0x7F) {
        t0 = 0x7F;
    }
    *(unsigned int *)0x8C305CA4 = t0;
    return FUN_8c01f7c4((*(int *)0x8C305DC4), (*(int *)0x8C305CA4));
}

int FUN_8c059e2e(int a4)
{
    register int t0;

    t0 = a4;
    if ((unsigned int)a4 > (unsigned int)0x7F) {
        t0 = 0x7F;
    }
    *(unsigned int *)0x8C305CA0 = t0;
    return FUN_8c01f7c4((*(int *)0x8C305DC0), (*(int *)0x8C305CA0));
}

int FUN_8c0b774a(int a4)
{
    FUN_8c0a18e6(a4);
    return FUN_8c0757c4(a4);
}

int FUN_8c0707a0(void)
{
    register int t0;

    t0 = syTmrGetCount();
    return FUN_8c0a48a0(t0);
}

int thunk_FUN_8c0ddef8(void)
{
    return FUN_8c0ddef8();
}

int thunk_FUN_8c0ddf56(void)
{
    return FUN_8c0ddf56();
}

int thunk_FUN_8c0708d8(void)
{
    return FUN_8c0708d8();
}

int thunk_FUN_8c0b759e(void)
{
    return FUN_8c0b759e();
}

int thunk_FUN_8c0b76d2(void)
{
    return FUN_8c0b76d2();
}

int thunk_FUN_8c0a1a08(void)
{
    return FUN_8c0a1a08();
}

int thunk_FUN_8c110e50(void)
{
    return FUN_8c110e50();
}

int FUN_8c0eab1c(int a4)
{
    return FUN_8c0eab20(a4);
}

int thunk_FUN_8c100f94(int a4)
{
    return FUN_8c100f94(a4);
}

int FUN_8c101430(void)
{
    return FUN_8c101432(0x8C368060);
}
