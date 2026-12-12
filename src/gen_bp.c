/* Straight-line functions with calls and guards (batch gen_bp): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o110_short { char p[0x110]; short v; };
struct o110_ushort { char p[0x110]; unsigned short v; };
struct o14_int { char p[0x14]; int v; };
struct o14_short { char p[0x14]; short v; };
struct o16C_uchar { char p[0x16C]; unsigned char v; };
struct o170_int { char p[0x170]; int v; };
struct o170_uint { char p[0x170]; unsigned int v; };
struct o18_int { char p[0x18]; int v; };
struct o184_float { char p[0x184]; float v; };
struct o1BC_float { char p[0x1BC]; float v; };
struct o1C0_float { char p[0x1C0]; float v; };
struct o1C4_float { char p[0x1C4]; float v; };
struct o204_int { char p[0x204]; int v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o208_int { char p[0x208]; int v; };
struct o24_int { char p[0x24]; int v; };
struct o25_uchar { char p[0x25]; unsigned char v; };
struct o28_int { char p[0x28]; int v; };
struct o2A8_uint { char p[0x2A8]; unsigned int v; };
struct o38_int { char p[0x38]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o50_int { char p[0x50]; int v; };
struct o54_int { char p[0x54]; int v; };
struct o58_float { char p[0x58]; float v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o68_int { char p[0x68]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_short { char p[0xC]; short v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oD0_float { char p[0xD0]; float v; };
struct oD78_uint { char p[0xD78]; unsigned int v; };
extern int FUN_0c187a88();
int FUN_8c0108a6(void);
int FUN_8c010940(void);
int FUN_8c011560(void);
int FUN_8c014d94(void);
int FUN_8c014e28(void);
int FUN_8c015212(int, int);
int FUN_8c0157d6(int);
int FUN_8c015e64(int, int, int, int);
int FUN_8c018400(int, int);
int FUN_8c020624(int);
int FUN_8c020730(int);
int FUN_8c020758(int);
int FUN_8c020778(void);
int FUN_8c020c08(int, int, int);
int FUN_8c032e90(int);
int FUN_8c032ee0(int);
int FUN_8c04395c(int);
int FUN_8c04398a(int);
int FUN_8c0470be(int, int, int, int);
int FUN_8c05a68e(int, int);
int FUN_8c05fd40(int, int);
int FUN_8c062980(int, int);
int FUN_8c064be0(int, int, int);
int FUN_8c07042a(int, int);
int FUN_8c072d20(int, int, int);
int FUN_8c075980(int, int, int);
int FUN_8c075e00(void);
int FUN_8c077d46(int);
int FUN_8c0807c0(void);
int FUN_8c086a2e(int);
int FUN_8c086a82(int, int);
int FUN_8c08c4a0(int);
int FUN_8c0968da(int);
int FUN_8c09e8e4(int, int);
int FUN_8c09ffde(int, int, int, int, int, int, int, int);
int FUN_8c0a00fc(int);
int FUN_8c0a468c(int);
int FUN_8c0af7a0(int);
int FUN_8c0cd272(void);
int FUN_8c0d06a2(void);
int FUN_8c0d0770(void);
int FUN_8c0d7160(void);
int FUN_8c0d71d8(void);
int FUN_8c0d72dc(void);
int FUN_8c0dd2e2(int);
int FUN_8c0dd514(int, int, int, int);
int FUN_8c0e1742(void);
int FUN_8c0e2a00(int);
int FUN_8c0e784c(int, int, int, int, int);
int FUN_8c0fdc10(int, int, int, int);
int FUN_8c107200(int, int, int);
int FUN_8c11499c(int, int);
int FUN_8c116c64(int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int _destructFiber(int, int);
int check_file_correct(int, int);
int direntry(int, int);
int fn_vInitEngineWhenInitApplication(void);
int gdFsGet1DirEnt(int, int);
int gdFsReadWG(int, int, int);
int kdGetDevice(int);
int kmiFLWCTRLCheckFinishPacket(int);
int kmiFLWCTRLCheckTimeOut(int, int, int);
int kmiFLWCTRLStartDMAEntry(int);
int kmiFLWCTRLStartDisplayEntry(int);
int kmiGuaranteeFFModeProcessOver(int, int);
int kmiWriteRegister(int, int);
int kmyRequestCallback(int);
int longjmp(int, int);
int pdVibIsReady(int);
int setjmp(int);
int syBtExit(void);
int thunk_FUN_8c0ddf56(void);
int thunk_FUN_8c0e4b50(void);
int thunk_FUN_8c10917e(int);
int vmsfs_unmount(int);
int vmsfs_write_retry(int, int, int);
int vmsio_isready(int);
int FUN_8c1084d4(int a4, int a5, int a6, int a7);
int FUN_0c0f4202(int a4, int a5, int a6);
int FUN_8c0219ea(int a4, int a5, int a6, int a7);
int FUN_8c0740d0(int a4, int a5, int a6, int a7);
int FUN_8c011792(void);
int kmiFLWCTRLRotateReadyQueue(int a4);
int FUN_8c074d9a(int a4, int a5, int a6, int a7);
int FUN_8c091fc6(int a4);
int FUN_8c0e7e1e(int a4);
int FUN_8c058fa6(int a4);
int FUN_8c058c2c(int a4);
int FUN_8c073be0(int a4, int a5);
int FUN_8c0def36(int a4, int a5);
int FUN_8c1149da(int a4, int a5, int a6, int a7);
int FUN_8c0dedb6(int a4);
int gdFsGetDirEnt(int a4, int a5, int a6, int a7);
int FUN_8c0e1b06(int a4, int a5, int a6);
int FUN_8c05be80(int a4, int a5, int a6, int a7);
int FUN_8c06be56(int a4);
int FUN_8c09d978(int a4, int a5, int a6);
int FUN_8c0b70c0(int a4, int a5, int a6, int a7, float f4, float f5, float f6);
int buFbrExecFiberServer(int a4);
int FUN_8c07823e(int a4, int a5);
int FUN_8c08421a(int a4, int a5, int a6);
int FUN_8c08e620(int a4);
int FUN_8c0f5adc(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c0601e0(int a4);
int FUN_8c0dcfe6(int a4, int a5);
int FUN_8c07a8d6(int a4, int a5, int a6, int a7);
int FUN_8c045ad8(void);
int vmsfs_rewrite_exec_file(int a4, int a5, int a6, int a7, int a8);

int FUN_0c0f4202(int a4, int a5, int a6)
{
    int stk[17];
    register int t0;
    register int t41;
    register int t1;
    register int t2;
    register int t3;
    int t5;
    register int t6;
    register int t12;
    register int t7;
    register int t18;
    register int t22;
    register int t25;
    register int t38;

    *(unsigned int *)(((int)stk + 0)) = a4;
    t0 = pdVibIsReady(a4);
    t41 = 0xFFFFFFFE;
    if (t0 == 0) {
    } else {
        if ((unsigned int)0x0 < (unsigned int)a6) {
            t1 = (((int)stk + 0) + 0x4);
            t2 = 0x0;
            t3 = a5;
            for (;;) {
                t5 = *(signed char *)((t3 + 0x1));
                *(unsigned char *)((t1 + 0x0)) = ((((unsigned char)(*(signed char *)((t3 + 0x0))) << 2) << 2) | (0x1 & t5));
                t6 = *(signed char *)((t3 + 0x2));
                t1 = (t1 + 0x1);
                t12 = t6;
                if (((unsigned char)t5 & 0x88) == 0) {
                    t7 = t6;
                    if ((signed char)t6 == 1) {
                        t7 = 0x2;
                    }
                    t12 = t7;
                    if ((signed char)t7 == -1) {
                        t12 = 0xFFFFFFFE;
                    }
                }
                t18 = (0x70 & (((signed char)t12 << 2) << 2));
                if ((int)(signed char)t12 > 0) {
                } else {
                    t18 = 0x0;
                    if ((int)(signed char)t12 < 0) {
                        t18 = (0x7 & (-(signed char)t12));
                    }
                }
                *(unsigned char *)((t1 + 0x0)) = (t18 | (0x88 & t5));
                t1 = (t1 + 0x1);
                *(unsigned char *)((t1 + 0x0)) = (*(signed char *)((t3 + 0x3)));
                t1 = (t1 + 0x1);
                t22 = t1;
                t1 = (t1 + 0x1);
                t25 = 0x0;
                if (((unsigned char)t5 & 0x88) != 0) {
                    t25 = (unsigned char)(*(signed char *)((t3 + 0x4)));
                }
                t2 = (t2 + 0x1);
                *(unsigned char *)((t22 + 0x0)) = t25;
                t3 = (t3 + 0x8);
                if ((unsigned int)t2 >= (unsigned int)a6) {
                    break;
                }
            }
        }
        t38 = FUN_8c0dd514((*(int *)(((int)stk + 0))), 0x100, (((int)stk + 0) + 0x4), a6);
        t41 = 0x0;
        if ((int)t38 < 0) {
            t41 = 0xFFFFFFFF;
        }
    }
    return t41;
}

int FUN_8c0219ea(int a4, int a5, int a6, int a7)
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

    t0 = *(int *)0x8C0CCDB8;
    if ((unsigned int)0x0 < (unsigned int)t0) {
        t1 = 0x0;
        t2 = 0x0;
        t3 = 0x0;
        t4 = 0x8C15DFAC;
        t5 = 0x8C15DFAC;
        for (;;) {
            if (((*(int *)((t5 + 0x0))) & 0x1000000) != 0) {
                t7 = (*(int *)((t5 + 0x0)));
                t2 = (t2 + 0x1);
                if ((t7 & 0x80000) != 0) {
                    t7 = (*(int *)0x8C0CCE10);
                    t7 = (t7 - 1);
                    *(unsigned int *)0x8C0CCE10 = t7;
                }
            } else {
                if (t5 != t4) {
                    t7 = 0x8C07B9DC;
                    t1 = t4;
                    t6 = (FUN_0c187a88(t1, t5, 0x60, a7));
                } else {
                    t8 = t7;
                    t9 = t1;
                }
                t7 = t8;
                t4 = (t4 + 0x60);
                t1 = t9;
            }
            t3 = (t3 + 0x1);
            t5 = (t5 + 0x60);
            if ((unsigned int)t3 >= (unsigned int)t0) {
                break;
            }
        }
        t0 = t6;
        t1 = t2;
    } else {
        t1 = 0x0;
    }
    *(unsigned int *)0x8C0CCDB8 = ((*(int *)0x8C0CCDB8) - t1);
    return t0;
}

int FUN_8c0740d0(int a4, int a5, int a6, int a7)
{
    int stk[27];

    register int R0;
    register int R1;
    register int R2;
    register int R3;
    register int R5;
    register int R6;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    v0_3 = a4;
    *(unsigned int *)(((int)stk + 4)) = 0x1;
    *(unsigned int *)(((int)stk + 0)) = 0x0;
    v0_4 = *(int *)0x8C317950;
    v0_0 = (v0_3);
    v0_1 = (0x0);
    v0_3 = (v0_4);
    v0_2 = (0x1);
    if ((v0_4 == 0)) goto L_8C074106;
    L_8C0740F4:;
    if (((*(int *)((v0_3 + 0x8))) != (*(int *)((v0_0 + 0x0))))) goto L_8C074100;
    *(unsigned int *)(((int)stk + 0)) = v0_3;
    L_8C074106:;
    v0_3 = ((*(int *)(((*(int *)((v0_0 + 0x20))) + 0xC))));
    v0_4 = (v0_1);
    if (((int)(*(int *)(((*(int *)((v0_0 + 0x20))) + 0x10))) <= 0)) goto L_8C07419E;
    L_8C074114:;
    FUN_0c187a88((((int)stk + 0) + 0x8), v0_3, 0x64, a7);
    v0_5 = (v0_2);
    v0_6 = (v0_1);
    if (((*(int *)(((int)stk + 12))) != 1)) goto L_8C074178;
    if (((*(int *)(((int)stk + 52))) == 0)) goto L_8C074160;
    v0_6 = (v0_1);
    L_8C07417C:;
    if ((v0_5 == 0)) goto L_8C074192;
    v0_5 = (FUN_8c072d20((((int)stk + 0) + 0x8), v0_3, v0_6)) != 0;
    if (v0_5) goto L_8C074192;
    *(unsigned int *)((v0_3 + 0x4)) = v0_1;
    L_8C074192:;
    v0_5 = (int)(v0_4 + 0x1) < (int)(*(int *)(((*(int *)((v0_0 + 0x20))) + 0x10)));
    v0_3 = ((v0_3 + 0x64));
    v0_4 = ((v0_4 + 0x1));
    if (v0_5) goto L_8C074114;
    L_8C07419E:;
    return (*(int *)(((int)stk + 4)));
    L_8C074160:;
    if (((*(int *)(((int)stk + 76))) != 1)) goto L_8C07416C;
    v0_6 = ((*(int *)(((int)stk + 0))));
    goto L_8C07417C;
    L_8C07416C:;
    FUN_8c075e00();
    goto L_8C07417C;
    L_8C074178:;
    *(unsigned int *)(((int)stk + 4)) = v0_1;
    v0_5 = (v0_1);
    goto L_8C07417C;
    L_8C074100:;
    v0_4 = *(int *)((v0_3 + 0x30));
    v0_3 = (v0_4);
    if ((v0_4 != 0)) goto L_8C0740F4;
    goto L_8C074106;
}

int FUN_8c011792(void)
{
    int stk[7];
    register int t5;
    register int t21;

    thunk_FUN_8c0e4b50();
    FUN_8c011560();
    _builtin_set_gbr((void *)((FUN_8c020624(0x400))));
    fn_vInitEngineWhenInitApplication();
    t21 = FUN_8c015212(((int)stk + 0), 0x8C12ECA4);
    t5 = 0x1;
    if (t21 == 0) {
        t5 = 0x0;
    }
    if (t5 != 0) {
        FUN_8c0108a6();
        FUN_8c014d94();
        FUN_8c010940();
        if ((*(int *)0x8C0C3E0C) == 1) {
            FUN_8c0cd272();
        }
        thunk_FUN_8c0ddf56();
        FUN_8c0d7160();
        FUN_8c0d72dc();
        FUN_8c0d71d8();
        FUN_8c014e28();
        t21 = (syBtExit());
    }
    return t21;
}

int kmiFLWCTRLRotateReadyQueue(int a4)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t2 = FUN_8c0e1742();
    if (t2 != 0) {
        t3 = _builtin_get_imask();
        _builtin_set_imask(0xF);
        t4 = 0x0;
        t5 = t2;
        for (;;) {
            t2 = kmiFLWCTRLCheckFinishPacket(t5);
            if ((t2 != 0) && (t0 = *(int *)((t5 + 0x14)), (t0 & 0x1) == 0)) {
                t2 = *(int *)((t5 + 0x14));
                switch (t2) {
                case 2:
                    kmiFLWCTRLStartDMAEntry(t5);
                    break;
                case 4:
                    if ((((*(int *)((t5 + 0x38))) != 0) && (a4 != 1)) || (t1 = (((struct o0_int *)0x8C341AD8)->v), t1 != 0)) {
                    } else {
                        t2 = FUN_8c0e2a00(t5);
                        if (t2 == 0) {
                            t4 = 0x1;
                        }
                    }
                    break;
                case 6:
                    if ((((((struct oC_int *)0x8C341AD8)->v)) == 0) && (a4 != 0)) {
                        kmiFLWCTRLStartDisplayEntry(t5);
                    }
                    break;
                }
            }
            t5 = (*(int *)((t5 + 0x10)));
            if (t5 == 0) {
                break;
            }
        }
        kmiGuaranteeFFModeProcessOver(a4, t4);
        _builtin_set_imask(((unsigned int)(((t3 & 0xF) << 2) << 2) >> 4));
    }
    return 0x0;
}

int FUN_8c091fc6(int a4)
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
        if (((int)(unsigned short)(*(short *)(((0xE + (*(int *)((0x8C317254 + ((short)a4 << 2))))) + 0x0))) >= (int)0x2) && (t0 = *(int *)((0x8C317254 + ((short)a4 << 2))), t1 = *(int *)((t0 + 0x0)), (t1 & 4) != 0)) {
            t0 = *(short *)(((0xC + (*(int *)((0x8C317254 + ((short)a4 << 2))))) + 0x0));
            t1 = (t0 - 1);
            if ((int)(short)(t0 - 1) < 0) {
                t1 = ((t0 - 1) + ((((struct o14_short *)0x8C0D35A4)->v)));
            }
            if (((*(int *)((((*(int *)((((short)a4 << 2) + 0x8C317284))) + ((((short)t1 << 1) + (short)t1) << 2)) + 0x0))) & 4) == 0) {
                return 0x7FFE;
            }
            return 0x7FFD;
        }
        return 0x7FFD;
    }
    *(unsigned int *)0x8C317220 = 0x1005;
    return 0x7FFF;
}

int FUN_8c0e7e1e(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    t0 = *(int *)((a4 + 0x28));
    t1 = *(int *)((a4 + 0x8));
    t2 = (int)((int)0x20 / (int)t1);
    t3 = (int)((int)((t0 - (*(int *)((a4 + 0x34)))) - ((((struct o54_int *)(a4))->v))) / (int)((t2 << 2) << 1));
    t4 = (((struct o50_int *)(a4))->v);
    t5 = (t0 - t4);
    if ((int)(t3 * ((t2 << 2) << 1)) < (int)(t0 - t4)) {
        t5 = (t3 * ((t2 << 2) << 1));
    }
    t0 = (int)((int)0x800 / (int)t1);
    t1 = t5;
    if ((int)t5 >= (int)((t0 << 2) << 1)) {
        t1 = ((t0 << 2) << 1);
    }
    t0 = (int)((int)t1 / (int)((t2 << 2) << 1));
    t1 = 0x0;
    if ((int)(t0 * ((t2 << 2) << 1)) > 0) {
        t3 = 0x8C34D3AC;
        if ((*(int *)((a4 + 0x8))) == 4) {
            t3 = 0x8C34DBCC;
        }
        t4 = t3;
        t5 = 0x0;
        for (;;) {
            if ((int)t5 >= (int)(unsigned char)(*(signed char *)((a4 + 0x3)))) {
                break;
            }
            t4 = a4;
            t6 = FUN_8c0e784c(t4, t5, ((((struct o50_int *)(a4))->v)), ((t3 + 0x20) & 0xFFFFFFE0), (t0 * ((t2 << 2) << 1)));
            t5 = (t5 + 0x1);
            t4 = t6;
        }
        (((struct o58_uint *)(a4))->v) = t4;
        t1 = t4;
    }
    return t1;
}

int FUN_8c058fa6(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    t0 = *(int *)((a4 + 0x8));
    t1 = t0;
    t2 = t0;
    for (;;) {
        t3 = FUN_8c077d46(t1);
        if (t2 == 0) {
            t0 = t3; break;
        }
        if ((*(int *)((t2 + 0x0))) == 2) {
            if ((*(signed char *)(((*(int *)(((*(int *)((t2 + 0x4))) + 0x4))) + 0x24))) != 0) {
                t1 = t2;
                t4 = (*(int *)((t1 + 0x8)));
                t2 = t4;
                t1 = t4;
                for (;;) {
                    t5 = (FUN_8c077d46(t1));
                    if (t2 == 0) {
                        break;
                    }
                    t6 = t4;
                    if ((*(int *)((t2 + 0x0))) == 2) {
                        t4 = 0x8C077EC0;
                        t1 = t2;
                        FUN_8c064be0(t1, a4, 0x0);
                        t6 = 0x8C077EC0;
                    }
                    t1 = t5;
                    t4 = t6;
                    t2 = t5;
                }
                t1 = t3;
                t2 = t3;
                continue;
            }
            t0 = 0x24; break;
        }
        t1 = t3;
        t2 = t3;
    }
    return t0;
}

int FUN_8c058c2c(int a4)
{
    int stk[4];
    register int t0;
    register int t15;
    register int t3;
    register int t4;
    register int t6;

    t0 = *(int *)((a4 + 0x4));
    t4 = *(int *)((t0 + 0xC));
    t15 = 0x8C058CC4;
    if ((int)(*(int *)((t0 + 0x10))) > 0) {
        t3 = 0x0;
        for (;;) {
            t6 = FUN_8c086a2e((*(int *)((t4 + 0x0))));
            if (t6 == 6) {
                break;
            }
            t3 = (t3 + 0x1);
            t4 = (t4 + 0x4);
            if ((int)(short)t3 >= (int)(*(int *)((t0 + 0x10)))) {
                return t6;
            }
        }
        FUN_8c086a82((*(int *)((t4 + 0x0))), ((int)stk + 0));
        t15 = (FUN_8c0157d6((((unsigned char)(int)((*(float *)(((int)stk + 8))) * 255.0f) | ((unsigned short)(unsigned char)(int)((*(float *)(((int)stk + 4))) * 255.0f) << 8)) | ((unsigned char)(int)((*(float *)(((int)stk + 0))) * 255.0f) << 16))));
    }
    return t15;
}

int FUN_8c073be0(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t22;

    t0 = FUN_8c0a468c(a4);
    t1 = FUN_8c0a468c(a5);
    t22 = (((int)a4 >> 8) * ((int)a5 >> 8));
    if (((unsigned int)t0 < (unsigned int)0x800) && (((unsigned int)t1 < (unsigned int)0x800) && (((unsigned int)t0 > (unsigned int)0xFF) && ((unsigned int)t1 > (unsigned int)0xFF)))) {
    } else {
        t22 = ((int)(((int)a5 >> 8) * a4) >> 8);
        if ((unsigned int)t0 < (unsigned int)0x7F) {
        } else {
            t22 = ((int)(((int)a4 >> 8) * a5) >> 8);
            if ((unsigned int)t1 < (unsigned int)0x7F) {
            } else {
                t22 = (((((unsigned int)((unsigned short)t0 * (unsigned short)t1) >> 16) + ((((unsigned int)t0 >> 16) * ((unsigned int)t1 >> 16)) << 16)) + ((unsigned short)t0 * ((unsigned int)t1 >> 16))) + (((unsigned int)t0 >> 16) * (unsigned short)t1));
                if (((((((int)a4 >= 0)) ? 1 : 0) ^ 0x1) ^ (-(((((int)a5 >= 0)) ? 1 : 0) - 1))) != 0) {
                    t22 = (-(((((unsigned int)((unsigned short)t0 * (unsigned short)t1) >> 16) + ((((unsigned int)t0 >> 16) * ((unsigned int)t1 >> 16)) << 16)) + ((unsigned short)t0 * ((unsigned int)t1 >> 16))) + (((unsigned int)t0 >> 16) * (unsigned short)t1)));
                }
            }
        }
    }
    return t22;
}

int FUN_8c0def36(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    if (((((*(int *)0x8C3667F8) & 0x1) != 1) && ((t0 = *(int *)0x8C3667F8, (t0 & 0x2C) == 32) && (0x1 != 0))) || (t1 = (((struct o24_int *)0x8C36688C)->v), t1 == 1)) {
        t0 = 0xEEEE;
        if (a4 != 0) {
            t1 = *(int *)((a4 + 0x1C));
            t2 = 0xEEEE;
            if (a5 != 0) {
                t3 = *(int *)((a5 + 0x1C));
                if (((((struct o24_int *)0x8C36688C)->v)) == 1) {
                    kmiWriteRegister(0x60, t1);
                    kmiWriteRegister(0x64, t3);
                }
                kmiWriteRegister(0x50, t1);
                kmiWriteRegister(0x54, t3);
                t2 = 0x0;
            }
            t0 = t2;
        }
        t1 = t0;
    } else {
        if (a4 != 0) {
            t0 = (((struct o4_int *)0x8C36688C)->v);
            t2 = *(int *)((a4 + 0x1C));
            kmiWriteRegister(0x50, ((*(int *)((a4 + 0x1C))) + ((((struct o0_int *)0x8C36688C)->v))));
            kmiWriteRegister(0x54, (t2 + t0));
            t0 = 0x0;
        } else {
            t2 = 0xEEEE;
            if (a5 != 0) {
                t3 = (((struct o4_int *)0x8C36688C)->v);
                t4 = *(int *)((a5 + 0x1C));
                kmiWriteRegister(0x50, ((*(int *)((a5 + 0x1C))) + ((((struct o0_int *)0x8C36688C)->v))));
                kmiWriteRegister(0x54, (t4 + t3));
                t2 = 0x0;
            }
            t0 = t2;
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c1149da(int a4, int a5, int a6, int a7)
{
    int stk[1];

    register int R2;
    register int R3;
    register int R8;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register int v0_9;
    v0_5 = a4;
    v0_0 = a5;
    v0_6 = a6;
    v0_9 = a7;
    *(unsigned int *)(((int)stk + 0)) = v0_5;
    v0_5 = FUN_8c11499c(v0_5, v0_0);
    v0_1 = (v0_5);
    v0_2 = (v0_6);
    v0_3 = (v0_9);
    v0_4 = (v0_0);
    if (((int)v0_5 >= 0)) goto L_8C114A24;
    *(unsigned int *)((v0_2 + 0x0)) = 0xFFFFFFFF;
    *(unsigned int *)((v0_3 + 0x0)) = 0xFFFFFFFF;
    L_8C114A9C:;
    return v0_1;
    L_8C114A24:;
    v0_5 = ((*(int *)((((*(int *)(((int)stk + 0))) << 2) + 0x8C3684F8))));
    L_8C114A62:;
    v0_9 = (0x0);
    if (((*(int *)((v0_5 + 0x0))) != 0)) goto L_8C114A2E;
    v0_7 = ((0x0 + (v0_5 + 0x16)));
    v0_8 = ((v0_5 + 0x16));
    v0_0 = (v0_9);
    v0_6 = ((unsigned short)(*(short *)(((v0_5 + 0x14) + 0x0))));
    if (((int)v0_4 <= 0)) goto L_8C114A8C;
    L_8C114A80:;
    v0_9 = (int)(v0_0 + 0x1) < (int)v0_4;
    v0_6 = (v0_6 + (unsigned short)(*(short *)((v0_7 + 0x0))));
    v0_7 = ((v0_7 + 0x2));
    v0_0 = ((v0_0 + 0x1));
    v0_6 = v0_6;
    if (v0_9) goto L_8C114A80;
    L_8C114A8C:;
    *(unsigned int *)((v0_2 + 0x0)) = (v0_6 + (*(int *)((v0_5 + 0x8))));
    *(unsigned int *)((v0_3 + 0x0)) = (unsigned short)(*(short *)((v0_8 + (v0_4 << 1))));
    goto L_8C114A9C;
    L_8C114A2E:;
    v0_8 = ((v0_5 + 0x14));
    v0_6 = (v0_9);
    L_8C114A58:;
    if (((int)v0_6 < (int)(unsigned short)(*(short *)((v0_5 + 0x10))))) goto L_8C114A36;
    v0_5 = ((*(int *)((v0_5 + 0x0))));
    goto L_8C114A62;
    L_8C114A36:;
    v0_0 = ((((v0_6 << 2) << 1) + v0_8));
    if (((unsigned short)(*(short *)(((((v0_6 << 2) << 1) + v0_8) + 0x0))) != v0_4)) goto L_8C114A56;
    *(unsigned int *)((v0_2 + 0x0)) = ((*(int *)((v0_5 + 0x8))) + (*(int *)((v0_0 + 0x4))));
    *(unsigned int *)((v0_3 + 0x0)) = (unsigned short)(*(short *)((v0_0 + 0x2)));
    goto L_8C114A9C;
    L_8C114A56:;
    v0_6 = ((v0_6 + 0x1));
    goto L_8C114A58;
}

int FUN_8c0dedb6(int a4)
{
    int stk[6];
    register int t0;
    register int t2;
    register int t4;
    register int t17;
    register int t6;
    register int t7;
    register int t19;

    t0 = (((struct o4_int *)0x8C11C0B0)->v);
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0x8C11C0B0)->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t0;
    t2 = (((struct oC_int *)0x8C11C0B0)->v);
    *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o8_int *)0x8C11C0B0)->v));
    *(unsigned int *)((((int)stk + 0) + 0xC)) = t2;
    t4 = (((struct o14_int *)0x8C11C0B0)->v);
    *(unsigned int *)((((int)stk + 0) + 0x10)) = ((((struct o10_int *)0x8C11C0B0)->v));
    *(unsigned int *)((((int)stk + 0) + 0x14)) = t4;
    t17 = 0x0;
    if ((unsigned int)0x8C3668C0 < (unsigned int)0x8C366990) {
        t6 = 0x8C3668C0;
        t7 = 0x8C3668C0;
        for (;;) {
            if ((*(int *)((t6 + 0x28))) == 0) {
                break;
            }
            t6 = (t6 + 0x34);
            t7 = (t7 + 0x34);
            if ((unsigned int)t6 >= (unsigned int)0x8C366990) {
                if (0x0 == 0) {
                    return 0x0;
                }
                *(unsigned int *)((t6 + 0x28)) = 0x1;
                *(unsigned int *)((t6 + 0x1C)) = a4;
                *(unsigned int *)((t6 + 0x24)) = a4;
                *(unsigned int *)((t6 + 0x0)) = 0x0;
                *(unsigned int *)((t6 + 0x4)) = (((*(int *)(((((*(int *)0x8C3667FC) << 2) + ((int)stk + 0)) + 0x0))) << 2) << 1);
                *(unsigned int *)((t6 + 0x8)) = (*(int *)0x8C3667FC);
                *(unsigned int *)((t6 + 0xC)) = ((((struct o0_int *)0x8C366868)->v));
                *(unsigned int *)((t6 + 0x10)) = ((((struct o4_int *)0x8C366868)->v));
                *(unsigned int *)((t6 + 0x2C)) = ((unsigned int)((unsigned int)((unsigned int)(((((struct o0_int *)0x8C366868)->v)) * (*(int *)((t6 + 0x4)))) >> 2) >> 2) >> 2);
                return t6;
            }
        }
        t17 = 0x1;
        t19 = t7;
    } else {
        t19 = 0x8C3668C0;
    }
    if (t17 == 0) {
        return 0x0;
    }
    *(unsigned int *)((t19 + 0x28)) = 0x1;
    *(unsigned int *)((t19 + 0x1C)) = a4;
    *(unsigned int *)((t19 + 0x24)) = a4;
    *(unsigned int *)((t19 + 0x0)) = 0x0;
    *(unsigned int *)((t19 + 0x4)) = (((*(int *)(((((*(int *)0x8C3667FC) << 2) + ((int)stk + 0)) + 0x0))) << 2) << 1);
    *(unsigned int *)((t19 + 0x8)) = (*(int *)0x8C3667FC);
    *(unsigned int *)((t19 + 0xC)) = ((((struct o0_int *)0x8C366868)->v));
    *(unsigned int *)((t19 + 0x10)) = ((((struct o4_int *)0x8C366868)->v));
    *(unsigned int *)((t19 + 0x2C)) = ((unsigned int)((unsigned int)((unsigned int)(((((struct o0_int *)0x8C366868)->v)) * (*(int *)((t19 + 0x4)))) >> 2) >> 2) >> 2);
    return t19;
}

int gdFsGetDirEnt(int a4, int a5, int a6, int a7)
{
    int stk[3];
    register int t27;
    register int t3;
    register int t4;
    register int t5;
    register int t7;
    register int t12;
    register int t15;
    register int t6;
    register int t8;
    int t9;
    int t17;
    register int t23;
    int t24;
    register int t25;
    int t26;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    t27 = 0x0;
    if ((*(int *)((a6 + 0x8))) != a5) {
        *(unsigned int *)((a6 + 0x8)) = (*(int *)(((int)stk + 0)));
        t3 = *(int *)((a6 + 0x4));
        *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((int)stk + 4))) + 0x800);
        t4 = a7;
        t5 = (a6 + 0x10);
        t7 = 0x0;
        for (;;) {
            if ((int)t4 <= 0) {
                *(unsigned int *)((a6 + 0x0)) = t7;
                if ((t7 == t3) && ((t4 != 0) && ((t4 != 0x800) || ((t8 = *(int *)(((int)stk + 8)), (unsigned int)t6 < (unsigned int)t8) && (t9 = *(signed char *)((t6 + 0x0)), t9 != 0))))) {
                    *(unsigned int *)((a6 + 0x8)) = 0x0;
                    return 0xFFFFFFF4;
                }
                return 0x0;
            }
            t12 = gdFsReadWG((*(int *)(((int)stk + 0))), 0x1, (*(int *)(((int)stk + 4))));
            if (t12 != 0) {
                break;
            }
            t6 = (*(int *)(((int)stk + 4)));
            if ((int)t7 < (int)t3) {
                for (;;) {
                    t15 = gdFsGet1DirEnt(t6, t5);
                    if (t15 != 0) {
                        if ((t7 == 0) && (t17 = *(int *)((t5 + 0x4)), t17 != t4)) {
                            t4 = (*(int *)((t5 + 0x4)));
                        }
                        t6 = (t6 + t15);
                        t5 = (t5 + 0x2C);
                        t7 = (t7 + 0x1);
                        if (((unsigned int)t6 < (unsigned int)(*(int *)(((int)stk + 8)))) && ((int)t7 < (int)t3)) continue;
                        break;
                    }
                    break;
                }
                if ((int)t7 < (int)t3) {
                    t4 = (t4 - 0x800);
                    *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) + 0x1);
                    continue;
                }
                *(unsigned int *)((a6 + 0x0)) = t7;
                if ((t7 == t3) && ((t4 != 0) && ((t4 != 0x800) || ((t23 = *(int *)(((int)stk + 8)), (unsigned int)t6 < (unsigned int)t23) && (t24 = *(signed char *)((t6 + 0x0)), t24 != 0))))) {
                    *(unsigned int *)((a6 + 0x8)) = 0x0;
                    return 0xFFFFFFF4;
                }
                return 0x0;
            }
            *(unsigned int *)((a6 + 0x0)) = t7;
            if ((t7 == t3) && ((t4 != 0) && ((t4 != 0x800) || ((t25 = *(int *)(((int)stk + 8)), (unsigned int)t6 < (unsigned int)t25) && (t26 = *(signed char *)((t6 + 0x0)), t26 != 0))))) {
                *(unsigned int *)((a6 + 0x8)) = 0x0;
                return 0xFFFFFFF4;
            }
            return 0x0;
        }
        *(unsigned int *)((a6 + 0x8)) = 0x0;
        t27 = t12;
    }
    return t27;
}

int FUN_8c0e1b06(int a4, int a5, int a6)
{
    register int t31;
    register int t32;

    t31 = a4;
    t32 = a5;
    if (((((struct o0_int *)0x8C341AE4)->v)) != 0) {
        (((struct oC_uint *)0x8C341AE4)->v) = (((((struct oC_int *)0x8C341AE4)->v)) - 1);
        t31 = a4;
        t32 = a5;
        if ((int)((((struct oC_int *)0x8C341AE4)->v)) < 0) {
            *(unsigned int *)((((((struct o8_int *)0x8C341AE4)->v)) + 0x14)) = 0x8;
            t31 = *(int *)((((((struct o8_int *)0x8C341AE4)->v)) + 0x24));
            t32 = a5;
            if ((unsigned int)t31 < (unsigned int)((((struct o38_int *)0x8C340C28)->v))) {
                if (((((struct o18_int *)0x8C340C6C)->v)) != 0) {
                    (((struct oC_uint *)0x8C340C6C)->v) = (((((struct oC_int *)0x8C340C6C)->v)) | ((int)0x1 << (int)t31));
                    t32 = ((int)0x1 << (int)t31);
                } else {
                    (((struct o0_uint *)0x8C340C6C)->v) = (((((struct o0_int *)0x8C340C6C)->v)) & (~((int)0x1 << (int)t31)));
                    t32 = (~((int)0x1 << (int)t31));
                }
            }
            *(unsigned int *)((((((struct o8_int *)0x8C341AE4)->v)) + 0x24)) = 0xFFFFFFFF;
            (((struct o0_uint *)0x8C341AE4)->v) = 0x0;
        }
    }
    kmiFLWCTRLCheckTimeOut(t31, t32, a6);
    kmiFLWCTRLRotateReadyQueue(0x1);
    kmyRequestCallback(0x1);
    (((struct o0_uint *)0x8C340C28)->v) = (((((struct o0_int *)0x8C340C28)->v)) + 0x1);
    return 0x0;
}

int FUN_8c05be80(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    int t2;
    register int t3;
    int t4;
    register int t5;
    register int t6;
    int t7;
    register int t8;

    FUN_8c04395c(a4);
    t8 = FUN_8c04398a(a4);
    if (((unsigned char)t8 != 0) && ((t0 = *(int *)((a4 + 0x4)), t1 = *(int *)((t0 + 0xC)), t1 != 0) && (t2 = *(int *)((t1 + 0x0)), t2 != 0))) {
        t0 = *(int *)(((*(int *)((a4 + 0x4))) + 0x0));
        t1 = *(int *)((t2 + 0x0));
        t2 = 0x0;
        if (t0 != 0) {
            (((struct o110_ushort *)(t0))->v) = (((((struct o110_short *)(t0))->v)) + 0x1);
            t0 = *(int *)(((*(int *)((a4 + 0x4))) + 0x0));
            t2 = 0x0;
            if (t0 != 0) {
                t2 = (unsigned short)((((struct o110_short *)(t0))->v));
            }
        }
        *(unsigned char *)0x8C0CED94 = t2;
        if (((*(signed char *)0x8C0CED95) != 0) && ((t1 != 0) && ((t3 = *(signed char *)((t1 + 0x28)), t3 != 0) && (t4 = *(int *)((t1 + 0x24)), t4 != 0)))) {
            t0 = *(int *)((((*(int *)((t1 + 0x24))) << 2) + 0x8C0D2C64));
            return ((int (*)(int, int, int, int))(t0))(a4, t2, a6, a7);
        }
        t0 = FUN_8c032ee0(a4);
        if (((unsigned char)t0 == 0) && ((t5 = *(int *)((a4 + 0x4)), t6 = *(int *)((t5 + 0xC)), t6 != 0) && (t7 = *(int *)((t6 + 0x0)), t7 != 0))) {
            return FUN_8c032e90(a4);
        }
        return (unsigned char)t0;
    }
    return (unsigned char)t8;
}

int FUN_8c09d978(int a4, int a5, int a6)
{
    int stk[4];
    register int t6;
    register int t8;
    register int t10;
    register int t11;
    register int t13;
    register int t14;
    register int t16;

    *(unsigned int *)(((int)stk + 0)) = a6;
    *(unsigned int *)(((int)stk + 4)) = ((*(int *)((a4 + 0x0))) - (*(int *)((a5 + 0x0))));
    *(unsigned int *)(((int)stk + 8)) = ((*(int *)((a4 + 0x4))) - (*(int *)((a5 + 0x4))));
    *(unsigned int *)(((int)stk + 12)) = ((*(int *)((a4 + 0x8))) - (*(int *)((a5 + 0x8))));
    t6 = FUN_8c0968da((((int)stk + 0) + 0x4));
    t8 = FUN_8c09e8e4((((int)stk + 0) + 0x4), (*(int *)(((int)stk + 0))));
    t10 = (int)((int)(t6 << 1) / (int)0x100);
    if (t10 == 0) {
        return 0x3F;
    }
    if ((int)t8 <= (int)(-t6)) {
        return 0x7F;
    }
    if ((int)t8 >= (int)t6) {
        return 0x0;
    }
    t11 = (int)((int)t8 / (int)0x100);
    t13 = (int)((int)(-(((((t11 << 2) << 2) << 2) << 1) - t11)) / (int)t10);
    t14 = (t13 + 0x3F);
    if ((int)(t13 + 0x3F) < 0) {
        t14 = 0x0;
    }
    t16 = t14;
    if ((int)t14 > (int)0x7F) {
        t16 = 0x7F;
    }
    return t16;
}

int FUN_8c0b70c0(int a4, int a5, int a6, int a7, float f4, float f5, float f6)
{
    register int t0;
    register int t1;
    register float u0;
    register float u1;
    register float u2;
    float u3;

    if (((*(int *)((a4 + 0x8))) & 0x1C000000) != 0) {
        t0 = (0xE0 + a4);
        if (((*(int *)((a4 + 0x8))) & 0x4000000) != 0) {
            u0 = (((struct o58_float *)((0xE0 + a4)))->v);
            u1 = (((struct oD0_float *)(a4))->v);
            u2 = u0;
            if (u0 > u1) {
                u2 = u1;
            }
            u3 = u0;
            if (u1 > u0) {
                u3 = u1;
            }
            u0 = (((struct o1BC_float *)(a4))->v);
            if (!(u2 > u0) && (u3 > u0)) {
                (((struct o58_float *)((0xE0 + a4)))->v) = (*(float *)((a5 + 0x0)));
            }
            t0 = 0x1BC;
        }
        t1 = t0;
        if (((*(int *)((a4 + 0x8))) & 0x8000000) != 0) {
            u0 = (((struct o4_float *)(((0xE0 + a4) + 0x58)))->v);
            u1 = (((struct o4_float *)((a4 + 0xD0)))->v);
            u2 = u0;
            if (u0 > u1) {
                u2 = u1;
            }
            u3 = u0;
            if (u1 > u0) {
                u3 = u1;
            }
            u0 = (((struct o1C0_float *)(a4))->v);
            t0 = 0x1C0;
            if (!(u2 > u0) && (u3 > u0)) {
                (((struct o4_float *)(((0xE0 + a4) + 0x58)))->v) = ((((struct o4_float *)(a5))->v));
                t0 = 0x4;
            }
            t1 = t0;
        }
        t0 = t1;
        if (((*(int *)((a4 + 0x8))) & 0x10000000) != 0) {
            u0 = (((struct o8_float *)(((0xE0 + a4) + 0x58)))->v);
            u1 = (((struct o8_float *)((a4 + 0xD0)))->v);
            u2 = u0;
            if (u0 > u1) {
                u2 = u1;
            }
            u3 = u1;
            if (!(u1 > u0)) {
                u3 = u0;
            }
            u0 = (((struct o1C4_float *)(a4))->v);
            t1 = 0x1C4;
            if (!(u2 > u0) && (u3 > u0)) {
                (((struct o8_float *)(((0xE0 + a4) + 0x58)))->v) = ((((struct o8_float *)(a5))->v));
                t1 = 0x8;
            }
            t0 = t1;
        }
        t1 = t0;
    }
    return t1;
}

int buFbrExecFiberServer(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    (((struct o4_uint *)0x8C380344)->v) = ((((struct o0_int *)0x8C380344)->v));
    t0 = _builtin_get_fpscr();
    _builtin_set_fpscr(0x40000);
    (((struct o0_uint *)0x8C380344)->v) = a4;
    setjmp((a4 + 0x4));
    t1 = 0x0;
    t2 = (0x210 + a4);
    for (;;) {
        if ((int)t1 >= (int)((((struct o208_int *)(a4))->v))) {
            break;
        }
        (((struct oD78_uint *)(a4))->v) = t2;
        t3 = *(int *)((t2 + 0xC));
        switch (t3) {
        case 0:
            break;
        case 3:
            _destructFiber(a4, t2);
            break;
        case 1:
            t3 = (*(int *)((t2 + 0x14)));
            if ((unsigned int)t3 <= (unsigned int)((((struct o204_int *)(a4))->v))) {
                longjmp((t2 + 0x18), 0x1);
            }
            break;
        case 2:
            t3 = 0x8C119DE6;
            *(unsigned int *)((t2 + 0xC)) = 0x3;
            *(unsigned int *)((t2 + 0x20)) = t3;
            break;
        }
        t3 = 0x124;
        t1 = (t1 + 0x1);
        t2 = (t2 + t3);
    }
    (((struct o204_uint *)(a4))->v) = (((((struct o204_int *)(a4))->v)) + 0x1);
    (((struct o0_uint *)0x8C380344)->v) = ((((struct o4_int *)0x8C380344)->v));
    _builtin_set_fpscr(t0);
    return 0x204;
}

int FUN_8c08421a(int a4, int a5, int a6)
{
    int stk[13];
    register int t1;
    register int t5;
    register int t17;
    register int t11;

    *(unsigned int *)(((int)stk + 0)) = a6;
    t1 = (((struct o68_int *)((*(int *)((a4 + 0xC)))))->v);
    FUN_8c0470be((*(int *)((a4 + 0x8))), a5, (((int)stk + 0) + 0x28), (((int)stk + 0) + 0x1C));
    t5 = *(signed char *)(((*(int *)((a4 + 0xC))) + 0x78));
    t17 = t1;
    if ((unsigned char)t5 != 0xFF) {
        t11 = (((struct oA0_int *)((*(int *)(((*(int *)((t1 + 0x4))) + 0x0)))))->v);
        t17 = 0x0;
        if (t11 != 0) {
            t17 = (*(int *)(((((((unsigned short)(unsigned char)t5 << 2) + (unsigned short)(unsigned char)t5) << 2) + t11) + 0x0)));
        }
    }
    FUN_8c015e64((*(int *)((t17 + 0x24))), (((int)stk + 0) + 0x10), a5, (((int)stk + 0) + 0x4));
    if ((*(int *)(((int)stk + 0))) != 0) {
        FUN_8c07042a((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x4));
    }
    *(float *)((a5 + 0x0)) = (-(*(float *)((a5 + 0x0))));
    (((struct o4_float *)(a5))->v) = (-((((struct o4_float *)(a5))->v)));
    (((struct o8_float *)(a5))->v) = (-((((struct o8_float *)(a5))->v)));
    return 0x8;
}

int FUN_8c08e620(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    FUN_8c020c08(0x8C31D1D8, 0x0, 0x274);
    *(unsigned int *)((a4 + 0x8)) = 0x0;
    t0 = *(int *)((a4 + 0xC));
    *(unsigned int *)((a4 + 0xC)) = (t0 & 0x4400F);
    t1 = 0x0;
    if ((((t0 & 0x4400F) & 0x4000) == 0) && (0x0 == 0)) {
    } else {
        t2 = (((struct o170_int *)(a4))->v);
        FUN_8c0af7a0(t2);
        t1 = t2;
    }
    t2 = *(int *)((a4 + 0xC));
    if ((t2 & 4) != 0) {
        FUN_8c020c08(a4, 0x0, 0x380);
    } else {
        t3 = 0x174;
        if ((t2 & 2) != 0) {
            t3 = 0x1FC;
        }
        FUN_8c020c08(a4, 0x0, t3);
    }
    *(unsigned int *)((a4 + 0xC)) = (t0 & 0x4400F);
    if (t1 != 0) {
        (((struct o170_uint *)(a4))->v) = t1;
    }
    *(unsigned int *)((a4 + 0xC)) = ((*(int *)((a4 + 0xC))) | 0x80);
    (((struct o16C_uchar *)(a4))->v) = 0x1;
    if (((*(int *)((a4 + 0xC))) & 2) != 0) {
        (((struct o184_float *)(a4))->v) = 1.0f;
    }
    if (((*(int *)((a4 + 0xC))) & 4) != 0) {
        (((struct o2A8_uint *)(a4))->v) = 0x0;
    }
    return (FUN_8c020c08(0x8C31D1D8, 0x0, 0x274));
}

int FUN_8c0f5adc(int a4, int a5, int a6, int a7, int a8, int a9)
{
    register int t0;
    register int t2;
    register int t3;
    register int t4;

    t0 = 0xFFFFFFFE;
    if (((*(int *)((a7 + 0x0))) & 0x100) != 0) {
        t0 = 0xFFFFFFFE;
        if ((unsigned char)(*(signed char *)((a6 + 0x4))) != 8) {
        } else {
            t2 = *(int *)((a6 + 0x8));
            if (a9 != 0) {
                *(unsigned int *)((a9 + 0x0)) = (((unsigned int)((unsigned int)(unsigned char)(*(signed char *)(((t2 + 0x8) + 0x0))) >> 2) >> 2) & 0xF);
            }
            t3 = *(signed char *)(((t2 + 0x8) + 0x1));
            *(unsigned char *)((a8 + 0x0)) = (((unsigned int)(unsigned char)(*(signed char *)(((t2 + 0x8) + 0x0))) >> 2) & 0x3);
            *(unsigned char *)((a8 + 0x1)) = ((*(signed char *)(((t2 + 0x8) + 0x0))) & 0x3);
            t4 = 0x0;
            if ((0x80 & (unsigned char)t3) != 0) {
                t4 = 0x1;
            }
            *(unsigned char *)((a8 + 0x2)) = t4;
            t4 = 0x0;
            if ((0x40 & (unsigned char)t3) != 0) {
                t4 = 0x1;
            }
            *(unsigned char *)((a8 + 0x3)) = t4;
            t4 = 0x0;
            if ((0x20 & (unsigned char)t3) != 0) {
                t4 = 0x1;
            }
            *(unsigned char *)((a8 + 0x4)) = t4;
            t4 = 0x0;
            if ((0x10 & (unsigned char)t3) != 0) {
                t4 = 0x1;
            }
            *(unsigned char *)((a8 + 0x5)) = t4;
            if ((0xF & (unsigned char)t3) != 0) {
                if ((0xF & (unsigned char)t3) != 1) {
                    if ((0xF & (unsigned char)t3) != 15) {
                        *(unsigned char *)((a8 + 0x6)) = 0xFF;
                        t3 = 0xFF;
                    } else {
                        *(unsigned char *)((a8 + 0x6)) = 0x0;
                        t3 = 0x0;
                    }
                    t4 = t3;
                } else {
                    *(unsigned char *)((a8 + 0x6)) = (*(signed char *)(((t2 + 0xA) + 0x0)));
                    t4 = (*(signed char *)(((t2 + 0xA) + 0x0)));
                }
                t3 = t4;
            } else {
                *(unsigned char *)((a8 + 0x6)) = (*(signed char *)(((t2 + 0xA) + 0x0)));
                t3 = (*(signed char *)(((t2 + 0x8) + 0x3)));
            }
            *(unsigned char *)((a8 + 0x7)) = t3;
            t0 = 0x0;
        }
    }
    return t0;
}

int FUN_8c0601e0(int a4)
{
    register int t0;

    FUN_8c062980((*(int *)(((*(int *)((a4 + 0x4))) + 0xC))), a4);
    t0 = 0x0;
    if (((unsigned char)(*(signed char *)(((*(int *)((a4 + 0x4))) + 0x25))) & 0x1) != 0) {
        t0 = 0x1;
    }
    if ((unsigned char)t0 == 0) {
        t0 = *(int *)((a4 + 0x4));
        (((struct o25_uchar *)(t0))->v) = ((*(signed char *)((t0 + 0x25))) | 0x1);
        if ((unsigned char)(*(signed char *)((0x11 + (*(int *)((a4 + 0x4)))))) == 5) {
            t0 = *(int *)((a4 + 0x4));
            (((struct o25_uchar *)(t0))->v) = ((*(signed char *)((t0 + 0x25))) & 0xFD);
        } else {
            t0 = *(int *)((a4 + 0x4));
            (((struct o25_uchar *)(t0))->v) = ((*(signed char *)((t0 + 0x25))) | 0x2);
        }
        if ((unsigned char)(*(signed char *)((0x11 + (*(int *)((a4 + 0x4)))))) == 1) {
            FUN_8c05fd40(a4, 0x4);
        } else {
            t0 = *(int *)((a4 + 0x4));
            (((struct o25_uchar *)(t0))->v) = ((*(signed char *)((t0 + 0x25))) & 0xFB);
        }
    }
    return FUN_8c018400((*(int *)(((*(int *)((a4 + 0x4))) + 0xC))), (*(int *)0x8C305DB4));
}

int FUN_8c0dcfe6(int a4, int a5)
{
    int stk[2];
    register int t2;
    register int t3;
    register int t4;
    register int t6;
    register int t5;

    *(unsigned char *)(((int)stk + 0)) = (*(signed char *)(((*(int *)0x8C3664AC) + 0xFB0)));
    t2 = 0xFB0;
    t3 = a4;
    t4 = a5;
    t6 = 0x0;
    for (;;) {
        if ((int)t6 >= (int)0x4) {
            t2 = 0x0;
            return t2;
        }
        if ((((int)0x1 << (int)t6) & (unsigned char)(*(signed char *)(((int)stk + 0)))) != 0) {
            t3 = 0x8C11BF7C;
            t3 = (t3 + t6);
            *(unsigned int *)(((int)stk + 4)) = t3;
            t3 = (*(signed char *)((t3 + 0x0)));
            t3 = (unsigned char)t3;
            t2 = (kdGetDevice(t3));
            t3 = (*(int *)(((int)stk + 4)));
            t5 = t2;
            t3 = (*(signed char *)((t3 + 0x0)));
            t3 = (unsigned char)t3;
            t2 = (FUN_8c0dd2e2(t3));
            t3 = t2;
            t2 = t6;
            *(unsigned char *)((0x8C33FCE0 + t2)) = (*(signed char *)((0x8C33FCE4 + t2)));
            if (((*(int *)((t3 + 0x0))) & 0x80) != 0) {
                t2 = (*(signed char *)((t5 + 0x2)));
                if (t2 == 0) {
                    t2 = (*(signed char *)((t5 + 0x4)));
                    t2 = (unsigned char)t2;
                    if (t2 == 8) {
                        t3 = (*(int *)((t5 + 0x8)));
                        t2 = (*(signed char *)((t3 + 0x8)));
                        t2 = (t2 & 0x4);
                        t3 = t2;
                        t2 = t6;
                        *(unsigned char *)((0x8C33FCE4 + t2)) = t3;
                        t4 = (*(signed char *)((0x8C33FCE0 + t2)));
                        t4 = (t4 ^ t3);
                        t3 = (unsigned char)t3;
                        if (t3 == 0) {
                            t4 = (unsigned char)t4;
                            if (t4 != 0) {
                                break;
                            }
                            t6 = (t6 + 0x1);
                            continue;
                        }
                        t6 = (t6 + 0x1);
                        continue;
                    }
                    t6 = (t6 + 0x1);
                    continue;
                }
                t6 = (t6 + 0x1);
                continue;
            }
            t6 = (t6 + 0x1);
            continue;
        }
        t6 = (t6 + 0x1);
    }
    return (t6 + 0x1);
}

int FUN_8c07a8d6(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t2;
    register int t3;
    register int t4;

    t0 = 0x0;
    if ((*(signed char *)((a7 + 0x34))) != 114) {
        if ((int)((*(int *)((a7 + 0x0))) + (a5 * a6)) >= (int)(*(int *)((a7 + 0x4)))) {
            t0 = (int)((int)((*(int *)((a7 + 0x0))) + (a5 * a6)) / (int)0x32);
            if ((*(int *)0x8C0CCD50) != 0) {
                t2 = (FUN_8c020730((((t0 + 0x1) * 0x32) + 0x4)));
            } else {
                t2 = (FUN_8c020624((((t0 + 0x1) * 0x32) + 0x4)));
            }
            t3 = 0x0;
            if (t2 == 0) {
            } else {
                t4 = ((int (*)(int, int, int))(FUN_0c187a88))(t2, (*(int *)((a7 + 0x30))), (*(int *)((a7 + 0x4))));
                FUN_8c020758((a7 + 0x30));
                *(unsigned int *)((a7 + 0x30)) = t2;
                *(unsigned int *)((a7 + 0x4)) = ((t0 + 0x1) * 0x32);
                t0 = ((int (*)(int, int, int))(FUN_0c187a88))(((*(int *)((a7 + 0x30))) + (*(int *)((a7 + 0x0)))), a4, (a5 * a6));
                *(unsigned int *)((a7 + 0x0)) = ((*(int *)((a7 + 0x0))) + (a5 * a6));
                t3 = 0x1;
            }
            t0 = t3;
        } else {
            t2 = ((int (*)(int, int, int, int))(FUN_0c187a88))(((*(int *)((a7 + 0x30))) + (*(int *)((a7 + 0x0)))), a4, (a5 * a6), a7);
            *(unsigned int *)((a7 + 0x0)) = ((*(int *)((a7 + 0x0))) + (a5 * a6));
            t0 = 0x1;
        }
    }
    return t0;
}

int FUN_8c045ad8(void)
{
    int stk[1];
    register int t0;
    register float u1;
    register float u2;
    register float u3;
    register int t9;
    register int t15;
    register int t29;
    register int t35;
    int t30;

    t0 = *(int *)(((int)_builtin_get_gbr() + 84));
    u1 = (((struct o10_float *)(t0))->v);
    u2 = *(float *)((((t0 + 0x10) - 4) + 0x0));
    u3 = *(float *)(((((t0 + 0x10) - 4) - 4) + 0x0));
    if (((*(int *)(((int)_builtin_get_gbr() + 28))) & 8) != 0) {
        *(unsigned int *)(((int)stk + 0)) = 0xFFFFFFFF;
    } else {
        t9 = *(int *)0x8C178324;
        t15 = 0xFFFFFFFF;
        if ((*(float *)((t9 + 0x0))) > ((((struct o0_float *)0x8C045BC8)->v))) {
        } else {
            *(float *)((((int)stk + 0) + 0x0)) = ((*(float *)((t9 + 0x0))) + ((((struct o4_float *)0x8C045BC8)->v)));
            t15 = ((((((*(int *)(((int)stk + 0))) << 16) << 8) | (((int)(u3 * 255.0f) & 0xFF) << 16)) | (((int)(u2 * 255.0f) & 0xFF) << 8)) | ((int)(u1 * 255.0f) & 0xFF));
        }
        *(unsigned int *)(((int)stk + 0)) = t15;
    }
    t29 = *(int *)(((int)_builtin_get_gbr() + 80));
    if ((t29 != 0) && (t30 = *(int *)((t29 + 0x4)), (t30 & 0x200) != 0)) {
        *(unsigned int *)(((int)stk + 0)) = (((((*(int *)(((int)stk + 0))) & 0xFF000000) | (((int)(u3 * 255.0f) & 0xFF) << 16)) | (((int)(u2 * 255.0f) & 0xFF) << 8)) | ((int)(u1 * 255.0f) & 0xFF));
    }
    t35 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)_builtin_get_gbr() + 36)) = t35;
    return t35;
}

int vmsfs_rewrite_exec_file(int a4, int a5, int a6, int a7, int a8)
{
    int stk[6];
    register int t1;
    register int t41;
    register int t34;
    register int t6;
    register int t27;
    register int t8;
    register int t20;
    register int t13;
    register int t9;
    register int t10;
    register int t11;
    register int t12;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x30)) = 0x1;
    *(unsigned int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x34)) = a8;
    t1 = FUN_8c107200(a4, (*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x4));
    t41 = t1;
    if ((int)t1 >= 0) {
        t34 = 0xFFFFFF0B;
        if ((unsigned char)(*(signed char *)(((int)stk + 10))) == 1) {
            t6 = *(short *)(((int)stk + 8));
            t27 = 0xFFFFFF00;
            if (((unsigned int)a7 < (unsigned int)(unsigned short)t6) && (((unsigned int)a8 <= (unsigned int)(unsigned short)t6) && ((unsigned int)(a7 + a8) <= (unsigned int)(unsigned short)t6))) {
                t8 = check_file_correct(a4, (*(int *)(((int)stk + 0))));
                t20 = t8;
                if ((int)t8 >= 0) {
                    t13 = 0x0;
                    if ((unsigned int)0x0 < (unsigned int)a8) {
                        t9 = 0x0;
                        t10 = a6;
                        t11 = a7;
                        for (;;) {
                            t12 = vmsfs_write_retry(a4, t11, t10);
                            if ((int)t12 < 0) {
                                break;
                            }
                            t9 = (t9 + 0x1);
                            t10 = (t10 + 0x200);
                            t11 = (t11 + 0x1);
                            if ((unsigned int)t9 >= (unsigned int)a8) {
                                return 0x0;
                            }
                        }
                        t13 = t12;
                    }
                    t20 = t13;
                }
                t27 = t20;
            }
            t34 = t27;
        }
        t41 = t34;
    }
    return t41;
}
