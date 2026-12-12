extern int FUN_8c06bdc0();
int FUN_8c06c044(int a4, int a5, int a6, int a7);

int FUN_8c06c044(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;

    t0 = 0x0;
    if (0x1 != 0) {
        t1 = ((int (*)(int, int, int, int))(FUN_8c06bdc0))((*(int *)((a4 + 0x28))), a5, a6, a7);
        t2 = 0x0;
        if (t1 == 0) {
            t2 = 0x1;
        }
        t3 = t1;
        t0 = t2;
    } else {
        t1 = 0x1;
        t2 = 0x1;
        t4 = a4;
    }
    t5 = *(int *)((a4 + 0x30));
    t6 = t0;
    if (t5 != 0) {
        t7 = t3;
        t3 = t1;
        t1 = t2;
        t2 = t4;
        t4 = t0;
        t0 = t5;
        for (;;) {
            t5 = 0x0;
            if (t4 != 0) {
                t2 = (*(int *)((t0 + 0x0)));
                t8 = ((int (*)(int))(FUN_8c06bdc0))(t2);
                t7 = t8;
                t8 = 0x0;
                if (t7 == 0) {
                    t8 = 0x1;
                }
                t5 = t8;
            } else {
                t8 = t3;
                t9 = t1;
                t10 = t2;
            }
            t3 = t8;
            t1 = t9;
            t2 = t10;
            t2 = t0;
            t0 = (*(int *)((t0 + 0x8)));
            if (t5 != 0) {
                t5 = ((int (*)(int))(FUN_8c06bdc0))(t2);
                t7 = t5;
                if (t7 == 0) {
                    t4 = 0x1;
                } else {
                    t4 = 0x0;
                }
            } else {
                t4 = 0x0;
                t5 = t3;
                t8 = t1;
                t9 = t2;
            }
            t3 = t5;
            t1 = t8;
            t2 = t9;
            if (t0 == 0) {
                break;
            }
        }
        t6 = t4;
    }
    t0 = 0x0;
    if (t6 != 0) {
        t1 = ((int (*)(int))(FUN_8c06bdc0))(a4);
        t2 = 0x0;
        if (t1 == 0) {
            t2 = 0x1;
        }
        t0 = t2;
    }
    return t0;
}

