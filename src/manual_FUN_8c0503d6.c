struct o0_int { int v; };
struct o4_int { char p[0x4]; int v; };
extern int FUN_8c0172aa();
int FUN_8c020c20(int);
int FUN_8c0337f4(int, int);
int FUN_8c04297e(int, int);
int FUN_8c043074(int, int);
int FUN_8c0430b6(int);
int FUN_8c04fc00(int, int);
int gdFsChangeDir(int);
int gdFsSetDir(int);
int FUN_8c0503d6(int a4);

int FUN_8c0503d6(int a4)
{
    int stk[1];
    register int t1;
    register int t2;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t10;
    register int t12;
    register int t13;
    register int t17;
    register int t14;
    register int t15;
    register int t21;
    register int t23;
    register int t84;
    register int t28;
    register int t29;
    register int t30;
    register int t31;
    register int t38;
    register int t42;
    register int t44;
    register int t45;
    register int t48;
    register int t49;
    register int t50;
    register int t51;
    register int t55;
    register int t57;
    register int t58;
    register int t61;
    register int t62;
    register int t63;
    register int t71;
    register int t72;
    register int t75;
    register int t76;
    register int t77;
    register int t91;
    register int t152;
    register int t96;
    register int t97;
    register int t98;
    register int t99;
    register int t106;
    register int t110;
    register int t112;
    register int t113;
    register int t116;
    register int t117;
    register int t118;
    register int t119;
    register int t123;
    register int t125;
    register int t126;
    register int t129;
    register int t130;
    register int t131;
    register int t139;
    register int t140;
    register int t143;
    register int t144;
    register int t145;
    register int t159;
    register int t78;
    register int t64;
    register int t146;
    register int t132;

    t1 = (((struct o4_int *)0x8C3049D4)->v);
    t2 = a4;
    if ((*(signed char *)((a4 + 0x0))) == 92) {
        t2 = (a4 + 0x1);
    }
    t4 = FUN_8c020c20(t2);
    if ((int)t4 > 0) {
        t5 = 0x0;
        t6 = 0x0;
        t7 = t1;
        t8 = t2;
        for (;;) {
            if ((*(signed char *)((t8 + t6))) != 92) {
                t6 = (t6 + 0x1);
                t10 = FUN_8c020c20(t8);
                if ((int)t6 >= (int)t10) {
                    break;
                }
                continue;
            }
            *(unsigned int *)(((int)stk + 0)) = (t6 + t8);
            *(unsigned char *)(((t6 + t8) + 0x0)) = 0x0;
            {
            unsigned t12 = (((((signed char)t5 << 2) << 2) << 1) + 0x8C3049E8);
            unsigned t13 = t8;
            t17 = -1;
            if (((t12 | t13) & 3) == 0) {
                unsigned t14 = *(unsigned int *)t13;
                while (((t14 - 0x01010101u) & ~t14 & 0x80808080u) == 0) {
                    unsigned t15 = *(unsigned int *)(t13 + 4);
                    *(unsigned int *)t12 = t14;
                    t14 = t15;
                    t13 += 4;
                    t12 += 4;
                }
                t17 = 4;
            }
            while (t17 != 0) {
                unsigned char t16 = *(unsigned char *)t13;
                *(unsigned char *)t12 = t16;
                if (t16 == 0) break;
                t13++;
                t12++;
                if (t17 > 0) t17--;
            }
            }
            t5 = (t5 + 0x1);
            t7 = (FUN_8c04297e(t7, t8));
            if (t7 != 0) {
                t6 = (t6 + 0x1);
                t8 = (t8 + t6);
                t6 = 0x0;
                *(unsigned char *)(((*(int *)(((int)stk + 0))) + 0x0)) = 0x5C;
                t21 = FUN_8c020c20(t8);
                if ((int)t6 >= (int)t21) {
                    break;
                }
                continue;
            }
            return 0x0;
        }
        t23 = FUN_8c020c20(t8);
        t84 = 0x0;
        if (t23 != 0) {
            if ((*(int *)((t7 + 0x20))) == 0) {
                *(unsigned int *)0x8C157D98 = (gdFsSetDir(((((struct o0_int *)0x8C3049D4)->v))));
                t28 = ((int (*)(void))(FUN_8c0172aa))();
                *(unsigned int *)(((int)stk + 0)) = (signed char)t5;
                if ((int)(signed char)t5 > 0) {
                    t29 = 0x0;
                    t30 = 0x8C3049E8;
                    for (;;) {
                        for (;;) {
                            t31 = gdFsChangeDir(t30);
                            *(unsigned int *)0x8C157D98 = t31;
                            if (t31 != -13) {
                                break;
                            }
                        }
                        if (t31 != -8) {
                            t29 = (t29 + 0x1);
                            t30 = (t30 + 0x20);
                            if ((int)t29 >= (int)(*(int *)(((int)stk + 0)))) {
                                break;
                            }
                            continue;
                        }
                        return 0x0;
                    }
                    t38 = ((int (*)(int))(FUN_8c0172aa))(t31);
                    FUN_8c04fc00((t7 + 0x20), 0x8C0C0AFC);
                    *(unsigned int *)0x8C157D98 = (gdFsSetDir(((((struct o0_int *)0x8C3049D4)->v))));
                    t42 = ((int (*)(void))(FUN_8c0172aa))();
                    t44 = 0x0;
                    t45 = ((*(int *)((t7 + 0x20))) + 0x10);
                    for (;;) {
                        if ((int)t44 >= (int)(*(int *)(((*(int *)((t7 + 0x20))) + 0x0)))) {
                            return 0x0;
                        }
                        t48 = FUN_8c0430b6(t45);
                        if (t48 != 0) {
                            t49 = FUN_8c043074(t45, t8);
                            if (t49 != 0) {
                                break;
                            }
                            t45 = (t45 + 0x2C);
                            t44 = (t44 + 0x1);
                            continue;
                        }
                        t50 = FUN_8c0337f4(t8, (t45 + 0xA));
                        if (t50 == 0) {
                            return t45;
                        }
                        t45 = (t45 + 0x2C);
                        t44 = (t44 + 0x1);
                    }
                    t64 = t49;
                } else {
                    t51 = ((int (*)(void))(FUN_8c0172aa))();
                    FUN_8c04fc00((t7 + 0x20), 0x8C0C0AFC);
                    *(unsigned int *)0x8C157D98 = (gdFsSetDir(((((struct o0_int *)0x8C3049D4)->v))));
                    t55 = ((int (*)(void))(FUN_8c0172aa))();
                    t57 = 0x0;
                    t58 = ((*(int *)((t7 + 0x20))) + 0x10);
                    for (;;) {
                        if ((int)t57 >= (int)(*(int *)(((*(int *)((t7 + 0x20))) + 0x0)))) {
                            return 0x0;
                        }
                        t61 = FUN_8c0430b6(t58);
                        if (t61 != 0) {
                            t62 = FUN_8c043074(t58, t8);
                            if (t62 != 0) {
                                break;
                            }
                            t58 = (t58 + 0x2C);
                            t57 = (t57 + 0x1);
                            continue;
                        }
                        t63 = FUN_8c0337f4(t8, (t58 + 0xA));
                        if (t63 == 0) {
                            return t58;
                        }
                        t58 = (t58 + 0x2C);
                        t57 = (t57 + 0x1);
                    }
                    t64 = t62;
                }
                t78 = t64;
            } else {
                t71 = 0x0;
                t72 = ((*(int *)((t7 + 0x20))) + 0x10);
                for (;;) {
                    if ((int)t71 >= (int)(*(int *)(((*(int *)((t7 + 0x20))) + 0x0)))) {
                        return 0x0;
                    }
                    t75 = FUN_8c0430b6(t72);
                    if (t75 != 0) {
                        t76 = FUN_8c043074(t72, t8);
                        if (t76 != 0) {
                            break;
                        }
                        t72 = (t72 + 0x2C);
                        t71 = (t71 + 0x1);
                        continue;
                    }
                    t77 = FUN_8c0337f4(t8, (t72 + 0xA));
                    if (t77 == 0) {
                        return t72;
                    }
                    t72 = (t72 + 0x2C);
                    t71 = (t71 + 0x1);
                }
                t78 = t76;
            }
            t84 = t78;
        }
        t159 = t84;
    } else {
        t91 = FUN_8c020c20(t2);
        t152 = 0x0;
        if (t91 != 0) {
            if ((*(int *)((t1 + 0x20))) == 0) {
                *(unsigned int *)0x8C157D98 = (gdFsSetDir(((((struct o0_int *)0x8C3049D4)->v))));
                t96 = ((int (*)(void))(FUN_8c0172aa))();
                *(unsigned int *)(((int)stk + 0)) = 0x0;
                if ((int)0x0 > 0) {
                    t97 = 0x0;
                    t98 = 0x8C3049E8;
                    for (;;) {
                        for (;;) {
                            t99 = gdFsChangeDir(t98);
                            *(unsigned int *)0x8C157D98 = t99;
                            if (t99 != -13) {
                                break;
                            }
                        }
                        if (t99 != -8) {
                            t97 = (t97 + 0x1);
                            t98 = (t98 + 0x20);
                            if ((int)t97 >= (int)(*(int *)(((int)stk + 0)))) {
                                break;
                            }
                            continue;
                        }
                        return 0x0;
                    }
                    t106 = ((int (*)(int))(FUN_8c0172aa))(t99);
                    FUN_8c04fc00((t1 + 0x20), 0x8C0C0AFC);
                    *(unsigned int *)0x8C157D98 = (gdFsSetDir(((((struct o0_int *)0x8C3049D4)->v))));
                    t110 = ((int (*)(void))(FUN_8c0172aa))();
                    t112 = 0x0;
                    t113 = ((*(int *)((t1 + 0x20))) + 0x10);
                    for (;;) {
                        if ((int)t112 >= (int)(*(int *)(((*(int *)((t1 + 0x20))) + 0x0)))) {
                            return 0x0;
                        }
                        t116 = FUN_8c0430b6(t113);
                        if (t116 != 0) {
                            t117 = FUN_8c043074(t113, t2);
                            if (t117 != 0) {
                                break;
                            }
                            t113 = (t113 + 0x2C);
                            t112 = (t112 + 0x1);
                            continue;
                        }
                        t118 = FUN_8c0337f4(t2, (t113 + 0xA));
                        if (t118 == 0) {
                            return t113;
                        }
                        t113 = (t113 + 0x2C);
                        t112 = (t112 + 0x1);
                    }
                    t132 = t117;
                } else {
                    t119 = ((int (*)(void))(FUN_8c0172aa))();
                    FUN_8c04fc00((t1 + 0x20), 0x8C0C0AFC);
                    *(unsigned int *)0x8C157D98 = (gdFsSetDir(((((struct o0_int *)0x8C3049D4)->v))));
                    t123 = ((int (*)(void))(FUN_8c0172aa))();
                    t125 = 0x0;
                    t126 = ((*(int *)((t1 + 0x20))) + 0x10);
                    for (;;) {
                        if ((int)t125 >= (int)(*(int *)(((*(int *)((t1 + 0x20))) + 0x0)))) {
                            return 0x0;
                        }
                        t129 = FUN_8c0430b6(t126);
                        if (t129 != 0) {
                            t130 = FUN_8c043074(t126, t2);
                            if (t130 != 0) {
                                break;
                            }
                            t126 = (t126 + 0x2C);
                            t125 = (t125 + 0x1);
                            continue;
                        }
                        t131 = FUN_8c0337f4(t2, (t126 + 0xA));
                        if (t131 == 0) {
                            return t126;
                        }
                        t126 = (t126 + 0x2C);
                        t125 = (t125 + 0x1);
                    }
                    t132 = t130;
                }
                t146 = t132;
            } else {
                t139 = 0x0;
                t140 = ((*(int *)((t1 + 0x20))) + 0x10);
                for (;;) {
                    if ((int)t139 >= (int)(*(int *)(((*(int *)((t1 + 0x20))) + 0x0)))) {
                        return 0x0;
                    }
                    t143 = FUN_8c0430b6(t140);
                    if (t143 != 0) {
                        t144 = FUN_8c043074(t140, t2);
                        if (t144 != 0) {
                            break;
                        }
                        t140 = (t140 + 0x2C);
                        t139 = (t139 + 0x1);
                        continue;
                    }
                    t145 = FUN_8c0337f4(t2, (t140 + 0xA));
                    if (t145 == 0) {
                        return t140;
                    }
                    t140 = (t140 + 0x2C);
                    t139 = (t139 + 0x1);
                }
                t146 = t144;
            }
            t152 = t146;
        }
        t159 = t152;
    }
    return t159;
}

