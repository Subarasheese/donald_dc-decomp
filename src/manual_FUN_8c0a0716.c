struct o0_int { int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o3C_int { char p[0x3C]; int v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
int FUN_8c075e00(void);
int FUN_8c075ff0(void);
int FUN_8c076398(int);
int FUN_8c0763c0(int);
int FUN_8c0763c8(int, int, int);
extern int FUN_8c076766();
int FUN_8c076b80(int, int);
int FUN_8c099b52(void);
int FUN_8c0a48ac(int, int);
int FUN_8c0d6440(int);
int FUN_8c0fd7d0(int);
int FUN_8c0fd9b4(int, int, int, int, int);
int FUN_8c10f9f8(int);
int sdDrvInit(int);
int sdLibInit(void);
int sdMemBlkDestroy(int);
int sdSndSetSpace(int);
int syCfgExit(void);
int syCfgGetSoundMode(int);
int thunk_FUN_8c01694c(int);
int FUN_8c0a0716(void);

int FUN_8c0a0716(void)
{
    int stk[66];
    register int t0;
    register int t1;
    register int t2;
    register int t6;
    register int t3;
    register int t4;
    register int t9;
    register int t11;
    register int t12;
    register int t14;
    register int t20;
    register int t27;
    register int t29;
    register int t30;
    register int t31;
    register int t32;
    register int t33;
    register int t34;
    register int t41;
    register int t43;
    register int t61;
    register int t55;
    register int t49;

    t0 = FUN_8c075ff0();
    {
    unsigned t1 = (((int)stk + 4) + 0x4);
    unsigned t2 = t0;
    t6 = -1;
    if (((t1 | t2) & 3) == 0) {
        unsigned t3 = *(unsigned int *)t2;
        while (((t3 - 0x01010101u) & ~t3 & 0x80808080u) == 0) {
            unsigned t4 = *(unsigned int *)(t2 + 4);
            *(unsigned int *)t1 = t3;
            t3 = t4;
            t2 += 4;
            t1 += 4;
        }
        t6 = 4;
    }
    while (t6 != 0) {
        unsigned char t5 = *(unsigned char *)t2;
        *(unsigned char *)t1 = t5;
        if (t5 == 0) break;
        t2++;
        t1++;
        if (t6 > 0) t6--;
    }
    }
    FUN_8c0a48ac((((int)stk + 4) + 0x4), ((((struct o0_int *)0x8C0D421C)->v)));
    t9 = FUN_8c0763c0((((int)stk + 4) + 0x4));
    if (t9 == 0) {
        FUN_8c075e00();
        t61 = 0x2;
    } else {
        t11 = FUN_8c076398(t9);
        t12 = ((int (*)(int, int))(FUN_8c076766))(0x1, t11);
        FUN_8c0763c8(t9, t11, t12);
        t14 = sdLibInit();
        *(unsigned int *)0x8C31BD44 = t14;
        if (t14 != 0) {
            FUN_8c075e00();
            t55 = 0x2;
        } else {
            FUN_8c0fd7d0(((int)stk + 4));
            *(int *)((int)stk + 0) = 0x0;
            FUN_8c0fd9b4((*(int *)(((int)stk + 4))), t12, t11, 0xFFFFFFFF, 0x0);
            t20 = sdDrvInit((*(int *)(((int)stk + 4))));
            *(unsigned int *)0x8C31BD44 = t20;
            if (t20 != 0) {
                FUN_8c075e00();
                t49 = 0x2;
            } else {
                sdMemBlkDestroy((*(int *)(((int)stk + 4))));
                FUN_8c076b80(0x1, t12);
                thunk_FUN_8c01694c(t9);
                FUN_8c099b52();
                if ((unsigned int)0x8C31B984 < (unsigned int)0x8C31BD44) {
                    t27 = 0x8C31B984;
                    for (;;) {
                        *(unsigned int *)((t27 + 0x0)) = 0x0;
                        t27 = (t27 + 0x10);
                        *(unsigned int *)((t27 + 0x0)) = 0x0;
                        t27 = (t27 + 0x10);
                        *(unsigned int *)((t27 + 0x0)) = 0x0;
                        t27 = (t27 + 0x10);
                        if ((unsigned int)t27 >= (unsigned int)0x8C31BD44) {
                            break;
                        }
                    }
                }
                t29 = 0x0;
                for (;;) {
                    t30 = (t29 + 0x8C317984);
                    t31 = (t29 + 0x8C318184);
                    t29 = (t29 + 0x100);
                    *(unsigned int *)((t31 + 0x4)) = 0x0;
                    (((struct oF4_uint *)(t30))->v) = 0x0;
                    t32 = t29;
                    t33 = t29;
                    t29 = (t29 + 0x100);
                    *(unsigned int *)(((t33 + 0x8C318184) + 0x4)) = 0x0;
                    (((struct oF4_uint *)((t32 + 0x8C317984)))->v) = 0x0;
                    if ((unsigned int)t29 >= (unsigned int)0x3800) {
                        break;
                    }
                }
                t34 = ((int (*)(int, int, int, int))(FUN_8c076766))(0x1, 0x4000, 0x8C318184, 0x8C317984);
                FUN_8c0d6440(t34);
                syCfgGetSoundMode(0x8C31BD48);
                FUN_8c076b80(0x1, t34);
                syCfgExit();
                FUN_8c10f9f8(0xF);
                t41 = 0x4F4E4F4D;
                if (((((struct o3C_int *)0x8C0D421C)->v)) != 0) {
                    t41 = 0x4F525453;
                }
                t43 = sdSndSetSpace(t41);
                *(unsigned int *)0x8C31BD44 = t43;
                if (t43 != 0) {
                    FUN_8c075e00();
                    t49 = 0x2;
                } else {
                    (((struct o30_uint *)0x8C0D421C)->v) = 0x1;
                    t49 = 0x3;
                }
            }
            t55 = t49;
        }
        t61 = t55;
    }
    return t61;
}

