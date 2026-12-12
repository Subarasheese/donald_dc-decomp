struct o50_int { char p[0x50]; int v; };
int FUN_8c043cc0(void);
int FUN_8c0e0380(int, int, int, int);
int FUN_8c0e0460(int, int);
int FUN_8c0e04c0(int, int, int);
int FUN_8c0e0520(int, int);
int FUN_8c0e0720(int, int);
int FUN_8c0e0780(int, int, int);
int FUN_8c0fa7e0(int, int);
int FUN_8c0faa00(int, int, int);
void FUN_8c043ed6(void);

void FUN_8c043ed6(void)
{
    register int t7;
    int t8;
    register int t9;
    register int t112;
    register int t130;
    register int t163;
    int t174;
    register int t180;
    int t194;
    register int t215;
    register int t242;
    int t272;
    int t281;
    int t300;
    int t311;
    int t332;
    register int t340;
    int t354;
    register int t375;
    register int t406;
    register int t464;
    register int t469;
    int t11;
    int t30;
    register int t53;
    int t58;
    register int t59;
    int t107;
    register int t80;
    register int t81;
    register float u82;
    register int t114;
    register int t159;
    int t135;
    int t164;
    int t456;
    int t181;
    int t189;
    register float u190;
    int t341;
    int t349;
    register float u350;

    if (((((struct o50_int *)((*(int *)(((int)_builtin_get_gbr() + 84)))))->v)) == 0) {
        FUN_8c043cc0();
    }
    t7 = *(int *)(((int)_builtin_get_gbr() + 84));
    t8 = *(int *)((t7 + 0x4));
    t9 = *(int *)(((int)_builtin_get_gbr() + 92));
    *(volatile int *)(((0x50 + t7) + 0x0));
    if (((t9 & 0x4) != 0) && (t11 = *(signed char *)0x8C308E6C, t11 == 0)) {
        t30 = t8;
        if ((0x8000 & t8) == 0) {
            FUN_8c0e0720((0xE0 + t7), 0x2);
            t30 = (t8 | 0x8000);
        }
    } else {
        t30 = t8;
        if ((0x8000 & t8) != 0) {
            FUN_8c0e0720((0xE0 + t7), 0x0);
            t30 = (t8 & 0xFFFF7FFF);
        }
    }
    if ((*(signed char *)0x8C0CE0FC) == 1) {
        t53 = t30;
        if ((0x4000 & t30) == 0) {
            FUN_8c0e0460((0xE0 + t7), 0x2);
            t53 = (t30 | 0x4000);
        }
    } else {
        t53 = t30;
        if ((0x4000 & t30) != 0) {
            FUN_8c0e0460((0xE0 + t7), 0x4);
            t53 = (t30 & 0xFFFFBFFF);
        }
    }
    if ((((*(signed char *)0x8C0CE128) == 0) && (t58 = *(signed char *)0x8C0D2F80, t58 == 0)) || (t59 = *(int *)(((int)_builtin_get_gbr() + 80)), t59 == 0)) {
        t107 = t53;
        if ((t53 & 0x2000) != 0) {
            FUN_8c0fa7e0((0xE0 + t7), 0x0);
            t107 = (t53 & 0xFFFFDFFF);
        }
    } else {
        if ((((*(int *)(((*(int *)(((int)_builtin_get_gbr() + 80))) + 0x4))) & 42) == 0) && ((t80 = *(int *)(((int)_builtin_get_gbr() + 28)), (t80 & 8) != 0) || (t81 = *(int *)0x8C178324, u82 = *(float *)((t81 + 0x0)), !(0.979999959f > u82)))) {
            t107 = t53;
            if ((t53 & 0x2000) == 0) {
                FUN_8c0fa7e0((0xE0 + t7), 0x1);
                t107 = (t53 | 0x2000);
            }
        } else {
            t107 = t53;
            if ((t53 & 0x2000) != 0) {
                FUN_8c0fa7e0((0xE0 + t7), 0x0);
                t107 = (t53 & 0xFFFFDFFF);
            }
        }
    }
    t112 = *(int *)(((int)_builtin_get_gbr() + 80));
    if ((((*(int *)(((int)_builtin_get_gbr() + 92))) & 0x1) != 0) && ((t112 == 0) || (t114 = *(int *)((t112 + 0x4)), (t114 & 32) == 0))) {
        if (((*(int *)0x8C1756EC) & 0x8) != 0) {
            t159 = t107;
            if ((t107 & 0x4) == 0) {
                FUN_8c0e04c0((0xE0 + t7), 0x0, 0x0);
                t159 = ((t107 & 0xFFFFFFF9) | 0x4);
            }
        } else {
            t130 = t107;
            if ((0x2 & t107) == 0) {
                FUN_8c0e04c0((0xE0 + t7), 0x0, 0x1);
                t130 = ((t107 & 0xFFFFFFF9) | 0x2);
            }
            t159 = t130;
            if (((t130 & 0x2000) == 0) && (t135 = *(int *)(((int)_builtin_get_gbr() + 80)), t135 != 0)) {
                FUN_8c0fa7e0((0xE0 + t7), 0x1);
                t159 = (t130 | 0x2000);
            }
        }
    } else {
        t159 = t107;
        if ((0x6 & t107) != 0) {
            FUN_8c0e04c0((0xE0 + t7), 0x0, 0x2);
            t159 = (t107 & 0xFFFFFFF9);
        }
    }
    t163 = *(int *)(((int)_builtin_get_gbr() + 80));
    if ((t163 != 0) && (t164 = *(int *)((t163 + 0x4)), (t164 & 42) != 0)) {
        t174 = t159;
        if ((t159 & 0x1) == 0) {
            FUN_8c0e0520((0xE0 + t7), 0x2);
            t174 = (t159 | 0x1);
        }
        t180 = *(int *)(((int)_builtin_get_gbr() + 80));
        if ((t180 != 0) && (t181 = *(int *)((t180 + 0x4)), (t181 & 32) != 0)) {
            if ((((*(int *)(((int)_builtin_get_gbr() + 92))) & 0x1) == 0) && (t189 = *(int *)0x8C178324, u190 = *(float *)((t189 + 0x0)), !(0.979999959f > u190))) {
                t194 = t174;
                if (((0x20 & t174) != 0) && ((0x200 & t174) != 0)) {
                } else {
                    FUN_8c0e0380((0xE0 + t7), 0x0, 0xA, 0xA);
                    t194 = ((t174 & 0xFFFFF00F) | 0x220);
                }
                t456 = t194;
                if ((0x8 & t194) != 0) {
                    FUN_8c0faa00((0xE0 + t7), 0x0, 0x0);
                    t456 = (t194 & 0xFFFFFFF7);
                }
            } else {
                t215 = t174;
                if (((0x40 & t174) != 0) && ((0x200 & t174) != 0)) {
                } else {
                    FUN_8c0e0380((0xE0 + t7), 0x0, 0x8, 0xA);
                    t215 = ((t174 & 0xFFFFF00F) | 0x240);
                }
                t456 = t215;
                if ((t215 & 0x8) != 0) {
                } else {
                    FUN_8c0faa00((0xE0 + t7), 0x0, 0x1);
                    t456 = (t215 | 0x8);
                }
            }
        } else {
            t242 = t174;
            if (((0x40 & t174) != 0) && ((0x800 & t174) != 0)) {
            } else {
                FUN_8c0e0380((0xE0 + t7), 0x0, 0x8, 0x6);
                t242 = ((t174 & 0xFFFFF00F) | 0x840);
            }
            t456 = t242;
            if ((t242 & 0x8) == 0) {
                FUN_8c0faa00((0xE0 + t7), 0x0, 0x1);
                t456 = (t242 | 0x8);
            }
        }
    } else {
        if (((*(int *)(((int)_builtin_get_gbr() + 28))) & 8) != 0) {
            t272 = t159;
            if ((t159 & 0x1) != 0) {
                FUN_8c0e0520((0xE0 + t7), 0x0);
                t272 = (t159 & 0xFFFFFFFE);
            }
            t281 = t272;
            if (((0x20 & t272) != 0) && ((0x100 & t272) != 0)) {
            } else {
                FUN_8c0e0380((0xE0 + t7), 0x0, 0xA, 0xB);
                t281 = ((t272 & 0xFFFFF00F) | 0x120);
            }
            t456 = t281;
            if ((0x8 & t281) != 0) {
                FUN_8c0faa00((0xE0 + t7), 0x0, 0x0);
                t456 = (t281 & 0xFFFFFFF7);
            }
        } else {
            if (!(0.979999959f > (*(float *)(((*(int *)0x8C178324) + 0x0))))) {
                t300 = t159;
                if ((t159 & 0x1) != 0) {
                    FUN_8c0e0520((0xE0 + t7), 0x0);
                    t300 = (t159 & 0xFFFFFFFE);
                }
                t311 = t300;
                if (((0x20 & t300) != 0) && ((0x100 & t300) != 0)) {
                } else {
                    FUN_8c0e0380((0xE0 + t7), 0x0, 0xA, 0xB);
                    t311 = ((t300 & 0xFFFFF00F) | 0x120);
                }
                t456 = t311;
                if ((0x8 & t311) != 0) {
                    FUN_8c0faa00((0xE0 + t7), 0x0, 0x0);
                    t456 = (t311 & 0xFFFFFFF7);
                }
            } else {
                t332 = t159;
                if ((t159 & 0x1) == 0) {
                    FUN_8c0e0520((0xE0 + t7), 0x2);
                    t332 = (t159 | 0x1);
                }
                t340 = *(int *)(((int)_builtin_get_gbr() + 80));
                if ((t340 != 0) && (t341 = *(int *)((t340 + 0x4)), (t341 & 32) != 0)) {
                    if ((((*(int *)(((int)_builtin_get_gbr() + 92))) & 0x1) == 0) && (t349 = *(int *)0x8C178324, u350 = *(float *)((t349 + 0x0)), !(0.979999959f > u350))) {
                        t354 = t332;
                        if (((0x20 & t332) != 0) && ((0x200 & t332) != 0)) {
                        } else {
                            FUN_8c0e0380((0xE0 + t7), 0x0, 0xA, 0xA);
                            t354 = ((t332 & 0xFFFFF00F) | 0x220);
                        }
                        t456 = t354;
                        if ((0x8 & t354) != 0) {
                            FUN_8c0faa00((0xE0 + t7), 0x0, 0x0);
                            t456 = (t354 & 0xFFFFFFF7);
                        }
                    } else {
                        t375 = t332;
                        if (((0x40 & t332) != 0) && ((0x200 & t332) != 0)) {
                        } else {
                            FUN_8c0e0380((0xE0 + t7), 0x0, 0x8, 0xA);
                            t375 = ((t332 & 0xFFFFF00F) | 0x240);
                        }
                        t456 = t375;
                        if ((t375 & 0x8) != 0) {
                        } else {
                            FUN_8c0faa00((0xE0 + t7), 0x0, 0x1);
                            t456 = (t375 | 0x8);
                        }
                    }
                } else {
                    t406 = t332;
                    if (((0x40 & t332) != 0) && ((0x800 & t332) != 0)) {
                    } else {
                        FUN_8c0e0380((0xE0 + t7), 0x0, 0x8, 0x6);
                        t406 = ((t332 & 0xFFFFF00F) | 0x840);
                    }
                    t456 = t406;
                    if ((t406 & 0x8) == 0) {
                        FUN_8c0faa00((0xE0 + t7), 0x0, 0x1);
                        t456 = (t406 | 0x8);
                    }
                }
            }
        }
    }
    t464 = *(int *)(((int)_builtin_get_gbr() + 80));
    t469 = t456;
    if ((t464 != 0) && ((0x1000 & t456) != 0)) {
        FUN_8c0e0780((0xE0 + t7), 0x0, (*(int *)((t464 + 0x0))));
        t469 = (t456 & 0xFFFFEFFF);
    }
    *(unsigned int *)(((*(int *)(((int)_builtin_get_gbr() + 84))) + 0x4)) = t469;
}

