/* Straight-line functions with calls and guards (batch gen_dy): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_ushort { unsigned short v; };
struct o10_float { char p[0x10]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_short { char p[0x2C]; short v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o2E_short { char p[0x2E]; short v; };
struct o30_ushort { char p[0x30]; unsigned short v; };
struct o4_float { char p[0x4]; float v; };
struct o8_float { char p[0x8]; float v; };
struct oC_float { char p[0xC]; float v; };
int FUN_8c019830(int, int, int);
int FUN_8c01b2f4(int);
int FUN_8c01b480(int, int);
int FUN_8c01ccc0(int, int, int);
int FUN_8c01cec0(int, int, int);
int FUN_8c01d0c0(void);
int FUN_8c020758(int);
int FUN_8c020c08(int, int, int);
int FUN_8c066ba8(int);
int FUN_8c01d132(int a4, int a5, int a6, int a7);
int FUN_8c066bba(int a4);

int FUN_8c01d132(int a4, int a5, int a6, int a7)
{
    int stk[1];
    register int t0;
    register int t9;
    int t33;
    register int t34;
    register int t35;
    register int t37;
    register int t36;
    register int t42;
    register int t43;
    register int t44;
    register int t45;
    register int t46;
    register int t53;
    register int t54;
    register int t55;

    t0 = *(int *)(((int)_builtin_get_gbr() + 32));
    if ((t0 & 0x100) != 0) {
        return t0;
    }
    if ((*(signed char *)0x8C0CD934) != 0) {
        return t0;
    }
    FUN_8c01b2f4(a4);
    (((struct o0_float *)0x8C0CCAA4)->v) = ((((struct o14_float *)0x8C308F3C)->v));
    (((struct o4_float *)0x8C0CCAA4)->v) = ((((struct o18_float *)0x8C308F3C)->v));
    (((struct o8_float *)0x8C0CCAA4)->v) = -1.0f;
    (((struct o10_float *)0x8C0CCAA4)->v) = ((((((struct o10_float *)0x8C308F3C)->v)) - ((((struct o0_float *)0x8C308F3C)->v))) + 3.0f);
    t9 = 0x190;
    if (((((struct o10_float *)0x8C0CCAA4)->v)) > 4.0f) {
        t9 = 0xC8;
    }
    FUN_8c019830(0x8C15D914, (*(int *)(((int)_builtin_get_gbr() + 72))), 0x8C0CCAA4);
    (((struct o1C_float *)0x8C15D910)->v) = ((((struct o4_float *)0x8C15D910)->v));
    (((struct o20_float *)0x8C15D910)->v) = ((((struct o8_float *)0x8C15D910)->v));
    (((struct o24_float *)0x8C15D910)->v) = ((((struct oC_float *)0x8C15D910)->v));
    (((struct o28_float *)0x8C15D910)->v) = 0.0f;
    (((struct o10_float *)0x8C15D910)->v) = (((((struct o10_float *)0x8C0CCAA4)->v)) * ((((struct o4_float *)0x8C15D910)->v)));
    (((struct o14_float *)0x8C15D910)->v) = (((((struct o10_float *)0x8C0CCAA4)->v)) * ((((struct o8_float *)0x8C15D910)->v)));
    (((struct o18_float *)0x8C15D910)->v) = (((((struct o10_float *)0x8C0CCAA4)->v)) * ((((struct oC_float *)0x8C15D910)->v)));
    (((struct o4_float *)0x8C15D910)->v) = (((((struct o4_float *)0x8C15D910)->v)) * 0.0199999996f);
    (((struct o8_float *)0x8C15D910)->v) = (((((struct o8_float *)0x8C15D910)->v)) * 0.0199999996f);
    (((struct oC_float *)0x8C15D910)->v) = (((((struct oC_float *)0x8C15D910)->v)) * 0.0199999996f);
    (((struct o2C_uint *)0x8C15D910)->v) = (*(int *)(((int)_builtin_get_gbr() + 52)));
    FUN_8c020c08(((((struct o2C_int *)0x8C15D910)->v)), 0xFF, (((((struct o2C_short *)((*(int *)(((int)_builtin_get_gbr() + 16)))))->v)) << 1));
    (((struct o30_ushort *)0x8C15D910)->v) = 0x0;
    (((struct o0_ushort *)0x8C15D910)->v) = 0x0;
    t33 = (((struct o2E_short *)((*(int *)(((int)_builtin_get_gbr() + 16)))))->v);
    if ((int)t33 > 0) {
        t34 = 0x8C15D910;
        t35 = 0x8C15D940;
        t37 = 0x0;
        for (;;) {
            if (((*(short *)((((short)t37 << 1) + (*(int *)(((*(int *)(((int)_builtin_get_gbr() + 16))) + 0x10)))))) == 1) && ((t42 = *(int *)(((int)_builtin_get_gbr() + 16)), t36 = (short)t37, t36 = (t36 << 2), t43 = *(int *)((t42 + 0x14)), t44 = *(int *)((t36 + t43)), t36 = t44, t45 = *(short *)((t36 + 0x4)), t35 = (short)t45, (int)t35 >= (int)0x3) && (t33 = 0x8C0CCABC, t35 = (short)t45, t46 = *(int *)((t33 + 0x0)), t34 = t46, t35 = (t35 + t34), (unsigned int)t35 < (unsigned int)t9))) {
                t35 = ((((struct o18_int *)0x8C0CCAA4)->v));
                t34 = 0x8C01B480;
                t35 = (t35 + (*(short *)((t36 + 0x4))));
                (((struct o18_uint *)0x8C0CCAA4)->v) = t35;
                FUN_8c01b480(t36, t37);
                FUN_8c01ccc0(t36, ((int)stk + 0), t37);
                FUN_8c01cec0(t36, ((int)stk + 0), t37);
            } else {
                t53 = t33;
                t54 = t34;
                t55 = t35;
            }
            t33 = t53;
            t34 = t54;
            t35 = t55;
            t33 = 0x2E;
            t37 = (t37 + 0x1);
            t34 = (*(short *)((t33 + (*(int *)(((int)_builtin_get_gbr() + 16))))));
            t35 = (short)t37;
            if ((int)t35 >= (int)t34) {
                break;
            }
        }
    }
    FUN_8c020758(0x8C15D75C);
    return FUN_8c01d0c0();
}

