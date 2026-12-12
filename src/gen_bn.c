/* Straight-line functions with calls and guards (batch gen_bn): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_short { char p[0x14]; short v; };
struct o17C_uchar { char p[0x17C]; unsigned char v; };
struct o18_int { char p[0x18]; int v; };
struct o20_int { char p[0x20]; int v; };
struct o20_ushort { char p[0x20]; unsigned short v; };
struct o22_ushort { char p[0x22]; unsigned short v; };
struct o28_ushort { char p[0x28]; unsigned short v; };
struct o2E_short { char p[0x2E]; short v; };
struct o34_short { char p[0x34]; short v; };
struct o34_uchar { char p[0x34]; unsigned char v; };
struct o36_short { char p[0x36]; short v; };
struct o3E_short { char p[0x3E]; short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o48_ushort { char p[0x48]; unsigned short v; };
struct o4A_ushort { char p[0x4A]; unsigned short v; };
struct o4C_short { char p[0x4C]; short v; };
struct o4EC_int { char p[0x4EC]; int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o50_ushort { char p[0x50]; unsigned short v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o64_float { char p[0x64]; float v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o75_uchar { char p[0x75]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_short { char p[0xC]; short v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC4_uint { char p[0xC4]; unsigned int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_0c187a88(int, int, int);
int FUN_8c0172aa(void);
int FUN_8c01f02e(void);
int FUN_8c020624(int);
int FUN_8c020730(int);
int FUN_8c020758(int);
int FUN_8c020778(void);
int FUN_8c020c08(int, int, int);
int FUN_8c0337f4(int, int);
int FUN_8c03cc80(int, int);
int FUN_8c0430b6(int);
int FUN_8c04e640(void);
int FUN_8c0506e0(int);
int FUN_8c052800(int);
int FUN_8c0529d6(int);
int FUN_8c052ac0(void);
int FUN_8c05a648(void);
int FUN_8c05c760(void);
int FUN_8c05eb10(int, int);
int FUN_8c05eb80(int, int);
int FUN_8c070352(int, int, int);
int FUN_8c070a48(int, int);
int FUN_8c07510a(int);
int FUN_8c079050(int, int);
int FUN_8c0790a4(int, int);
int FUN_8c079b80(int, int, int, int);
int FUN_8c090dac(int, int);
int FUN_8c090dec(int, int);
int FUN_8c090fb8(int);
int FUN_8c0968da(int);
int FUN_8c099a7c(int, int);
int FUN_8c09e8e4(int, int);
int FUN_8c0a04aa(void);
int FUN_8c0a1400(int);
int FUN_8c0a1e7a(void);
int FUN_8c0adec0(int, int, int);
int FUN_8c0ae6a0(int, int);
int FUN_8c0d0770(void);
int FUN_8c0dced8(void);
int FUN_8c0dd580(int, int, int);
int FUN_8c0de778(void);
int FUN_8c0e9f8c(int, int, int, int, int);
int FUN_8c0eab2e(int, int);
int FUN_8c0eb8fa(int, int, int);
int FUN_8c0edf7e(int, int, int);
int FUN_8c0efbc0(int, int, int);
int FUN_8c0f4f10(int, int, int);
int FUN_8c0ffb7c(int, int, int, int);
int FUN_8c10314a(int, int, int, int);
int FUN_8c1032f4(int, int, int, int, int, int, int);
int FUN_8c103344(int, int, int, int, int, int);
int FUN_8c107c66(int, int, int, int);
int FUN_8c108092(int, int);
int FUN_8c109a22(int, int, int);
int FUN_8c10a4f8(int, int, int, int, int, int);
int FUN_8c110c94(int);
int FUN_8c113452(int, int, int);
int FUN_8c113560(int);
int FUN_8c116c64(int);
int SAI_fn_bInsertArrayInTable(int, int, int);
int SAI_fn_bInsertBoolInTable(int, int, int);
int SAI_fn_bInsertCharInTable(int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int fmMngBit2Num(int, int);
int fmMngMcpy4(int, int, int);
int fmcalccrc(int, int);
int fn_vDesInitLevelLoop(void);
int gdFsLoadDir(void);
int get_vmstime(int, int);
int kmyConnectInterrupt(int, int, int);
int kmyEnableInterrupt(void);
int kmyInitDMADevice(void);
int kmyInitializeDriver(int, int, int, int);
int kmyInitializeHardware(int);
int kmyInitializeInterrupt(void);
int kmyInitializeTA(int);
int kmyMemCopy(int, int, int);
int kmyRegisterPALEXTCallback(int);
int sdPstmSetVol(int, int, int, int);
int thunk_FUN_8c10917e(int);
int vmsfs_diskfree(int, int);
int vmsfs_fclose(int, int);
int vmsfs_fgetsize(int, int);
int vmsfs_unmount(int);
int vmsio_isready(int);
int FUN_8c0ae83a(int a4);
int FUN_8c04fc00(int a4, int a5);
int FUN_8c0ef992(int a4, int a5, int a6, int a7, int a8, int a9, int a10);
int FUN_8c10a3e8(int a4, int a5, int a6, int a7, int a8, int a9);
float FUN_8c085cc0(int a4, float f4);
int FUN_8c05e04c(int a4);
int FUN_8c09b1e6(int a4, int a5, int a6);
int FUN_8c107200(int a4, int a5, int a6);
int FUN_8c07a6a0(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13);
int FUN_8c091edc(int a4);
int FUN_8c09209c(int a4);
int FUN_8c054730(int a4);
int FUN_8c0a3440(int a4);
int FUN_8c0e9ea4(int a4, int a5, int a6, int a7);
int FUN_8c0face0(int a4, int a5, int a6, int a7);
int FUN_8c0a11a0(int a4);
int fmMngReadSctAllData(int a4);
int FUN_8c017e80(void);
int FUN_8c104b34(int a4, int a5, int a6, int a7);
void fn_vInsertDsgvarOneDsgVarInSAI(int a4, int a5, int a6);
int FUN_8c05aff4(int a4, int a5, int a6, int a7);
int FUN_8c0b650a(int a4, int a5, int a6);
int FUN_8c0d9738(int a4, int a5, int a6, int a7);
int FUN_8c0901c6(int a4);
int FUN_8c0e11ce(int a4, int a5, int a6, int a7);
int FUN_8c03ec98(int a4, int a5, int a6, int a7, int a8);
int FUN_8c0753b8(int a4);
int FUN_8c086830(int a4, int a5, float f4);
int FUN_8c09d8a0(int a4, int a5, int a6, int a7);
int gdFsReqRdPio(int a4, int a5, int a6);

int FUN_8c0ae83a(int a4)
{
    int stk[3];
    register int t0;
    register int t1;
    register float u4;
    register int t8;
    register float u12;
    register int t64;
    register int t15;
    register int t19;
    register int t27;

    t0 = *(int *)((a4 + 0x8));
    t1 = (((struct o0_int *)0x8C157E70)->v);
    u4 = (float)t1;
    if ((int)t1 < 0) {
        u4 = ((float)t1 + 4.2949673e+09f);
    }
    (((struct o64_float *)(t0))->v) = (((((struct o64_float *)(t0))->v)) + u4);
    t8 = *(int *)((a4 + 0x8));
    u12 = ((float)((((struct o0_short *)0x8C304C9E)->v)) * ((((struct o8_float *)0x8C157E70)->v)));
    t64 = 0x64;
    if (!((u12 * 1000.0f) > ((((struct o64_float *)(t8))->v)))) {
        t15 = (((struct o36_short *)0x8C304C9E)->v);
        t64 = t15;
        if ((t15 & 32) == 0) {
            t64 = 0x17C;
            if ((*(signed char *)((t8 + 0x17C))) != 0) {
                (((struct o64_float *)((*(int *)((a4 + 0x8)))))->v) = 0.0f;
                t19 = FUN_8c0adec0(a4, ((int)stk + 0), 0xB);
                t64 = t19;
                if ((signed char)t19 != 0) {
                    if ((signed char)t19 == 1) {
                        FUN_8c0a1400(a4);
                    } else {
                        FUN_8c0ae6a0(a4, ((int)stk + 0));
                        if (((unsigned char)(*(signed char *)((0x75 + (*(int *)((a4 + 0x8)))))) & 8) != 0) {
                            *(unsigned char *)0x8C0D4734 = 0x1;
                        } else {
                            *(unsigned char *)0x8C0D4734 = 0x0;
                        }
                        t27 = *(int *)((a4 + 0x8));
                        (((struct o75_uchar *)(t27))->v) = ((*(signed char *)((t27 + 0x75))) & 0xF7);
                    }
                    (((struct o17C_uchar *)((*(int *)((a4 + 0x8)))))->v) = 0x0;
                    t64 = 0x17C;
                }
            }
        }
    }
    return t64;
}

int FUN_8c0ef992(int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
    int stk[15];
    register int t0;
    register int t7;
    register int t9;
    register int t10;
    register int t11;
    register int t12;
    register int t13;
    register int t15;
    register int t16;
    register int t25;
    register int t8;
    register int t14;
    register int t17;
    register int t18;
    register int t34;
    register int t36;
    register int t37;
    register int t38;
    register int t39;

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 12)) = a5;
    t0 = (int)((int)(a9 + a7) / (int)0x10);
    *(unsigned int *)(((int)stk + 24)) = ((int)((int)(a8 + a10) / (int)0x10));
    *(unsigned int *)(((int)stk + 4)) = ((int)((int)a6 / (int)0x10));
    *(unsigned int *)(((int)stk + 16)) = ((int)((int)a7 / (int)0x10));
    t16 = (int)((int)a8 / (int)0x10);
    *(unsigned int *)(((int)stk + 20)) = ((t16 << 1) + 0x8C11FD1C);
    t7 = t16;
    t9 = a10;
    t10 = 0x10;
    t11 = t16;
    t12 = a6;
    t13 = a7;
    t15 = (t16 * (*(int *)(((int)stk + 4))));
    for (;;) {
        if ((int)t16 >= (int)(*(int *)(((int)stk + 24)))) {
            break;
        }
        t10 = t15;
        t14 = (*(int *)(((int)stk + 20)));
        t14 = (t14 + 0x2);
        *(unsigned int *)(((int)stk + 20)) = t14;
        t14 = (t14 - 2);
        t18 = (*(int *)(((int)stk + 16)));
        t14 = (*(short *)((t14 + 0x0)));
        t17 = t18;
        t17 = (t17 + t10);
        t9 = t18;
        t9 = (t9 << 1);
        t25 = t17;
        t17 = (t17 << 1);
        t17 = (t17 + t25);
        t17 = (t17 << 2);
        t17 = (t17 << 2);
        t17 = (t17 << 2);
        t9 = (t9 + 0x8C11FD1C);
        *(unsigned int *)(((int)stk + 8)) = t9;
        t17 = (t17 << 1);
        t8 = (*(int *)(((int)stk + 12)));
        t17 = (t17 + t8);
        if ((int)t18 < (int)t0) {
            for (;;) {
                t10 = (*(int *)(((int)stk + 8)));
                t7 = 0x48;
                t11 = t17;
                t10 = (t10 + 0x2);
                *(unsigned int *)(((int)stk + 8)) = t10;
                t10 = (t10 - 2);
                t10 = (*(short *)((t10 + 0x0)));
                t9 = (*(int *)(((int)stk + 0)));
                t10 = (t10 << 1);
                t10 = (t10 | t14);
                t10 = (t10 << 8);
                t10 = (t10 + t9);
                t12 = (*(int *)((((int)stk + 0) + t7)));
                t7 = (FUN_8c0efbc0(t10, t11, t12));
                t9 = 0x180;
                t18 = (t18 + 0x1);
                t17 = (t17 + t9);
                if ((int)t18 >= (int)t0) {
                    break;
                }
            }
        } else {
            t34 = t8;
            t36 = t10;
            t37 = t11;
            t38 = t12;
            t39 = t13;
        }
        t8 = t34;
        t9 = (*(int *)(((int)stk + 4)));
        t10 = t36;
        t11 = t37;
        t12 = t38;
        t13 = t39;
        t16 = (t16 + 0x1);
        t15 = (t15 + t9);
    }
    return t7;
}

int FUN_8c10a3e8(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[4];
    register int t0;
    register int t1;
    register int t2;
    register int t43;
    register int t37;
    register int t6;
    register int t31;
    register int t9;
    register int t11;
    register int t12;
    register int t14;
    register int t32;

    *(unsigned int *)(((int)stk + 12)) = a6;
    t0 = vmsfs_diskfree(a4, 0x0);
    t1 = vmsfs_fgetsize(a4, a5);
    t2 = t0;
    if ((int)t1 > 0) {
        t2 = (t0 + t1);
    }
    t43 = t2;
    if ((int)t2 >= 0) {
        t37 = 0xFFFFFF04;
        if ((unsigned int)t2 < (unsigned int)a7) {
        } else {
            if ((0x80000000 & a9) != 0) {
                *(int *)((int)stk + 4) = a9;
                *(int *)((int)stk + 0) = a8;
                t32 = (FUN_8c10a4f8(a4, a5, (*(int *)(((int)stk + 12))), a7, a8, a9));
            } else {
                t6 = FUN_8c107c66(a4, a5, a8, ((int)stk + 8));
                t31 = t6;
                if ((int)t6 >= 0) {
                    *(unsigned char *)(((*(int *)(((int)stk + 8))) + 0x1)) = a9;
                    t11 = *(int *)(((int)stk + 12));
                    *(unsigned int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x30)) = 0x1;
                    t9 = *(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x4));
                    *(unsigned int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x34)) = ((*(int *)((((((t9 << 2) + t9) << 2) << 2) + 0x8C1203EC))) + a7);
                    if ((unsigned int)0x0 < (unsigned int)a7) {
                        t12 = 0x0;
                        for (;;) {
                            t14 = FUN_8c108092((*(int *)(((int)stk + 8))), t11);
                            if ((int)t14 >= 0) {
                                t12 = (t12 + 0x1);
                                t11 = (t11 + 0x200);
                                if ((unsigned int)t12 >= (unsigned int)a7) {
                                    break;
                                }
                                continue;
                            }
                            vmsfs_fclose((*(int *)(((int)stk + 8))), 0x0);
                            return t14;
                        }
                    }
                    vmsfs_fclose((*(int *)(((int)stk + 8))), 0x0);
                    t31 = 0x0;
                }
                t32 = t31;
            }
            t37 = t32;
        }
        t43 = t37;
    }
    return t43;
}

float FUN_8c085cc0(int a4, float f4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u9;
    register float u10;
    register float u11;

    t1 = 0x8C175708;
    if (((*(int *)0x8C1756EC) & 0x8) != 0) {
        t1 = 0x8C1756F0;
    }
    u2 = *(float *)((t1 + 0x0));
    u3 = (((struct o4_float *)(t1))->v);
    u4 = (((struct oC_float *)(t1))->v);
    u5 = (((struct o10_float *)(t1))->v);
    u6 = u4;
    u6 = u6 + u5 * ((u3 - u2));
    u7 = (((struct o8_float *)(t1))->v);
    t1 = *(int *)(((int)_builtin_get_gbr() + 44));
    t2 = *(int *)(((int)_builtin_get_gbr() + 52));
    if ((unsigned int)(t1 + 0x8) < (unsigned int)((((a4 << 1) + a4) << 2) + (t1 + 0x8))) {
        t3 = 0x8C1756EC;
        t4 = a4;
        t5 = (t1 + 0x8);
        t6 = t2;
        u8 = u6;
        u9 = (u3 - u2);
        for (;;) {
            u10 = *(float *)((t5 + 0x0));
            t2 = (int)u4;
            if (u2 > u10) {
            } else {
                if (u3 > u10) {
                    u9 = u4;
                    u11 = u9;
                    u11 = u11 + u5 * ((u10 - u2));
                    u9 = u11;
                    t7 = (int)u9;
                } else {
                    t8 = 0xFF;
                    if (u7 > u10) {
                        t8 = (int)u6;
                    }
                    t7 = t8;
                }
                t2 = t7;
            }
            t7 = (0xFF - t2);
            if ((((*(int *)(((int)_builtin_get_gbr() + 28))) & 0x8) == 0) && (t4 = 0x8C178324, u0 = *(float *)0x8C085E84, u9 = u0, t0 = *(int *)((t4 + 0x0)), t3 = t0, u1 = *(float *)((t3 + 0x0)), u8 = u1, u9 > u8)) {
                t8 = (*(int *)0x8C178324);
                t9 = 0xFF;
                t9 = (t9 - t2);
                u9 = (*(float *)((t8 + 0x0)));
                u9 = (u9 * 255.0f);
                t8 = (int)u9;
                t2 = t8;
                if ((int)t9 < (int)t8) {
                    t2 = t9;
                }
                t7 = t2;
            }
            t5 = (t5 + 0xC);
            *(unsigned char *)((t6 + 0x3)) = t7;
            t6 = (t6 + 0x4);
            if ((unsigned int)t5 >= (unsigned int)((((a4 << 1) + a4) << 2) + (t1 + 0x8))) {
                break;
            }
        }
    }
    return u5;
}

int FUN_8c09b1e6(int a4, int a5, int a6)
{
    register int t3;
    register int t4;
    register int t0;
    register int t1;
    register int t2;
    register float u5;
    register float u6;
    register float u7;

    t3 = a6;
    t4 = 0x0;
    for (;;) {
        if ((int)t4 >= (int)a4) {
            break;
        }
        t3 = 0x68;
        t0 = 0x2E;
        t1 = (t4 * t3);
        t1 = (t1 + a5);
        t0 = (*(short *)((t1 + t0)));
        t3 = (((t0 == 99)) ? 1 : 0);
        t3 = (t3 - 1);
        t3 = (-t3);
        t3 = (unsigned char)t3;
        if (t3 != 0) {
            t0 = 0x8C09B300;
            u5 = 0.0f;
            u7 = (*(float *)((t0 + 0x0)));
            t0 = 0x30;
            u6 = (*(float *)((t1 + t0)));
            u6 = (u6 + u7);
            if (u6 > u5) {
                u6 = u7;
                u7 = (*(float *)((t1 + t0)));
                u7 = (u7 + u6);
            } else {
                u6 = (*(float *)((t1 + t0)));
                u6 = (-u6);
                u7 = u6;
                u7 = (u7 + u5);
            }
            t0 = 0x8C09B304;
            u6 = (*(float *)((t0 + 0x0)));
            if (u6 > u7) {
                t0 = 0x8C09B300;
                u7 = (*(float *)((t0 + 0x0)));
                t0 = 0x34;
                u6 = (*(float *)((t1 + t0)));
                u6 = (u6 + u7);
                u7 = 0.0f;
                if (u6 > u7) {
                    t0 = 0x8C09B300;
                    u6 = (*(float *)((t0 + 0x0)));
                    t0 = 0x34;
                    u7 = (*(float *)((t1 + t0)));
                } else {
                    u7 = (*(float *)((t1 + t0)));
                    u6 = 0.0f;
                    u7 = (-u7);
                }
                u7 = (u7 + u6);
                t0 = 0x8C09B304;
                u6 = (*(float *)((t0 + 0x0)));
                if (u6 > u7) {
                    t0 = 0x8C09B300;
                    u7 = (*(float *)((t0 + 0x0)));
                    t0 = 0x38;
                    u6 = (*(float *)((t1 + t0)));
                    u6 = (u6 + u7);
                    u7 = 0.0f;
                    if (u6 > u7) {
                        t0 = 0x8C09B300;
                        u6 = (*(float *)((t0 + 0x0)));
                        t0 = 0x38;
                        u7 = (*(float *)((t1 + t0)));
                    } else {
                        u7 = (*(float *)((t1 + t0)));
                        u6 = 0.0f;
                        u7 = (-u7);
                    }
                    u7 = (u7 + u6);
                    t0 = 0x8C09B304;
                    u6 = (*(float *)((t0 + 0x0)));
                    if (u6 > u7) {
                        t2 = 0x1;
                    } else {
                        t2 = 0x0;
                    }
                } else {
                    t2 = 0x0;
                }
            } else {
                t2 = 0x0;
            }
            t2 = (unsigned char)t2;
            if (t2 != 0) {
                t0 = 0x2E;
                t3 = 0x63;
                *(unsigned short *)((t1 + t0)) = t3;
            }
        }
        t4 = (t4 + 0x1);
    }
    return t0;
}

int FUN_8c07a6a0(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13)
{
    register int t3;
    register int t10;

    if ((*(int *)0x8C0CCD50) != 0) {
        t3 = (FUN_8c020730(0x38));
    } else {
        t3 = (FUN_8c020624(0x38));
    }
    if (t3 != 0) {
        *(unsigned int *)((t3 + 0x4)) = 0x32;
        *(unsigned int *)((t3 + 0x0)) = 0x0;
        *(unsigned int *)((t3 + 0x8)) = a4;
        *(unsigned int *)((t3 + 0xC)) = a5;
        *(unsigned int *)((t3 + 0x10)) = a6;
        *(unsigned int *)((t3 + 0x14)) = a7;
        *(unsigned int *)((t3 + 0x18)) = a8;
        *(unsigned int *)((t3 + 0x1C)) = a9;
        (((struct o20_ushort *)(t3))->v) = ((short)(a10 >> 0));
        (((struct o22_ushort *)(t3))->v) = ((short)(a11 >> 0));
        *(unsigned int *)((t3 + 0x24)) = a12;
        (((struct o28_ushort *)(t3))->v) = ((short)(a13 >> 0));
        (((struct o34_uchar *)(t3))->v) = 0x77;
        if ((*(int *)0x8C0CCD50) != 0) {
            t10 = (FUN_8c020730(((*(int *)((t3 + 0x4))) + 0x4)));
        } else {
            t10 = (FUN_8c020624(((*(int *)((t3 + 0x4))) + 0x4)));
        }
        *(unsigned int *)((t3 + 0x30)) = t10;
        if (t10 == 0) {
            return 0x0;
        }
        return t3;
    }
    return 0x0;
}

int FUN_8c091edc(int a4)
{
    int t0;
    register int t1;

    if (((((struct o0_short *)0x8C0D35A4)->v)) == 0) {
        *(unsigned int *)0x8C317220 = 0x1001;
        return 0x7FFF;
    }
    if (((int)(short)a4 >= 0) && ((int)(short)a4 <= (int)0xB)) {
        if (((unsigned short)((((struct oC_short *)0x8C0D35A4)->v)) & ((int)0x1 << (int)(short)a4)) == 0) {
            *(unsigned int *)0x8C317220 = 0x1002;
            return 0x7FFF;
        }
        if (((int)(unsigned short)(*(short *)(((0xE + (*(int *)((0x8C317254 + ((short)a4 << 2))))) + 0x0))) >= (int)0x2) && (t0 = *(int *)((0x8C317254 + ((short)a4 << 2))), t1 = *(int *)((t0 + 0x0)), (t1 & 0x2) != 0)) {
            t0 = *(short *)(((0xC + (*(int *)((0x8C317254 + ((short)a4 << 2))))) + 0x0));
            t1 = (t0 - 1);
            if ((int)(short)(t0 - 1) < 0) {
                t1 = ((t0 - 1) + ((((struct o14_short *)0x8C0D35A4)->v)));
            }
            if ((0x2 & (*(int *)((((*(int *)((((short)a4 << 2) + 0x8C317284))) + ((((short)t1 << 1) + (short)t1) << 2)) + 0x0)))) == 0) {
                return 0x7FFE;
            }
            return 0x7FFD;
        }
        return 0x7FFD;
    }
    *(unsigned int *)0x8C317220 = 0x1005;
    return 0x7FFF;
}

int FUN_8c09209c(int a4)
{
    int t0;
    register int t1;

    if (((((struct o0_short *)0x8C0D35A4)->v)) == 0) {
        *(unsigned int *)0x8C317220 = 0x1001;
        return 0x7FFF;
    }
    if (((int)(short)a4 >= 0) && ((int)(short)a4 <= (int)0xB)) {
        if (((unsigned short)((((struct oC_short *)0x8C0D35A4)->v)) & ((int)0x1 << (int)(short)a4)) == 0) {
            *(unsigned int *)0x8C317220 = 0x1002;
            return 0x7FFF;
        }
        if (((int)(unsigned short)(*(short *)(((0xE + (*(int *)((0x8C317254 + ((short)a4 << 2))))) + 0x0))) >= (int)0x2) && (t0 = *(int *)((0x8C317254 + ((short)a4 << 2))), t1 = *(int *)((t0 + 0x0)), (t1 & 8) != 0)) {
            t0 = *(short *)(((0xC + (*(int *)((0x8C317254 + ((short)a4 << 2))))) + 0x0));
            t1 = (t0 - 1);
            if ((int)(short)(t0 - 1) < 0) {
                t1 = ((t0 - 1) + ((((struct o14_short *)0x8C0D35A4)->v)));
            }
            if (((*(int *)((((*(int *)((((short)a4 << 2) + 0x8C317284))) + ((((short)t1 << 1) + (short)t1) << 2)) + 0x0))) & 8) == 0) {
                return 0x7FFE;
            }
            return 0x7FFD;
        }
        return 0x7FFD;
    }
    *(unsigned int *)0x8C317220 = 0x1005;
    return 0x7FFF;
}

int FUN_8c054730(int a4)
{
    register int t18;
    register int t3;

    if ((*(int *)0x8C0CCD50) != 0) {
        t3 = (FUN_8c020730(0x10));
    } else {
        t3 = (FUN_8c020624(0x10));
    }
    *(unsigned int *)((t3 + 0x0)) = a4;
    *(unsigned int *)((t3 + 0x4)) = 0x0;
    *(unsigned int *)((t3 + 0x8)) = 0x0;
    *(unsigned int *)((t3 + 0xC)) = 0x0;
    if ((*(int *)((t3 + 0x4))) != 0) {
        *(unsigned int *)(((*(int *)((t3 + 0x4))) + 0x8)) = (*(int *)((t3 + 0x8)));
    }
    if ((*(int *)((t3 + 0x8))) != 0) {
        *(unsigned int *)(((*(int *)((t3 + 0x8))) + 0x4)) = (*(int *)((t3 + 0x4)));
    }
    if ((*(int *)((t3 + 0xC))) != 0) {
        t18 = *(int *)((t3 + 0xC));
        *(unsigned int *)((t18 + 0x8)) = ((*(int *)((t18 + 0x8))) - 1);
        if ((*(int *)(((*(int *)((t3 + 0xC))) + 0x0))) == t3) {
            *(unsigned int *)(((*(int *)((t3 + 0xC))) + 0x0)) = (*(int *)((t3 + 0x4)));
        }
        if ((*(int *)(((*(int *)((t3 + 0xC))) + 0x4))) == t3) {
            *(unsigned int *)(((*(int *)((t3 + 0xC))) + 0x4)) = (*(int *)((t3 + 0x8)));
        }
    }
    *(unsigned int *)((t3 + 0x4)) = 0x0;
    *(unsigned int *)((t3 + 0x8)) = 0x0;
    *(unsigned int *)((t3 + 0xC)) = 0x0;
    *(unsigned int *)((t3 + 0x4)) = 0x0;
    *(unsigned int *)((t3 + 0x8)) = ((((struct o4_int *)0x8C157F80)->v));
    *(unsigned int *)((t3 + 0xC)) = 0x8C157F80;
    if (((((struct o0_int *)0x8C157F80)->v)) == 0) {
        (((struct o0_uint *)0x8C157F80)->v) = t3;
    } else {
        *(unsigned int *)((((((struct o4_int *)0x8C157F80)->v)) + 0x4)) = t3;
    }
    (((struct o4_uint *)0x8C157F80)->v) = t3;
    (((struct o8_uint *)0x8C157F80)->v) = (((((struct o8_int *)0x8C157F80)->v)) + 0x1);
    return 0x1CC;
}

int FUN_8c0a3440(int a4)
{
    register int t0;
    register int t1;

    t0 = *(signed char *)0x8C0D42E4;
    if ((*(short *)0x8C0D434A) == 0) {
        ERM_fn_vUpdateLastError(0x1, t0, 0x0, 0x2, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C33CC, 0x20B);
        t1 = 0x7FFF;
    } else {
        if ((int)(short)a4 >= (int)0x10) {
            ERM_fn_vUpdateLastError(0x1, t0, 0x0, 0x5, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C33CC, 0x210);
            t1 = 0x7FFF;
        } else {
            if ((*(short *)((((((((short)a4 << 2) << 1) + (short)a4) << 2) + 0x8C31BE6C) + 0x2))) == 0) {
                ERM_fn_vUpdateLastError(0x1, t0, 0x0, 0x5, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C33CC, 0x215);
                t1 = 0x7FFF;
            } else {
                if ((int)(*(short *)((((((((short)a4 << 2) << 1) + (short)a4) << 2) + 0x8C31BE6C) + 0x0))) > (int)0x2) {
                    ERM_fn_vUpdateLastError(0x1, t0, 0x0, 0x6, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C33CC, 0x21A);
                    t0 = 0x7FFF;
                } else {
                    *(unsigned short *)((((((((short)a4 << 2) << 1) + (short)a4) << 2) + 0x8C31BE6C) + 0x2)) = 0x1;
                    *(unsigned int *)((((((((short)a4 << 2) << 1) + (short)a4) << 2) + 0x8C31BE6C) + 0x4)) = 0x0;
                    *(unsigned int *)((((((((short)a4 << 2) << 1) + (short)a4) << 2) + 0x8C31BE6C) + 0x8)) = 0x0;
                    *(unsigned int *)((((((((short)a4 << 2) << 1) + (short)a4) << 2) + 0x8C31BE6C) + 0xC)) = 0x0;
                    *(unsigned int *)((((((((short)a4 << 2) << 1) + (short)a4) << 2) + 0x8C31BE6C) + 0x10)) = 0x0;
                    *(unsigned int *)((((((((short)a4 << 2) << 1) + (short)a4) << 2) + 0x8C31BE6C) + 0x14)) = 0x0;
                    *(unsigned int *)((((((((short)a4 << 2) << 1) + (short)a4) << 2) + 0x8C31BE6C) + 0x18)) = 0x0;
                    t0 = 0x0;
                }
                t1 = t0;
            }
        }
    }
    return t1;
}

int FUN_8c0e9ea4(int a4, int a5, int a6, int a7)
{
    int stk[18];
    register int t0;
    register int t1;
    register int t29;
    register int t4;
    register int t10;
    register int t11;
    register int t21;
    register int t23;

    *(unsigned int *)(((int)stk + 40)) = a5;
    *(unsigned int *)(((int)stk + 36)) = a6;
    t0 = (((struct o4EC_int *)(((0x24F4 + a4) + 0xEF4)))->v);
    t1 = FUN_8c10314a(a4, t0, (((int)stk + 16) + 0x1C), a7);
    t29 = t1;
    if (t1 != 0) {
    } else {
        *(int *)((int)stk + 12) = (((int)stk + 16) + 0x10);
        *(int *)((int)stk + 8) = (((int)stk + 12) + 0x4);
        *(int *)((int)stk + 4) = (((int)stk + 8) + 0xC);
        FUN_8c1032f4(a4, t0, (((int)stk + 4) + 0x14), (((int)stk + 4) + 0x18), (((int)stk + 8) + 0xC), (((int)stk + 12) + 0x4), (((int)stk + 16) + 0x10));
        *(int *)((int)stk + 0) = (((int)stk + 4) + 0xC);
        t4 = FUN_8c0e9f8c(a4, (((int)stk + 0) + 0x2C), (*(int *)(((int)stk + 32))), (((int)stk + 0) + 0x14), (((int)stk + 4) + 0xC));
        if (t4 != 0) {
            t29 = (FUN_8c0eab2e(a4, t4));
        } else {
            t10 = *(int *)(((int)stk + 48));
            t11 = *(int *)(((int)stk + 44));
            if ((*(int *)(((int)stk + 16))) != 0) {
                *(unsigned int *)(((*(int *)(((int)stk + 36))) + 0x0)) = ((*(int *)(((int)stk + 16))) - t11);
            } else {
                *(unsigned int *)(((*(int *)(((int)stk + 36))) + 0x0)) = t10;
            }
            *(unsigned int *)(((*(int *)(((int)stk + 40))) + 0x0)) = t11;
            t21 = (*(int *)(((int)stk + 16)));
            *(int *)((int)stk + 12) = t21;
            t23 = (*(int *)(((int)stk + 20)));
            *(int *)((int)stk + 8) = t23;
            FUN_8c103344(a4, t0, (*(int *)(((int)stk + 24))), (*(int *)(((int)stk + 28))), t23, t21);
            t29 = 0x0;
        }
    }
    return t29;
}

int FUN_8c0face0(int a4, int a5, int a6, int a7)
{
    register int t47;
    register int t4;

    t47 = 0x7;
    if (a5 == 0) {
    } else {
        t47 = 0x9;
        if ((unsigned int)(*(int *)((a5 + 0x0))) < (unsigned int)0x90) {
        } else {
            t4 = *(int *)((a5 + 0x0));
            if ((unsigned int)a4 < (unsigned int)0xA) {
                kmyMemCopy(a5, ((a4 * 0xD0) + 0x8C367154), t4);
            } else {
                kmyMemCopy(a5, 0x8C1201A8, t4);
                *(unsigned int *)((a5 + 0x0)) = t4;
                *(unsigned int *)((a5 + 0x4)) = (0x7 & a4);
                if ((a4 & 0x1) == 0) {
                    *(unsigned int *)((a5 + 0x18)) = ((unsigned int)((unsigned int)((unsigned int)a4 >> 8) >> 2) >> 2);
                    if ((0x7 & a4) == 2) {
                        (((struct o50_uint *)(a5))->v) = 0x8;
                        (((struct o54_uint *)(a5))->v) = 0x6;
                        (((struct o68_uint *)(a5))->v) = 0x1;
                        (((struct o84_uint *)(a5))->v) = 0x3;
                        if (t4 == 0xD0) {
                            (((struct o90_uint *)(a5))->v) = 0x8;
                            (((struct o94_uint *)(a5))->v) = 0x6;
                            (((struct oA8_uint *)(a5))->v) = 0x1;
                            (((struct oC4_uint *)(a5))->v) = 0x3;
                        }
                    }
                    if ((0x7 & a4) == 4) {
                        (((struct o50_uint *)(a5))->v) = 0x8;
                        (((struct o54_uint *)(a5))->v) = 0x6;
                        if (t4 == 0xD0) {
                            (((struct o90_uint *)(a5))->v) = 0x8;
                            (((struct o94_uint *)(a5))->v) = 0x6;
                        }
                    }
                } else {
                    *(unsigned int *)((a5 + 0x2C)) = (((unsigned int)a4 >> 16) << 29);
                }
            }
            t47 = 0x0;
        }
    }
    return t47;
}

int FUN_8c0a11a0(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = FUN_8c0a04aa();
    if ((*(int *)(((((a4 << 2) << 2) + 0x8C31B984) + 0x0))) != 0) {
        t1 = *(int *)(((((a4 << 2) << 2) + 0x8C31B984) + 0x0));
        t2 = *(int *)(((((a4 << 2) << 2) + 0x8C31B984) + 0x8));
        if (t1 != 0) {
            if (t1 != 1) {
                if (t1 != 2) {
                    
                } else {
                    *(unsigned int *)((t2 + 0x4)) = 0x0;
                    (((struct o4_uint *)0x8C0D4224)->v) = (((((struct o4_int *)0x8C0D4224)->v)) - 1);
                    (((struct o8_uint *)0x8C0D4224)->v) = (((((struct o8_int *)0x8C0D4224)->v)) - 1);
                    *(unsigned int *)(((((a4 << 2) << 2) + 0x8C31B984) + 0x0)) = 0x0;
                    FUN_8c099a7c(t2, 0x1);
                }
            } else {
                FUN_8c110c94((*(int *)((t2 + 0x0))));
                *(unsigned int *)((t2 + 0x4)) = 0x4;
                (((struct oF4_uint *)(t2))->v) = (*(int *)0x8C0C3358);
                (((struct o0_uint *)0x8C0D4224)->v) = (((((struct o0_int *)0x8C0D4224)->v)) - 1);
                (((struct o8_uint *)0x8C0D4224)->v) = (((((struct o8_int *)0x8C0D4224)->v)) - 1);
                *(unsigned int *)(((((a4 << 2) << 2) + 0x8C31B984) + 0x0)) = 0x0;
                FUN_8c099a7c(t2, 0x1);
            }
            FUN_8c0a04aa();
            t2 = (((struct o14_int *)0x8C0D4224)->v);
            if (t2 == 1) {
                return FUN_8c0a1e7a();
            }
            return t2;
        }
        return t1;
    }
    return t0;
}

int fmMngReadSctAllData(int a4)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;

    t2 = *(int *)((a4 + 0xC));
    t3 = *(int *)((a4 + 0x4));
    t4 = FUN_8c0f4f10(t3, t2, 0x40);
    t5 = 0xFFFFFFFF;
    if (t4 != -1) {
        t4 = *(int *)((a4 + 0x14));
        t6 = FUN_8c0f4f10((t3 + ((((t4 + 0x1) << 2) << 2) << 2)), (((((t4 + 0x1) << 2) << 2) << 2) + t2), ((((*(int *)((a4 + 0x18))) << 2) << 2) << 2));
        t7 = 0xFFFFFFFF;
        if (t6 != -1) {
            t6 = fmMngBit2Num((((((t4 + 0x1) << 2) << 2) << 2) + t2), (*(int *)((a4 + 0x18))));
            *(unsigned int *)((a4 + 0x10)) = t6;
            t4 = 0xFFFFFFFA;
            if ((*(short *)((a4 + 0x2))) == 0) {
                t8 = 0x0;
                if ((int)t6 > 0) {
                    t9 = (t3 + 0x40);
                    t3 = t6;
                    for (;;) {
                        t6 = FUN_8c0f4f10(t9, (a4 + 0x34), 0x40);
                        if (t6 == -1) {
                            break;
                        }
                        if ((unsigned short)((((struct o34_short *)(a4))->v)) != 0xFFFF) {
                            t6 = fmcalccrc(0x3E, (a4 + 0x34));
                            if (((unsigned short)((((struct o3E_short *)((a4 + 0x34)))->v)) == (unsigned short)t6) && (t0 = (((struct o34_short *)(a4))->v), t1 = *(int *)((a4 + 0x14)), (int)(unsigned short)t0 < (int)t1)) {
                                fmMngMcpy4((a4 + 0x34), ((((((unsigned short)((((struct o34_short *)(a4))->v)) + 0x1) << 2) << 2) << 2) + t2), 0x40);
                            }
                            t3 = (t3 - 1);
                            t9 = (t9 + 0x40);
                            if ((int)t3 <= 0) {
                                return 0x0;
                            }
                            continue;
                        }
                        return 0x0;
                    }
                    t8 = 0xFFFFFFFF;
                }
                t4 = t8;
            }
            t7 = t4;
        }
        t5 = t7;
    }
    return t5;
}

int FUN_8c017e80(void)
{
    register int t0;

    t0 = *(signed char *)0x8C157DBC;
    if ((unsigned char)t0 != 2) {
        if ((unsigned char)t0 != 6) {
            if ((unsigned char)t0 != 8) {
                ERM_fn_vClearLastError();
                return (ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0CC63C), 0x0, 0x12, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BDD84, 0x303));
            }
            FUN_8c05c760();
            return FUN_8c052800(0x7);
        }
        if ((*(signed char *)0x8C0CED42) != 0) {
            FUN_8c05a648();
        } else {
            *(unsigned char *)0x8C0CED42 = 0x1;
        }
        fn_vDesInitLevelLoop();
        t0 = FUN_8c052ac0();
        FUN_8c0529d6(t0);
        return FUN_8c052800(0x5);
    }
    fn_vDesInitLevelLoop();
    return FUN_8c04e640();
}

int FUN_8c104b34(int a4, int a5, int a6, int a7)
{
    int stk[10];
    register int t0;
    register int t2;
    register int t4;
    register int t5;
    register int t7;
    register int t9;
    register int t12;
    register int t13;
    register int t15;
    register int t24;
    register int t27;
    register int t35;
    int t8;

    t0 = *(int *)((a4 + 0x8));
    t2 = *(int *)((a4 + 0x4));
    t4 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t0 + 0x0))) + 0x18)))))(t0, 0x1, 0x1000, (((int)stk + 0) + 0xC), *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t5 = *(int *)(((int)stk + 16));
    if ((int)t5 >= (int)0x10) {
        t7 = FUN_8c113452(t2, (*(int *)(((int)stk + 12))), t5);
        if ((t7 != 0) && (t8 = *(int *)(((int)stk + 16)), (int)t7 <= (int)t8)) {
            t9 = FUN_8c113560(t2);
            if (t9 == 4) {
                *(unsigned char *)((a4 + 0x3)) = 0x1;
            }
            t12 = FUN_8c113560(t2);
            if (t12 == 2) {
                t13 = *(int *)(((int)stk + 16));
                *(unsigned int *)(((int)stk + 0)) = t13;
                t15 = 0x40;
                if ((int)t13 < (int)0x40) {
                    t15 = (*(int *)(((int)stk + 0)));
                }
                FUN_0c187a88((a4 + 0x58), (*(int *)(((int)stk + 12))), t15);
            }
            FUN_8c0ffb7c((((int)stk + 0) + 0xC), t7, (((int)stk + 0) + 0xC), (((int)stk + 0) + 0x4));
            t24 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t0 + 0x0))) + 0x20)))))(t0, 0x0, (((int)stk + 0) + 0xC), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
            t27 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t0 + 0x0))) + 0x1C)))))(t0, 0x1, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
            *(unsigned char *)((a4 + 0x1)) = 0x2;
            t35 = 0x2;
        } else {
            t35 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t0 + 0x0))) + 0x1C)))))(t0, 0x1, (((int)stk + 0) + 0xC), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        }
    } else {
        t35 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t0 + 0x0))) + 0x1C)))))(t0, 0x1, (((int)stk + 0) + 0xC), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    }
    return t35;
}

void fn_vInsertDsgvarOneDsgVarInSAI(int a4, int a5, int a6)
{
    register int t0;

    if ((unsigned int)a5 < (unsigned int)0x18) {
        switch ((a5 << 1)) {
            case 0:
            {
                SAI_fn_bInsertBoolInTable(a4, 0x1, a6);
    return;
            }
            case 2:
            case 4:
            case 6:
            case 8:
            case 10:
            case 12:
            case 14:
            case 22:
            case 28:
            case 32:
            case 34:
            {
                t0 = FUN_8c03cc80(a5, 0x0);
                if (t0 != 1) {
                    if (t0 != 2) {
                        if (t0 != 4) {
                            SAI_fn_bInsertArrayInTable(a4, t0, a6);
    return;
                        }
                        FUN_8c05eb80(a4, a6);
    return;
                    }
                    FUN_8c05eb10(a4, a6);
    return;
                }
                SAI_fn_bInsertCharInTable(a4, a6);
    return;
            }
            case 16:
            case 18:
            case 24:
            case 26:
            case 30:
            {
                FUN_8c070a48(a4, a6);
    return;
            }
            case 20:
            {
                return;
            }
            default:
            {
                return;
            }
        }
    }
    t0 = FUN_8c03cc80(a5, 0x0);
    if (t0 != 1) {
        if (t0 != 2) {
            if (t0 != 4) {
                SAI_fn_bInsertArrayInTable(a4, t0, a6);
    return;
            }
            FUN_8c05eb80(a4, a6);
    return;
        }
        FUN_8c05eb10(a4, a6);
    return;
    }
    SAI_fn_bInsertCharInTable(a4, a6);
}

int FUN_8c0b650a(int a4, int a5, int a6)
{
    int stk[1];

    register int R0;
    register int R2;
    register int R3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    v0_1 = a4;
    v0_0 = a5;
    v0_4 = a6;
    *(unsigned int *)(((int)stk + 0)) = v0_0;
    *(unsigned int *)((v0_1 + 0xC)) = ((*(int *)((v0_1 + 0xC))) & 0xFFF7FFFF);
    v0_2 = (0x0);
    v0_0 = (0x0);
    v0_3 = (0x0);
    v0_1 = (v0_1);
    v0_4 = (v0_4);
    L_8C0B65A2:;
    if (((int)v0_2 < (int)(*(int *)(((int)stk + 0))))) goto L_8C0B6560;
    if ((v0_0 == 0)) goto L_8C0B65DC;
    if ((v0_3 == 0)) goto L_8C0B65DC;
    if ((((*(int *)((v0_3 + 0x28))) & 2) == 0)) goto L_8C0B65C2;
    v0_2 = FUN_8c090fb8(v0_3);
    R0 = ((unsigned char)v0_2);
    if (((unsigned char)v0_2 != 0)) goto L_8C0B65D4;
    L_8C0B65C2:;
    v0_2 = *(int *)((v0_0 + 0x28));
    R0 = (v0_2);
    if (((v0_2 & 2) == 0)) goto L_8C0B65DC;
    v0_0 = FUN_8c090fb8(v0_0);
    R0 = ((unsigned char)v0_0);
    if (((unsigned char)v0_0 == 0)) goto L_8C0B65DC;
    L_8C0B65D4:;
    *(unsigned int *)((v0_1 + 0xC)) = ((*(int *)((v0_1 + 0xC))) | 0x80000);
    L_8C0B65DC:;
    return R0;
    L_8C0B6560:;
    v0_5 = (((struct o2E_short *)(v0_4))->v);
    R0 = (v0_5);
    if (((unsigned char)(-((((v0_5 == 99)) ? 1 : 0) - 1)) == 0)) goto L_8C0B659E;
    if ((v0_3 != 0)) goto L_8C0B658A;
    v0_5 = FUN_8c090dac(v0_1, (v0_4 + 0x4));
    R0 = ((unsigned char)v0_5);
    if (((unsigned char)v0_5 == 0)) goto L_8C0B658A;
    v0_3 = (v0_4);
    L_8C0B658A:;
    if ((v0_0 != 0)) goto L_8C0B659E;
    v0_5 = FUN_8c090dec(v0_1, v0_4);
    R0 = ((unsigned char)v0_5);
    if (((unsigned char)v0_5 == 0)) goto L_8C0B659E;
    v0_0 = (v0_4);
    L_8C0B659E:;
    v0_2 = ((v0_2 + 0x1));
    v0_4 = ((v0_4 + 0x68));
    goto L_8C0B65A2;
}

int FUN_8c0d9738(int a4, int a5, int a6, int a7)
{
    int stk[6];
    register int t0;
    register float u7;
    register int t8;

    *(unsigned int *)(((int)stk + 4)) = a6;
    *(unsigned int *)(((int)stk + 0)) = a7;
    t0 = *(int *)((a4 + 0x34));
    FUN_8c0edf7e(t0, 0x8, 0x0);
    FUN_8c0edf7e(t0, 0x1, 0x1);
    FUN_8c0edf7e(t0, 0x0, 0x0);
    FUN_8c0edf7e(t0, 0x17, 0x4);
    u7 = (float)(((*(int *)(((int)stk + 4))) * (*(int *)(((int)stk + 0)))) * 0x3E8);
    t8 = (int)(u7 + 0.5f);
    if ((float)(int)(u7 + 0.5f) > (u7 + 0.5f)) {
        t8 = ((int)(u7 + 0.5f) - 1);
    }
    FUN_8c0edf7e(t0, 0x2D, t8);
    FUN_8c0edf7e(t0, 0x2C, t8);
    FUN_8c0edf7e(t0, 0x2A, t8);
    FUN_8c0edf7e(t0, 0xE, 0x1);
    return FUN_8c0eb8fa(t0, 0x5, 0x0);
}

int FUN_8c0901c6(int a4)
{
    register int t3;

    if ((*(int *)0x8C0CCD50) != 0) {
        t3 = (FUN_8c020730(0x10));
    } else {
        t3 = (FUN_8c020624(0x10));
    }
    if (t3 == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0CF3BC), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C2F80, 0xF8);
    }
    FUN_8c020c08(t3, 0x0, 0x10);
    *(float *)((t3 + 0x0)) = 0.0f;
    (((struct o4_float *)(t3))->v) = 0.0f;
    (((struct o8_float *)(t3))->v) = 0.0f;
    (((struct oC_float *)(t3))->v) = 0.0f;
    *(unsigned int *)((a4 + 0x0)) = t3;
    return 0xC;
}

int FUN_8c0e11ce(int a4, int a5, int a6, int a7)
{
    register int t1;

    (((struct o0_uint *)0x8C3402E8)->v) = (a4 & 0xFFFF0000);
    (((struct o4_uint *)0x8C3402E8)->v) = 0x8C11C170;
    (((struct o8_uint *)0x8C3402E8)->v) = 0x8C11C1CC;
    t1 = 0x800000;
    if (((((struct o0_int *)0x8C3402E8)->v)) == 0x10000) {
        t1 = 0x1000000;
    }
    *(unsigned int *)0x8C340AE0 = t1;
    kmyInitializeDriver(a4, a5, a6, a7);
    FUN_8c0dced8();
    FUN_8c0dd580(0x8, 0x8C0E11BC, 0x8C340C44);
    FUN_8c0dd580(0xB, 0x8C0E11C0, 0x8C340C4C);
    kmyRegisterPALEXTCallback(0x8C0E11C6);
    kmyInitializeHardware(a4);
    FUN_8c0de778();
    (((struct o10_uint *)0x8C340C28)->v) = 0xF;
    (((struct oC_uint *)0x8C340C28)->v) = 0x28;
    (((struct o8_uint *)0x8C340C28)->v) = 0x0;
    (((struct o4_uint *)0x8C340C28)->v) = 0x0;
    kmyInitializeInterrupt();
    kmyConnectInterrupt(0x1E, 0x8C0E11A0, 0x0);
    kmyConnectInterrupt(0x1A, 0x8C0E11AE, 0x0);
    kmyInitDMADevice();
    kmyEnableInterrupt();
    kmyInitializeTA(0x8C340ABC);
    (((struct o0_uint *)0x8C340C28)->v) = 0x0;
    return 0x0;
}

int FUN_8c03ec98(int a4, int a5, int a6, int a7, int a8)
{
    register float u0;
    register float u1;
    float u2;
    register float u3;
    register float u4;
    float u5;
    float u6;

    u0 = *(float *)((a5 + 0x0));
    u1 = *(float *)((a4 + 0x0));
    u2 = *(float *)((a8 + 0x0));
    u3 = *(float *)((a6 + 0x0));
    u4 = *(float *)((a7 + 0x0));
    u5 = (u1 + u0);
    u6 = u1;
    if (u0 > 0.0f) {
        u5 = u1;
        u6 = (u1 + u0);
    }
    if (((u5 > u3) && ((u5 > u4) && (u5 > u2))) || ((u3 > u6) && ((u4 > u6) && (u2 > u6)))) {
        return 0x0;
    }
    u0 = (((struct o4_float *)(a5))->v);
    u1 = (((struct o4_float *)(a4))->v);
    u2 = (((struct o4_float *)(a8))->v);
    u3 = (((struct o4_float *)(a6))->v);
    u4 = (((struct o4_float *)(a7))->v);
    u5 = u1;
    u6 = (u1 + u0);
    if (u0 > 0.0f) {
        u5 = (u1 + u0);
        u6 = u1;
    }
    if (((u6 > u3) && ((u6 > u4) && (u6 > u2))) || ((u3 > u5) && ((u4 > u5) && (u2 > u5)))) {
        return 0x0;
    }
    u0 = (((struct o8_float *)(a5))->v);
    u1 = (((struct o8_float *)(a4))->v);
    u2 = (((struct o8_float *)(a8))->v);
    u3 = (((struct o8_float *)(a6))->v);
    u4 = (((struct o8_float *)(a7))->v);
    u5 = (u1 + u0);
    u6 = u1;
    if (u0 > 0.0f) {
        u5 = u1;
        u6 = (u1 + u0);
    }
    if (((u5 > u3) && ((u5 > u4) && (u5 > u2))) || ((u3 > u6) && ((u4 > u6) && (u2 > u6)))) {
        return 0x0;
    }
    return 0x1;
}

int FUN_8c0753b8(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    if (((((struct o4_int *)0x8C3097A4)->v)) != 0) {
        t0 = (int)((int)((unsigned short)(unsigned char)(*(signed char *)0x8C3097F4) * (unsigned short)(unsigned char)(*(signed char *)((((((struct o20_int *)0x8C3097A4)->v)) + 0xC)))) / (int)0x7F);
        t1 = t0;
        if (((((struct o8_int *)0x8C3097F0)->v)) == 1) {
            t1 = (int)((float)t0 * ((((struct o14_float *)0x8C3097F0)->v)));
        }
        t0 = FUN_8c07510a(t1);
        t1 = 0x64;
        if (((((struct o18_int *)0x8C3097A4)->v)) == 2) {
            t1 = (*(int *)0x8C0D0038);
        }
        t2 = (((struct o14_int *)0x8C3097A4)->v);
        t3 = (((struct o0_int *)0x8C3097A4)->v);
        if (t2 != 1) {
            t4 = t2;
            if (t2 != 2) {
            } else {
                sdPstmSetVol(t3, ((((struct o0_int *)0x8C3097F0)->v)), (signed char)t0, t1);
                t4 = (sdPstmSetVol(((((struct o0_int *)0x8C3097A4)->v)), ((*(signed char *)0x8C3097F0) + 0x1), (signed char)t0, t1));
            }
            t2 = t4;
        } else {
            t2 = (sdPstmSetVol(t3, ((((struct o0_int *)0x8C3097F0)->v)), (signed char)t0, t1));
        }
        (((struct o4_uint *)0x8C3097A4)->v) = 0x0;
        t0 = t2;
    }
    return t0;
}

int FUN_8c086830(int a4, int a5, float f4)
{
    int stk[4];
    int t0;
    register float u1;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u10;
    register float u11;
    register float u12;
    register float u13;
    register float u14;

    t0 = *(int *)((a4 + 0x4));
    if ((t0 != 1) && (t0 != 4)) {
        if ((t0 != 2) && (t0 != 3)) {
            if (t0 != 5) {
                return 0x1;
            }
            *(unsigned int *)(((int)stk + 0)) = (a4 + 0x7C);
            u1 = (((struct oDC_float *)(a4))->v);
            FUN_8c070352((((int)stk + 0) + 0x4), a5, (a4 + 0x7C));
            u3 = *(float *)(((int)stk + 4));
            u4 = *(float *)(((int)stk + 8));
            u5 = *(float *)(((int)stk + 12));
            u6 = (u4 * u4);
            u6 = u6 + u3 * u3;
            u7 = u6;
            u7 = u7 + u5 * u5;
            if (!(((f4 + u1) * (f4 + u1)) > u7)) {
                return 0x0;
            }
            return 0x1;
        }
        *(unsigned int *)(((int)stk + 0)) = (a4 + 0x7C);
        u8 = (((struct o8_float *)(a4))->v);
        FUN_8c070352((((int)stk + 0) + 0x4), a5, (a4 + 0x7C));
        u10 = *(float *)(((int)stk + 4));
        u11 = *(float *)(((int)stk + 8));
        u12 = *(float *)(((int)stk + 12));
        u13 = (u11 * u11);
        u13 = u13 + u10 * u10;
        u14 = u13;
        u14 = u14 + u12 * u12;
        if (!(((f4 + u8) * (f4 + u8)) > u14)) {
            return 0x0;
        }
        return 0x1;
    }
    return 0x1;
}

int FUN_8c09d8a0(int a4, int a5, int a6, int a7)
{
    int stk[4];
    register int t6;
    register int t8;
    register int t10;
    register int t11;
    register int t13;
    register int t14;
    register int t16;

    *(unsigned int *)(((int)stk + 0)) = a7;
    *(unsigned int *)(((int)stk + 4)) = ((*(int *)((a4 + 0x0))) - (*(int *)((a5 + 0x0))));
    *(unsigned int *)(((int)stk + 8)) = ((*(int *)((a4 + 0x4))) - (*(int *)((a5 + 0x4))));
    *(unsigned int *)(((int)stk + 12)) = ((*(int *)((a4 + 0x8))) - (*(int *)((a5 + 0x8))));
    t6 = FUN_8c0968da((((int)stk + 0) + 0x4));
    t8 = FUN_8c09e8e4((((int)stk + 0) + 0x4), (*(int *)(((int)stk + 0))));
    t10 = (int)((int)(t6 << 1) / (int)0x100);
    if (t10 == 0) {
        return 0x40;
    }
    if ((int)t8 <= (int)(-t6)) {
        return 0x0;
    }
    if ((int)t8 >= (int)t6) {
        return 0x7F;
    }
    t11 = (int)((int)t8 / (int)0x100);
    t13 = (int)((int)(((((t11 << 2) << 2) << 2) << 1) - t11) / (int)t10);
    t14 = (t13 + 0x40);
    if ((int)(t13 + 0x40) < 0) {
        t14 = 0x0;
    }
    t16 = t14;
    if ((int)t14 > (int)0x7F) {
        t16 = 0x7F;
    }
    return t16;
}

int gdFsReqRdPio(int a4, int a5, int a6)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    if ((a4 == 0) || (t0 = (((struct o4C_short *)(a4))->v), t0 == 0)) {
        return -10;
    }
    {
        if ((*(int *)(((*(int *)((a4 + 0x0))) + 0x1C))) == 0) {
            t0 = *(int *)((a4 + 0x14));
            t1 = *(int *)((a4 + 0x8));
            t2 = *(int *)((a4 + 0x10));
            if ((int)(t0 + t1) < (int)(t1 + t2)) {
                t3 = a5;
                if ((int)(a5 + (t0 + t1)) > (int)(t1 + t2)) {
                    t3 = ((t1 + t2) - (t0 + t1));
                }
                if (t3 == 0) {
                    *(unsigned int *)((a4 + 0x18)) = 0x0;
                    (((struct o50_ushort *)(a4))->v) = 0x1;
                } else {
                    t2 = _builtin_get_imask();
                    _builtin_set_imask(0xF);
                    t4 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)(((*(int *)((a4 + 0x0))) + 0xC))) + 0x4)))))((t0 + t1), t3, a6, 0x0);
                    if (t4 != 0) {
                        *(unsigned int *)((a4 + 0x3C)) = t4;
                        *(unsigned int *)((a4 + 0x1C)) = t3;
                        (((struct o50_ushort *)(a4))->v) = 0x2;
                        (((struct o4A_ushort *)(a4))->v) = 0x1;
                        (((struct o48_ushort *)(a4))->v) = 0x1;
                        *(unsigned int *)((a4 + 0x18)) = 0x0;
                        *(unsigned int *)(((*(int *)((a4 + 0x0))) + 0x1C)) = a4;
                        t0 = ((int (*)(void))(((((struct o40_int *)((*(int *)(((*(int *)((a4 + 0x0))) + 0xC)))))->v))))();
                    } else {
                        (((struct o50_ushort *)(a4))->v) = 0x1;
                    }
                    _builtin_set_imask(((unsigned int)(((t2 & 0xF) << 2) << 2) >> 4));
                    return (t4 != 0) ? t3 : 0;
                }
            } else {
                *(unsigned int *)((a4 + 0x18)) = 0x0;
                (((struct o50_ushort *)(a4))->v) = 0x1;
            }
        }
    }
    return 0;
}
