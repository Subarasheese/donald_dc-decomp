int FUN_8c109a22(int, int, int);
int FUN_8c109fa8(void);
int FUN_8c116c64(int);
int direntry(int, int);
int direntry_dirty(int, int);
int thunk_FUN_8c10917e(int);
int vmsfs_unmount(int);
int vmsio_isready(int);
int write_dir(int);
int vmsfs_fsetattr(int a4, int a5, int a6, int a7);

int vmsfs_fsetattr(int a4, int a5, int a6, int a7)
{
    int stk[15];
    register int t0;
    register int t44;
    register int t3;
    register int t5;
    register int t8;
    register int t10;
    register int t12;
    register int t13;
    register int t18;
    int t6;
    register int t7;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned short *)(((int)stk + 8)) = a6;
    *(unsigned char *)(((int)stk + 4)) = a7;
    *(unsigned int *)(((int)stk + 12)) = (a4 * 0x148);
    *(unsigned int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x30)) = 0x1;
    t0 = *(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x4));
    *(unsigned int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x34)) = (*(int *)((((((t0 << 2) + t0) << 2) << 2) + 0x8C1203E4)));
    t44 = 0xFFFFFF01;
    if ((*(signed char *)((((a4 * 0x148) + 0x8C36C7A0) + 0x2))) != 0) {
        t3 = vmsio_isready(a4);
        if (t3 == 0) {
            vmsfs_unmount(a4);
            t44 = 0xFFFFFF01;
        } else {
            t5 = FUN_8c116c64(a4);
            t44 = 0xFFFFFF01;
            if ((t5 != 0) && (t6 = *(int *)(((int)stk + 12)), t7 = *(signed char *)(((t6 + 0x8C36C7A0) + 0x8)), t7 != 0)) {
                t8 = thunk_FUN_8c10917e(a4);
                t44 = 0xFFFFFF03;
                if ((int)t8 < 0) {
                } else {
                    *(volatile int *)(((int)stk + 0));
                    t10 = FUN_8c109fa8();
                    t44 = 0xFFFFFF0B;
                    if ((int)t10 < 0) {
                    } else {
                        t12 = FUN_8c109a22(a4, (*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x10));
                        t44 = 0xFFFFFF05;
                        if ((int)t12 < 0) {
                        } else {
                            t13 = direntry(a4, t12);
                            if ((*(int *)0x8C11DD1C) != 0) {
                                t18 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C36C79C) + 0x10)))))(t13, 0x1A, (*(short *)(((((int)stk + 0) + 0x8) + 0x0))), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                            }
                            *(unsigned char *)((t13 + 0x1)) = (*(signed char *)(((int)stk + 4)));
                            direntry_dirty(a4, t12);
                            t44 = (write_dir(a4));
                        }
                    }
                }
            }
        }
    }
    return t44;
}

