struct o28_float { char p[0x28]; float v; };
int FUN_8c020624(int);
int FUN_8c020730(int);
int FUN_8c05e2e0(void);
int FUN_8c05eb20(int);
int FUN_8c05eb8a(int, float, float, float);
int FUN_8c071904(void);
int FUN_8c0866a6(int, int);
int FUN_8c05e36e(void);

int FUN_8c05e36e(void)
{
    register int t0;
    register int t1;

    if ((*(int *)0x8C0CCD50) != 0) {
        t0 = FUN_8c05e2e0();
        t1 = (FUN_8c020730(t0));
    } else {
        t0 = FUN_8c05e2e0();
        t1 = (FUN_8c020624(t0));
    }
    (((struct o28_float *)(t1))->v) = 0.0f;
    FUN_8c05eb8a(t1, 0.0f, 0.0f, 0.0f);
    t0 = FUN_8c05eb20(t1);
    FUN_8c0866a6(t0, 0x1);
    *(unsigned int *)((t1 + 0x30)) = (FUN_8c071904());
    return t1;
}

