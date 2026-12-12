int FUN_8c0d1168(int, int);
int gdFsStopRd(int);
int syTmrGetCount(void);
int FUN_8c0ef498(int a4);

int FUN_8c0ef498(int a4)
{
    int t0;
    register int t1;

    if (((*(signed char *)((a4 + 0x2))) == 1) && (t0 = *(int *)((a4 + 0x8)), t0 != 0)) {
        t0 = syTmrGetCount();
        gdFsStopRd((*(int *)((a4 + 0x8))));
        t1 = syTmrGetCount();
        *(unsigned int *)0x8C11FA14 = (FUN_8c0d1168(t0, t1));
        *(unsigned char *)((a4 + 0x2)) = 0x0;
    }
    *(unsigned char *)((a4 + 0x1)) = 0x1;
    return 0x1;
}

