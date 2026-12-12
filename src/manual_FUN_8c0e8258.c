extern int FUN_8c0feb4a(int,int,int,int,int,int,int);
struct o58_int { char p[0x58]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };

int FUN_8c0e84a6(int);
int FUN_8c0e7ad8(int);
int FUN_8c0e8480(int);
int FUN_8c0e79a2(int);
int FUN_8c0e7aa8(int);
int FUN_8c0feafc(int);
int FUN_8c0ffb7c(int, int, int, int);
int FUN_8c0feb14(int);
int FUN_8c0e8258(int a4, int a5, int a6, int a7)
{
    int stk[13];
    register int t1;
    register int t90;
    register int t7;
    register int t17;
    register int t20;
    register int t22;
    register int t23;
    register int t24;
    register int t26;
    register int t32;
    register int t33;
    register int t36;
    register int t39;
    register int t40;
    register int t49;
    register int t56;
    register int t60;
    register int t67;
    register int t68;
    register int t73;
    register int t108;
    register int t99;
    register int t43;
    register int t47;
    register int t48;

    *(unsigned int *)(((int)stk + 4)) = a5;
    if (a4 == 0) {
        *(int *)((int)stk + 0) = 0x8C11C534;
        FUN_8c0feb4a(a4, a5, a6, a7, 0x8C11C534,0,0);
        t108 = 0x0;
    } else {
        t1 = FUN_8c0e84a6(a4);
        if (t1 == 1) {
            *(int *)((int)stk + 0) = 0x8C11C5D8;
            FUN_8c0feb4a(0x0, 0x0, 0x0, 0x0, 0x8C11C5D8,0,0);
            t99 = 0x0;
        } else {
            t90 = 0x0;
            if ((int)(*(int *)(((int)stk + 4))) <= 0) {
            } else {
                (((struct o8C_uint *)(a4))->v) = 0x1;
                if ((unsigned char)(*(signed char *)((a4 + 0x5))) == 1) {
                    FUN_8c0e7ad8(a4);
                    t7 = FUN_8c0e8480(a4);
                    if (t7 == 1) {
                        FUN_8c0e79a2(a4);
                    } else {
                        FUN_8c0e7aa8(a4);
                    }
                    *(unsigned char *)((a4 + 0x5)) = 0x0;
                }
                FUN_8c0feafc((((int)stk + 4) + 0x4));
                (((struct o8C_uint *)(a4))->v) = 0x0;
                t17 = (int)((int)0x20 / (int)(*(int *)((a4 + 0x8))));
                t20 = (int)((int)(*(int *)(((int)stk + 4))) / (int)((t17 << 2) << 1));
                if ((int)(t20 * ((t17 << 2) << 1)) > (int)(*(int *)((a4 + 0x34)))) {
                    t22 = *(int *)((a4 + 0x34));
                    t23 = *(int *)((a4 + 0x8));
                    t24 = (((t20 * ((t17 << 2) << 1)) - t22) * t23);
                    if ((int)(((t20 * ((t17 << 2) << 1)) - t22) * t23) < 0) {
                        t24 = ((((t20 * ((t17 << 2) << 1)) - t22) * t23) + 0x7);
                    }
                    t26 = *(int *)((a4 + 0x10));
                    *(unsigned int *)(((int)stk + 4)) = t26;
                    t32 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t26 + 0x0))) + 0x18)))))(t26, 0x1, (((t24 >> 1) >> 1) >> 1), (((int)stk + 4) + 0x20), *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
                    t33 = *(int *)((a4 + 0x14));
                    *(unsigned int *)(((int)stk + 4)) = t33;
                    t36 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t33 + 0x0))) + 0x18)))))(t33, 0x1, (((t24 >> 1) >> 1) >> 1), (((int)stk + 4) + 0x28), *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
                    if ((unsigned char)(*(signed char *)((a4 + 0x3))) == 1) {
                        t43 = (*(int *)(((((int)stk + 4) + 0x20) + 0x4)));
                    } else {
                        *(unsigned int *)(((int)stk + 16)) = (((int)stk + 4) + 0x20);
                        t39 = *(int *)(((((int)stk + 4) + 0x20) + 0x4));
                        *(unsigned int *)(((int)stk + 12)) = (((int)stk + 4) + 0x28);
                        t40 = *(int *)(((((int)stk + 4) + 0x28) + 0x4));
                        t43 = t40;
                        if ((int)t39 < (int)t40) {
                            t43 = t39;
                        }
                    }
                    t49 = 0x0;
                    for (;;) {
                        if ((int)t49 >= (int)(unsigned char)(*(signed char *)((a4 + 0x3)))) {
                            break;
                        }
                        FUN_8c0ffb7c((((t49 << 2) << 1) + (((int)stk + 4) + 0x20)), t43, (((int)stk + 4) + 0x18), (((int)stk + 4) + 0x10));
                        t47 = a4;
                        t48 = t49;
                        t47 = (t47 + 0x10);
                        t48 = (t48 << 2);
                        t47 = (t47 + t48);
                        t47 = (*(int *)((t47 + 0x0)));
                        t56 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t47 + 0x0))) + 0x20)))))(t47, 0x0, (((int)stk + 4) + 0x18), a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
                        t47 = a4;
                        t47 = (t47 + 0x10);
                        t47 = (t47 + t48);
                        t47 = (*(int *)((t47 + 0x0)));
                        t60 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t47 + 0x0))) + 0x1C)))))(t47, 0x1, (((int)stk + 4) + 0x10), a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
                        t49 = (t49 + 0x1);
                    }
                    *(unsigned int *)((a4 + 0x2C)) = 0x0;
                    *(unsigned int *)((a4 + 0x34)) = 0x0;
                    t90 = (((((int)((int)t43 / (int)(*(int *)((a4 + 0x8))))) << 2) << 1) + (*(int *)((a4 + 0x28))));
                } else {
                    t67 = (int)((int)((*(int *)((a4 + 0x30))) + (t20 * ((t17 << 2) << 1))) % (int)(*(int *)((a4 + 0x28))));
                    t68 = *(int *)((a4 + 0x38));
                    *(unsigned int *)(((int)stk + 4)) = t68;
                    t90 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o58_int *)((*(int *)((t68 + 0x0)))))->v))))((*(int *)(((int)stk + 4))), t67, a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
                    t73 = *(int *)((a4 + 0x34));
                    *(unsigned int *)((a4 + 0x34)) = (t73 - t90);
                    *(unsigned int *)((a4 + 0x2C)) = ((int)((int)(t73 - t90) % (int)(*(int *)((a4 + 0x28)))));
                }
                *(unsigned int *)((a4 + 0x30)) = 0x0;
                FUN_8c0feb14((((int)stk + 4) + 0x4));
            }
            t99 = t90;
        }
        t108 = t99;
    }
    return t108;
}
