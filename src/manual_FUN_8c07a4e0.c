int FUN_0c187a88(int, int, int);
int FUN_8c020624(int);
int FUN_8c020730(int);
int FUN_8c020758(int);
int FUN_8c020778(void);
int FUN_8c065166(int);
int FUN_8c078c00(int);
int FUN_8c0d06a2(int);
int FUN_8c0d0770(int);
int buGetLastError(int);
int buLoadFile(int, int, int, int);
int FUN_8c07a4e0(int a4, int a5, int a6);

int FUN_8c07a4e0(int a4, int a5, int a6)
{
    int stk[3];
    register int t0;
    register int t38;
    register int t18;
    register int t21;
    register int t30;
    register int t5;
    int t12;

    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 8)) = a6;
    t0 = FUN_8c020778();
    if (t0 != 0) {
        if ((*(int *)0x8C0CCD50) != 0) {
            t5 = (FUN_8c020730(0x200));
        } else {
            t5 = (FUN_8c020624(0x200));
        }
        *(unsigned int *)(((int)stk + 0)) = t5;
    } else {
        *(unsigned int *)(((int)stk + 0)) = (FUN_8c0d06a2(0x200));
    }
    t38 = 0xFFFFFFFF;
    if (((*(int *)0x8C0D05E0) == 1) && (t12 = *(int *)(((int)stk + 0)), t12 != 0)) {
        FUN_8c065166(a4);
        buLoadFile(a4, (*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0))), 0x1);
        FUN_8c065166(a4);
        t18 = buGetLastError(a4);
        FUN_8c078c00(t18);
        FUN_8c065166(a4);
        if (t18 != 0) {
            t21 = FUN_8c020778();
            if (t21 != 0) {
                FUN_8c020758(((int)stk + 0));
            } else {
                FUN_8c0d0770((*(int *)(((int)stk + 0))));
            }
            *(unsigned int *)(((int)stk + 0)) = 0x0;
            t38 = 0xFFFFFFFF;
        } else {
            FUN_0c187a88((*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 0))), 0x10);
            t30 = FUN_8c020778();
            if (t30 != 0) {
                FUN_8c020758(((int)stk + 0));
            } else {
                FUN_8c0d0770((*(int *)(((int)stk + 0))));
            }
            *(unsigned int *)(((int)stk + 0)) = 0x0;
            t38 = t18;
        }
    }
    return t38;
}

