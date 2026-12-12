int FUN_8c020624(int);
int FUN_8c020730(int);
int FUN_8c053800(void);
int fn_vFirstInitBrain(int);
int fn_h_BrainRealAlloc(void);

int fn_h_BrainRealAlloc(void)
{
    register int t0;
    register int t1;

    if ((*(int *)0x8C0CCD50) != 0) {
        t0 = FUN_8c053800();
        t1 = (FUN_8c020730(t0));
    } else {
        t0 = FUN_8c053800();
        t1 = (FUN_8c020624(t0));
    }
    fn_vFirstInitBrain(t1);
    return t1;
}

