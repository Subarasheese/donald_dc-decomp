int FUN_8c1011d4(int);
int FUN_8c10124e(int, int, int);
int FUN_8c101394(int, int, int, int);
int FUN_8c0ebcec(int a4, int a5, int a6, int a7);

int FUN_8c0ebcec(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t6;
    register int t8;
    register int t9;

    t0 = 0x0;
    if ((*(int *)((a7 + 0x0))) == 0) {
        t1 = *(int *)((a4 + 0x4));
        t2 = *(int *)((a4 + 0x0));
        t3 = *(int *)((a4 + 0x8));
        t4 = *(int *)((a4 + 0xC));
        t0 = 0x0;
        if ((int)t4 > (int)(*(int *)((a6 + 0x0)))) {
            t6 = *(int *)((a6 + 0x0));
            t0 = t6;
            if ((int)t6 > (int)0x3) {
                t0 = 0x3;
            }
            t8 = (0x3 - t6);
            if ((int)(0x3 - t6) < 0) {
                t8 = 0x0;
            }
            t9 = (a5 - t6);
            if ((int)(t4 - t6) < (int)(a5 - t6)) {
                t9 = (t4 - t6);
            }
            t4 = FUN_8c101394((((t1 + t6) + t2) - t0), ((t3 + t6) - t0), (t9 + t0), 0xCC);
            *(unsigned int *)((a6 + 0x0)) = ((*(int *)((a6 + 0x0))) + (t4 - (t3 + t6)));
            t0 = FUN_8c1011d4((t4 - 4));
            if ((t0 != 64) && (t0 != 0x80)) {
                if ((t0 != 4) && (t0 != 8)) {
                    t0 = 0x0;
                    if ((int)(*(int *)((a6 + 0x0))) >= (int)a5) {
                        t0 = 0xFF000F02;
                    }
                    t9 = t0;
                } else {
                    t0 = FUN_8c10124e((t8 + ((t1 + t6) + t2)), ((((t1 + t6) + t2) - t2) + t8), 0xCC);
                    if (t0 != 0) {
                        t8 = FUN_8c1011d4(t0);
                        if (t8 == 4) {
                            *(unsigned int *)((a7 + 0x0)) = ((t4 - (t3 + t6)) + ((t1 + t6) + t2));
                        }
                    }
                    t9 = 0x0;
                }
                t0 = t9;
            } else {
                *(unsigned int *)((a7 + 0x0)) = ((t4 - (t3 + t6)) + ((t1 + t6) + t2));
                t0 = 0x0;
            }
        }
    }
    return t0;
}

