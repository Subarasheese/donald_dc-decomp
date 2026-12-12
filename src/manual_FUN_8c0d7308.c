int FUN_8c014e28(void);
int gdFsChangeDir(int);
int gdFsClose(int);
int gdFsGetFileFad(int, int);
int gdFsOpen(int, int);
int gdFsRead(int, int, int);
int syBtExit(void);
int FUN_8c0d7308(int a4, int a5);

int FUN_8c0d7308(int a4, int a5)
{
    int stk[3];
    register int t2;
    register int t11;
    register int t6;
    register int t18;

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a5;
    gdFsChangeDir(0x8C11B560);
    t2 = gdFsOpen((*(int *)(((int)stk + 8))), 0x0);
    t11 = 0xFFFFFFFF;
    if (t2 != 0) {
        gdFsGetFileFad(t2, ((int)stk + 0));
        t6 = gdFsRead(t2, (*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4))));
        t11 = 0x0;
        if (t6 != 0) {
            t11 = 0xFFFFFFFF;
        }
        gdFsClose(t2);
    }
    FUN_8c014e28();
    if (t11 != 0) {
        syBtExit();
    }
    t18 = ((int (*)(void))((*(int *)(((int)stk + 4)))))();
    return 0x1;
}

