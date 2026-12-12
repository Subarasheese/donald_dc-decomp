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
int FUN_8c079928(int a4, int a5, int a6, int a7);

int FUN_8c079928(int a4, int a5, int a6, int a7)
{
    int stk[28];
    register int t95;
    register int t4;
    register int t5;
    register int t25;
    register int t29;
    register int t36;
    register int t37;
    register int t44;
    register int t45;
    register int t50;
    register int t12;

    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 8)) = a6;
    t95 = 0xFFFFFFFF;
    if ((*(int *)0x8C0D05E0) != 1) {
    } else {
        t95 = 0xFFFFFFFF;
        if ((*(int *)(((int)stk + 8))) == 0) {
        } else {
            t4 = FUN_8c0f46e8(a4, (*(int *)(((int)stk + 4))));
            t95 = 0xFFFFFFFF;
            if ((int)t4 <= 0) {
            } else {
                t5 = FUN_8c020778();
                if (t5 != 0) {
                    if ((*(int *)0x8C0CCD50) != 0) {
                        t12 = (FUN_8c020730(((t4 << 8) << 1)));
                    } else {
                        t12 = (FUN_8c020624(((t4 << 8) << 1)));
                    }
                    *(unsigned int *)(((int)stk + 0)) = t12;
                } else {
                    *(unsigned int *)(((int)stk + 0)) = (FUN_8c0d06a2(((t4 << 8) << 1)));
                }
                t95 = 0xFFFFFFFF;
                if ((*(int *)(((int)stk + 0))) != 0) {
                    FUN_8c065166(a4);
                    buLoadFile(a4, (*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0))), t4);
                    FUN_8c065166(a4);
                    t25 = buGetLastError(a4);
                    *(unsigned int *)(((int)stk + 4)) = t25;
                    FUN_8c078c00(t25);
                    FUN_8c065166(a4);
                    if ((*(int *)(((int)stk + 4))) != 0) {
                        t29 = FUN_8c020778();
                        if (t29 != 0) {
                            FUN_8c020758(((int)stk + 0));
                        } else {
                            FUN_8c0d0770((*(int *)(((int)stk + 0))));
                        }
                        *(unsigned int *)(((int)stk + 0)) = 0x0;
                        t95 = 0xFFFFFFFF;
                    } else {
                        t36 = buAnalyzeBackupFileImage((((int)stk + 0) + 0x10), (*(int *)(((int)stk + 0))));
                        if (t36 != 0) {
                            t37 = FUN_8c020778();
                            if (t37 != 0) {
                                FUN_8c020758(((int)stk + 0));
                            } else {
                                FUN_8c0d0770((*(int *)(((int)stk + 0))));
                            }
                            *(unsigned int *)(((int)stk + 0)) = 0x0;
                            t95 = 0xFFFFFFFF;
                        } else {
                            *(unsigned int *)(((int)stk + 4)) = (FUN_8c078428((((int)stk + 0) + 0x10)));
                            t44 = *(int *)(((int)stk + 108));
                            t45 = t44;
                            if (((unsigned int)a7 < (unsigned int)t44) && (a7 != 0)) {
                                t45 = a7;
                            }
                            *(unsigned int *)(((int)stk + 12)) = t45;
                            FUN_0c187a88((*(int *)(((int)stk + 8))), ((*(int *)(((int)stk + 4))) + (*(int *)(((int)stk + 0)))), t45);
                            t50 = FUN_8c020778();
                            if (t50 != 0) {
                                FUN_8c020758(((int)stk + 0));
                            } else {
                                FUN_8c0d0770((*(int *)(((int)stk + 0))));
                            }
                            *(unsigned int *)(((int)stk + 0)) = 0x0;
                            t95 = t36;
                        }
                    }
                }
            }
        }
    }
    return t95;
}

