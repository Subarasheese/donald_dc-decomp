int FUN_8c0d73d8(void);
int FUN_8c0d73f0(int);
int FUN_8c0d7e4c(int);
int FUN_8c0e462c(int, int, int, int, int);
int FUN_8c0e5a4a(int);
int FUN_8c0edc74(int, int, int, int, int);
int thunk_FUN_8c0e48c0(void);
void FUN_8c0d7d8c(int a4, int a5, int a6, int a7);

void FUN_8c0d7d8c(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t0;
    register int t5;
    register int t20;

    t0 = *(int *)((a4 + 0x34));
    if (t0 != 0) {
        *(unsigned int *)(((int)stk + 4)) = (FUN_8c0d73d8());
        thunk_FUN_8c0e48c0();
        *(unsigned int *)((a4 + 0x8)) = 0x0;
        FUN_8c0d73f0((*(int *)(((int)stk + 4))));
        t5 = FUN_8c0edc74(t0, 0x0, 0x0, 0x0, *(int *)((int)stk + 4));
        if (t5 != 0) {
            FUN_8c0d7e4c(0xFFFFFECC);
            *(int *)((int)stk + 0) = 0x8C11B7A0;
            FUN_8c0e462c(0x0, 0x0, 0x0, 0x0, 0x8C11B7A0);
        }
        if ((*(int *)((a4 + 0x38))) != 0) {
            FUN_8c0e5a4a((*(int *)((a4 + 0x38))));
            *(unsigned int *)((a4 + 0x38)) = 0x0;
        }
        if ((*(int *)((a4 + 0x3C))) != 0) {
            t20 = *(int *)((a4 + 0x3C));
            *(unsigned int *)(((int)stk + 4)) = t20;
            ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t20 + 0x0))) + 0x14)))))(t20, a5, a6, a7);
    return;
        }
        return;
    }
}

