/* Library code: C that behaves like this game's own bytes. */
#include "AI/AI_types.h"

int FUN_8c0199c4(int);
int FUN_8c064e90(int);

int FUN_0c187a88(int, int, int);
int FUN_8c0707e4(int);
int FUN_8c0724e0(int, int);
int fn_vReinitComport(int);

int FUN_8c0686b8(int, int, int);

int FUN_8c0724e0(int, int);
int SAI_fn_bInsertBoolInTable(int, int, int);
int SAI_fn_bInsertArrayInTable(int, int, int);
int FUN_8c05eb34(int, int);
int FUN_8c05eb10(int, int);
int SAI_fn_bInsertCharInTable(int, int);
int SAI_fn_bInsertPointerInTable(int, int);


int fn_pstAllocMind(void)
{
    AI_tdstMind *p_stMind;

    if (*(int *)0x8C0CCD50 != 0) {
        p_stMind = (AI_tdstMind *)FUN_8c064e90(sizeof(AI_tdstMind));
    } else {
        p_stMind = (AI_tdstMind *)FUN_8c0199c4(sizeof(AI_tdstMind));
    }
    p_stMind->p_stAIModel = 0;
    p_stMind->p_stIntelligence = 0;
    p_stMind->p_stReflex = 0;
    p_stMind->p_stDsgMem = 0;
    p_stMind->bDoingIntel = 0;
    p_stMind->dcFields[0] = 0;
    p_stMind->dcFields[1] = 0;
    p_stMind->dcFields[2] = 0;
    p_stMind->dcFields[3] = 0;
    return (int)p_stMind;
}


int fn_vReinitAIComport(int ulMind)
{
    AI_tdstMind *p_stMind = (AI_tdstMind *)ulMind;
    register int t0;
    register int t2;

    *(unsigned int *)0x8C0CD978 = 0x0;
    if (ulMind != 0) {
        t0 = p_stMind->p_stIntelligence;
        if (t0 != 0) {
            t2 = (fn_vReinitComport(t0));
        }
        t0 = p_stMind->p_stReflex;
        if (t0 != 0) {
            t2 = (fn_vReinitComport(t0));
        }
        p_stMind->dcFields[0] = 0x0;
        p_stMind->dcFields[1] = 0x0;
        p_stMind->dcFields[2] = 0x0;
        p_stMind->dcFields[3] = 0x0;
        t0 = t2;
    }
    return t0;
}


void fn_vReinitAIWithFlags(int ulMind, int eObjIniType)
{
    if (ulMind != 0) {
        fn_vReinitAIComport(ulMind);
        fn_vReinitDesignerVariablesWithFlags(ulMind, eObjIniType);
    }
}


int fn_ulGetMindCloneSize(int p_stMind)
{
    int t0;
    register int t2;
    register int t3;
    register int t5;
    register int t6;

    t3 = 0x0;
    if (p_stMind != 0) {
        t3 = *(int *)((p_stMind + 0x4));
        t5 = sizeof(AI_tdstMind);
        if (t3 != 0) {
            t5 = (0x44 + ((unsigned short)(unsigned char)(*(signed char *)(((*(int *)((t3 + 0x10))) + 0x4))) * (unsigned short)sizeof(AI_tdstActionTableEntry)));
        }
        t3 = *(int *)((p_stMind + 0x8));
        t6 = t5;
        if (t3 != 0) {
            t6 = ((t5 + 0x20) + ((unsigned short)(unsigned char)(*(signed char *)(((*(int *)((t3 + 0x10))) + 0x4))) * (unsigned short)sizeof(AI_tdstActionTableEntry)));
        }
        t3 = t6;
        if (((*(int *)(((*(int *)((p_stMind + 0x0))) + 0x8))) != 0) && (t0 = *(int *)((p_stMind + 0x0)), t3 = *(int *)((t0 + 0x8)), t2 = *(int *)((t3 + 0x8)), t2 != 0)) {
            t0 = *(int *)(((*(int *)(((*(int *)((p_stMind + 0x0))) + 0x8))) + 0x8));
            t3 = ((t6 + 0xC) + t0);
            if ((*(int *)(((*(int *)((p_stMind + 0xC))) + 0x4))) != 0) {
                t3 = (((t6 + 0xC) + t0) + (*(int *)(((*(int *)(((*(int *)((p_stMind + 0x0))) + 0x8))) + 0x8))));
            }
        }
    }
    return t3;
}


