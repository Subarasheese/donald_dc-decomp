int FUN_8c0d52cc(int);
int FUN_8c0ef710(void);
int FUN_8c113de8(void);
int FUN_8c1145f0(int, int, int, int);
int FUN_8c114800(void);
int FUN_8c114964(int);
int FUN_8c114980(int);
int FUN_8c113e24(int a4, int a5, int a6, int a7);

int FUN_8c113e24(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = 0x0;
    for (;;) {
        t2 = FUN_8c1145f0(a4, a5, a6, a7);
        if ((int)t2 <= 0) {
            FUN_8c0d52cc(t2);
            FUN_8c0ef710();
            FUN_8c114800();
            FUN_8c113de8();
            t0 = (t0 + 0x1);
            if ((int)t0 >= (int)0x2710) {
                break;
            }
            continue;
        }
        t1 = t2; break;
    }
    if (t0 == 0x2710) {
        return 0x0;
    }
    t0 = 0x0;
    for (;;) {
        FUN_8c0d52cc(t1);
        FUN_8c0ef710();
        FUN_8c114800();
        t2 = FUN_8c114980(a4);
        if (t2 != 3) {
            FUN_8c113de8();
            t0 = (t0 + 0x1);
            if ((int)t0 >= (int)0x2710) {
                break;
            }
            continue;
        }
        break;
    }
    return FUN_8c114964(a4);
}

