/* Straight-line functions with calls and guards (batch gen_ed): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o24_float { char p[0x24]; float v; };
int FUN_8c11305a(int a4, int a5, int a6, int a7);

int FUN_8c11305a(int a4, int a5, int a6, int a7)
{
    int stk[8];
    register int t0;
    register float u1;
    register int t3;
    register int t6;
    register int t8;
    register int t9;
    register int t13;
    register int t15;
    register int t17;
    register int t18;
    register int t28;
    register int t30;
    register int t35;
    register int t36;
    register int t44;
    register int t45;
    register int t46;
    register int t47;
    register int t61;
    register int t67;
    register int t70;
    register int t16;

    t0 = *(int *)((a4 + 0x20));
    u1 = (((struct o24_float *)(a4))->v);
    for (;;) {
        if ((int)0x0 < (int)(*(int *)((a4 + 0x1C)))) {
            t3 = *(int *)(((a4 + 0x4) + 0x0));
            t6 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t3 + 0x0))) + 0x24)))))(t3, 0x1, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
            t8 = (int)((int)((unsigned int)t6 >> 1) / (int)(int)((float)t0 * u1));
            t9 = *(int *)(((a4 + 0xC) + 0x0));
            t15 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t9 + 0x0))) + 0x24)))))(t9, 0x0, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
            t13 = ((unsigned int)((unsigned int)t15 >> 2) >> 2);
            if ((int)t8 < (int)((unsigned int)((unsigned int)t15 >> 2) >> 2)) {
                t13 = t8;
            }
            *(unsigned int *)(((int)stk + 12)) = t13;
            t17 = 0x0;
            t18 = 0x0;
            t17 = 0x0;
            for (;;) {
                if ((int)t18 >= (int)(*(int *)(((int)stk + 12)))) {
                    t17 = (t17 + 0x1);
                    if ((int)t17 < (int)(*(int *)((a4 + 0x1C)))) {
                        t18 = a4;
                        t18 = (t18 + 0x4);
                        t17 = (t17 << 2);
                        t18 = (t18 + t17);
                        t18 = (*(int *)((t18 + 0x0)));
                        t16 = (*(int *)((t18 + 0x0)));
                        t15 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t16 + 0x24)))))(t18, 0x1, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                        t28 = ((unsigned int)t15 >> 1);
                        t15 = (int)((float)t0 * u1);
                        t15 = ((int)((int)t28 / (int)t15));
                        t18 = t15;
                        t30 = *(int *)((((a4 + 0xC) + t17) + 0x0));
                        t16 = (*(int *)((t30 + 0x0)));
                        t15 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t16 + 0x24)))))(t30, 0x0, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                        if ((int)t18 < (int)((unsigned int)((unsigned int)t15 >> 2) >> 2)) {
                            *(unsigned int *)(((int)stk + 12)) = t18;
                            t18 = 0x0;
                            continue;
                        }
                        *(unsigned int *)(((int)stk + 12)) = ((unsigned int)((unsigned int)t15 >> 2) >> 2);
                        t18 = 0x0;
                        continue;
                    }
                    return t15;
                }
                *(unsigned int *)(((int)stk + 4)) = 0x0;
                t35 = 0x0;
                for (;;) {
                    if ((int)t35 >= (int)(int)((float)t0 * u1)) {
                        break;
                    }
                    t16 = a4;
                    t16 = (t16 + 0x4);
                    t16 = (t16 + t17);
                    t36 = *(int *)((t16 + 0x0));
                    *(unsigned int *)(((int)stk + 8)) = t36;
                    t16 = (*(int *)((t36 + 0x0)));
                    t15 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t16 + 0x18)))))(t36, 0x1, (((int)((float)t0 * u1) - t35) << 1), (((int)stk + 0) + 0x18), *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                    t16 = (*(int *)(((int)stk + 28)));
                    t16 = ((unsigned int)t16 >> 1);
                    *(unsigned int *)(((int)stk + 0)) = t16;
                    t45 = *(int *)(((int)stk + 24));
                    if ((int)t16 > 0) {
                        t44 = 0x0;
                        for (;;) {
                            t46 = *(short *)((t45 + 0x0));
                            t47 = t46;
                            if ((int)t46 < 0) {
                                t47 = (-t46);
                            }
                            t45 = (t45 + 0x2);
                            if ((int)t47 > (int)(*(int *)(((int)stk + 4)))) {
                                *(unsigned int *)(((int)stk + 4)) = t47;
                            }
                            t16 = (*(int *)(((int)stk + 0)));
                            t44 = (t44 + 0x1);
                            if ((int)t44 >= (int)t16) {
                                break;
                            }
                        }
                    }
                    t16 = (*(int *)((((a4 + 0x4) + t17) + 0x0)));
                    *(unsigned int *)(((int)stk + 8)) = t16;
                    t15 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t16 + 0x0))) + 0x20)))))(t16, 0x0, (((int)stk + 0) + 0x18), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                    t16 = (*(int *)(((int)stk + 0)));
                    t35 = (t35 + t16);
                }
                t61 = *(int *)((((a4 + 0xC) + t17) + 0x0));
                t16 = (*(int *)((t61 + 0x0)));
                t15 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t16 + 0x18)))))(t61, 0x0, 0x10, (((int)stk + 0) + 0x10), *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                t16 = (*(int *)(((int)stk + 20)));
                if (t16 == 0) {
                    break;
                }
                t16 = (*(int *)(((int)stk + 4)));
                t67 = *(int *)(((int)stk + 16));
                *(unsigned int *)((t67 + 0x0)) = t16;
                t16 = (*(int *)((((a4 + 0x14) + t17) + 0x0)));
                *(unsigned int *)((t67 + 0x4)) = t16;
                *(unsigned int *)((t67 + 0x8)) = (*(int *)((a4 + 0x20)));
                *(unsigned int *)((t67 + 0xC)) = (int)((float)t0 * u1);
                t70 = *(int *)((((a4 + 0xC) + t17) + 0x0));
                t16 = (*(int *)((t70 + 0x0)));
                t15 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t16 + 0x20)))))(t70, 0x1, (((int)stk + 0) + 0x10), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                t16 = a4;
                t16 = (t16 + 0x14);
                t16 = (t16 + t17);
                t18 = (t18 + 0x1);
                *(unsigned int *)((t16 + 0x0)) = ((*(int *)((t16 + 0x0))) + (int)((float)t0 * u1));
                t16 = (*(int *)((a4 + 0x2C)));
                t16 = (t16 + 0x1);
                *(unsigned int *)((a4 + 0x2C)) = t16;
            }
            break;
        }
        return 0x24;
    }
    for (;;) {
    }
}
