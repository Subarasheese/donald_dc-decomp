/* Library code: C that behaves like this game's own bytes. */
#include "AI/AI_types.h"

int FUN_8c05e6ea(int, int);
int fn_ucIsRuleAndNodeInActionTable(int, int, int);
int fn_ucFindPlaceInActionTable(int);
int fn_vUseCurrentActionTableEntry(int, int, int);
int FUN_8c07275c(int, int, int, int);
int FUN_8c072fcc(int);
int FUN_8c073060(int, int, int, int);
int FUN_8c074080(int, int);
int FUN_8c09d424(int);
int FUN_8c09dcc0(int, int, int);
int fn_p_stGetTableAction(int, int);
int fn_p_stIntelligenceEvalTreeEngine(int, int, int);
int fn_ucGetActionReturn(int, int, int);
int fn_ucIntelligenceRulesEngine(int, int);
int fn_ucIntelligenceScheduleEngine(int, int);
int fn_ucIsRuleInActionTable(int, int);
int fn_ucIsThereAnotherCommand(int p_stTree, int ucDepth);
int fn_vComputeScheduleInterrupt(int);
int fn_vUnuseAllRulesFromSchedule(int);
int fn_vUnuseAllRulesWhichHaveGreaterNumRule(int, int);
int fn_vUnuseCurrentActionTableEntry(int);
struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o4_float { char p[0x4]; float v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };


int fn_p_stIntelligenceEvalTreeEngine(int a4, int a5, int a6)
{
    int stk[7];
    register int t0;
    register int t5;
    register int t6;
    register int t11;

    *(unsigned int *)(((int)stk + 4)) = a4;
    t0 = a5;
    for (;;) {
        *(unsigned char *)(((int)stk + 0)) = (*(signed char *)((t0 + 0xA)));
        t5 = *(signed char *)(((int)stk + 0));
        t0 = ((int (*)(int, int, int))(*(int *)(t0 + 4)))(a4, t0, a6);
        t6 = fn_ucGetActionReturn(a6, t0, t5);
        if (((0x10 & (unsigned char)t6) != 16) && ((0x8 & (unsigned char)t6) != 8)) {
            if ((0x4 & (unsigned char)t6) == 4) {
                fn_vUnuseCurrentActionTableEntry((*(int *)0x8C17538C));
            }
            t11 = *(int *)0x8C17538C;
            if ((0x1 & (unsigned char)t6) == 1) {
                fn_vUnuseAllRulesWhichHaveGreaterNumRule(t11, (*(signed char *)0x8C175390));
                *(unsigned int *)((a6 + 0x0)) = (unsigned char)t6;
            } else {
                if ((unsigned char)(*(signed char *)((t0 + 0xB))) == 8) {
                    *(unsigned int *)((a6 + 0x0)) = 0x10;
                } else {
                    if ((0x2 & (unsigned char)t6) != 2) {
                        if ((*(signed char *)0x8C0CDD00) != 0) {
                            *(unsigned int *)((t11 + 0x4)) = t0;
                        }
                        continue;
                    }
                    *(unsigned int *)((a6 + 0x0)) = (unsigned char)t6;
                }
            }
            *(unsigned int *)((a6 + 0xC)) = 0x14;
            return t0;
        }
        break;
    }
    *(unsigned int *)((a6 + 0x0)) = (unsigned char)t6;
    *(unsigned int *)((a6 + 0xC)) = 0x14;
    return t0;
}


