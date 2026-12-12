struct o0_short { short v; };
struct o8_short { char p[0x8]; short v; };
int FUN_0c187d98(int, int, int);
int FUN_8c06596e(int, int);
int FUN_8c0678e0(int);
int FUN_8c0783b8(int);
int FUN_8c078a54(int, int);
int _ray2_slow_strcmp1(int, int);
int FUN_8c05b26a(int a4);

int FUN_8c05b26a(int a4)
{
    int stk[6];
    register int t0;
    register int t5;
    register int t9;
    register int t61;
    register int t15;
    register int t38;
    register int t39;
    register int t44;
    register int t16;
    register int t32;
    register int t33;
    register int t36;
    register int t17;
    register int t18;
    register int t19;
    register int t22;
    register int t23;
    register int t24;
    register int t30;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = 0x0;
    t0 = (((struct o8_short *)0x8C0CEC3C)->v);
    t5 = 0x1F80;
    if ((unsigned short)t0 == 1) {
    } else {
        t5 = 0x11C0;
        if ((unsigned short)t0 == 2) {
        } else {
            t5 = 0x0;
            if ((unsigned short)t0 == 3) {
                t5 = 0x800;
            }
        }
    }
    t9 = FUN_8c0783b8((0x280 + (t5 + ((((unsigned short)((((struct o0_short *)0x8C0CEC3C)->v)) - 1) << 8) << 1))));
    t19 = FUN_8c0678e0((*(int *)(((int)stk + 4))));
    t61 = 0x1;
    if ((int)t19 < (int)(t9 << 1)) {
        t15 = FUN_8c078a54((*(int *)((((*(int *)(((int)stk + 4))) << 2) + 0x8C0C261C))), ((int)stk + 0));
        t38 = 0x0;
        t39 = t19;
        t44 = 0x0;
        if (t15 == 0) {
            t16 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t16 - 1);
            t32 = 0x0;
            t33 = t19;
            t36 = 0x0;
            if ((int)(t16 - 1) >= 0) {
                t17 = 0x0;
                t18 = 0x0;
                for (;;) {
                    FUN_8c06596e((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x8));
                    t22 = _ray2_slow_strcmp1((((int)stk + 0) + 0x8), 0x8C0C0E34);
                    if (t22 == 0) {
                        t19 = (t19 + t9);
                    } else {
                        t23 = _ray2_slow_strcmp1((((int)stk + 0) + 0x8), 0x8C0C0E24);
                        if (t23 == 0) {
                            t17 = 0x1;
                        } else {
                            t24 = FUN_0c187d98((((int)stk + 0) + 0x8), 0x8C0C0E0C, 0x9);
                            if (t24 == 0) {
                                t18 = 0x1;
                            }
                        }
                    }
                    t30 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t30 - 1);
                    if ((int)(t30 - 1) < 0) {
                        break;
                    }
                }
                t32 = t18;
                t33 = t19;
                t36 = t17;
            }
            t38 = t32;
            t39 = t33;
            t44 = t36;
        }
        t61 = 0x1;
        if ((int)t39 < (int)(t9 << 1)) {
            if ((unsigned char)t44 != 0) {
                t61 = 0x1;
                if ((int)t39 < (int)t9) {
                    t61 = 0xFFFFFFFD;
                    if ((unsigned char)t38 != 0) {
                        t61 = 0xFFFFFFFC;
                    }
                }
            } else {
                t61 = 0xFFFFFFFD;
                if ((unsigned char)t38 != 0) {
                    t61 = 0xFFFFFFFC;
                    if ((int)t39 >= (int)t9) {
                        t61 = 0x1;
                    }
                }
            }
        }
    }
    return t61;
}

