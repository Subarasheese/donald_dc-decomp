/* Straight-line functions with calls and guards (batch gen_as): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uint { unsigned int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_8c013596(void);
int FUN_8c017404(void);
int FUN_8c017e80(int, int, int, int, int, int, int, int, int, int, int, int);
int FUN_8c111328(int);
int FUN_8c100244(int a4, int a5, int a6, int a7);
int FUN_8c010940(int a4, int a5, int a6, int a7);

int FUN_8c100244(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t11;

    t0 = *(signed char *)((((a5 + 0x4) & 0xFFFFFFFC) + 0x0));
    t1 = *(signed char *)(((((a5 + 0x4) & 0xFFFFFFFC) + 0x1) + 0x0));
    t2 = *(signed char *)(((((a5 + 0x4) & 0xFFFFFFFC) + 0x2) + 0x0));
    t3 = *(signed char *)(((((a5 + 0x4) & 0xFFFFFFFC) + 0x3) + 0x0));
    t4 = *(signed char *)(((((a5 + 0x4) & 0xFFFFFFFC) + 0x4) + 0x0));
    t5 = *(signed char *)(((((a5 + 0x4) & 0xFFFFFFFC) + 0x5) + 0x0));
    t6 = *(signed char *)(((((a5 + 0x4) & 0xFFFFFFFC) + 0x6) + 0x0));
    t7 = *(signed char *)(((((a5 + 0x4) & 0xFFFFFFFC) + 0x7) + 0x0));
    if ((int)((((a5 + 0x4) - ((a5 + 0x4) & 0xFFFFFFFC)) << 2) << 1) >= (int)0x10) {
        if ((((((a5 + 0x4) - ((a5 + 0x4) & 0xFFFFFFFC)) << 2) << 1) - 0x10) != 0) {
            *(unsigned int *)((a4 + 0x0)) = ((unsigned int)(((unsigned int)((((((t0 << 8) | (unsigned char)t1) << 8) | (unsigned char)t2) << 8) | (unsigned char)t3) << (int)((((a5 + 0x4) - ((a5 + 0x4) & 0xFFFFFFFC)) << 2) << 1)) | ((unsigned int)((((((t4 << 8) | (unsigned char)t5) << 8) | (unsigned char)t6) << 8) | (unsigned char)t7) << (int)(-(0x10 - (((((a5 + 0x4) - ((a5 + 0x4) & 0xFFFFFFFC)) << 2) << 1) - 0x10))))) >> 16);
            t8 = ((unsigned int)((((((t4 << 8) | (unsigned char)t5) << 8) | (unsigned char)t6) << 8) | (unsigned char)t7) << (int)(((((a5 + 0x4) - ((a5 + 0x4) & 0xFFFFFFFC)) << 2) << 1) - 0x10));
        } else {
            *(unsigned int *)((a4 + 0x0)) = ((unsigned int)((unsigned int)((((((t0 << 8) | (unsigned char)t1) << 8) | (unsigned char)t2) << 8) | (unsigned char)t3) << (int)((((a5 + 0x4) - ((a5 + 0x4) & 0xFFFFFFFC)) << 2) << 1)) >> 16);
            t8 = ((((((t4 << 8) | (unsigned char)t5) << 8) | (unsigned char)t6) << 8) | (unsigned char)t7);
        }
        t9 = t8;
        t8 = (((((a5 + 0x4) - ((a5 + 0x4) & 0xFFFFFFFC)) << 2) << 1) - 0x10);
        t10 = (((a5 + 0x4) & 0xFFFFFFFC) + 0xC);
        t11 = (((((((*(signed char *)(((((a5 + 0x4) & 0xFFFFFFFC) + 0x8) + 0x0))) << 8) | (unsigned char)(*(signed char *)(((((a5 + 0x4) & 0xFFFFFFFC) + 0x9) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((((a5 + 0x4) & 0xFFFFFFFC) + 0xA) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((((a5 + 0x4) & 0xFFFFFFFC) + 0xB) + 0x0))));
    } else {
        *(unsigned int *)((a4 + 0x0)) = ((unsigned int)((unsigned int)((((((t0 << 8) | (unsigned char)t1) << 8) | (unsigned char)t2) << 8) | (unsigned char)t3) << (int)((((a5 + 0x4) - ((a5 + 0x4) & 0xFFFFFFFC)) << 2) << 1)) >> 16);
        t9 = (((unsigned int)((((((t0 << 8) | (unsigned char)t1) << 8) | (unsigned char)t2) << 8) | (unsigned char)t3) << (int)((((a5 + 0x4) - ((a5 + 0x4) & 0xFFFFFFFC)) << 2) << 1)) << 16);
        t8 = (((((a5 + 0x4) - ((a5 + 0x4) & 0xFFFFFFFC)) << 2) << 1) + 0x10);
        t10 = (((a5 + 0x4) & 0xFFFFFFFC) + 0x8);
        t11 = ((((((t4 << 8) | (unsigned char)t5) << 8) | (unsigned char)t6) << 8) | (unsigned char)t7);
    }
    if ((int)(t8 + 0x1) >= (int)0x20) {
        t0 = ((unsigned int)t11 << (int)((t8 + 0x1) - 32));
        t1 = ((t8 + 0x1) - 32);
        t2 = (t10 + 0x4);
        t3 = (((((((*(signed char *)((t10 + 0x0))) << 8) | (unsigned char)(*(signed char *)(((t10 + 0x1) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t10 + 0x2) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t10 + 0x3) + 0x0))));
    } else {
        t0 = (t9 << 1);
        t1 = (t8 + 0x1);
        t2 = t10;
        t3 = t11;
    }
    if ((int)t1 >= (int)0xA) {
        if ((t1 - 0xA) != 0) {
            *(unsigned int *)((a4 + 0x4)) = ((unsigned int)((unsigned int)(t0 | ((unsigned int)t3 << (int)(-(0x16 - (t1 - 0xA))))) >> 8) >> 2);
            t4 = ((unsigned int)t3 << (int)(t1 - 0xA));
        } else {
            *(unsigned int *)((a4 + 0x4)) = ((unsigned int)((unsigned int)t0 >> 8) >> 2);
            t4 = t3;
        }
        t5 = t4;
        t4 = (t1 - 0xA);
        t6 = (t2 + 0x4);
        t7 = (((((((*(signed char *)((t2 + 0x0))) << 8) | (unsigned char)(*(signed char *)(((t2 + 0x1) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t2 + 0x2) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t2 + 0x3) + 0x0))));
    } else {
        *(unsigned int *)((a4 + 0x4)) = ((unsigned int)((unsigned int)t0 >> 8) >> 2);
        t5 = (t0 << 22);
        t4 = (t1 + 0x16);
        t6 = t2;
        t7 = t3;
    }
    if ((int)(t4 + 0x1) >= (int)0x20) {
        t0 = ((unsigned int)t7 << (int)((t4 + 0x1) - 32));
        t1 = ((t4 + 0x1) - 32);
        t2 = (t6 + 0x4);
        t3 = (((((((*(signed char *)((t6 + 0x0))) << 8) | (unsigned char)(*(signed char *)(((t6 + 0x1) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t6 + 0x2) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t6 + 0x3) + 0x0))));
    } else {
        t0 = (t5 << 1);
        t1 = (t4 + 0x1);
        t2 = t6;
        t3 = t7;
    }
    if ((int)t1 >= (int)0x1A) {
        if ((t1 - 0x1A) != 0) {
            *(unsigned int *)((a4 + 0x8)) = ((unsigned int)((unsigned int)((unsigned int)(t0 | ((unsigned int)t3 << (int)(-(0x6 - (t1 - 0x1A))))) >> 16) >> 8) >> 2);
            t4 = ((unsigned int)t3 << (int)(t1 - 0x1A));
        } else {
            *(unsigned int *)((a4 + 0x8)) = ((unsigned int)((unsigned int)((unsigned int)t0 >> 16) >> 8) >> 2);
            t4 = t3;
        }
        t5 = t4;
        t4 = (t1 - 0x1A);
        t6 = (t2 + 0x4);
        t7 = (((((((*(signed char *)((t2 + 0x0))) << 8) | (unsigned char)(*(signed char *)(((t2 + 0x1) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t2 + 0x2) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t2 + 0x3) + 0x0))));
    } else {
        *(unsigned int *)((a4 + 0x8)) = ((unsigned int)((unsigned int)((unsigned int)t0 >> 16) >> 8) >> 2);
        t5 = (((t0 << 2) << 2) << 2);
        t4 = (t1 + 0x6);
        t6 = t2;
        t7 = t3;
    }
    *(unsigned int *)((a4 + 0x10)) = (((((int)t5 >= 0)) ? 1 : 0) ^ 0x1);
    if (t4 == 31) {
        t0 = t7;
        t1 = 0x0;
        t2 = (t6 + 0x4);
        t3 = (((((((*(signed char *)((t6 + 0x0))) << 8) | (unsigned char)(*(signed char *)(((t6 + 0x1) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t6 + 0x2) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t6 + 0x3) + 0x0))));
    } else {
        t0 = (t5 << 1);
        t1 = (t4 + 0x1);
        t2 = t6;
        t3 = t7;
    }
    *(unsigned int *)((a4 + 0x14)) = (((((int)t0 >= 0)) ? 1 : 0) ^ 0x1);
    if (t1 == 31) {
        t4 = t3;
        t5 = 0x0;
        t6 = (t2 + 0x4);
        t7 = (((((((*(signed char *)((t2 + 0x0))) << 8) | (unsigned char)(*(signed char *)(((t2 + 0x1) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t2 + 0x2) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t2 + 0x3) + 0x0))));
    } else {
        t4 = (t0 << 1);
        t5 = (t1 + 0x1);
        t6 = t2;
        t7 = t3;
    }
    *(unsigned int *)((a4 + 0x18)) = (((((int)t4 >= 0)) ? 1 : 0) ^ 0x1);
    if (t5 == 31) {
        t0 = t7;
        t1 = 0x0;
        t2 = (t6 + 0x4);
        t3 = (((((((*(signed char *)((t6 + 0x0))) << 8) | (unsigned char)(*(signed char *)(((t6 + 0x1) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t6 + 0x2) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t6 + 0x3) + 0x0))));
    } else {
        t0 = (t4 << 1);
        t1 = (t5 + 0x1);
        t2 = t6;
        t3 = t7;
    }
    *(unsigned int *)((a4 + 0x1C)) = (((((int)t0 >= 0)) ? 1 : 0) ^ 0x1);
    if (t1 == 31) {
        t4 = t3;
        t5 = 0x0;
        t6 = (t2 + 0x4);
        t7 = (((((((*(signed char *)((t2 + 0x0))) << 8) | (unsigned char)(*(signed char *)(((t2 + 0x1) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t2 + 0x2) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t2 + 0x3) + 0x0))));
    } else {
        t4 = (t0 << 1);
        t5 = (t1 + 0x1);
        t6 = t2;
        t7 = t3;
    }
    if ((int)(t5 + 0x1) >= (int)0x20) {
        t0 = ((unsigned int)t7 << (int)((t5 + 0x1) - 32));
        t1 = ((t5 + 0x1) - 32);
        t2 = (t6 + 0x4);
        t3 = (((((((*(signed char *)((t6 + 0x0))) << 8) | (unsigned char)(*(signed char *)(((t6 + 0x1) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t6 + 0x2) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t6 + 0x3) + 0x0))));
    } else {
        t0 = (t4 << 1);
        t1 = (t5 + 0x1);
        t2 = t6;
        t3 = t7;
    }
    if ((int)t1 >= (int)0x1B) {
        if ((t1 - 0x1B) != 0) {
            *(unsigned int *)((a4 + 0xC)) = ((unsigned int)(t0 | ((unsigned int)t3 << (int)(-(0x5 - (t1 - 0x1B))))) >> 27);
            t4 = ((unsigned int)t3 << (int)(t1 - 0x1B));
        } else {
            *(unsigned int *)((a4 + 0xC)) = ((unsigned int)t0 >> 27);
            t4 = t3;
        }
        t5 = *(signed char *)(((t2 + 0x2) + 0x0));
        t6 = *(signed char *)(((t2 + 0x3) + 0x0));
        t7 = t4;
        t4 = (t1 - 0x1B);
        t8 = (unsigned char)t6;
        t9 = (unsigned char)t5;
        t10 = (t2 + 0x4);
        t11 = (((((((*(signed char *)((t2 + 0x0))) << 8) | (unsigned char)(*(signed char *)(((t2 + 0x1) + 0x0)))) << 8) | (unsigned char)t5) << 8) | (unsigned char)t6);
    } else {
        *(unsigned int *)((a4 + 0xC)) = ((unsigned int)t0 >> 27);
        t7 = (((t0 << 2) << 2) << 1);
        t4 = (t1 + 0x5);
        t8 = ((unsigned int)t0 >> 27);
        t9 = 0xFFFFFFE5;
        t10 = t2;
        t11 = t3;
    }
    if ((int)(t4 + 0x8) >= (int)0x20) {
        t0 = *(signed char *)(((t10 + 0x2) + 0x0));
        t1 = *(signed char *)(((t10 + 0x3) + 0x0));
        t2 = (unsigned char)t1;
        t3 = (unsigned char)t0;
        t5 = (t10 + 0x4);
        t6 = (((((((*(signed char *)((t10 + 0x0))) << 8) | (unsigned char)(*(signed char *)(((t10 + 0x1) + 0x0)))) << 8) | (unsigned char)t0) << 8) | (unsigned char)t1);
        t0 = ((unsigned int)t11 << (int)((t4 + 0x8) - 32));
        t1 = ((t4 + 0x8) - 32);
        for (;;) {
            if ((-(((((int)t0 >= 0)) ? 1 : 0) - 1)) != 0) {
                t1 = (t1 + 0x18);
                if ((int)t1 >= (int)0x20) {
                    t0 = t6;
                    t6 = *(signed char *)((t5 + 0x0));
                    t5 = (t5 + 0x1);
                    t1 = (t1 - 32);
                    t2 = (*(signed char *)((t5 + 0x0)));
                    t5 = (t5 + 0x1);
                    t6 = (t6 << 8);
                    t0 = ((unsigned int)t0 << (int)t1);
                    t2 = (unsigned char)t2;
                    t3 = (*(signed char *)((t5 + 0x0)));
                    t5 = (t5 + 0x1);
                    t6 = (t6 | t2);
                    t3 = (unsigned char)t3;
                    t6 = (t6 << 8);
                    t6 = (t6 | t3);
                    t2 = (*(signed char *)((t5 + 0x0)));
                    t5 = (t5 + 0x1);
                    t6 = (t6 << 8);
                    t2 = (unsigned char)t2;
                    t6 = (t6 | t2);
                } else {
                    t0 = (t0 << 16);
                    t0 = (t0 << 8);
                }
                continue;
            }
            break;
        }
        t0 = t1;
        t1 = t5;
    } else {
        t2 = t8;
        t3 = t9;
        t5 = t10;
        t6 = t11;
        t8 = (t7 << 8);
        t7 = (t4 + 0x8);
        for (;;) {
            if ((-(((((int)t8 >= 0)) ? 1 : 0) - 1)) != 0) {
                t7 = (t7 + 0x18);
                if ((int)t7 >= (int)0x20) {
                    t8 = t6;
                    t4 = *(signed char *)((t5 + 0x0));
                    t5 = (t5 + 0x1);
                    t6 = t4;
                    t7 = (t7 - 32);
                    t2 = (*(signed char *)((t5 + 0x0)));
                    t5 = (t5 + 0x1);
                    t6 = (t6 << 8);
                    t8 = ((unsigned int)t8 << (int)t7);
                    t2 = (unsigned char)t2;
                    t3 = (*(signed char *)((t5 + 0x0)));
                    t5 = (t5 + 0x1);
                    t6 = (t6 | t2);
                    t3 = (unsigned char)t3;
                    t6 = (t6 << 8);
                    t6 = (t6 | t3);
                    t2 = (*(signed char *)((t5 + 0x0)));
                    t5 = (t5 + 0x1);
                    t6 = (t6 << 8);
                    t2 = (unsigned char)t2;
                    t6 = (t6 | t2);
                } else {
                    t8 = (t8 << 16);
                    t8 = (t8 << 8);
                }
                continue;
            }
            break;
        }
        t0 = t7;
        t1 = t5;
    }
    *(unsigned int *)((a7 + 0x0)) = ((((((t0 + 0x7) >> 1) >> 1) >> 1) + (t1 - 8)) - a5);
    t2 = FUN_8c111328((((((t0 + 0x7) >> 1) >> 1) >> 1) + (t1 - 8)));
    t3 = t2;
    if (t2 == 0) {
        t2 = FUN_8c111328(((((((t0 + 0x7) >> 1) >> 1) >> 1) + (t1 - 8)) + 0x1));
        if (t2 == 0x40000) {
            *(unsigned int *)((a7 + 0x0)) = ((*(int *)((a7 + 0x0))) + 0x1);
        }
        t3 = t2;
    }
    return t3;
}

int FUN_8c010940(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t0;
    register int t1;
    register int t3;
    register int t4;
    register int t5;
    register int t2;

    for (;;) {
        t0 = FUN_8c017404();
        if ((unsigned char)t0 != 0) {
            break;
        }
        (((struct o0_uint *)0x8C1288EC)->v) = 0x8C010860;
        (((struct o4_uint *)0x8C1288EC)->v) = 0x8C010860;
        (((struct o8_uint *)0x8C1288EC)->v) = 0x8C010860;
        (((struct oC_uint *)0x8C1288EC)->v) = 0x8C010860;
        t1 = 0x8C1288F8;
        t3 = t2;
        t4 = 0x8C017AE0;
        for (;;) {
            t5 = ((int (*)(int, int, int, int))(t4))(t1, t3, a6, a7);
            t4 = 0x8C017416;
            t1 = (unsigned char)(FUN_8c013596());
            if (t1 != 0) {
                break;
            }
            t3 = 0x8C0CCABC;
            t1 = 0x0;
            t4 = 0x8C017FC0;
            *(unsigned int *)((t3 + 0x0)) = t1;
            t3 = 0x8C0CCC34;
            *(unsigned int *)((t3 + 0x0)) = t1;
        }
        FUN_8c017e80(t1, 0x0, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28));
    }
    return t0;
}
