int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_0c187a88(int, int, int);
int FUN_8c020624(int);
int FUN_8c0d06a2(int, int, int, int);
int FUN_8c0d0770(int);
int gdFsClose(int);
int gdFsOpen(int, int);
int gdFsRead(int, int, int);
int FUN_8c0506e0(int a4, int a5, int a6, int a7);

int FUN_8c0506e0(int a4, int a5, int a6, int a7)
{
    int stk[11];
    register int t0;
    register int t5;
    register int t6;
    register int t12;
    register int t19;
    register int t31;
    register int t55;
    register int t49;
    register int t50;
    register int t51;

    *(unsigned int *)(((int)stk + 36)) = a4;
    t0 = FUN_8c0d06a2(0x820, a5, a6, a7);
    *(unsigned int *)(((int)stk + 40)) = t0;
    if (t0 == 0) {
        *(int *)((int)stk + 20) = 0x2ED;
        *(int *)((int)stk + 16) = 0x8C0C0718;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C41CC), 0x0, 0x5, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C0718, 0x2ED);
    }
    t5 = *(int *)(((int)stk + 40));
    t6 = (t5 + 0x20);
    if ((int)(t5 + 0x20) < 0) {
        t6 = (t5 + 0x3F);
    }
    *(unsigned int *)(((int)stk + 28)) = (gdFsOpen(((*(int *)(((int)stk + 36))) + 0xA), 0x0));
    for (;;) {
        t12 = gdFsRead((*(int *)(((int)stk + 28))), 0x1, (((((int)t6 >> 5) << 2) << 2) << 1));
        *(unsigned int *)0x8C157D98 = t12;
        if (t12 != -13) {
            break;
        }
    }
    if (t12 != 0) {
        *(int *)((int)stk + 20) = 0x2F5;
        *(int *)((int)stk + 16) = 0x8C0C0718;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C41CC), 0x0, 0x7, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C0718, 0x2F5);
    }
    t19 = FUN_8c020624((*(int *)(((((((int)t6 >> 5) << 2) << 2) << 1) + 0x0))));
    if (t19 == 0) {
        *(int *)((int)stk + 20) = 0x2FA;
        *(int *)((int)stk + 16) = 0x8C0C0718;
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = 0xFF;
        *(int *)((int)stk + 4) = 0xFF;
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C41CC), 0x0, 0x5, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C0718, 0x2FA);
    }
    *(unsigned int *)(((int)stk + 24)) = (*(int *)(((((((int)t6 >> 5) << 2) << 2) << 1) + 0x0)));
    *(unsigned int *)(((int)stk + 32)) = t19;
    if ((unsigned int)(*(int *)(((int)stk + 24))) > (unsigned int)0x800) {
        for (;;) {
            FUN_0c187a88((*(int *)(((int)stk + 32))), (((((int)t6 >> 5) << 2) << 2) << 1), 0x800);
            *(unsigned int *)(((int)stk + 32)) = ((*(int *)(((int)stk + 32))) + 0x800);
            *(unsigned int *)(((int)stk + 24)) = ((*(int *)(((int)stk + 24))) - 0x800);
            for (;;) {
                t31 = gdFsRead((*(int *)(((int)stk + 28))), 0x1, (((((int)t6 >> 5) << 2) << 2) << 1));
                *(unsigned int *)0x8C157D98 = t31;
                if (t31 != -13) {
                    break;
                }
            }
            if (t31 != 0) {
                *(int *)((int)stk + 20) = 0x307;
                *(int *)((int)stk + 16) = 0x8C0C0718;
                *(int *)((int)stk + 12) = 0x0;
                *(int *)((int)stk + 8) = 0xFF;
                *(int *)((int)stk + 4) = 0xFF;
                *(int *)((int)stk + 0) = 0xFFFFFFFF;
                ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C41CC), 0x0, 0x7, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C0718, 0x307);
            }
            if ((unsigned int)(*(int *)(((int)stk + 24))) <= (unsigned int)0x800) {
                break;
            }
        }
    }
    FUN_0c187a88((*(int *)(((int)stk + 32))), (((((int)t6 >> 5) << 2) << 2) << 1), (*(int *)(((int)stk + 24))));
    FUN_8c0d0770((*(int *)(((int)stk + 40))));
    t55 = gdFsClose((*(int *)(((int)stk + 28))));
    *(unsigned int *)((t19 + 0xC)) = (t19 + 0x10);
    if ((unsigned int)0x0 < (unsigned int)(*(int *)((t19 + 0x8)))) {
        t49 = 0x0;
        t50 = (t19 + 0x10);
        for (;;) {
            t51 = *(int *)(((int)stk + 36));
            t49 = (t49 + 0x1);
            *(unsigned int *)((t50 + 0x0)) = ((*(int *)((t50 + 0x0))) + (*(int *)((t51 + 0x0))));
            t50 = (t50 + 0x2C);
            if ((unsigned int)t49 >= (unsigned int)(*(int *)((t19 + 0x8)))) {
                break;
            }
        }
        t55 = t51;
    }
    *(unsigned int *)(((*(int *)(((int)stk + 36))) + 0x0)) = t19;
    return t55;
}

