int FUN_8c104aec(int);
int FUN_8c105002(int);
int thunk_FUN_8c0e7b2a(int, int);
int FUN_8c1161e4(int a4, int a5, int a6, int a7);

int FUN_8c1161e4(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = FUN_8c104aec((*(int *)((a4 + 0x4))));
    t1 = t0;
    if (t0 == 3) {
        t0 = FUN_8c105002((*(int *)((a4 + 0x4))));
        t2 = t0;
        if ((int)t0 > 0) {
            t3 = 0x0;
            for (;;) {
                t5 = *(int *)((((t3 << 2) + (a4 + 0x18)) + 0x0));
                t4 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t5 + 0x0))) + 0x24)))))(t5, 0x1, a6, a7);
                if ((int)t4 < (int)0x20) {
                    t3 = (t3 + 0x1);
                    if ((int)t3 >= (int)t0) {
                        break;
                    }
                    continue;
                }
                break;
            }
            t2 = t4;
            t4 = t3;
        } else {
            t4 = 0x0;
        }
        t3 = t2;
        if (t4 == t0) {
            thunk_FUN_8c0e7b2a((*(int *)((a4 + 0xC))), 0x0);
            *(unsigned char *)((a4 + 0x1)) = 0x4;
            t3 = 0x4;
        }
        t1 = t3;
    }
    return t1;
}

