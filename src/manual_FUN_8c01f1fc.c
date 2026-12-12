int FUN_8c075d88(void);
int FUN_8c075d94(void);
int FUN_8c075d98(void);
int FUN_8c076b80(int, int);
int thunk_FUN_8c09f372(int);
int FUN_8c01f1fc(void);

int FUN_8c01f1fc(void)
{
    register int t0;
    register int t1;
    register int t2;

    FUN_8c075d88();
    FUN_8c075d98();
    *(unsigned int *)0x8C0CCB4C = 0x0;
    t0 = *(int *)0x8C15D960;
    t1 = 0x0;
    if (t0 != 0) {
        t1 = (*(int *)((t0 + 0x4)));
    }
    if (t0 != 0) {
        t2 = t1;
        t1 = t0;
        for (;;) {
            thunk_FUN_8c09f372((*(int *)((t1 + 0x0))));
            if ((*(int *)((t1 + 0x4))) != 0) {
                *(unsigned int *)(((*(int *)((t1 + 0x4))) + 0x8)) = (*(int *)((t1 + 0x8)));
            }
            if ((*(int *)((t1 + 0x8))) != 0) {
                *(unsigned int *)(((*(int *)((t1 + 0x8))) + 0x4)) = (*(int *)((t1 + 0x4)));
            }
            if ((*(int *)((t1 + 0xC))) != 0) {
                t0 = *(int *)((t1 + 0xC));
                *(unsigned int *)((t0 + 0x8)) = ((*(int *)((t0 + 0x8))) - 1);
                if ((*(int *)(((*(int *)((t1 + 0xC))) + 0x0))) == t1) {
                    *(unsigned int *)(((*(int *)((t1 + 0xC))) + 0x0)) = (*(int *)((t1 + 0x4)));
                }
                if ((*(int *)(((*(int *)((t1 + 0xC))) + 0x4))) == t1) {
                    *(unsigned int *)(((*(int *)((t1 + 0xC))) + 0x4)) = (*(int *)((t1 + 0x8)));
                }
            }
            *(unsigned int *)((t1 + 0x4)) = 0x0;
            *(unsigned int *)((t1 + 0x8)) = 0x0;
            *(unsigned int *)((t1 + 0xC)) = 0x0;
            FUN_8c076b80(0x0, t1);
            t1 = t2;
            if (t1 != 0) {
                t2 = (*(int *)((t1 + 0x4)));
            } else {
                t2 = 0x0;
            }
            if (t1 == 0) {
                break;
            }
        }
    }
    return FUN_8c075d94();
}

