int FUN_0c187a88(int, int, int);
int FUN_8c020624(int);
int FUN_8c020730(int);
int FUN_8c020758(int);
int FUN_8c020778(void);
int FUN_8c065166(int);
int FUN_8c078428(int);
int FUN_8c078c00(int);
int FUN_8c0d06a2(int);
int FUN_8c0d0770(int);
int FUN_8c0f46e8(int, int);
int buAnalyzeBackupFileImage(int, int);
int buGetLastError(int);
int buLoadFile(int, int, int, int);
int FUN_8c079b80(int a4, int a5, int a6, int a7);

int FUN_8c079b80(int a4, int a5, int a6, int a7)
{
    int stk[26];
    register int t98;
    register int t2;
    register int t3;
    register int t23;
    register int t27;
    register int t34;
    register int t35;
    register int t43;
    register int t58;
    register int t68;
    register int t10;
    register int t50;

    *(unsigned int *)(((int)stk + 4)) = a5;
    t98 = 0xFFFFFFFF;
    if ((*(int *)0x8C0D05E0) != 1) {
    } else {
        t2 = FUN_8c0f46e8(a4, (*(int *)(((int)stk + 4))));
        t98 = 0xFFFFFFFF;
        if ((int)t2 <= 0) {
        } else {
            t3 = FUN_8c020778();
            if (t3 != 0) {
                if ((*(int *)0x8C0CCD50) != 0) {
                    t10 = (FUN_8c020730(((t2 << 8) << 1)));
                } else {
                    t10 = (FUN_8c020624(((t2 << 8) << 1)));
                }
                *(unsigned int *)(((int)stk + 0)) = t10;
            } else {
                *(unsigned int *)(((int)stk + 0)) = (FUN_8c0d06a2(((t2 << 8) << 1)));
            }
            t98 = 0xFFFFFFFF;
            if ((*(int *)(((int)stk + 0))) == 0) {
            } else {
                FUN_8c065166(a4);
                buLoadFile(a4, (*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0))), t2);
                FUN_8c065166(a4);
                t23 = buGetLastError(a4);
                *(unsigned int *)(((int)stk + 4)) = t23;
                FUN_8c078c00(t23);
                FUN_8c065166(a4);
                if ((*(int *)(((int)stk + 4))) != 0) {
                    t27 = FUN_8c020778();
                    if (t27 != 0) {
                        FUN_8c020758(((int)stk + 0));
                    } else {
                        FUN_8c0d0770((*(int *)(((int)stk + 0))));
                    }
                    *(unsigned int *)(((int)stk + 0)) = 0x0;
                    t98 = 0xFFFFFFFF;
                } else {
                    t34 = buAnalyzeBackupFileImage((((int)stk + 0) + 0x8), (*(int *)(((int)stk + 0))));
                    *(unsigned int *)(((int)stk + 4)) = t34;
                    if (t34 != 0) {
                        t35 = FUN_8c020778();
                        if (t35 != 0) {
                            FUN_8c020758(((int)stk + 0));
                        } else {
                            FUN_8c0d0770((*(int *)(((int)stk + 0))));
                        }
                        *(unsigned int *)(((int)stk + 0)) = 0x0;
                        t98 = 0xFFFFFFFF;
                    } else {
                        FUN_8c078428((((int)stk + 0) + 0x8));
                        *(unsigned int *)((a7 + 0x0)) = (*(int *)(((int)stk + 100)));
                        t43 = FUN_8c020778();
                        if (t43 != 0) {
                            if ((*(int *)0x8C0CCD50) != 0) {
                                t50 = (FUN_8c020730((*(int *)((a7 + 0x0)))));
                            } else {
                                t50 = (FUN_8c020624((*(int *)((a7 + 0x0)))));
                            }
                            *(unsigned int *)((a6 + 0x0)) = t50;
                        } else {
                            *(unsigned int *)((a6 + 0x0)) = (FUN_8c0d06a2((*(int *)((a7 + 0x0)))));
                        }
                        if ((*(int *)((a6 + 0x0))) == 0) {
                            t58 = FUN_8c020778();
                            if (t58 != 0) {
                                FUN_8c020758(((int)stk + 0));
                            } else {
                                FUN_8c0d0770((*(int *)(((int)stk + 0))));
                            }
                            *(unsigned int *)(((int)stk + 0)) = 0x0;
                            t98 = 0xFFFFFFFF;
                        } else {
                            FUN_0c187a88((*(int *)((a6 + 0x0))), (*(int *)(((int)stk + 96))), (*(int *)((a7 + 0x0))));
                            t68 = FUN_8c020778();
                            if (t68 != 0) {
                                FUN_8c020758(((int)stk + 0));
                            } else {
                                FUN_8c0d0770((*(int *)(((int)stk + 0))));
                            }
                            *(unsigned int *)(((int)stk + 0)) = 0x0;
                            t98 = (*(int *)(((int)stk + 4)));
                        }
                    }
                }
            }
        }
    }
    return t98;
}

