int FUN_8c0d73d8(void);
int FUN_8c0d73f0(int);
int FUN_8c0d830c(int, int, int, int);
int FUN_8c0d857e(int, int, int, int);
int FUN_8c0e5a4a(int);
int thunk_FUN_8c0fe6ec(int);
int FUN_8c0d85dc(int a4, int a5, int a6, int a7);

int FUN_8c0d85dc(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)((a4 + 0x8));
    switch (t0) {
    case 0:
        break;
    case 1:
        FUN_8c0d830c(a4, a5, a6, a7);
        break;
    case 2:
        FUN_8c0d857e(a4, a5, a6, a7);
        break;
    }
    if ((*(int *)((a4 + 0x38))) != 0) {
        t0 = thunk_FUN_8c0fe6ec((*(int *)((a4 + 0x38))));
        if (t0 != 0) {
            t0 = *(int *)((a4 + 0x38));
            t1 = FUN_8c0d73d8();
            *(unsigned int *)((a4 + 0x8)) = 0x4;
            *(unsigned int *)((a4 + 0x38)) = 0x0;
            FUN_8c0d73f0(t1);
            if (t0 != 0) {
                FUN_8c0e5a4a(t0);
            }
        }
    }
    return 0x0;
}

