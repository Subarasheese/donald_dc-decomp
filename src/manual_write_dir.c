int FUN_8c109b16(int);
extern int get_fat();
int search_fat_dir(int, int);
int set_fat(int, int, int);
int vmsfs_write_retry(int, int, int);
int write_fat(int);
int write_dir(int a4, int a5, int a6, int a7);

int write_dir(int a4, int a5, int a6, int a7)
{
    int stk[11];
    register int t0;
    register int t2;
    register int t4;
    register int t7;
    register int t12;
    register int t13;
    register int t18;
    register int t19;
    register int t26;
    register int t30;
    register int t32;
    register int t3;
    register int t5;
    register int t6;

    t0 = *(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x1C));
    t2 = *(int *)((t0 + 0x14));
    *(unsigned int *)(((int)stk + 4)) = (*(int *)((t0 + 0x18)));
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t4 = 0x0;
    t7 = (unsigned short)t2;
    for (;;) {
        if ((int)t4 >= (int)(*(int *)(((int)stk + 4)))) {
            if ((*(int *)(((int)stk + 8))) != 0) {
                t12 = write_fat(a4);
                if ((int)t12 >= 0) {
                    t13 = FUN_8c109b16(a4);
                    if ((int)t13 < 0) {
                        return t13;
                    }
                    return 0x0;
                }
                return t12;
            }
            return 0x0;
        }
        if ((*(signed char *)(((((a4 * 0x148) + 0x8C36C7E8) + t4) + 0x0))) != 0) {
            *(unsigned int *)(((int)stk + 0)) = ((t4 << 8) << 1);
            for (;;) {
                t18 = vmsfs_write_retry(a4, t7, ((*(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x28))) + (*(int *)(((int)stk + 0)))));
                if (t18 == 0) {
                    break;
                }
                if (t18 != 0xFFFFFF01) {
                    *(unsigned int *)(((int)stk + 8)) = 0x1;
                    t19 = ((int (*)(int, int))(get_fat))(a4, t7);
                    t5 = (unsigned short)t19;
                    set_fat(a4, t7, 0xFFFF);
                    t6 = (search_fat_dir(a4, 0xFFFC));
                    if ((int)t6 < 0) {
                        return 0xFFFFFF04;
                    }
                    set_fat(a4, t6, t5);
                    if (t4 == 0) {
                        t26 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C36C79C) + 0x10)))))((*(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x20))), 0x4A, t6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                    } else {
                        set_fat(a4, t3, t6);
                    }
                    t3 = t7;
                    t7 = t6;
                    continue;
                }
                return t18;
            }
            t30 = ((int (*)(int, int))(get_fat))(a4, t7);
            t3 = t7;
            *(unsigned char *)(((((a4 * 0x148) + 0x8C36C7E8) + t4) + 0x0)) = 0x0;
            t5 = (unsigned short)t30;
            t7 = t5;
            t4 = (t4 + 0x1);
            continue;
        }
        t32 = ((int (*)(int, int, int, int))(get_fat))(a4, t7, a6, a7);
        t3 = t7;
        t5 = (unsigned short)t32;
        t7 = t5;
        t4 = (t4 + 0x1);
    }
}

