typedef struct { int w[3]; } Stk3;
struct o0_uint { unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o90_int { char p[0x90]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int DCLoad_ApplyTmpFixups(int);
int DCLoad_LoadLevelDat(int, int, int);
int FUN_8c0151f2(void);
int FUN_8c0157d6(int);
int FUN_8c020700(int);
int FUN_8c020c08(int, int, int);
int FUN_8c03bdd6(int);
int FUN_8c044880(int, int, int);
int FUN_8c044b98(void);
int FUN_8c0459a0(float);
int FUN_8c046e38(void);
int FUN_8c046f40(int, int, int, int, int, int, int, int);
int FUN_8c04711c(int, int, int, int, int, int, int, int, int);
int FUN_8c048ba0(int, int, int);
int FUN_8c048ca6(int);
int FUN_8c048ce0(int);
int FUN_8c049160(int, int, int);
int FUN_8c049460(void);
int FUN_8c052a74(void);
int FUN_8c056060(int);
int FUN_8c058840(void);
int FUN_8c05cd56(void);
int FUN_8c0d6c20(int);
int sprintf(int, Stk3);
int syMallocStat(int, int);
int syTmrGetCount(void);
int thunk_FUN_8c0169e0(int);
int FUN_8c018e60(int a4, int a5, int a6);

int FUN_8c018e60(int a4, int a5, int a6)
{
    int stk[1675];
    register int t2;
    register int t5;
    register int t15;
    register int t21;
    register int t22;
    register int t28;
    register int t36;
    register int t39;
    register int t46;
    register int t52;
    register int t58;
    register int t60;
    register int t62;
    register int t69;
    register int t74;

    *(unsigned int *)(((int)stk + 56)) = 0x1;
    *(unsigned int *)(((int)stk + 48)) = 0x0;
    FUN_8c044880(a4, a5, a6);
    FUN_8c020c08((0x130 + ((int)stk + 20)), 0x0, 0x28);
    *(int *)((int)stk + 16) = (((int)stk + 20) + 0x1C);
    t2 = FUN_8c052a74();
    (((struct o0_uint *)0x8C300ABC)->v) = (FUN_8c049160(t2, (0x134 + ((int)stk + 16)), (((int)stk + 20) + 0x1C)));
    FUN_8c046e38();
    *(int *)((int)stk + 16) = (((int)stk + 20) + 0x2C);
    *(int *)((int)stk + 12) = (0x11DC + ((int)stk + 16));
    t5 = FUN_8c052a74();
    DCLoad_LoadLevelDat(t5, (0x11DC + ((int)stk + 16)), (((int)stk + 20) + 0x2C));
    *(unsigned int *)0x8C0CC4D8 = 0x1;
    FUN_8c0d6c20(0x2);
    if ((unsigned short)(*(short *)0x8C0CE688) == 4) {
        *(unsigned int *)0x8C0CF680 = 0x1;
        *(unsigned int *)0x8C305DA8 = (syTmrGetCount());
    } else {
        *(unsigned int *)0x8C0CF680 = 0x0;
    }
    syMallocStat((((int)stk + 20) + 0x28), (((int)stk + 20) + 0x18));
    t15 = *(int *)(((int)stk + 44));
    *(unsigned int *)(((int)stk + 36)) = t15;
    FUN_8c020700((t15 - 20480));
    FUN_8c044b98();
    FUN_8c0459a0(255.0f);
    FUN_8c0157d6(0x0);
    FUN_8c0151f2();
    (((struct oC_uint *)0x8C300ABC)->v) = 0x1;
    *(unsigned int *)(((int)stk + 52)) = (0x130 + ((int)stk + 20));
    *(unsigned int *)(((int)stk + 36)) = (0x134 + ((int)stk + 20));
    t21 = 0x0;
    t22 = 0x0;
    for (;;) {
        *(volatile int *)0x8C300AB8;
        FUN_8c058840();
        if ((*(int *)(((int)stk + 56))) != 0) {
            FUN_8c03bdd6((0x11D8 + ((int)stk + 20)));
            FUN_8c048ca6((0x11D8 + ((int)stk + 20)));
            t28 = thunk_FUN_8c0169e0((0x11D8 + ((int)stk + 20)));
            if (t28 != 0) {
                (((struct o4_uint *)0x8C300ABC)->v) = (((((struct o4_int *)0x8C300ABC)->v)) + (*(int *)(((*(int *)(((int)stk + 52))) + 0x0))));
                FUN_8c048ce0((0x11D8 + ((int)stk + 20)));
                *(unsigned int *)(((int)stk + 56)) = 0x0;
                t21 = 0x1;
            }
            continue;
        }
        if (t21 != 0) {
            FUN_8c049460();
            *(int *)((int)stk + 16) = (((int)stk + 20) + 0x14);
            *(int *)((int)stk + 12) = (0x15C + ((int)stk + 16));
            t36 = FUN_8c052a74();
            FUN_8c048ba0(t36, (0x15C + ((int)stk + 16)), (((int)stk + 20) + 0x14));
            t21 = 0x0;
            t22 = 0x1;
            continue;
        }
        if (t22 != 0) {
            FUN_8c03bdd6((0x158 + ((int)stk + 20)));
            t39 = thunk_FUN_8c0169e0((0x158 + ((int)stk + 20)));
            if (t39 != 0) {
                (((struct o4_uint *)0x8C300ABC)->v) = (((((struct o4_int *)0x8C300ABC)->v)) + (*(int *)(((*(int *)(((int)stk + 36))) + 0x0))));
                DCLoad_ApplyTmpFixups((0x158 + ((int)stk + 20)));
                *(int *)((int)stk + 16) = 0x0;
                *(int *)((int)stk + 12) = (((int)stk + 16) + 0x10);
                *(int *)((int)stk + 8) = (((int)stk + 12) + 0x10);
                t46 = ((((struct o8C_int *)((*(int *)0x8C0CE2AC)))->v));
                *(int *)((int)stk + 4) = t46;
                FUN_8c046f40(0x8C300A6C, (0x9A8 + ((int)stk + 4)), (((int)stk + 4) + 0x10), (((int)stk + 4) + 0x14), t46, (((int)stk + 12) + 0x10), (((int)stk + 16) + 0x10), 0x0);
                t22 = 0x0;
            }
            continue;
        }
        FUN_8c03bdd6((0x998 + ((int)stk + 20)));
        FUN_8c048ca6((0x998 + ((int)stk + 20)));
        t52 = thunk_FUN_8c0169e0((0x998 + ((int)stk + 20)));
        if (t52 == 0) continue;
        break;
    }
    (((struct o4_uint *)0x8C300ABC)->v) = (((((struct o4_int *)0x8C300ABC)->v)) + (*(int *)(((int)stk + 332))));
    FUN_8c044b98();
    FUN_8c05cd56();
    *(int *)((int)stk + 16) = 0x0;
    t58 = (*(int *)(((int)stk + 24)));
    *(int *)((int)stk + 8) = t58;
    t60 = (*(int *)(((int)stk + 32)));
    *(int *)((int)stk + 4) = t60;
    t62 = (*(int *)(((int)stk + 28)));
    *(int *)((int)stk + 0) = t62;
    FUN_8c04711c((0x9AC + ((int)stk + 0)), ((((struct o90_int *)((*(int *)0x8C0CE2AC)))->v)), ((((struct o8C_int *)((*(int *)0x8C0CE2AC)))->v)), (*(int *)(((int)stk + 20))), t62, t60, t58, ((int)stk + 16), 0x0);
    t69 = *(short *)0x8C0CE688;
    t74 = (unsigned short)t69;
    if ((unsigned short)t69 == 4) {
        *(int *)((int)stk + 16) = ((0x8C15808A + ((unsigned short)(unsigned char)(*(signed char *)0x8C1589EB) * (unsigned short)0x1E)));
        *(int *)((int)stk + 12) = 0x8C0BEF24;
        sprintf((((int)stk + 12) + 0x38), *(Stk3 *)((int)stk + 12));
        t74 = (FUN_8c056060((((int)stk + 20) + 0x30)));
    }
    *(unsigned int *)0x8C0CF264 = 0x0;
    return t74;
}

