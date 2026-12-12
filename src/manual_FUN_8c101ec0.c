struct o198_int { char p[0x198]; int v; };
struct o198_uint { char p[0x198]; unsigned int v; };
struct o21C_uint { char p[0x21C]; unsigned int v; };
struct o220_uint { char p[0x220]; unsigned int v; };
struct o224_uint { char p[0x224]; unsigned int v; };
struct o228_uint { char p[0x228]; unsigned int v; };
struct o2AC_uint { char p[0x2AC]; unsigned int v; };
int FUN_8c0ffcc4(int, int, int);
int FUN_8c0ffdb4(int, int, int);
int FUN_8c1023ca(int);
int FUN_8c102988(int, int, int, int, int);
void FUN_8c101ec0(int a4, int a5, int a6, int a7);

void FUN_8c101ec0(int a4, int a5, int a6, int a7)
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
    register int t12;
    register int t13;

    t0 = *(int *)((a5 + 0x0));
    t1 = *(int *)((a5 + 0x0));
    t2 = *(signed char *)((((t0 + 0x4) & 0xFFFFFFFC) + 0x0));
    t3 = *(signed char *)(((((t0 + 0x4) & 0xFFFFFFFC) + 0x1) + 0x0));
    t4 = *(signed char *)(((((t0 + 0x4) & 0xFFFFFFFC) + 0x2) + 0x0));
    t5 = *(signed char *)(((((t0 + 0x4) & 0xFFFFFFFC) + 0x3) + 0x0));
    t6 = *(signed char *)(((((t0 + 0x4) & 0xFFFFFFFC) + 0x4) + 0x0));
    t7 = *(signed char *)(((((t0 + 0x4) & 0xFFFFFFFC) + 0x5) + 0x0));
    t8 = *(signed char *)(((((t0 + 0x4) & 0xFFFFFFFC) + 0x6) + 0x0));
    t9 = *(signed char *)(((((t0 + 0x4) & 0xFFFFFFFC) + 0x7) + 0x0));
    if ((int)((((t1 + 0x4) - ((t0 + 0x4) & 0xFFFFFFFC)) << 2) << 1) >= (int)0x14) {
        if ((((((t1 + 0x4) - ((t0 + 0x4) & 0xFFFFFFFC)) << 2) << 1) - 20) != 0) {
            (((struct o198_uint *)(a4))->v) = ((unsigned int)((unsigned int)((unsigned int)(((unsigned int)((((((t2 << 8) | (unsigned char)t3) << 8) | (unsigned char)t4) << 8) | (unsigned char)t5) << (int)((((t1 + 0x4) - ((t0 + 0x4) & 0xFFFFFFFC)) << 2) << 1)) | ((unsigned int)((((((t6 << 8) | (unsigned char)t7) << 8) | (unsigned char)t8) << 8) | (unsigned char)t9) << (int)(-(0xC - (((((t1 + 0x4) - ((t0 + 0x4) & 0xFFFFFFFC)) << 2) << 1) - 20))))) >> 16) >> 2) >> 2);
            t10 = ((unsigned int)((((((t6 << 8) | (unsigned char)t7) << 8) | (unsigned char)t8) << 8) | (unsigned char)t9) << (int)(((((t1 + 0x4) - ((t0 + 0x4) & 0xFFFFFFFC)) << 2) << 1) - 20));
        } else {
            (((struct o198_uint *)(a4))->v) = ((unsigned int)((unsigned int)((unsigned int)((unsigned int)((((((t2 << 8) | (unsigned char)t3) << 8) | (unsigned char)t4) << 8) | (unsigned char)t5) << (int)((((t1 + 0x4) - ((t0 + 0x4) & 0xFFFFFFFC)) << 2) << 1)) >> 16) >> 2) >> 2);
            t10 = ((((((t6 << 8) | (unsigned char)t7) << 8) | (unsigned char)t8) << 8) | (unsigned char)t9);
        }
        t11 = t10;
        t10 = (((((((*(signed char *)(((((t0 + 0x4) & 0xFFFFFFFC) + 0x8) + 0x0))) << 8) | (unsigned char)(*(signed char *)(((((t0 + 0x4) & 0xFFFFFFFC) + 0x9) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((((t0 + 0x4) & 0xFFFFFFFC) + 0xA) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((((t0 + 0x4) & 0xFFFFFFFC) + 0xB) + 0x0))));
        t12 = (((((t1 + 0x4) - ((t0 + 0x4) & 0xFFFFFFFC)) << 2) << 1) - 20);
        t13 = (((t0 + 0x4) & 0xFFFFFFFC) + 0xC);
    } else {
        (((struct o198_uint *)(a4))->v) = ((unsigned int)((unsigned int)((unsigned int)((unsigned int)((((((t2 << 8) | (unsigned char)t3) << 8) | (unsigned char)t4) << 8) | (unsigned char)t5) << (int)((((t1 + 0x4) - ((t0 + 0x4) & 0xFFFFFFFC)) << 2) << 1)) >> 16) >> 2) >> 2);
        t11 = (((((unsigned int)((((((t2 << 8) | (unsigned char)t3) << 8) | (unsigned char)t4) << 8) | (unsigned char)t5) << (int)((((t1 + 0x4) - ((t0 + 0x4) & 0xFFFFFFFC)) << 2) << 1)) << 8) << 2) << 2);
        t10 = ((((((t6 << 8) | (unsigned char)t7) << 8) | (unsigned char)t8) << 8) | (unsigned char)t9);
        t12 = (((((t1 + 0x4) - ((t0 + 0x4) & 0xFFFFFFFC)) << 2) << 1) + 0xC);
        t13 = (((t0 + 0x4) & 0xFFFFFFFC) + 0x8);
    }
    if ((int)t12 >= (int)0x14) {
        if ((t12 - 20) != 0) {
            *(unsigned int *)(((0x198 + a4) + 0x4)) = ((unsigned int)((unsigned int)((unsigned int)(t11 | ((unsigned int)t10 << (int)(-(0xC - (t12 - 20))))) >> 16) >> 2) >> 2);
            t0 = ((unsigned int)t10 << (int)(t12 - 20));
        } else {
            *(unsigned int *)(((0x198 + a4) + 0x4)) = ((unsigned int)((unsigned int)((unsigned int)t11 >> 16) >> 2) >> 2);
            t0 = t10;
        }
        t1 = t0;
        t0 = (((((((*(signed char *)((t13 + 0x0))) << 8) | (unsigned char)(*(signed char *)(((t13 + 0x1) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t13 + 0x2) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t13 + 0x3) + 0x0))));
        t2 = (t12 - 20);
        t3 = (t13 + 0x4);
    } else {
        *(unsigned int *)(((0x198 + a4) + 0x4)) = ((unsigned int)((unsigned int)((unsigned int)t11 >> 16) >> 2) >> 2);
        t1 = (((t11 << 8) << 2) << 2);
        t0 = t10;
        t2 = (t12 + 0xC);
        t3 = t13;
    }
    if ((int)t2 >= (int)0x1C) {
        if ((t2 - 28) != 0) {
            (((struct o21C_uint *)(a4))->v) = ((unsigned int)(t1 | ((unsigned int)t0 << (int)(-(0x4 - (t2 - 28))))) >> 28);
            t4 = ((unsigned int)t0 << (int)(t2 - 28));
        } else {
            (((struct o21C_uint *)(a4))->v) = ((unsigned int)t1 >> 28);
            t4 = t0;
        }
        t5 = t4;
        t4 = (((((((*(signed char *)((t3 + 0x0))) << 8) | (unsigned char)(*(signed char *)(((t3 + 0x1) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t3 + 0x2) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t3 + 0x3) + 0x0))));
        t6 = (t2 - 28);
        t7 = (t3 + 0x4);
    } else {
        (((struct o21C_uint *)(a4))->v) = ((unsigned int)t1 >> 28);
        t5 = ((t1 << 2) << 2);
        t4 = t0;
        t6 = (t2 + 0x4);
        t7 = t3;
    }
    if ((int)t6 >= (int)0x1C) {
        if ((t6 - 28) != 0) {
            *(unsigned int *)(((0x198 + a4) + 0x10)) = ((unsigned int)(t5 | ((unsigned int)t4 << (int)(-(0x4 - (t6 - 28))))) >> 28);
            t0 = ((unsigned int)t4 << (int)(t6 - 28));
        } else {
            *(unsigned int *)(((0x198 + a4) + 0x10)) = ((unsigned int)t5 >> 28);
            t0 = t4;
        }
        t1 = t0;
        t0 = (((((((*(signed char *)((t7 + 0x0))) << 8) | (unsigned char)(*(signed char *)(((t7 + 0x1) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t7 + 0x2) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t7 + 0x3) + 0x0))));
        t2 = (t6 - 28);
        t3 = (t7 + 0x4);
    } else {
        *(unsigned int *)(((0x198 + a4) + 0x10)) = ((unsigned int)t5 >> 28);
        t1 = ((t5 << 2) << 2);
        t0 = t4;
        t2 = (t6 + 0x4);
        t3 = t7;
    }
    if ((int)t2 >= (int)0xE) {
        if ((t2 - 0xE) != 0) {
            (((struct o220_uint *)(a4))->v) = ((unsigned int)(t1 | ((unsigned int)t0 << (int)(-(0x12 - (t2 - 0xE))))) >> 14);
            t4 = ((unsigned int)t0 << (int)(t2 - 0xE));
        } else {
            (((struct o220_uint *)(a4))->v) = ((unsigned int)t1 >> 14);
            t4 = t0;
        }
        t5 = *(signed char *)(((t3 + 0x2) + 0x0));
        t6 = t4;
        t4 = (((((((*(signed char *)((t3 + 0x0))) << 8) | (unsigned char)(*(signed char *)(((t3 + 0x1) + 0x0)))) << 8) | (unsigned char)t5) << 8) | (unsigned char)(*(signed char *)(((t3 + 0x3) + 0x0))));
        t7 = (t2 - 0xE);
        t8 = (t3 + 0x4);
        t9 = (unsigned char)t5;
    } else {
        (((struct o220_uint *)(a4))->v) = ((unsigned int)t1 >> 14);
        t6 = ((t1 << 16) << 2);
        t4 = t0;
        t7 = (t2 + 0x12);
        t8 = t3;
        t9 = 0xFFFFFFF2;
    }
    if ((int)(t7 + 0x1) >= (int)0x20) {
        t0 = *(signed char *)(((t8 + 0x2) + 0x0));
        t1 = ((unsigned int)t4 << (int)((t7 + 0x1) - 0x20));
        t2 = (((((((*(signed char *)((t8 + 0x0))) << 8) | (unsigned char)(*(signed char *)(((t8 + 0x1) + 0x0)))) << 8) | (unsigned char)t0) << 8) | (unsigned char)(*(signed char *)(((t8 + 0x3) + 0x0))));
        t3 = ((t7 + 0x1) - 0x20);
        t5 = (t8 + 0x4);
        t10 = (unsigned char)t0;
    } else {
        t1 = (t6 << 1);
        t2 = t4;
        t3 = (t7 + 0x1);
        t5 = t8;
        t10 = t9;
    }
    if ((int)t3 >= (int)0x16) {
        if ((t3 - 0x16) != 0) {
            (((struct o224_uint *)(a4))->v) = ((unsigned int)(t1 | ((unsigned int)t2 << (int)(-(0xA - (t3 - 0x16))))) >> 22);
            t0 = ((unsigned int)t2 << (int)(t3 - 0x16));
        } else {
            (((struct o224_uint *)(a4))->v) = ((unsigned int)t1 >> 22);
            t0 = t2;
        }
        t4 = *(signed char *)(((t5 + 0x2) + 0x0));
        t6 = *(signed char *)(((t5 + 0x3) + 0x0));
        t7 = t0;
        t0 = (((((((*(signed char *)((t5 + 0x0))) << 8) | (unsigned char)(*(signed char *)(((t5 + 0x1) + 0x0)))) << 8) | (unsigned char)t4) << 8) | (unsigned char)t6);
        t8 = (t3 - 0x16);
        t9 = (t5 + 0x4);
        t11 = (unsigned char)t4;
        t4 = (unsigned char)t6;
    } else {
        (((struct o224_uint *)(a4))->v) = ((unsigned int)t1 >> 22);
        t7 = ((t1 << 8) << 2);
        t0 = t2;
        t8 = (t3 + 0xA);
        t9 = t5;
        t11 = t10;
        t4 = 0xFFFFFFEA;
    }
    (((struct o228_uint *)(a4))->v) = (((((int)t7 >= 0)) ? 1 : 0) ^ 0x1);
    if (t8 == 31) {
        t1 = *(signed char *)(((t9 + 0x2) + 0x0));
        t2 = *(signed char *)(((t9 + 0x3) + 0x0));
        t3 = t0;
        t5 = (((((((*(signed char *)((t9 + 0x0))) << 8) | (unsigned char)(*(signed char *)(((t9 + 0x1) + 0x0)))) << 8) | (unsigned char)t1) << 8) | (unsigned char)t2);
        t6 = 0x0;
        t10 = (t9 + 0x4);
        t12 = (unsigned char)t2;
        t2 = (unsigned char)t1;
    } else {
        t3 = (t7 << 1);
        t5 = t0;
        t6 = (t8 + 0x1);
        t10 = t9;
        t12 = t11;
        t2 = t4;
    }
    if (t6 == 31) {
        t0 = *(signed char *)(((t10 + 0x2) + 0x0));
        t1 = *(signed char *)(((t10 + 0x3) + 0x0));
        t4 = t5;
        t7 = (((((((*(signed char *)((t10 + 0x0))) << 8) | (unsigned char)(*(signed char *)(((t10 + 0x1) + 0x0)))) << 8) | (unsigned char)t0) << 8) | (unsigned char)t1);
        t8 = 0x0;
        t9 = (t10 + 0x4);
        t11 = (unsigned char)t0;
        t0 = (unsigned char)t1;
    } else {
        t4 = (t3 << 1);
        t7 = t5;
        t8 = (t6 + 0x1);
        t9 = t10;
        t11 = t12;
        t0 = t2;
    }
    if ((-(((((int)t3 >= 0)) ? 1 : 0) - 1)) != 0) {
        t1 = t11;
        t2 = t0;
        t0 = (-(((((int)t3 >= 0)) ? 1 : 0) - 1));
        t3 = 0x8C373EBC;
        t5 = t4;
        t6 = t7;
        t10 = t8;
        t11 = t9;
        for (;;) {
            if ((unsigned int)t3 >= (unsigned int)0x8C373EFC) {
                break;
            }
            if ((int)t10 >= (int)0x18) {
                t10 = (t10 - 24);
                if (t10 != 0) {
                    t2 = 0x8;
                    t1 = t6;
                    t2 = (t2 - t10);
                    t2 = (-t2);
                    t1 = ((unsigned int)t1 << (int)t2);
                    t5 = (t5 | t1);
                    t0 = t5;
                    t0 = ((unsigned int)t0 >> 16);
                    t5 = t6;
                    t0 = ((unsigned int)t0 >> 8);
                    t5 = ((unsigned int)t5 << (int)t10);
                } else {
                    t0 = t5;
                    t0 = ((unsigned int)t0 >> 16);
                    t5 = t6;
                    t0 = ((unsigned int)t0 >> 8);
                }
                t6 = (*(signed char *)((t11 + 0x0)));
                t11 = (t11 + 0x1);
                t12 = *(signed char *)((t11 + 0x0));
                t11 = (t11 + 0x1);
                t1 = t12;
                t6 = (t6 << 8);
                t12 = *(signed char *)((t11 + 0x0));
                t11 = (t11 + 0x1);
                t2 = t12;
                t1 = (unsigned char)t1;
                t6 = (t6 | t1);
                t12 = *(signed char *)((t11 + 0x0));
                t11 = (t11 + 0x1);
                t1 = t12;
                t2 = (unsigned char)t2;
                t6 = (t6 << 8);
                t6 = (t6 | t2);
                t1 = (unsigned char)t1;
                t6 = (t6 << 8);
                t6 = (t6 | t1);
            } else {
                t0 = t5;
                t0 = ((unsigned int)t0 >> 16);
                t5 = (t5 << 8);
                t0 = ((unsigned int)t0 >> 8);
                t10 = (t10 + 0x8);
            }
            t2 = 0xBE0;
            t1 = (*(signed char *)((t3 + 0x0)));
            t3 = (t3 + 0x1);
            t2 = (t2 + a4);
            t1 = (t1 + t2);
            *(unsigned char *)((t1 + 0x0)) = t0;
        }
        t0 = (0x228 + a4);
        t3 = t5;
        t5 = t6;
        t6 = t10;
        t10 = t11;
        t11 = t1;
        t1 = t2;
    } else {
        FUN_8c0ffcc4((a4 + 0xBE0), 0x8C373EFC, 0x10);
        t3 = t4;
        t5 = t7;
        t6 = t8;
        t10 = t9;
    }
    if (t6 == 31) {
        t2 = *(signed char *)(((t10 + 0x2) + 0x0));
        t4 = *(signed char *)(((t10 + 0x3) + 0x0));
        t7 = t5;
        t8 = (((((((*(signed char *)((t10 + 0x0))) << 8) | (unsigned char)(*(signed char *)(((t10 + 0x1) + 0x0)))) << 8) | (unsigned char)t2) << 8) | (unsigned char)t4);
        t9 = 0x0;
        t12 = (t10 + 0x4);
        t13 = (unsigned char)t2;
        t2 = (unsigned char)t4;
    } else {
        t7 = (t3 << 1);
        t8 = t5;
        t9 = (t6 + 0x1);
        t12 = t10;
        t13 = t11;
        t2 = t1;
    }
    if ((-(((((int)t3 >= 0)) ? 1 : 0) - 1)) != 0) {
        t1 = t0;
        t0 = t13;
        t3 = t2;
        t2 = 0x8C373EBC;
        t4 = 0x8C373EBC;
        t5 = t7;
        t6 = t8;
        t7 = t9;
        t8 = t12;
        for (;;) {
            if ((unsigned int)t4 >= (unsigned int)0x8C373EFC) {
                break;
            }
            t0 = 0x18;
            t2 = t5;
            t2 = ((unsigned int)t2 >> 16);
            t2 = ((unsigned int)t2 >> 8);
            if ((int)t7 >= (int)t0) {
                t7 = (t7 - t0);
                if (t7 != 0) {
                    t3 = 0x8;
                    t1 = t6;
                    t3 = (t3 - t7);
                    t3 = (-t3);
                    t1 = ((unsigned int)t1 << (int)t3);
                    t5 = (t5 | t1);
                    t2 = t5;
                    t2 = ((unsigned int)t2 >> 16);
                    t5 = t6;
                    t2 = ((unsigned int)t2 >> 8);
                    t5 = ((unsigned int)t5 << (int)t7);
                } else {
                    t5 = t6;
                }
                t6 = (*(signed char *)((t8 + 0x0)));
                t8 = (t8 + 0x1);
                t10 = *(signed char *)((t8 + 0x0));
                t8 = (t8 + 0x1);
                t3 = t10;
                t6 = (t6 << 8);
                t10 = *(signed char *)((t8 + 0x0));
                t8 = (t8 + 0x1);
                t0 = t10;
                t3 = (unsigned char)t3;
                t6 = (t6 | t3);
                t10 = *(signed char *)((t8 + 0x0));
                t8 = (t8 + 0x1);
                t3 = t10;
                t0 = (unsigned char)t0;
                t6 = (t6 << 8);
                t6 = (t6 | t0);
                t3 = (unsigned char)t3;
                t6 = (t6 << 8);
                t6 = (t6 | t3);
            } else {
                t5 = (t5 << 8);
                t7 = (t7 + 0x8);
            }
            t0 = 0xC20;
            t3 = (*(signed char *)((t4 + 0x0)));
            t4 = (t4 + 0x1);
            t0 = (t0 + a4);
            t3 = (t3 + t0);
            *(unsigned char *)((t3 + 0x0)) = t2;
        }
        t0 = t7;
        t1 = t8;
    } else {
        FUN_8c0ffdb4((a4 + 0xC20), 0x10101010, 0x10);
        t0 = t9;
        t1 = t12;
    }
    *(unsigned int *)(((0x198 + a4) + 0x8)) = ((int)(((((struct o198_int *)(a4))->v)) + 0xF) >> 4);
    t2 = *(int *)(((0x198 + a4) + 0x4));
    *(unsigned int *)(((0x198 + a4) + 0xC)) = ((int)(t2 + 0xF) >> 4);
    (((struct o2AC_uint *)(a4))->v) = ((((int)(t2 + 0xF) >> 4) * (*(int *)(((0x198 + a4) + 0x8)))) - 1);
    FUN_8c1023ca(a4);
    t2 = *(int *)((a5 + 0x0));
    *(unsigned int *)((a7 + 0x0)) = ((*(int *)((a7 + 0x0))) + ((((((t0 + 0x7) >> 1) >> 1) >> 1) + (t1 - 8)) - t2));
    *(unsigned int *)((a6 + 0x0)) = ((*(int *)((a6 + 0x0))) - ((((((t0 + 0x7) >> 1) >> 1) >> 1) + (t1 - 8)) - t2));
    *(unsigned int *)((a5 + 0x0)) = (((((t0 + 0x7) >> 1) >> 1) >> 1) + (t1 - 8));
    FUN_8c102988(a4, a5, a6, a7, 0x8);
}

