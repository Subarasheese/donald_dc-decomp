/* Straight-line functions with calls and guards (batch gen_fa): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o2C_short { char p[0x2C]; short v; };
struct o8_float { char p[0x8]; float v; };
struct oC_float { char p[0xC]; float v; };
extern int FUN_0c187a88();
int FUN_8c020c08(int, int, int);
int FUN_8c043540(int, int, int);
int FUN_8c085c20(int);
int FUN_8c085cc0(int);
int FUN_8c085db2(int, float, float);
int FUN_8c0e76ee(int, int);
int FUN_8c0e77d4(int);
int FUN_8c085de8(int a4, int a5, int a6);
int FUN_8c0e749a(void);
int FUN_8c09736a(int a4, int a5, int a6, int a7);

int FUN_8c085de8(int a4, int a5, int a6)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register float u0;
    register float u1;
    register float u2;

    t1 = *(int *)(((int)_builtin_get_gbr() + 80));
    if (((*(int *)(((int)_builtin_get_gbr() + 28))) & 0x400000) == 0) {
        *(unsigned int *)(((int)_builtin_get_gbr() + 0)) = (*(int *)(((int)_builtin_get_gbr() + 68)));
        t2 = (*(int *)((a4 + 0x8)));
        t3 = ((((struct o2C_short *)((*(int *)(((int)_builtin_get_gbr() + 16)))))->v));
    } else {
        *(unsigned int *)(((int)_builtin_get_gbr() + 0)) = (*(int *)((a4 + 0x14)));
        t2 = (*(int *)((a4 + 0xC)));
        t3 = (*(short *)((a4 + 0x6)));
    }
    if (t1 != 0) {
        if ((*(int *)((t1 + 0x10))) != 0) {
            u0 = (((struct o8_float *)(t1))->v);
            u1 = (((struct oC_float *)(t1))->v);
            t4 = *(signed char *)((t1 + 0x18));
            u2 = (u1 + 1.0f);
            if (((0x20 & (unsigned char)t4) == 0) && ((0x2 & (unsigned char)t4) == 0)) {
                u2 = u1;
            }
            FUN_8c085db2(t3, u0, u2);
        } else {
            t4 = *(signed char *)((t1 + 0x18));
            if (((0x20 & (unsigned char)t4) == 0) && ((0x2 & (unsigned char)t4) == 0)) {
            } else {
                FUN_8c085db2(t3, 0.0f, 1.0f);
            }
        }
        t3 = t2;
    } else {
        t3 = (*(int *)((a4 + 0x8)));
    }
    if (((*(int *)(((int)_builtin_get_gbr() + 92))) & 1) != 0) {
        t2 = *(int *)(((int)_builtin_get_gbr() + 16));
        if ((t1 != 0) && (t0 = *(int *)((t1 + 0x4)), (t0 & 32) != 0)) {
            FUN_8c085cc0(((((struct o2C_short *)(t2))->v)));
        } else {
            if (((*(int *)0x8C1756EC) & 8) == 0) {
                FUN_8c085c20(((((struct o2C_short *)(t2))->v)));
            }
        }
    }
    return FUN_8c043540((*(int *)((a4 + 0x8))), t3, (*(short *)((a4 + 0x4))));
}

int FUN_8c0e749a(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = 0x8C34CF2C;
    t1 = 0x8C34CF2C;
    t2 = 0x8C34CF2C;
    for (;;) {
        if ((unsigned char)(*(signed char *)((t2 + 0x0))) == 1) {
            t0 = t1;
            FUN_8c0e77d4(t0);
        } else {
            t3 = t0;
        }
        t2 = (t2 + 0x90);
        t0 = t3;
        t1 = (t1 + 0x90);
        if ((unsigned int)t2 >= (unsigned int)0x8C34D3AC) {
            break;
        }
    }
    t0 = 0x8C34CF2C;
    t1 = 0x8C34CF2C;
    t2 = 0x8C34CF2C;
    t3 = 0x8C34CF2C;
    for (;;) {
        if ((unsigned char)(*(signed char *)((t3 + 0x0))) == 1) {
            t0 = t2;
            FUN_8c0e76ee(t0, t1);
        } else {
            t4 = t0;
            t5 = t1;
        }
        t3 = (t3 + 0x90);
        t0 = t4;
        t1 = t5;
        t2 = (t2 + 0x90);
        if ((unsigned int)t3 >= (unsigned int)0x8C34D3AC) {
            break;
        }
    }
    FUN_8c020c08(0x8C34CF2C, 0x0, 0x480);
    FUN_8c020c08(0x8C34D3AC, 0x0, 0x820);
    t0 = 0x0;
    t1 = 0x8C34DBCC;
    for (;;) {
        t0 = (t0 + 0x1);
        *(unsigned int *)((t1 + 0x0)) = 0x80808080;
        t1 = (t1 + 0x4);
        if ((int)t0 >= (int)0x200) {
            break;
        }
    }
    t2 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)0x8C11F4E0) + 0x10)))))(t0, 0x80808080, 0x200, t1);
    return ((int (*)(void))(0x8C0FEAF8))();
}

int FUN_8c09736a(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C317930;
    if (t0 != 0) {
        t1 = t0;
        for (;;) {
            if (t1 != a4) {
                t1 = (*(int *)((t1 + 0x38)));
                if (t1 == 0) {
                    break;
                }
                continue;
            }
            break;
        }
        if (t1 != 0) {
            *(unsigned int *)((t1 + 0x30)) = 0x0;
            t0 = ((int (*)(int, int, int, int))(FUN_0c187a88))(t1, a5, 0xC, a7);
            t0 = ((int (*)(int, int, int))(FUN_0c187a88))((t1 + 0xC), (a5 + 0xC), 0xC);
            t0 = ((int (*)(int, int, int))(FUN_0c187a88))((t1 + 0x18), (a5 + 0x18), 0xC);
            t0 = ((int (*)(int, int, int))(FUN_0c187a88))((t1 + 0x24), (a5 + 0x24), 0xC);
        }
    }
    return ((int (*)(int, int, int, int))(0x8C0B75A6))(a4, a5, a6, a7);
}
