/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_j): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o11_uchar { char p[0x11]; unsigned char v; };
struct o14_float { char p[0x14]; float v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o170_int { char p[0x170]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uchar { char p[0x24]; unsigned char v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o25_uchar { char p[0x25]; unsigned char v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_uchar { char p[0x2C]; unsigned char v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_uchar { char p[0x3C]; unsigned char v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_uchar { char p[0x40]; unsigned char v; };
struct o400_uint { char p[0x400]; unsigned int v; };
struct o404_float { char p[0x404]; float v; };
struct o408_float { char p[0x408]; float v; };
struct o40C_float { char p[0x40C]; float v; };
struct o41_uchar { char p[0x41]; unsigned char v; };
struct o410_uchar { char p[0x410]; unsigned char v; };
struct o411_uchar { char p[0x411]; unsigned char v; };
struct o412_uchar { char p[0x412]; unsigned char v; };
struct o413_uchar { char p[0x413]; unsigned char v; };
struct o58_int { char p[0x58]; int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o65_uchar { char p[0x65]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_short { char p[0xC]; short v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
int FUN_0c1828fe(int);
extern int FUN_0c187a88();
int FUN_0c187d98(int, int, int);
int FUN_0c2b16a0(void);
int FUN_0c2b176e(void);
int FUN_0c2bad7a(int, int);
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c017bdc(int);
int FUN_8c017f2c(int, int, int, int, int);
int FUN_8c018400(int, int);
int FUN_8c018446(int, int, int, int);
int FUN_8c0184c0(void);
int FUN_8c018d2c(int, int, int, int);
int FUN_8c018fc0(int, int, int, int, int, int, int);
int FUN_8c0199c4(int);
int FUN_8c019d80(int, int);
int FUN_8c019e94(void);
int FUN_8c01acf0(void);
int FUN_8c01ad16(void);
int FUN_8c025520(void);
int FUN_8c025fa0(int, int, int, int, float);
int FUN_8c0268a0(void);
int FUN_8c026c60(int);
int AI_fn_vInsertDsgVarInSAI(int);
int fn_vReinitAI(int);
int fn_vReinitAIWithFlags(int, int);
int FUN_8c0431aa(void);
int FUN_8c043746(int);
int FUN_8c043758(int);
int FUN_8c043f38(void);
int FUN_8c044140(void);
int FUN_8c044a00(int);
int FUN_8c045990(int);
int FUN_8c045f2c(void);
int FUN_8c0475de(void);
int FUN_8c04a8d0(int);
int FUN_8c04d91a(int);
int FUN_8c04e8a0(int);
int FUN_8c0501e0(void);
int FUN_8c0503ee(void);
int FUN_8c05065e(int);
int fn_h_MSSoundRealAlloc(void);
int fn_vMSSoundInitValueSAI(int);
int FUN_8c051860(int);
int FUN_8c051c80(int, int, int, int, int, int, int, int, int);
int FUN_8c052260(int);
int FUN_8c054a00(int, int);
int FUN_8c055560(int);
int FUN_8c0560ce(void);
int FUN_8c056720(int);
int GAM_dc_fn_vFreeLevelMemory(void);
int FUN_8c05a68e(int, int);
int FUN_8c05a6d6(int);
extern int FUN_8c05b4f0();
int FUN_8c05c4ba(void);
int FUN_8c05cdf8(void);
int FUN_8c05d6b4(void);
float FUN_8c05e55c(int, int);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int FUN_8c060704(int, ...);
int FUN_8c062742(void);
int FUN_8c062f60(int, int, int);
int FUN_8c063d46(int, int);
int FUN_8c064160(int, int);
int FUN_8c064680(void);
int FUN_8c064e90(int);
int FUN_8c064eb8(int);
int FUN_8c065166(int);
int FUN_8c065834(int, int);
int FUN_8c06596e(int, int);
int FUN_8c0659e0(int);
int FUN_8c065d36(int, int);
int FUN_8c068580(int, int, int);
int FUN_8c0686b8(int, int, int);
int fn_p_stOperatorGetPerso(int, int, int, int);
int FUN_8c06ff28(int, int, int);
int FUN_8c06ff64(int, int, int, int);
int FUN_8c071640(int);
int FUN_8c071ce0(int);
int FUN_8c076d08(int, int);
int FUN_8c07c8c0(int);
int FUN_8c07c914(void);
int FUN_8c080b60(int);
int FUN_8c082b20(int);
int FUN_8c089280(int);
int FUN_8c092bf2(int);
int FUN_8c094b00(int, ...);
int FUN_8c09803e(int, int, int, int, int, int, int, int);
int FUN_8c0996c0(int);
int FUN_8c09d954(int, int);
int FUN_8c09ea62(int);
int FUN_8c0d6fc8(int, int);
int FUN_8c0d9ce0(int, int);
int FUN_8c0d9d0e(int, int);
int FUN_8c0daa34(int, int, int);
int FUN_8c0daa48(int, int, int);
int FUN_8c0e2c70(int);
int _ray2_slow_strcmp1(int, int);
int buGetLastError(int);
int buLoadFile(int, int, int, int);
int buSaveExecFile(int, int, int, int, int, int);
int fmMngClearBuf(int, int);
int fmMngReadSctAllData(int);
int fmMngWrite(int, int);
int pdVibMxStop(int);
int sdPstmPlay(int, int, int, int);
int sdSetHostCmd(int);
int sprintf(int, int, int, int, int);
int syG2DmaIsBusy(int, int);
int thunk_FUN_8c0daa9e(void);
int thunk_FUN_8c0e69fe(int);
int thunk_FUN_8c0e8c42(int);
int FUN_8c043320(int a4);
int FUN_8c031898(int a4, int a5, int a6, int a7);
int FUN_8c094c60(int a4, int a5, int a6, int a7, int a8);
int FUN_8c061fea(int a4, int a5, int a6, int a7);
int FUN_8c09e53e(int a4, int a5, int a6, int a7);
int FUN_8c0827c0(int a4, int a5);
int FUN_8c04d2da(int a4, int a5);
int FUN_8c05ae4a(int a4, int a5);
int FUN_8c0298c8(int a4, int a5, int a6, int a7);
int FUN_8c030820(int a4, int a5, int a6, int a7);
int FUN_8c044fc0(int a4);
int FUN_8c05b2c8(int a4, int a5, int a6);
int FUN_8c065440(int a4, int a5, int a6, int a7);
int FUN_8c070878(int a4);
int FUN_8c089aa6(int a4, int a5);
int FUN_8c092fa6(int a4, int a5);
int FUN_8c09bec4(int a4, int a5);
int FUN_8c0a2ce0(int a4, int a5, int a6, int a7);
int FUN_8c0a8e80(int a4, int a5);
int sdPstmStop(int a4);
int syG2DmaTrigger(int a4, int a5);
int FUN_8c01a720(void);
int FUN_8c0268f0(int a4, int a5);
int FUN_8c0138e0(int a4, int a5, int a6, int a7);
int FUN_8c0479ae(void);
int FUN_8c051780(int a4);
int FUN_8c052360(int a4);
int FUN_8c05c42e(int a4);
int FUN_8c0652e0(int a4, int a5, int a6, int a7);
int FUN_8c065ec0(int a4);
int fn_p_stGetWpAbsolutePosition(int a4, int a5, int a6, int a7);
int FUN_8c0a227a(int a4);
int fmMngFormat(int a4, int a5, int a6);
int FUN_8c043120(int a4);
int FUN_8c04ccc0(int a4);
int FUN_8c050364(int a4);
int FUN_8c056044(int a4);
int FUN_8c06d606(int a4, int a5);
int fn_p_stDotOperator(int a4, int a5, int a6, int a7);
int FUN_8c083500(int a4, int a5, int a6, int a7);
int FUN_8c099742(void);
int fn_p_stTimeCondition(int a4, int a5, int a6, int a7);
int FUN_8c01a5e0(void);
int FUN_0c18294e(int a4);
int fn_vBrainInit(int a4, int a5);
int FUN_8c06f6c0(int a4, int a5, int a6, int a7);


int FUN_8c05b2c8(int a4, int a5, int a6)
{
    int t0;
    register int t1;
    register int t2;

    t1 = 0x0;
    if ((unsigned int)a4 < (unsigned int)0x8) {
        if ((a4 == a6) && (t0 = (((struct o8_int *)0x8C0CF620)->v), t0 != 0)) {
            t0 = (((struct oC_int *)0x8C0CF620)->v);
            (((struct oC_uint *)0x8C0CF620)->v) = (t0 - 1);
            if ((int)(t0 - 1) < 0) {
                (((struct oC_uint *)0x8C0CF620)->v) = 0x0;
                (((struct o8_uint *)0x8C0CF620)->v) = 0x0;
                (((struct o0_uint *)0x8C0CF620)->v) = (((((struct o0_int *)0x8C0CF620)->v)) & (~((int)0x1 << (int)a4)));
                t0 = 0x0;
            } else {
                t2 = 0x0;
                if ((((((struct o0_int *)0x8C0CF620)->v)) & ((int)0x1 << (int)a4)) == 0) {
                    t2 = ((((struct o8_int *)0x8C0CF620)->v));
                }
                t0 = t2;
            }
            t2 = t0;
        } else {
            if ((a4 >> 1) == a5) {
                t0 = (*(int *)0x8C306B60);
            } else {
                t0 = ((((struct o4_int *)0x8C0CF620)->v));
            }
            t2 = t0;
        }
        if (t2 != 0) {
            t0 = FUN_8c019d80((*(int *)(((a4 << 2) + 0x8C0BF254))), t2);
            if (t0 != 0) {
                (((struct o0_uint *)0x8C0CF620)->v) = (((((struct o0_int *)0x8C0CF620)->v)) | ((int)0x1 << (int)a4));
            }
        }
        t1 = 0x1;
    }
    return t1;
}


int FUN_8c092fa6(int a4, int a5)
{
    int stk[4];
    register int t1;

    *(unsigned int *)(((int)stk + 0)) = a5;
    FUN_8c05e612((((int)stk + 0) + 0x4), ((0xE0 + a4) + 0x58), ((a4 + 0x78) + 0x58));
    t1 = *(int *)(((int)stk + 0));
    *(float *)(((int)stk + 4)) = ((float)t1 * (*(float *)(((int)stk + 4))));
    *(float *)(((int)stk + 8)) = ((float)t1 * (*(float *)(((int)stk + 8))));
    *(float *)(((int)stk + 12)) = ((float)t1 * (*(float *)(((int)stk + 12))));
    FUN_8c05e612(((a4 + 0x78) + 0x58), ((0xE0 + a4) + 0x58), (((int)stk + 0) + 0x4));
    (((struct o3C_float *)(a4))->v) = ((float)t1 * ((((struct o3C_float *)(a4))->v)));
    (((struct o4_float *)((a4 + 0x3C)))->v) = ((float)t1 * ((((struct o4_float *)((a4 + 0x3C)))->v)));
    (((struct o8_float *)((a4 + 0x3C)))->v) = ((float)t1 * ((((struct o8_float *)((a4 + 0x3C)))->v)));
    return 0x8;
}



int FUN_8c01a720(void)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register float u0;
    register float u1;

