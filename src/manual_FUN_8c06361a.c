int FUN_8c020624(int);
int FUN_8c020730(int);
int FUN_8c063580(void);
int FUN_8c07183c(void);
int FUN_8c06361a(void);

int FUN_8c06361a(void)
{
    register int t0;
    register int t1;

    if ((*(int *)0x8C0CCD50) != 0) {
        t0 = FUN_8c063580();
        t1 = (FUN_8c020730(t0));
    } else {
        t0 = FUN_8c063580();
        t1 = (FUN_8c020624(t0));
    }
    *(unsigned int *)((t1 + 0x4)) = (FUN_8c07183c());
    return t1;
}

