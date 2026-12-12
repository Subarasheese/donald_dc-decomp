struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
int FUN_8c0dd2e2(int);
int FUN_8c0dd3f6(int, int, int);
int kdDevGetStorageInfo(int, int);
int kdGetDevice(int);
int thunk_FUN_8c0f290c(int, int);
int thunk_FUN_8c0f2926(int);
int thunk_FUN_8c0f2936(int);
extern int vmsfb_sleep();
int vmsio_get_media_info(int a4, int a5, int a6, int a7);

int vmsio_get_media_info(int a4, int a5, int a6, int a7)
{
    int stk[12];
    register int t0;
    register int t2;
    register int t6;
    register int t8;
    register int t11;
    register int t12;
    register int t13;
    register int t14;
    register int t15;
    register int t16;
    register int t19;
    register int t20;
    register int t23;
    register int t26;
    register int t29;
    register int t32;
    register int t35;
    register int t38;
    register int t41;
    register int t44;
    register int t47;
    register int t50;
    register int t53;
    register int t54;
    register int t61;
    register int t62;
    register int t67;
    register int t63;

    t0 = *(int *)(((a4 << 2) + 0x8C11E93C));
    *(unsigned int *)(((int)stk + 0)) = (kdGetDevice(t0));
    t2 = FUN_8c0dd2e2(t0);
    if ((*(signed char *)(((*(int *)(((int)stk + 0))) + 0x0))) == 0) {
        t6 = ((int (*)(int))(vmsfb_sleep))(t2);
        t67 = 0xFFFFFF01;
    } else {
        if (((*(int *)((t2 + 0x0))) & 2) == 0) {
            t8 = ((int (*)(int))(vmsfb_sleep))(t2);
            t63 = 0xFFFFFF01;
        } else {
            thunk_FUN_8c0f2936(t0);
            for (;;) {
                for (;;) {
                    kdGetDevice(t0);
                    t11 = FUN_8c0dd3f6(t0, 0x2, 0x0);
                    if ((int)t11 < 0) {
                        t12 = ((int (*)(void))(vmsfb_sleep))();
                        continue;
                    }
                    break;
                }
                for (;;) {
                    t13 = thunk_FUN_8c0f290c(t0, t11);
                    if (t13 == 0) {
                        t14 = ((int (*)(void))(vmsfb_sleep))();
                        continue;
                    }
                    break;
                }
                t15 = kdGetDevice(t0);
                t16 = thunk_FUN_8c0f2926(t0);
                if (t16 != 0) {
                    break;
                }
                t19 = *(signed char *)((t15 + 0x4));
                t20 = *(int *)((t15 + 0x8));
                if ((unsigned char)t19 != 8) {
                    if ((unsigned char)t19 != 0xFC) {
                        return 0xFFFFFF01;
                    }
                    continue;
                }
                t23 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C36C79C) + 0xC)))))((t20 + 0x8), 0x0, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                *(unsigned int *)((a5 + 0x0)) = (unsigned short)t23;
                t26 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C36C79C) + 0xC)))))((t20 + 0x8), 0x2, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                *(unsigned int *)((a5 + 0x4)) = (unsigned short)t26;
                t29 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C36C79C) + 0xC)))))((t20 + 0x8), 0x4, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                *(unsigned int *)((a5 + 0x8)) = (unsigned short)t29;
                t32 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C36C79C) + 0xC)))))((t20 + 0x8), 0x6, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                *(unsigned int *)((a5 + 0xC)) = (unsigned short)t32;
                t35 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C36C79C) + 0xC)))))((t20 + 0x8), 0x8, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                *(unsigned int *)((a5 + 0x10)) = (unsigned short)t35;
                t38 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C36C79C) + 0xC)))))((t20 + 0x8), 0xA, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                *(unsigned int *)((a5 + 0x14)) = (unsigned short)t38;
                t41 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C36C79C) + 0xC)))))((t20 + 0x8), 0xC, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                *(unsigned int *)((a5 + 0x18)) = (unsigned short)t41;
                t44 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C36C79C) + 0xC)))))((t20 + 0x8), 0x10, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                *(unsigned int *)((a5 + 0x1C)) = (unsigned short)t44;
                t47 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C36C79C) + 0xC)))))((t20 + 0x8), 0x12, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                *(unsigned int *)((a5 + 0x20)) = (unsigned short)t47;
                t50 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C36C79C) + 0xC)))))((t20 + 0x8), 0x14, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                *(unsigned int *)((a5 + 0x34)) = (unsigned short)t50;
                *(unsigned int *)((a5 + 0x38)) = 0x80;
                *(unsigned int *)((a5 + 0x24)) = (unsigned char)(*(signed char *)(((t20 + 0x8) + 0xE)));
                *(unsigned int *)((a5 + 0x28)) = (unsigned char)(*(signed char *)(((t20 + 0x8) + 0xF)));
                *(unsigned int *)((a5 + 0x2C)) = 0x1FF;
                t53 = FUN_8c0dd2e2(t0);
                t54 = kdDevGetStorageInfo((((int)stk + 0) + 0x4), t53);
                if ((int)t54 >= 0) {
                    *(unsigned int *)((a5 + 0x3C)) = (unsigned short)(*(short *)(((int)stk + 10)));
                    (((struct o40_uint *)(a5))->v) = (unsigned short)(*(short *)(((int)stk + 8)));
                    (((struct o44_uint *)(a5))->v) = ((int)((int)0x200 / (int)(unsigned short)(*(short *)(((int)stk + 10)))));
                    (((struct o48_uint *)(a5))->v) = ((int)((int)0x200 / (int)(unsigned short)(*(short *)(((int)stk + 8)))));
                    return 0x0;
                }
                t61 = ((int (*)(void))(vmsfb_sleep))();
                return 0xFFFFFF01;
            }
            t62 = ((int (*)(void))(vmsfb_sleep))();
            t63 = 0xFFFFFF30;
        }
        t67 = t63;
    }
    return t67;
}

