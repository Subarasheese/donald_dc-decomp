int FUN_8c020624(int);
int FUN_8c020730(int);
int FUN_8c020778(void);
int FUN_8c020c08(int, int, int);
int FUN_8c0d06a2(int);
int FUN_8c07823e(int a4, int a5);

int FUN_8c07823e(int a4, int a5)
{
    register int t0;
    int t9;
    register int t12;

    t0 = FUN_8c020778();
    if (t0 != 0) {
        if ((*(int *)0x8C0CCD50) != 0) {
            t9 = (FUN_8c020730((a4 + 0x4)));
        } else {
            t9 = (FUN_8c020624((a4 + 0x4)));
        }
    } else {
        t9 = (FUN_8c0d06a2((a4 + 0x4)));
    }
    if (t9 == 0) {
        *(unsigned int *)((a5 + 0x4)) = 0x0;
        *(unsigned int *)((a5 + 0x0)) = 0x0;
        t12 = 0xFFFFFFFF;
    } else {
        FUN_8c020c08(((0xFFFFFFFC & t9) + 0x4), 0x0, a4);
        *(unsigned int *)((a5 + 0x4)) = ((0xFFFFFFFC & t9) + 0x4);
        *(unsigned int *)((a5 + 0x0)) = t9;
        t12 = 0x0;
    }
    return t12;
}