    t1 = (((struct oC_int *)0x8C15DFAC)->v);
    t2 = 0x8C15DFAC;
    t3 = 0x0;
    if ((((((((((struct o0_int *)0x8C15DFAC)->v)) == 0)) ? 1 : 0) ^ 0x1) | 0x60000000) != 0) {
        t4 = 0x8C15DFAC;
        t5 = 0x0;
        for (;;) {
            t4 = (t4 + 0x60);
            t5 = (t5 + 0x1);
            if ((((((((*(int *)((t4 + 0x0))) == 0)) ? 1 : 0) ^ 0x1) | 0x60000000) != 0) && (t0 = 0x12C, (unsigned int)t5 < (unsigned int)t0)) continue;
            break;
        }
        t2 = t4;
        t3 = t5;
    }
    if ((unsigned int)t3 >= (unsigned int)0x12B) {
        return 0xFFFFFFFF;
    }
    u0 = (((struct oC_float *)(t2))->v);
    if ((unsigned int)(t3 + 0x1) < (unsigned int)0x12C) {
        t0 = 0xC;
        t4 = t1;
        t1 = t2;
        t2 = (t3 + 0x1);
        t5 = t3;
        u1 = u0;
        for (;;) {
            if (((*(int *)((t1 + 0x0))) & 0x1000000) != 0) {
                break;
            }
            t0 = 0xC;
            if (u1 > ((*(float *)((t1 + t0))))) {
                t0 = (*(int *)((t1 + 0x0)));
                t4 = 0x60000000;
                t0 = (((t0 == 0)) ? 1 : 0);
                t0 = (t0 ^ 0x1);
                t0 = (t0 | t4);
                if (t0 != 0) {
                    t0 = (*(int *)((t1 + 0x0)));
                    t0 = (unsigned char)t0;
                    if (t0 != 19) {
                        t0 = 0xC;
                        t5 = t2;
                        u1 = (*(float *)((t1 + t0)));
                    }
                }
            }
            t2 = (t2 + 0x1);
            t1 = (t1 + 0x60);
            if ((unsigned int)t2 >= (unsigned int)0x12C) {
                t0 = t5;
                return t0;
            }
        }
        return t2;
    }
    return t3;
}


int FUN_8c0268f0(int a4, int a5)
{
    int stk[5];
    register int t0;

    *(unsigned int *)(((int)stk + 8)) = a4;
    t0 = FUN_8c026c60(a4);
    if (t0 != -1) {
        (((struct o400_uint *)(((t0 * 0x41C) + 0x8C16634C)))->v) = (*(int *)(((int)stk + 8)));
        *(unsigned char *)((((t0 * 0x41C) + 0x8C16634C) + 0x0)) = 0x0;
        (((struct o410_uchar *)(((t0 * 0x41C) + 0x8C16634C)))->v) = 0xFF;
        (((struct o411_uchar *)(((t0 * 0x41C) + 0x8C16634C)))->v) = 0x0;
        (((struct o40C_float *)(((t0 * 0x41C) + 0x8C16634C)))->v) = ((((struct o8_float *)(a5))->v));
        FUN_8c025fa0(((int)stk + 0), (((int)stk + 0) + 0x4), (((int)stk + 0) + 0xC), (((int)stk + 0) + 0x10), ((((struct o40C_float *)(((t0 * 0x41C) + 0x8C16634C)))->v)));
        (((struct o404_float *)(((t0 * 0x41C) + 0x8C16634C)))->v) = ((*(float *)((a5 + 0x0))) + (float)(((*(int *)(((int)stk + 0))) >> 1) >> 1));
        (((struct o408_float *)(((t0 * 0x41C) + 0x8C16634C)))->v) = (((((struct o4_float *)(a5))->v)) - (float)((*(int *)(((int)stk + 4))) >> 1));
        (((struct o412_uchar *)(((t0 * 0x41C) + 0x8C16634C)))->v) = 0x0;
        (((struct o413_uchar *)(((t0 * 0x41C) + 0x8C16634C)))->v) = 0x0;
    }
    return t0;
}


int FUN_8c0138e0(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    if ((*(int *)0x8C0CC4D8) != 0) {
        *(unsigned int *)0x8C0CC4D8 = 0x0;
        t0 = 0xC;
        for (;;) {
            t1 = ((int (*)(int))(FUN_8c05b4f0))(0x8C0CC4D8);
            t1 = ((int (*)(void))(FUN_8c05b4f0))();
            t1 = ((int (*)(void))(FUN_8c05b4f0))();
            t0 = (t0 - 3);
            if (t0 == 0) {
                break;
            }
        }
        FUN_8c05c4ba();
        t0 = FUN_8c04d91a(0x1);
        if ((int)t0 < 0) {
            FUN_8c045f2c();
            *(unsigned char *)0x8C0CEEF0 = 0x2;
        }
    }
    *(unsigned short *)0x8C157E90 = (*(short *)0x8C12ECA4);
    t0 = *(signed char *)0x8C157DBC;
    t1 = 0x0;
    if ((unsigned char)t0 == 2) {
        t1 = 0x1;
    }
    if ((unsigned char)t1 == 0) {
        t2 = ((int (*)(int, int, int, int))(((((struct o8_int *)0x8C0C429C)->v))))(t1, (unsigned char)t1, a6, a7);
        t1 = *(signed char *)0x8C157DBC;
        if ((unsigned char)t1 != 2) {
            t2 = ((int (*)(void))(((((struct oC_int *)0x8C0C429C)->v))))();
            t2 = (((struct o0_int *)0x8C0C429C)->v);
            return ((int (*)(void))(t2))();
        }
        return (unsigned char)t1;
    }
    return (unsigned char)t0;
}


int FUN_8c06d606(int a4, int a5)
{
    int stk[3];
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t10;
    register int t14;
    register int t18;
    register int t22;

    *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x0)) = a4;
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = a5;
    t0 = *(signed char *)(((((int)stk + 0) + 0x8) + 0x1));
    t1 = *(signed char *)(((((int)stk + 0) + 0x4) + 0x0));
    t2 = *(signed char *)(((((int)stk + 0) + 0x4) + 0x2));
    t3 = *(signed char *)(((((int)stk + 0) + 0x8) + 0x0));
    t4 = *(signed char *)(((((int)stk + 0) + 0x8) + 0x2));
    t5 = *(signed char *)(((((int)stk + 0) + 0x4) + 0x1));
    t6 = *(signed char *)(((((int)stk + 0) + 0x8) + 0x3));
    t7 = *(signed char *)(((((int)stk + 0) + 0x4) + 0x3));
    t10 = 0x0;
    if ((int)((unsigned char)t3 + (unsigned char)t1) < 0) {
    } else {
        t10 = ((unsigned char)t3 + (unsigned char)t1);
        if ((int)((unsigned char)t3 + (unsigned char)t1) > (int)0x64) {
            t10 = 0x64;
        }
    }
    t14 = 0x0;
    if ((int)((unsigned char)t0 + (unsigned char)t2) < 0) {
    } else {
        t14 = ((unsigned char)t0 + (unsigned char)t2);
        if ((int)((unsigned char)t0 + (unsigned char)t2) > (int)0x64) {
            t14 = 0x64;
        }
    }
    t18 = 0x0;
    if ((int)((unsigned char)t4 + (unsigned char)t5) < 0) {
    } else {
        t18 = ((unsigned char)t4 + (unsigned char)t5);
        if ((int)((unsigned char)t4 + (unsigned char)t5) > (int)0x64) {
            t18 = 0x64;
        }
    }
    t22 = 0x0;
    if ((int)((unsigned char)t6 + (unsigned char)t7) < 0) {
    } else {
        t22 = ((unsigned char)t6 + (unsigned char)t7);
        if ((int)((unsigned char)t6 + (unsigned char)t7) > (int)0x64) {
            t22 = 0x64;
        }
    }
    *(unsigned char *)((((int)stk + 0) + 0x0)) = t10;
    *(unsigned char *)((((int)stk + 0) + 0x1)) = t14;
    *(unsigned char *)((((int)stk + 0) + 0x2)) = t18;
    *(unsigned char *)((((int)stk + 0) + 0x3)) = t22;
    return (*(int *)((((int)stk + 0) + 0x0)));
}
