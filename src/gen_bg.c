/* Straight-line functions with calls and guards (batch gen_bg): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o8_int { char p[0x8]; int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_8c065166(int);
int FUN_8c0f422c(int, int);
int FUN_8c0f425a(int, int);
int FUN_8c078a54(int a4, int a5);

int FUN_8c078a54(int a4, int a5)
{
    int stk[4];
    register int t58;
    register int t9;
    register int t52;
    register int t46;
    register int t17;
    register int t18;
    register int t19;
    register int t23;
    register int t20;
    register int t21;
    register int t24;
    register int t34;
    register int t38;
    register int t39;
    register int t40;
    register int t44;
    register int t41;
    register int t42;
    int t16;

    t58 = 0xFFFFFFFF;
    if (((((struct o8_int *)0x8C0D05D8)->v)) != 1) {
    } else {
        (((struct oC_uint *)0x8C0D05D8)->v) = 0x0;
        *(unsigned int *)((a5 + 0x0)) = 0xFFFFFFFF;
        if (((((struct o0_int *)0x8C0D05D8)->v)) != 0) {
            FUN_8c065166(a4);
        }
        t9 = FUN_8c0f422c(a4, ((int)stk + 0));
        t52 = t9;
        if (t9 == 0) {
            if (((((struct o0_int *)0x8C0D05D8)->v)) != 0) {
                FUN_8c065166(a4);
            }
            t46 = t9;
            if ((t9 != 0xFFFFFF05) && (t16 = *(signed char *)(((int)stk + 0)), t16 != 0)) {
                t17 = (((struct oC_int *)0x8C0D05D8)->v);
                (((struct oC_uint *)0x8C0D05D8)->v) = (t17 + 0x1);
                {
                unsigned t18 = ((t17 * 0xD) + 0x8C311898);
                unsigned t19 = ((int)stk + 0);
                t23 = -1;
                if (((t18 | t19) & 3) == 0) {
                    unsigned t20 = *(unsigned int *)t19;
                    while (((t20 - 0x01010101u) & ~t20 & 0x80808080u) == 0) {
                        unsigned t21 = *(unsigned int *)(t19 + 4);
                        *(unsigned int *)t18 = t20;
                        t20 = t21;
                        t19 += 4;
                        t18 += 4;
                    }
                    t23 = 4;
                }
                while (t23 != 0) {
                    unsigned char t22 = *(unsigned char *)t19;
                    *(unsigned char *)t18 = t22;
                    if (t22 == 0) break;
                    t19++;
                    t18++;
                    if (t23 > 0) t23--;
                }
                }
                t24 = ((t17 * 0xD) + 0x8C311898);
                for (;;) {
                    if (((((struct o0_int *)0x8C0D05D8)->v)) != 0) {
                        t24 = (FUN_8c065166(a4));
                    }
                    t24 = (FUN_8c0f425a(a4, ((int)stk + 0)));
                    t34 = t24;
                    if (((((struct o0_int *)0x8C0D05D8)->v)) != 0) {
                        t34 = t24;
                        t24 = (FUN_8c065166(a4));
                    }
                    t24 = t34;
                    if (t24 != 0xFFFFFF05) {
                        if (t24 != 0) {
                            break;
                        }
                        t24 = ((((struct oC_int *)0x8C0D05D8)->v));
                        t38 = (t24 * 0xD);
                        t24 = (t24 + 0x1);
                        (((struct oC_uint *)0x8C0D05D8)->v) = t24;
                        t24 = t38;
                        t24 = (t24 + 0x8C311898);
                        {
                        unsigned t39 = t24;
                        unsigned t40 = ((int)stk + 0);
                        t44 = -1;
                        if (((t39 | t40) & 3) == 0) {
                            unsigned t41 = *(unsigned int *)t40;
                            while (((t41 - 0x01010101u) & ~t41 & 0x80808080u) == 0) {
                                unsigned t42 = *(unsigned int *)(t40 + 4);
                                *(unsigned int *)t39 = t41;
                                t41 = t42;
                                t40 += 4;
                                t39 += 4;
                            }
                            t44 = 4;
                        }
                        while (t44 != 0) {
                            unsigned char t43 = *(unsigned char *)t40;
                            *(unsigned char *)t39 = t43;
                            if (t43 == 0) break;
                            t40++;
                            t39++;
                            if (t44 > 0) t44--;
                        }
                        }
                        continue;
                    }
                    *(unsigned int *)((a5 + 0x0)) = ((((struct oC_int *)0x8C0D05D8)->v));
                    t24 = 0x0;
                    return t24;
                }
                t46 = t34;
            }
            t52 = t46;
        }
        t58 = t52;
    }
    return t58;
}