int FUN_8c07ff44(int);

int AI_fn_vInsertDsgVarInSAI(int p_stMind)
{
    register int t14;
    register int t58;
    register int t16;
    register int t17;
    register int t19;
    register int t26;
    register int t31;
    register int t34;
    register int t57;
    register int t0;
    int t1;
    register int t2;
    register int t68;
    register int t15;
    register int t18;
    register int t20;
    register int t21;
    register int t51;
    register int t52;
    register int t54;
    register int t39;

    if ((p_stMind != 0) && ((t0 = *(int *)((p_stMind + 0xC)), t0 != 0) && (t1 = *(int *)((p_stMind + 0x0)), t2 = *(int *)((t1 + 0x8)), t2 != 0))) {
        t16 = *(int *)(((*(int *)((p_stMind + 0x0))) + 0x8));
        t14 = *(signed char *)((t16 + 0xC));
        t58 = (unsigned char)t14;
        if ((int)(unsigned char)t14 > 0) {
            t17 = p_stMind;
            t19 = 0x0;
            for (;;) {
                t26 = *(short *)((((*(int *)(((*(int *)(((*(int *)(((*(int *)((p_stMind + 0xC))) + 0x0))) + 0x0))) + 0x4))) + (((unsigned char)t19 << 2) << 2)) + 0x8));
                if ((unsigned short)t26 != 0) {
                    t17 = (*(int *)((p_stMind + 0xC)));
                    t16 = 0x8C07FF44;
                    t21 = (*(int *)((t17 + 0x8)));
                    t31 = *(int *)(((*(int *)(((*(int *)((t17 + 0x0))) + 0x0))) + 0x4));
                    t20 = (*(int *)(((t31 + (((unsigned char)t19 << 2) << 2)) + 0x4)));
                    t21 = (t21 + (*(int *)(((t31 + (((unsigned char)t19 << 2) << 2)) + 0x0))));
                    t17 = t20;
                    t34 = FUN_8c07ff44(t17);
                    if (t34 == 41) {
                        t18 = (*(int *)((t21 + 0x0)));
                        t20 = 0x0;
                        if ((int)(unsigned char)(*(signed char *)((t21 + 0x4))) > 0) {
                            for (;;) {
                                if ((*(int *)((t21 + 0x0))) == 11) {
                                    t17 = (unsigned char)t20;
                                    t39 = t17;
                                    t17 = (t17 << 1);
                                    t17 = (t17 + t39);
                                } else {
                                    t17 = (unsigned char)t20;
                                }
                                t39 = t21;
                                t39 = (t39 + 0x8);
                                t17 = (t17 << 2);
                                t17 = (t17 + t39);
                                fn_vInsertDsgvarOneDsgVarInSAI(t17, t18, t26);
                                t20 = (t20 + 0x1);
                                t39 = (unsigned char)t20;
                                if ((int)t39 >= (int)(unsigned char)(*(signed char *)((t21 + 0x4)))) {
                                    break;
                                }
                            }
                        }
                    } else {
                        t17 = t21;
                        fn_vInsertDsgvarOneDsgVarInSAI(t17, t20, t26);
                    }
                } else {
                    t51 = t15;
                    t52 = t16;
                    t54 = t17;
                }
                t15 = t51;
                t16 = t52;
                t17 = t54;
                t19 = (t19 + 0x1);
                t16 = (unsigned char)t19;
                t15 = (*(int *)(((*(int *)((p_stMind + 0x0))) + 0x8)));
                t57 = *(signed char *)((t15 + 0xC));
                if ((int)t16 >= (int)(unsigned char)t57) {
                    break;
                }
            }
            t58 = (unsigned char)t57;
        }
        t68 = t58;
    }
    return t68;
}
