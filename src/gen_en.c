/* Straight-line functions with calls and guards (batch gen_en): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c0ef4dc(int);
int FUN_8c0ef59a(void);
int FUN_8c0ffb7c(int, int, int, int);
int FUN_8c10461e(int, int, int, int, int);
int gdFsGetStat(int);
int gdFsReqRd32(int, int, int);
int FUN_8c0ef5a4(int a4, int a5, int a6, int a7);

int FUN_8c0ef5a4(int a4, int a5, int a6, int a7)
{
    int stk[10];
    register int t1;
    register int t3;
    register int t4;
    register int t9;
    register int t12;
    register int t13;
    register int t18;
    register int t22;
    register int t23;
    register int t25;
    register int t47;
    register int t97;
    register int t52;
    register int t57;
    register int t58;
    register int t59;
    register int t63;
    register int t64;
    register int t65;
    register int t66;
    register int t68;
    register int t72;
    int t15;
    int t49;

    t1 = *(int *)((a4 + 0x4));
    if ((*(signed char *)((a4 + 0x2))) == 1) {
        t3 = gdFsGetStat((*(int *)((a4 + 0x8))));
        if (t3 == 1) {
            t4 = *(int *)((a4 + 0x20));
            FUN_8c0ffb7c((a4 + 0x24), (((t4 << 8) << 2) << 1), (((int)stk + 4) + 0xC), (((int)stk + 4) + 0x4));
            t9 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t1 + 0x0))) + 0x20)))))(t1, 0x1, (((int)stk + 4) + 0xC), a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
            t12 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t1 + 0x0))) + 0x1C)))))(t1, 0x0, (((int)stk + 4) + 0x4), a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
            t13 = FUN_8c0ef4dc(a4);
            if ((t13 == (*(int *)((a4 + 0x30)))) && (t15 = *(int *)((a4 + 0x38)), t15 != 0)) {
                t18 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a4 + 0x38)))))((*(int *)((a4 + 0x3C))), a5, a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
            }
            *(unsigned int *)((a4 + 0x34)) = ((*(int *)((a4 + 0x34))) + (((t4 << 8) << 2) << 1));
            *(unsigned char *)((a4 + 0x2)) = 0x0;
            t22 = FUN_8c0ef4dc(a4);
            t23 = *(int *)((a4 + 0x14));
            t25 = (t23 + 0x7FF);
            if ((int)(t23 + 0x7FF) < 0) {
                t25 = (t23 + 0xFFE);
            }
            if ((int)t22 >= (int)((int)t25 >> 11)) {
                *(unsigned char *)((a4 + 0x1)) = 0x3;
            }
        } else {
            if (t3 == 5) {
                *(int *)((int)stk + 0) = 0x8C11CB74;
                FUN_8c10461e(t3, 0x0, 0x0, 0x0, 0x8C11CB74);
                *(unsigned char *)((a4 + 0x1)) = 0x4;
                *(unsigned char *)((a4 + 0x2)) = 0x0;
            }
        }
    }
    t47 = *(signed char *)((a4 + 0x2));
    t97 = t47;
    if (t47 == 0) {
        if ((t1 != 0) && (t49 = *(int *)((t1 + 0x0)), t49 != 0)) {
            t52 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t1 + 0x0))) + 0x24)))))(t1, 0x1, a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
            t97 = t52;
            if ((int)t52 < (int)(*(int *)((a4 + 0x1C)))) {
                t57 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t1 + 0x0))) + 0x18)))))(t1, 0x0, (*(int *)((a4 + 0x18))), (a4 + 0x24), *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
                t58 = *(int *)((a4 + 0x28));
                t59 = t58;
                if ((int)t58 < 0) {
                    t59 = (t58 + 0x7FF);
                }
                *(unsigned int *)(((int)stk + 4)) = (*(int *)((a4 + 0x30)));
                t63 = FUN_8c0ef4dc(a4);
                t64 = *(int *)(((int)stk + 4));
                t65 = *(int *)((a4 + 0x2C));
                t66 = (t64 - t63);
                if ((int)((int)t59 >> 11) < (int)(t64 - t63)) {
                    t66 = ((int)t59 >> 11);
                }
                t68 = t65;
                if ((int)t66 < (int)t65) {
                    t68 = t66;
                }
                if (t68 != 0) {
                    t72 = gdFsReqRd32((*(int *)((a4 + 0x8))), t68, (*(int *)((a4 + 0x24))));
                    *(unsigned int *)((a4 + 0x20)) = t72;
                    if ((int)t72 <= 0) {
                        t97 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t1 + 0x0))) + 0x1C)))))(t1, 0x0, (a4 + 0x24), a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
                    } else {
                        *(unsigned char *)((a4 + 0x2)) = 0x1;
                        t97 = 0x1;
                    }
                } else {
                    t97 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t1 + 0x0))) + 0x1C)))))(t1, 0x0, (a4 + 0x24), a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
                }
            }
        } else {
            t97 = (FUN_8c0ef59a());
        }
    }
    return t97;
}
