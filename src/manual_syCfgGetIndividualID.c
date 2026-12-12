int FUN_0c187a88(int, int, int);
int FUN_8c0de17c(void);
int kbCfgIni(int, int, int);
int syCfgIIDCheckSum(int);
int syCfgGetIndividualID(int a4, int a5, int a6);

int syCfgGetIndividualID(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    if (a4 == 0) {
        return 0x0;
    }
    kbCfgIni(0x0, a5, a6);
    t0 = FUN_8c0de17c();
    FUN_0c187a88(a4, (t0 + 0x2), 0x6);
    t1 = syCfgIIDCheckSum(t0);
    t0 = 0x2;
    if (t1 != 0) {
        t0 = 0x1;
    }
    return t0;
}

