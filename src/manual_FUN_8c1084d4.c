int FUN_8c116c64(int);
int direntry(int, int);
int thunk_FUN_8c10917e(int);
int vmsfs_unmount(int);
int vmsio_isready(int);
int FUN_8c1084d4(int a4, int a5, int a6, int a7);

int FUN_8c1084d4(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;

    t1 = 0xFFFFFF01;
    if ((*(signed char *)((((a4 * 0x148) + 0x8C36C7A0) + 0x2))) != 0) {
        t2 = vmsio_isready(a4);
        if (t2 == 0) {
            vmsfs_unmount(a4);
            t2 = 0xFFFFFF01;
        } else {
            t3 = FUN_8c116c64(a4);
            t4 = 0xFFFFFF01;
            if ((t3 != 0) && (t0 = *(signed char *)((((a4 * 0x148) + 0x8C36C7A0) + 0x8)), t0 != 0)) {
                t0 = thunk_FUN_8c10917e(a4);
                t3 = 0xFFFFFF03;
                if ((int)t0 >= 0) {
                    *(unsigned int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x18)) = 0x0;
                    t0 = (direntry(a4, 0x0));
                    t5 = 0x0;
                    for (;;) {
                        t6 = *(int *)(((*(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x1C))) + 0x30));
                        if ((int)t5 >= (int)t6) {
                            if (0x0 == 0) {
                                return 0xFFFFFF05;
                            }
                            t5 = t0;
                            t0 = a5;
                            t5 = (t5 + 0x4);
                            t7 = t6;
                            t8 = (t0 + 0xC);
                            for (;;) {
                                if ((unsigned int)t0 >= (unsigned int)t8) {
                                    break;
                                }
                                t7 = (*(signed char *)((t5 + 0x0)));
                                t5 = (t5 + 0x1);
                                *(unsigned char *)((t0 + 0x0)) = t7;
                                t0 = (t0 + 0x1);
                            }
                            *(unsigned char *)((t8 + 0x0)) = 0x0;
                            *(unsigned int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x18)) = ((*(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x18))) + 0x1);
                            return 0x0;
                        }
                        t7 = *(signed char *)((t0 + 0x0));
                        if (((unsigned char)t7 != 51) && ((unsigned char)t7 != 0xCC)) {
                            t0 = (t0 + 0x20);
                            t5 = (t5 + 0x1);
                            *(unsigned int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x18)) = ((*(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x18))) + 0x1);
                            continue;
                        }
                        break;
                    }
                    t5 = 0xFFFFFF05;
                    if (0x1 != 0) {
                        t7 = t6;
                        t6 = a5;
                        t8 = (t0 + 0x4);
                        for (;;) {
                            if ((unsigned int)t6 >= (unsigned int)(a5 + 0xC)) {
                                break;
                            }
                            t7 = (*(signed char *)((t8 + 0x0)));
                            t8 = (t8 + 0x1);
                            *(unsigned char *)((t6 + 0x0)) = t7;
                            t6 = (t6 + 0x1);
                        }
                        *(unsigned char *)(((a5 + 0xC) + 0x0)) = 0x0;
                        *(unsigned int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x18)) = ((*(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x18))) + 0x1);
                        t5 = 0x0;
                    }
                    t3 = t5;
                }
                t4 = t3;
            }
            t2 = t4;
        }
        t1 = t2;
    }
    return t1;
}

