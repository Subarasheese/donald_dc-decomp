struct o0_int { int v; };
struct o8_int { char p[0x8]; int v; };
int FUN_0c187a88(int, int, int);
int FUN_8c020c08(int, int, int);
int FUN_8c075e00(void);
int FUN_8c076766(int, int, int, int);
int FUN_8c076b80(int, int);
int FUN_8c0fd7d0(int);
int FUN_8c0fd9b4(int, int, int, int, int);
int FUN_8c10fb48(int);
int sdMemBlkDestroy(int);
int FUN_8c09fc20(int a4, int a5, int a6, int a7);

int FUN_8c09fc20(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t0;
    register int t2;
    register int t5;
    register int t6;
    register int t13;
    register int t19;
    register int t25;
    register int t31;

    t0 = (((struct o8_int *)0x8C317950)->v);
    t2 = FUN_8c076766(0x2, ((((t0 + 0x1) << 2) << 2) << 1), a6, a7);
    *(unsigned int *)((t2 + 0x0)) = 0x544C4D53;
    *(unsigned int *)((t2 + 0x4)) = 0x101;
    *(unsigned int *)((t2 + 0x8)) = t0;
    FUN_8c020c08((t2 + 0xC), 0xFFFF, 0x14);
    t6 = (((struct o0_int *)0x8C317950)->v);
    if (t6 != 0) {
        t5 = t2;
        for (;;) {
            t5 = (t5 + 0x20);
            FUN_0c187a88(t5, (t6 + 0x10), 0x20);
            t6 = (*(int *)((t6 + 0x30)));
            if (t6 == 0) {
                break;
            }
        }
    }
    t13 = FUN_8c0fd7d0(((int)stk + 4));
    if (t13 != 0) {
        FUN_8c075e00();
    }
    *(int *)((int)stk + 0) = 0x0;
    t19 = FUN_8c0fd9b4((*(int *)(((int)stk + 4))), t2, ((((t0 + 0x1) << 2) << 2) << 1), 0xFFFFFFFF, 0x0);
    if (t19 != 0) {
        FUN_8c075e00();
    }
    t25 = FUN_8c10fb48((*(int *)(((int)stk + 4))));
    if (t25 != 0) {
        FUN_8c075e00();
    }
    t31 = sdMemBlkDestroy((*(int *)(((int)stk + 4))));
    if (t31 != 0) {
        FUN_8c075e00();
    }
    FUN_8c076b80(0x2, t2);
    return 0x1;
}

