typedef struct { int w[4]; } Stk4;
struct o44_int { char p[0x44]; int v; };
int FUN_8c0dd43c(int, int, int, int, Stk4);
int FUN_8c116c64(int);
int kdGetDevice(int);
int thunk_FUN_8c0f290c(int, int);
int thunk_FUN_8c0f2926(int);
int vmsfb_sleep(void);
int vmsfs_memcpyl(int, int, int);
int FUN_8c1168f6(int a4, int a5, int a6);

int FUN_8c1168f6(int a4, int a5, int a6)
{
    int stk[4];
    register int t0;
    register int t2;
    register int t8;
    register int t9;
    register int t11;
    register int t16;
    register int t19;
    register int t26;
    register int t27;
    register int t38;
    register int t10;

    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = FUN_8c116c64(a4);
    if (t0 == 0) {
        vmsfb_sleep();
        t38 = 0xFFFFFF01;
    } else {
        t2 = *(int *)(((a4 << 2) + 0x8C11E93C));
        kdGetDevice(t2);
        t8 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = 0x0;
        for (;;) {
            if ((int)(*(int *)(((int)stk + 4))) >= (int)(*(int *)(((*(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x1C))) + 0x3C)))) {
                return 0x0;
            }
            t9 = 0x0;
            for (;;) {
                t11 = thunk_FUN_8c0f2926(t2);
                if (t11 == 0) {
                    t10 = 0x8C0DD43C;
                    *(int *)((int)stk + 0) = ((*(int *)(((int)stk + 12))));
                    t10 = (FUN_8c0dd43c(t2, 0x2, 0x0, t9, *(Stk4 *)((int)stk + 0)));
                    if ((int)t10 < 0) {
                        vmsfb_sleep();
                        continue;
                    }
                    for (;;) {
                        t16 = thunk_FUN_8c0f290c(t2, t10);
                        if (t16 == 0) {
                            vmsfb_sleep();
                            continue;
                        }
                        break;
                    }
                    *(unsigned int *)(((int)stk + 8)) = (kdGetDevice(t2));
                    t19 = thunk_FUN_8c0f2926(t2);
                    if (t19 != 0) {
                        break;
                    }
                    t26 = *(signed char *)(((*(int *)(((int)stk + 8))) + 0x4));
                    t27 = *(int *)(((*(int *)(((int)stk + 8))) + 0x8));
                    if ((unsigned char)t26 != 8) {
                        if ((unsigned char)t26 != 0xFC) {
                            if ((unsigned char)t26 == 0xFB) {
                                return 0xFFFF0000;
                            }
                            return 0xFFFFFF01;
                        }
                        continue;
                    }
                    vmsfs_memcpyl(t8, (t27 + 0xC), ((((struct o44_int *)((*(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x1C)))))->v)));
                    t9 = (t9 + 0x1);
                    t8 = (t8 + ((((struct o44_int *)((*(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x1C)))))->v)));
                    *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) + 0x1);
                    if ((int)(*(int *)(((int)stk + 4))) >= (int)(*(int *)(((*(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x1C))) + 0x3C)))) {
                        return 0x0;
                    }
                    continue;
                }
                break;
            }
            break;
        }
        t38 = 0xFFFFFF30;
    }
    return t38;
}

