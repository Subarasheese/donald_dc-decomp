int FUN_8c020624(int);
int FUN_8c020730(int);
int FUN_8c05d680(void);
int FUN_8c076e00(void);
int FUN_8c04f812(void);

int FUN_8c04f812(void)
{
    register int t0;
    register int t1;

    if ((*(int *)0x8C0CCD50) != 0) {
        t0 = FUN_8c05d680();
        t1 = (FUN_8c020730(t0));
    } else {
        t0 = FUN_8c05d680();
        t1 = (FUN_8c020624(t0));
    }
    *(unsigned int *)((t1 + 0x0)) = (FUN_8c076e00());
    return t1;
}