int fn_ucIntelligenceRulesEngine(int a4, int a5)
{
    int stk[8];
    register int t0;
    register int t1;
    register int t5;
    register int t6;
    register int t8;
    register int t18;
    register int t19;
    register int t20;
    register int t24;
    register int t14;

    *(unsigned int *)(((int)stk + 8)) = a4;
    (((struct o0_uint *)0x8C17538C)->v) = a5;
    for (;;) {
        *(unsigned char *)0x8C0CDD00 = 0x0;
        t0 = *(int *)((a5 + 0x8));
        t1 = *(signed char *)((t0 + 0xC));
        *(unsigned char *)(((int)stk + 12)) = (*(signed char *)(((*(int *)((a5 + 0x10))) + 0x4)));
        *(unsigned char *)(((int)stk + 0)) = 0x0;
        t5 = *(int *)((t0 + 0x0));
        *(unsigned int *)(((int)stk + 4)) = (signed char)(t1 - 1);
        if ((int)(signed char)(t1 - 1) >= 0) {
            t6 = 0x1;
            for (;;) {
                (((struct o4_uchar *)0x8C17538C)->v) = t6;
                t8 = fn_ucIsRuleInActionTable(a5, (*(signed char *)0x8C175390));
                if ((int)(unsigned char)t8 < (int)(unsigned char)(*(signed char *)(((int)stk + 12)))) {
                    t14 = (fn_p_stGetTableAction(a5, t8));
                } else {
                    t14 = (*(int *)((t5 + 0x0)));
                }
                fn_p_stIntelligenceEvalTreeEngine((*(int *)(((int)stk + 8))), t14, (((int)stk + 0) + 0x10));
                t18 = *(int *)(((int)stk + 16));
                if (((unsigned char)t18 & 0x1) == 1) {
                    break;
                }
                if ((0x8 & (unsigned char)t18) == 8) {
                    (((struct o5_uchar *)0x8C17538C)->v) = 0x0;
                    t6 = 0x1;
                    t19 = *(int *)((a5 + 0x8));
                    t20 = *(signed char *)((t19 + 0xC));
                    *(unsigned char *)(((int)stk + 12)) = (*(signed char *)(((*(int *)((a5 + 0x10))) + 0x4)));
                    *(unsigned char *)(((int)stk + 0)) = 0x0;
                    t5 = (*(int *)((t19 + 0x0)));
                    *(unsigned int *)(((int)stk + 4)) = (signed char)(t20 - 1);
                    if ((int)(signed char)(t20 - 1) >= 0) continue;
                    return 0x0;
                }
                if ((0x10 & (unsigned char)t18) == 16) {
                    t24 = *(signed char *)(((int)stk + 0));
                    t5 = (t5 + 0x4);
                    *(unsigned char *)(((int)stk + 0)) = (t24 + 0x1);
                    t6 = (t6 + 0x1);
                    if ((int)(signed char)(t24 + 0x1) > (int)(*(int *)(((int)stk + 4)))) {
                        return 0x0;
                    }
                    continue;
                }
                return 0x0;
            }
            break;
        }
        return 0x0;
    }
    return 0x1;
}


int fn_ucIntelligenceScheduleEngine(int a4, int a5)
{
    int stk[5];
    register int t21;
    register int t1;
    register int t6;
    register int t15;
    register int t18;

    *(unsigned int *)(((int)stk + 0)) = a4;
    (((struct o0_uint *)0x8C17538C)->v) = a5;
    *(unsigned char *)0x8C0CDD00 = 0x1;
    t6 = *(int *)((a5 + 0x4));
    t21 = 0x10;
    if (t6 == 0) {
    } else {
        (((struct o4_uchar *)0x8C17538C)->v) = 0x0;
        t1 = fn_ucIsRuleInActionTable(a5, 0x0);
        if ((int)(unsigned char)t1 < (int)(unsigned char)(*(signed char *)(((*(int *)((a5 + 0x10))) + 0x4)))) {
            t6 = (fn_p_stGetTableAction(a5, t1));
        }
        t15 = t6;
        if ((unsigned char)(*(signed char *)((t6 + 0xB))) == 8) {
            t15 = (*(int *)(((*(int *)(((*(int *)((a5 + 0x8))) + 0x4))) + 0x0)));
        }
        t18 = fn_p_stIntelligenceEvalTreeEngine((*(int *)(((int)stk + 0))), t15, (((int)stk + 0) + 0x4));
        t21 = *(int *)(((int)stk + 4));
        if ((((unsigned char)t21 & 0x8) != 8) && ((0x2 & (unsigned char)t21) != 2)) {
            *(unsigned int *)((a5 + 0x4)) = t18;
        }
    }
    return t21;
}


int fn_vComputeScheduleInterrupt(int a4)
{
    register int t0;
    register int t2;

    t0 = fn_ucIsRuleInActionTable(a4, 0x0);
    t2 = *(signed char *)(((*(int *)((a4 + 0x10))) + 0x4));
    if ((int)(unsigned char)t0 < (int)(unsigned char)t2) {
        *(unsigned int *)((a4 + 0x4)) = (fn_p_stGetTableAction(a4, t0));
        return fn_vUnuseAllRulesFromSchedule(a4);
    }
    return (unsigned char)t2;
}


int fn_bIntelligenceEngine(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t9;
    int t3;

    t0 = 0x0;
    for (;;) {
        *(unsigned char *)0x8C175391 = 0x0;
        t1 = fn_ucIntelligenceRulesEngine(a4, a5);
        t9 = t1;
        if (((unsigned char)t1 & 0x8) != 8) {
            if ((((unsigned char)t1 & 0x1) != 1) && (t3 = *(signed char *)0x8C175391, t3 == 0)) {
                t9 = (fn_ucIntelligenceScheduleEngine(a4, a5));
            } else {
                fn_vComputeScheduleInterrupt(a5);
                t9 = t1;
            }
        }
        t0 = (t0 | (*(signed char *)0x8C175391));
        if ((((unsigned char)t9 & 0x8) == 8) && ((0x1 & (unsigned char)t9) != 1)) continue;
        break;
    }
    return t0;
}
