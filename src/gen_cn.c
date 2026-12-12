/* Straight-line functions with calls and guards (batch gen_cn): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o148_int { char p[0x148]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o200_uint { char p[0x200]; unsigned int v; };
struct o22C_uint { char p[0x22C]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o26_short { char p[0x26]; short v; };
struct o28_float { char p[0x28]; float v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2A8_int { char p[0x2A8]; int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_short { char p[0x2C]; short v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_float { char p[0x30]; float v; };
struct o30_int { char p[0x30]; int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_float { char p[0x34]; float v; };
struct o34_int { char p[0x34]; int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_short { char p[0x3C]; short v; };
struct o3C_ushort { char p[0x3C]; unsigned short v; };
struct o3E_ushort { char p[0x3E]; unsigned short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_float { char p[0x40]; float v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o40_ushort { char p[0x40]; unsigned short v; };
struct o44_float { char p[0x44]; float v; };
struct o44_int { char p[0x44]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_float { char p[0x48]; float v; };
struct o4C_float { char p[0x4C]; float v; };
struct o50_float { char p[0x50]; float v; };
struct o54_float { char p[0x54]; float v; };
struct o54_int { char p[0x54]; int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_float { char p[0x58]; float v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_float { char p[0x5C]; float v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_float { char p[0x60]; float v; };
struct o60_ushort { char p[0x60]; unsigned short v; };
struct o64_float { char p[0x64]; float v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_ushort { char p[0x68]; unsigned short v; };
struct o6A_ushort { char p[0x6A]; unsigned short v; };
struct o6C_uchar { char p[0x6C]; unsigned char v; };
struct o6D_uchar { char p[0x6D]; unsigned char v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o72_uchar { char p[0x72]; unsigned char v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_short { char p[0x7C]; short v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o90_float { char p[0x90]; float v; };
struct o90_int { char p[0x90]; int v; };
struct o94_int { char p[0x94]; int v; };
struct o98_float { char p[0x98]; float v; };
struct o98_int { char p[0x98]; int v; };
struct o9C_float { char p[0x9C]; float v; };
struct o9C_int { char p[0x9C]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_0c187a88(int, int, int);
int FUN_8c016454(int, float, float, float, float);
int FUN_8c0172aa(void);
int FUN_8c020624(int);
int FUN_8c020730(int);
int FUN_8c020c08(int, int, int);
int FUN_8c020c20(int);
int FUN_8c02f9e0(int, int, float, float, float, float, float);
int FUN_8c0337f4(int, int);
int FUN_8c037e92(int);
int FUN_8c04297e(int, int);
int FUN_8c043074(int, int);
int FUN_8c0430b6(int);
int FUN_8c04ab20(void);
int FUN_8c04fc00(int, int);
int FUN_8c05e502(int, int);
int FUN_8c05e698(int, int);
int FUN_8c05e7e8(int, int, int, int);
int FUN_8c064868(int);
int FUN_8c065166(int);
int FUN_8c0652e0(int, int, int, int);
int FUN_8c065440(int, int, int, int);
int FUN_8c06bf3e(int, int, int, int);
float FUN_8c07029c(int, int);
int FUN_8c070604(int, int, int);
int FUN_8c075e00(void);
int FUN_8c07823e(int, int);
int FUN_8c07830a(int);
int FUN_8c078c00(int);
int FUN_8c078e40(int);
float FUN_8c07b8fc(float);
float FUN_8c07b958(float);
int FUN_8c07b9a8(int, int, int);
float FUN_8c07bb0c(float);
int FUN_8c0909b0(int, int);
int FUN_8c090d60(int, int);
int FUN_8c090dac(int, int);
int FUN_8c090dec(int, int);
int FUN_8c09728e(int);
int FUN_8c098f90(int, int, int);
int FUN_8c09b2d2(int);
int FUN_8c0e8e78(int, int, int);
int FUN_8c0f4626(int, int, int);
int FUN_8c0f6f00(int);
int FUN_8c1049b8(int, int, int);
int FUN_8c105292(int, int, int, int);
int FUN_8c10f760(int, int, int, int, int, int, int);
int FUN_8c114eb4(int, int);
int VQAllocEntry(void);
int VQEnQueueTop(int, int);
extern void _builtin_ftrv(float *, float *);
extern int _builtin_get_imask(void);
extern void _builtin_ld_ext(float (*)[4]);
extern void _builtin_set_imask(int);
extern void _builtin_st_ext(float (*)[4]);
int buSaveFile(int, int, int, int, int, int);
int buSetFileAttr(int, int, int, int);
int gdFsChangeDir(int);
int gdFsCreateDirhn(int, int);
int gdFsLoadDir(void);
int gdFsSetDir(void);
static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}
int kmSetHSyncCallback(int, int);
int kmSetVSyncCallback(int, int);
int kmyGetDisplayRegionSize(int, int, int, int);
int kmyQueryFinishDMA(int, int, int, int);
int kmyRequestDMA(int);
int kmySetDMACallback(int, int);
int kmytex_GetfreememEx(int, int);
int kmytex_TXalloc(int, int, int, int);
int kmytex_TXalloc2(int, int, int, int);
int kmytex_VQFreeEntry(int);
int syMallocStat(int, int);
int thunk_FUN_8c0e75e0(int, int);
int FUN_8c0429d2(int a4, int a5);
int FUN_8c050000(void);
int FUN_8c1050d8(int a4, int a5, int a6);
int FUN_8c076440(void);
int FUN_8c098de2(int a4, int a5);
int syChainAddHandler(int a4, int a5, int a6, int a7);
int FUN_8c0fb4c0(int a4, int a5, int a6, float f4);
int kmyGetDisplayParametersInfo(int a4, int a5, int a6);
int FUN_8c0159a2(int a4, int a5, float f4);
int FUN_8c038086(int a4, float f4, float f5, float f6, float f7, float f8);
int FUN_8c11515c(int a4, int a5, int a6);
int FUN_8c0dba64(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
int FUN_8c0fb6e6(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c0a2d6e(int a4, int a5, int a6);
int FUN_8c01b480(int a4, int a5);
int FUN_8c07cfa0(float f4, float f5, float f6, float f7, float f8, float f9, float f10);
int FUN_8c078800(int a4, int a5, int a6);

int FUN_8c076440(void)
{
    register int t0;
    register int t1;

    syMallocStat(0x8C310118, 0x8C31011C);
    t0 = (((struct o0_int *)0x8C0C2558)->v);
    (((struct o30_uint *)0x8C3100E0)->v) = (FUN_8c06bf3e(t0, t0, 0x0, 0x4));
    if (((((struct o30_int *)0x8C3100E0)->v)) == 0) {
        FUN_8c075e00();
    }
    syMallocStat(0x8C310118, 0x8C31011C);
    t0 = (((struct o4_int *)0x8C0C2558)->v);
    (((struct o34_uint *)0x8C3100E0)->v) = (FUN_8c06bf3e(t0, t0, 0x0, 0x4));
    if (((((struct o34_int *)0x8C3100E0)->v)) == 0) {
        FUN_8c075e00();
    }
    t0 = (syMallocStat(0x8C310118, 0x8C31011C));
    if ((unsigned int)0x8C30C080 < (unsigned int)0x8C30DB10) {
        t1 = 0x8C30C080;
        for (;;) {
            (((struct o40_uint *)(t1))->v) = 0x0;
            t1 = (t1 + 0x44);
            (((struct o40_uint *)(t1))->v) = 0x0;
            t1 = (t1 + 0x44);
            if ((unsigned int)t1 >= (unsigned int)0x8C30DB10) {
                break;
            }
        }
        t0 = 0x40;
    }
    if ((unsigned int)0x8C30DB10 < (unsigned int)0x8C30E790) {
        t1 = 0x8C30DB10;
        for (;;) {
            *(unsigned int *)((t1 + 0x1C)) = 0x0;
            t1 = (t1 + 0x20);
            *(unsigned int *)((t1 + 0x1C)) = 0x0;
            t1 = (t1 + 0x20);
            if ((unsigned int)t1 >= (unsigned int)0x8C30E790) {
                break;
            }
        }
    }
    if ((unsigned int)0x8C30E790 < (unsigned int)0x8C30F5A0) {
        t1 = 0x8C30E790;
        for (;;) {
            *(unsigned int *)((t1 + 0x20)) = 0x0;
            t1 = (t1 + 0x24);
            *(unsigned int *)((t1 + 0x20)) = 0x0;
            t1 = (t1 + 0x24);
            if ((unsigned int)t1 >= (unsigned int)0x8C30F5A0) {
                break;
            }
        }
    }
    if ((unsigned int)0x8C30F5A0 < (unsigned int)0x8C30FBE0) {
        t1 = 0x8C30F5A0;
        for (;;) {
            *(unsigned int *)((t1 + 0xC)) = 0x0;
            t1 = (t1 + 0x10);
            *(unsigned int *)((t1 + 0xC)) = 0x0;
            t1 = (t1 + 0x10);
            if ((unsigned int)t1 >= (unsigned int)0x8C30FBE0) {
                break;
            }
        }
    }
    if ((unsigned int)0x8C30FBE0 < (unsigned int)0x8C30FE10) {
        t1 = 0x8C30FBE0;
        for (;;) {
            *(unsigned int *)((t1 + 0x34)) = 0x0;
            t1 = (t1 + 0x38);
            *(unsigned int *)((t1 + 0x34)) = 0x0;
            t1 = (t1 + 0x38);
            if ((unsigned int)t1 >= (unsigned int)0x8C30FE10) {
                break;
            }
        }
    }
    t1 = t0;
    if ((unsigned int)0x8C30FE10 < (unsigned int)0x8C3100E0) {
        t0 = 0x8C30FE10;
        for (;;) {
            (((struct o44_uint *)(t0))->v) = 0x0;
            t0 = (t0 + 0x48);
            (((struct o44_uint *)(t0))->v) = 0x0;
            t0 = (t0 + 0x48);
            if ((unsigned int)t0 >= (unsigned int)0x8C3100E0) {
                break;
            }
        }
        t1 = 0x44;
    }
    (((struct o4_uint *)0x8C3100E0)->v) = 0x0;
    (((struct o0_uint *)0x8C3100E0)->v) = 0x0;
    (((struct oC_uint *)0x8C3100E0)->v) = 0x0;
    (((struct o8_uint *)0x8C3100E0)->v) = 0x0;
    (((struct o14_uint *)0x8C3100E0)->v) = 0x0;
    (((struct o10_uint *)0x8C3100E0)->v) = 0x0;
    (((struct o1C_uint *)0x8C3100E0)->v) = 0x0;
    (((struct o18_uint *)0x8C3100E0)->v) = 0x0;
    (((struct o24_uint *)0x8C3100E0)->v) = 0x0;
    (((struct o20_uint *)0x8C3100E0)->v) = 0x0;
    (((struct o2C_uint *)0x8C3100E0)->v) = 0x0;
    (((struct o28_uint *)0x8C3100E0)->v) = 0x0;
    return t1;
}

int FUN_8c098de2(int a4, int a5)
{
    int stk[1];

    register int R1;
    register int R2;
    register int R6;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    v0_3 = a4;
    v0_0 = a5;
    v0_2 = *(int *)((v0_3 + 0x4));
    *(unsigned int *)(((int)stk + 0)) = v0_2;
    v0_0 = (v0_0);
    v0_1 = (v0_3);
    if ((v0_2 == 0)) goto L_8C098E40;
    v0_2 = (FUN_8c09728e((*(int *)(((int)stk + 0))))) != 1;
    if (v0_2) goto L_8C098E40;
    v0_2 = (0x1);
    L_8C098E42:;
    if (!(((unsigned char)v0_2 != 0))) goto L_8C098F80;
    v0_3 = (0x8C31D1D8);
    if ((((*(int *)0x8C31D1D8) & 0x10000) != 0)) goto L_8C098E5A;
    goto L_8C098F2E;
    L_8C098F80:;
    v0_4 = (0x0);
    L_8C098F82:;
    return v0_4;
    L_8C098F2E:;
    if (((unsigned char)((((((((struct o2A8_int *)(v0_1))->v)) == 0)) ? 1 : 0) ^ 0x1) == 0)) goto L_8C098F80;
    FUN_8c0909b0(v0_1, v0_0);
    L_8C098F44:;
    v0_4 = (0x1);
    goto L_8C098F82;
    L_8C098E5A:;
    v0_5 = *(int *)((v0_1 + 0x8));
    v0_4 = (v0_5);
    v0_2 = ((*(int *)(((0x13C + v0_3) + 0x24))));
    v0_3 = ((0x13C + v0_3));
    if (((v0_5 & 16) == 0)) goto L_8C098E78;
    v0_3 = (unsigned char)(FUN_8c090dec(v0_1, v0_3)) != 0;
    if (v0_3) goto L_8C098ED0;
    goto L_8C098F80;
    L_8C098ED0:;
    if ((v0_2 == 0)) goto L_8C098F2E;
    v0_2 = FUN_8c09b2d2(v0_2);
    v0_3 = (v0_2);
    if ((v0_2 == 0)) goto L_8C098F2E;
    v0_2 = (unsigned char)(FUN_8c064868(v0_3)) == 0;
    if (v0_2) goto L_8C098F2E;
    v0_2 = (unsigned char)(FUN_8c064868(v0_0)) != 0;
    if (v0_2) goto L_8C098F80;
    if (((unsigned char)((((((((struct o2A8_int *)(v0_1))->v)) == 0)) ? 1 : 0) ^ 0x1) == 0)) goto L_8C098F22;
    if ((((((struct o2A8_int *)(v0_1))->v)) == v0_3)) goto L_8C098F80;
    FUN_8c0909b0(v0_1, v0_0);
    FUN_8c098f90(v0_1, v0_0, v0_3);
    goto L_8C098F44;
    L_8C098F22:;
    FUN_8c098f90(v0_1, v0_0, v0_3);
    goto L_8C098F44;
    L_8C098E78:;
    if (((v0_4 & 64) == 0)) goto L_8C098EC0;
    v0_3 = (unsigned char)(FUN_8c090d60(v0_1, (v0_3 + 0x4))) != 0;
    if (v0_3) goto L_8C098ED0;
    goto L_8C098F80;
    L_8C098EC0:;
    v0_3 = (unsigned char)(FUN_8c090dac(v0_1, (v0_3 + 0x4))) == 0;
    if (v0_3) goto L_8C098F80;
    goto L_8C098ED0;
    L_8C098E40:;
    v0_2 = (0x0);
    goto L_8C098E42;
}

int syChainAddHandler(int a4, int a5, int a6, int a7)
{
    int stk[3];
    register int t1;
    register int t4;
    int t5;
    register int t8;
    register int t48;
    register int t50;
    register int t51;
    register int t3;
    int t6;
    register int t79;

    *(unsigned short *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned short *)(((int)stk + 8)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
    t1 = *(short *)(((int)stk + 4));
    t5 = *(int *)((0x8C320FA4 + (((int)t1 >> 4) << 2)));
    t4 = t5;
    for (;;) {
        if ((t4 != 0) && (t6 = *(int *)((t4 + 0xC)), t3 = t6, (unsigned int)t3 < (unsigned int)(a6 | 0x80000000))) {
            t5 = t4;
            t4 = (*(int *)((t4 + 0x4)));
            continue;
        }
        break;
    }
    t8 = 0x1;
    for (;;) {
        if (((*(int *)(((((t8 << 2) << 2) + 0x8C31FFA4) + 0xC))) & 0x80000000) != 0) {
            t8 = (t8 + 0x1);
            if ((unsigned int)t8 >= (unsigned int)0x100) {
                break;
            }
            continue;
        }
        break;
    }
    if ((unsigned int)t8 >= (unsigned int)0x100) {
        t79 = 0x0;
    } else {
        if ((t4 == 0) && (t5 == 0)) {
            if ((int)t1 < (int)0x900) {
                (((struct o200_uint *)((((int)_builtin_get_vbr()) + ((((0xFFFFFE00 + t1) >> 1) >> 1) >> 1))))->v) = 0x8C0D5CBA;
            } else {
                if (t1 == 0x900) {
                    kmSetVSyncCallback(0x8C0D5CDE, 0x0);
                } else {
                    if (t1 == 0x920) {
                        kmSetHSyncCallback(0x8C0D5D28, 0x0);
                    } else {
                        (((struct o22C_uint *)(((int)_builtin_get_vbr())))->v) = 0x8C0D5D4E;
                    }
                }
            }
            *(unsigned int *)((0x8C320FA4 + (((int)t1 >> 4) << 2))) = (((t8 << 2) << 2) + 0x8C31FFA4);
            *(unsigned int *)(((((t8 << 2) << 2) + 0x8C31FFA4) + 0x4)) = 0x0;
            *(unsigned int *)(((((t8 << 2) << 2) + 0x8C31FFA4) + 0x0)) = (*(int *)(((int)stk + 0)));
            *(unsigned int *)(((((t8 << 2) << 2) + 0x8C31FFA4) + 0x8)) = a7;
            *(unsigned int *)(((((t8 << 2) << 2) + 0x8C31FFA4) + 0xC)) = (a6 | 0x80000000);
            t48 = *(short *)(((int)stk + 4));
            if (((int)t1 >> 8) == 10) {
                t50 = *(volatile int *)0xA05F6920;
                *(volatile unsigned int *)0xA05F6920 = (t50 | ((int)0x1 << (int)(((unsigned int)((unsigned int)((unsigned int)(unsigned char)t48 >> 2) >> 2) >> 1) + 0xC)));
            } else {
                if (((int)t1 >> 8) == 11) {
                    t51 = *(volatile int *)0xA05F6924;
                    *(volatile unsigned int *)0xA05F6924 = (t51 | ((int)0x1 << (int)((unsigned int)((unsigned int)((unsigned int)(unsigned char)t48 >> 2) >> 2) >> 1)));
                }
            }
        } else {
            if (t4 == (*(int *)((0x8C320FA4 + (((int)t1 >> 4) << 2))))) {
                *(unsigned int *)(((((t8 << 2) << 2) + 0x8C31FFA4) + 0x4)) = t4;
                *(unsigned int *)((0x8C320FA4 + (((int)t1 >> 4) << 2))) = (((t8 << 2) << 2) + 0x8C31FFA4);
            } else {
                *(unsigned int *)((t5 + 0x4)) = (((t8 << 2) << 2) + 0x8C31FFA4);
                *(unsigned int *)(((((t8 << 2) << 2) + 0x8C31FFA4) + 0x4)) = t4;
            }
            *(unsigned int *)(((((t8 << 2) << 2) + 0x8C31FFA4) + 0x0)) = (*(int *)(((int)stk + 0)));
            *(unsigned int *)(((((t8 << 2) << 2) + 0x8C31FFA4) + 0x8)) = a7;
            *(unsigned int *)(((((t8 << 2) << 2) + 0x8C31FFA4) + 0xC)) = (a6 | 0x80000000);
        }
        t79 = t8;
    }
    _builtin_set_imask(((unsigned int)((((unsigned short)(*(short *)(((int)stk + 8))) & 0xF) << 2) << 2) >> 4));
    return t79;
}

int FUN_8c0fb4c0(int a4, int a5, int a6, float f4)
{
    register int t4;

    *(unsigned int *)(((*(int *)((a4 + 0x4))) + 0x0)) = ((((struct o90_int *)(a5))->v));
    if (((*(int *)(((*(int *)((a4 + 0x4))) + 0x0))) & 128) != 0) {
        t4 = *(int *)((a4 + 0x4));
        *(unsigned int *)((t4 + 0x0)) = (((*(int *)((t4 + 0x0))) & 0xFFFFFFBF) | (((((-(*(int *)0x8C3679A4)) + 0x1) << 2) << 2) << 2));
    }
    *(unsigned int *)(((*(int *)((a4 + 0x4))) + 0x4)) = ((((struct o94_int *)(a5))->v));
    *(unsigned int *)(((*(int *)((a4 + 0x4))) + 0x8)) = ((((struct o98_int *)(a5))->v));
    *(unsigned int *)(((*(int *)((a4 + 0x4))) + 0xC)) = ((((struct o9C_int *)(a5))->v));
    *(unsigned int *)(((*(int *)((a4 + 0x8))) + 0x4)) = 0x20;
    *(unsigned int *)(((*(int *)((a4 + 0x8))) + 0x0)) = ((unsigned int)((unsigned int)((*(int *)(((*(int *)((a4 + 0x4))) + 0x0))) & 0x7000000) >> 16) >> 8);
    if ((((((struct o90_int *)(a5))->v)) & 0x4900) != 0) {
    } else {
        if ((((((struct o90_int *)(a5))->v)) & 0x200) != 0) {
            *(unsigned int *)(((*(int *)((a4 + 0x4))) + 0x10)) = ((((struct o70_int *)(a5))->v));
            *(unsigned int *)(((*(int *)((a4 + 0x4))) + 0x14)) = ((((struct o74_int *)(a5))->v));
            *(unsigned int *)(((*(int *)((a4 + 0x4))) + 0x18)) = ((((struct o78_int *)(a5))->v));
            *(unsigned int *)(((*(int *)((a4 + 0x4))) + 0x1C)) = ((((struct o7C_int *)(a5))->v));
        } else {
            if ((((((struct o90_int *)(a5))->v)) & 0x400) != 0) {
                *(unsigned int *)(((*(int *)((a4 + 0x8))) + 0x4)) = 0x40;
                *(unsigned int *)(((*(int *)((a4 + 0x4))) + 0x20)) = ((((struct o70_int *)(a5))->v));
                *(unsigned int *)(((*(int *)((a4 + 0x4))) + 0x24)) = ((((struct o74_int *)(a5))->v));
                *(unsigned int *)(((*(int *)((a4 + 0x4))) + 0x28)) = ((((struct o78_int *)(a5))->v));
                *(unsigned int *)(((*(int *)((a4 + 0x4))) + 0x2C)) = ((((struct o7C_int *)(a5))->v));
                *(unsigned int *)(((*(int *)((a4 + 0x4))) + 0x30)) = ((((struct o80_int *)(a5))->v));
                *(unsigned int *)(((*(int *)((a4 + 0x4))) + 0x34)) = ((((struct o84_int *)(a5))->v));
                *(unsigned int *)(((*(int *)((a4 + 0x4))) + 0x38)) = ((((struct o88_int *)(a5))->v));
                *(unsigned int *)(((*(int *)((a4 + 0x4))) + 0x3C)) = ((((struct o8C_int *)(a5))->v));
            } else {
                if ((((((struct o90_int *)(a5))->v)) & 0x1000) != 0) {
                    *(unsigned int *)(((*(int *)((a4 + 0x8))) + 0x4)) = 0x40;
                    *(unsigned int *)(((*(int *)((a4 + 0x4))) + 0x20)) = ((((struct o70_int *)(a5))->v));
                    *(unsigned int *)(((*(int *)((a4 + 0x4))) + 0x24)) = ((((struct o74_int *)(a5))->v));
                    *(unsigned int *)(((*(int *)((a4 + 0x4))) + 0x28)) = ((((struct o78_int *)(a5))->v));
                    *(unsigned int *)(((*(int *)((a4 + 0x4))) + 0x2C)) = ((((struct o7C_int *)(a5))->v));
                } else {
                    if ((((((struct o90_int *)(a5))->v)) & 0x2000) != 0) {
                        *(unsigned int *)(((*(int *)((a4 + 0x4))) + 0x10)) = ((((((int)(((((struct o70_float *)(a5))->v)) * 255.0f) << 16) << 8) | ((int)(((((struct o74_float *)(a5))->v)) * 255.0f) << 16)) | ((int)(((((struct o78_float *)(a5))->v)) * 255.0f) << 8)) | (int)(((((struct o7C_float *)(a5))->v)) * 255.0f));
                        *(unsigned int *)(((*(int *)((a4 + 0x4))) + 0x14)) = ((((((int)(((((struct o80_float *)(a5))->v)) * 255.0f) << 16) << 8) | ((int)(((((struct o84_float *)(a5))->v)) * 255.0f) << 16)) | ((int)(((((struct o88_float *)(a5))->v)) * 255.0f) << 8)) | (int)(((((struct o8C_float *)(a5))->v)) * 255.0f));
                    }
                }
            }
        }
    }
    return 0x0;
}

int kmyGetDisplayParametersInfo(int a4, int a5, int a6)
{
    int stk[8];
    register int t0;
    register int t2;
    register int t4;
    register int t35;
    register int t73;
    register int t74;
    register int t34;
    register int t64;
    register int t80;

    t0 = (((struct o4_int *)0x8C11D288)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x0)) = ((((struct o0_int *)0x8C11D288)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x4)) = t0;
    t2 = (((struct oC_int *)0x8C11D288)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x8)) = ((((struct o8_int *)0x8C11D288)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x8) + 0xC)) = t2;
    t4 = (((struct o14_int *)0x8C11D288)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x10)) = ((((struct o10_int *)0x8C11D288)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x14)) = t4;
    if ((unsigned int)a4 >= (unsigned int)0xC) {
    } else {
        switch ((a4 << 1)) {
            case 0:
            {
                *(unsigned int *)((a6 + 0x0)) = ((((struct o0_int *)0x8C366868)->v));
            }
                break;
            case 2:
            {
                *(unsigned int *)((a6 + 0x0)) = ((((struct o4_int *)0x8C366868)->v));
            }
                break;
            case 4:
            {
                *(unsigned int *)((a6 + 0x0)) = ((((struct o4_int *)0x8C3667F8)->v));
            }
                break;
            case 6:
            {
                *(unsigned int *)((a6 + 0x0)) = (*(int *)(((((int)stk + 0) + 0x8) + (((((struct o4_int *)0x8C3667F8)->v)) << 2))));
            }
                break;
            case 8:
            {
                kmyGetDisplayRegionSize(((((struct o0_int *)0x8C3667F8)->v)), a6, 0x0, a5);
            }
                break;
            case 10:
            {
                kmyGetDisplayRegionSize(((((struct o0_int *)0x8C3667F8)->v)), 0x0, a6, a5);
            }
                break;
            case 12:
            {
                kmyGetDisplayRegionSize(((((struct o0_int *)0x8C3667F8)->v)), ((int)stk + 0), (((int)stk + 0) + 0x4), a5);
                *(unsigned int *)((a6 + 0x0)) = ((*(int *)(((int)stk + 0))) * (*(int *)(((int)stk + 4))));
            }
                break;
            case 14:
            {
                if (a5 != 0) {
                    *(unsigned int *)((a6 + 0x0)) = (*(int *)((a5 + 0xC)));
                } else {
                    *(unsigned int *)((a6 + 0x0)) = ((((struct o0_int *)0x8C366868)->v));
                }
            }
                break;
            case 16:
            {
                if (a5 != 0) {
                    *(unsigned int *)((a6 + 0x0)) = (*(int *)((a5 + 0x10)));
                } else {
                    if (((((struct o0_int *)0x8C3668B0)->v)) == 0) {
                        if (((((((struct o0_int *)0x8C3667F8)->v)) & 0x1) != 1) && ((t34 = (((struct o0_int *)0x8C3667F8)->v), (t34 & 0x2C) == 32) && (0x1 != 0))) {
                            t35 = (((struct o4_int *)0x8C366868)->v);
                            *(unsigned int *)((a6 + 0x0)) = (((int)((unsigned int)((int)((unsigned int)t35 + (unsigned int)0x0)) + ((((int)0x0 > (int)t35)) ? 1u : 0u))) >> 1);
                        } else {
                            *(unsigned int *)((a6 + 0x0)) = ((((struct o4_int *)0x8C366868)->v));
                        }
                    } else {
                        *(unsigned int *)((a6 + 0x0)) = ((((struct o4_int *)0x8C3668B0)->v));
                    }
                }
            }
                break;
            case 18:
            {
                if (a5 != 0) {
                    *(unsigned int *)((a6 + 0x0)) = (*(int *)((a5 + 0x8)));
                } else {
                    *(unsigned int *)((a6 + 0x0)) = ((((struct o4_int *)0x8C3667F8)->v));
                }
            }
                break;
            case 20:
            {
                if (a5 != 0) {
                    t64 = (*(int *)((a5 + 0x4)));
                } else {
                    t64 = (*(int *)(((((int)stk + 0) + 0x8) + (((((struct o4_int *)0x8C3667F8)->v)) << 2))));
                }
                *(unsigned int *)((a6 + 0x0)) = t64;
            }
                break;
            default:
            {
                if (a5 != 0) {
                    t80 = (((*(int *)((a5 + 0x2C))) << 2) << 1);
                } else {
                    t73 = *(int *)(((((int)stk + 0) + 0x8) + (((((struct o4_int *)0x8C3667F8)->v)) << 2)));
                    t74 = t73;
                    if ((int)t73 < 0) {
                        t74 = (t73 + 0x7);
                    }
                    t80 = (((((struct o0_int *)0x8C366868)->v)) * (((t74 >> 1) >> 1) >> 1));
                }
                *(unsigned int *)((a6 + 0x0)) = t80;
            }
                break;
        }
    }
    return 0x0;
}

int FUN_8c0159a2(int a4, int a5, float f4)
{
    int stk[32];
    register float t0;
    register float t1;
    register float u4;
    register float u17;
    register float u18;
    register float u19;
    register float u20;
    register float u21;
    register float u22;
    register float u23;
    register float u24;
    register float u25;
    register float u26;
    register float u27;
    register float u28;
    register float u29;
    register float u30;
    register float u31;
    register float u32;
    register int t66;
    register int t67;
    register int t57;
    float u33[16];
    float u38[4];
    float u43[4];
    float u48[4];
    float u53[4];

    t0 = FUN_8c07bb0c((f4 * 0.5f));
    t1 = FUN_8c07b958((f4 * 0.5f));
    *(float *)(((int)stk + 80)) = (t0 * (*(float *)((a5 + 0x0))));
    *(float *)(((int)stk + 84)) = (t0 * ((((struct o4_float *)(a5))->v)));
    u4 = (((struct o8_float *)(a5))->v);
    *(float *)(((int)stk + 88)) = (t0 * u4);
    FUN_8c016454((((int)stk + 0) + 0x5C), (*(float *)(((int)stk + 80))), (*(float *)(((int)stk + 84))), (t0 * u4), t1);
    if ((int)(*(int *)((a4 + 0x0))) <= (int)0x2) {
        FUN_0c187a88((a4 + 0x4), (((int)stk + 0) + 0x5C), 0x24);
    } else {
        FUN_8c070604((a4 + 0x4), (a4 + 0x4), (((int)stk + 0) + 0x5C));
    }
    if ((int)(*(int *)((a4 + 0x0))) <= (int)0x3) {
        t57 = (FUN_8c05e698((a4 + 0x28), (a4 + 0x4)));
    } else {
        FUN_8c05e502(((int)stk + 0), (a4 + 0x58));
        *(float *)(((int)stk + 28)) = 0.0f;
        *(float *)(((int)stk + 44)) = 0.0f;
        *(float *)(((int)stk + 60)) = 0.0f;
        *(float *)(((int)stk + 64)) = 0.0f;
        *(float *)(((int)stk + 68)) = 0.0f;
        *(float *)(((int)stk + 72)) = 0.0f;
        *(float *)(((int)stk + 76)) = 1.0f;
        FUN_8c05e698((((int)stk + 0) + 0x10), (((int)stk + 0) + 0x5C));
        u17 = (((struct o28_float *)(a4))->v);
        u18 = (((struct o2C_float *)(a4))->v);
        u19 = (((struct o30_float *)(a4))->v);
        u20 = (((struct o34_float *)(a4))->v);
        u21 = (((struct o38_float *)(a4))->v);
        u22 = (((struct o3C_float *)(a4))->v);
        u23 = (((struct o40_float *)(a4))->v);
        u24 = (((struct o44_float *)(a4))->v);
        u25 = (((struct o48_float *)(a4))->v);
        u26 = (((struct o4C_float *)(a4))->v);
        u27 = (((struct o50_float *)(a4))->v);
        u28 = (((struct o54_float *)(a4))->v);
        u29 = (((struct o58_float *)(a4))->v);
        u30 = (((struct o5C_float *)(a4))->v);
        u31 = (((struct o60_float *)(a4))->v);
        u32 = (((struct o64_float *)(a4))->v);
        _builtin_st_ext((float (*)[4])u33);
        u33[0] = u17;
        u33[1] = u18;
        u33[2] = u19;
        u33[3] = u20;
        u33[4] = u21;
        u33[5] = u22;
        u33[6] = u23;
        u33[7] = u24;
        u33[8] = u25;
        u33[9] = u26;
        u33[10] = u27;
        u33[11] = u28;
        u33[12] = u29;
        u33[13] = u30;
        u33[14] = u31;
        u33[15] = u32;
        _builtin_ld_ext((float (*)[4])u33);
        u38[0] = ((((struct o10_float *)(((int)stk + 0)))->v));
        u38[1] = ((((struct o14_float *)(((int)stk + 0)))->v));
        u38[2] = ((((struct o18_float *)(((int)stk + 0)))->v));
        u38[3] = ((((struct o1C_float *)(((int)stk + 0)))->v));
        _builtin_ftrv(u38, u38);
        *(float *)((((a4 + 0x38) - 0x4) + 0x0)) = u38[3];
        *(float *)(((((a4 + 0x38) - 0x4) - 0x4) + 0x0)) = u38[2];
        *(float *)((((((a4 + 0x38) - 0x4) - 0x4) - 0x4) + 0x0)) = u38[1];
        *(float *)(((((((a4 + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u38[0];
        u43[0] = ((((struct o20_float *)(((int)stk + 0)))->v));
        u43[1] = ((((struct o24_float *)(((int)stk + 0)))->v));
        u43[2] = ((((struct o28_float *)(((int)stk + 0)))->v));
        u43[3] = ((((struct o2C_float *)(((int)stk + 0)))->v));
        _builtin_ftrv(u43, u43);
        *(float *)(((((((((a4 + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) + 0x0)) = u43[3];
        *(float *)((((((((((a4 + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) + 0x0)) = u43[2];
        *(float *)(((((((((((a4 + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = u43[1];
        *(float *)((((((((((((a4 + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u43[0];
        u48[0] = ((((struct o30_float *)(((int)stk + 0)))->v));
        u48[1] = ((((struct o34_float *)(((int)stk + 0)))->v));
        u48[2] = ((((struct o38_float *)(((int)stk + 0)))->v));
        u48[3] = ((((struct o3C_float *)(((int)stk + 0)))->v));
        _builtin_ftrv(u48, u48);
        *(float *)((((((((((((((a4 + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) + 0x0)) = u48[3];
        *(float *)(((((((((((((((a4 + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) + 0x0)) = u48[2];
        *(float *)((((((((((((((((a4 + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = u48[1];
        *(float *)(((((((((((((((((a4 + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u48[0];
        u53[0] = ((((struct o40_float *)(((int)stk + 0)))->v));
        u53[1] = ((((struct o44_float *)(((int)stk + 0)))->v));
        u53[2] = ((((struct o48_float *)(((int)stk + 0)))->v));
        u53[3] = ((((struct o4C_float *)(((int)stk + 0)))->v));
        _builtin_ftrv(u53, u53);
        *(float *)(((((((((((((((((((a4 + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) + 0x0)) = u53[3];
        *(float *)((((((((((((((((((((a4 + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) + 0x0)) = u53[2];
        *(float *)(((((((((((((((((((((a4 + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = u53[1];
        *(float *)((((((((((((((((((((((a4 + 0x38) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u53[0];
        (((struct o58_float *)(a4))->v) = (*(float *)(((int)stk + 0)));
        (((struct o5C_float *)(a4))->v) = (*(float *)(((int)stk + 4)));
        (((struct o60_float *)(a4))->v) = (*(float *)(((int)stk + 8)));
        (((struct o64_float *)(a4))->v) = 1.0f;
        t57 = 0x64;
    }
    t66 = *(int *)((a4 + 0x0));
    t67 = 0x3;
    if ((int)t66 > (int)0x3) {
        t67 = t66;
    }
    *(unsigned int *)((a4 + 0x0)) = t67;
    return t57;
}

int FUN_8c038086(int a4, float f4, float f5, float f6, float f7, float f8)
{
    int stk[10];
    register float u5;
    register float u3;
    register float u9;
    register float u7;
    register int t16;
    register int t17;
    register int t18;
    register int t20;
    register int t22;
    register int t25;
    register int t26;
    int t27;
    register int t29;
    register int t31;
    register int t33;
    register int t35;
    register int t37;
    register int t39;
    register int t70;
    register int t50;

    if (f5 > f7) {
        *(float *)(((int)stk + 0)) = f7;
        *(float *)(((int)stk + 4)) = f5;
    } else {
        *(float *)(((int)stk + 0)) = f5;
        *(float *)(((int)stk + 4)) = f7;
    }
    if ((*(float *)(((int)stk + 4))) > f8) {
        *(float *)(((int)stk + 8)) = f7;
    } else {
        *(float *)(((int)stk + 8)) = f8;
    }
    u5 = 0.0f;
    if (0.0f > f4) {
    } else {
        u3 = f4;
        if (f4 > 255.0f) {
            u3 = 255.0f;
        }
        u5 = u3;
    }
    u9 = 0.0f;
    if (0.0f > f6) {
    } else {
        u7 = f6;
        if (f6 > 255.0f) {
            u7 = 255.0f;
        }
        u9 = u7;
    }
    *(float *)(((int)stk + 12)) = u5;
    *(float *)(((int)stk + 16)) = ((u9 - u5) / ((*(float *)(((int)stk + 4))) - (*(float *)(((int)stk + 0)))));
    *(unsigned char *)(((int)stk + 20)) = (int)(((((struct o8_float *)(a4))->v)) * 255.0f);
    *(unsigned char *)(((int)stk + 21)) = (int)(((((struct o4_float *)(a4))->v)) * 255.0f);
    *(unsigned char *)(((int)stk + 22)) = (int)((*(float *)((a4 + 0x0))) * 255.0f);
    *(unsigned char *)(((int)stk + 23)) = 0x0;
    t16 = FUN_8c07b9a8(((int)stk + 0), 0x8C1756F0, 0x18);
    if (t16 == 0) {
        t17 = (((struct o0_int *)0x8C1756EC)->v);
        (((struct o0_uint *)0x8C1756EC)->v) = (t17 | 0xA);
        t70 = (t17 | 0xA);
    } else {
        t18 = FUN_8c07b9a8((((int)stk + 0) + 0x14), 0x8C17571C, 0x4);
        if (t18 == 0) {
            t20 = *(int *)((((int)stk + 0) + 0x4));
            (((struct o1C_uint *)0x8C1756EC)->v) = (*(int *)((((int)stk + 0) + 0x0)));
            (((struct o20_uint *)0x8C1756EC)->v) = t20;
            t22 = *(int *)((((int)stk + 0) + 0xC));
            (((struct o24_uint *)0x8C1756EC)->v) = (*(int *)((((int)stk + 0) + 0x8)));
            (((struct o28_uint *)0x8C1756EC)->v) = t22;
            t25 = *(int *)((((int)stk + 0) + 0x14));
            (((struct o2C_uint *)0x8C1756EC)->v) = (*(int *)((((int)stk + 0) + 0x10)));
            (((struct o30_uint *)0x8C1756EC)->v) = t25;
            t26 = (((struct o0_int *)0x8C1756EC)->v);
            (((struct o0_uint *)0x8C1756EC)->v) = ((t26 | 0x4) & 0xFFFFFFF7);
            t70 = (t26 | 0x4);
        } else {
            t27 = (((struct o0_int *)0x8C1756EC)->v);
            if ((0x2 & t27) == 0) {
                t29 = *(int *)((((int)stk + 0) + 0x4));
                (((struct o4_uint *)0x8C1756EC)->v) = (*(int *)((((int)stk + 0) + 0x0)));
                (((struct o8_uint *)0x8C1756EC)->v) = t29;
                t31 = *(int *)((((int)stk + 0) + 0xC));
                (((struct oC_uint *)0x8C1756EC)->v) = (*(int *)((((int)stk + 0) + 0x8)));
                (((struct o10_uint *)0x8C1756EC)->v) = t31;
                t33 = *(int *)((((int)stk + 0) + 0x14));
                (((struct o14_uint *)0x8C1756EC)->v) = (*(int *)((((int)stk + 0) + 0x10)));
                (((struct o18_uint *)0x8C1756EC)->v) = t33;
                FUN_8c037e92(t27);
                t35 = (((struct o0_int *)0x8C1756EC)->v);
                (((struct o0_uint *)0x8C1756EC)->v) = (t35 | 0x2A);
                t70 = (t35 | 0x2A);
            } else {
                if ((t27 & 0x4) == 0) {
                    t37 = *(int *)((((int)stk + 0) + 0x4));
                    (((struct o1C_uint *)0x8C1756EC)->v) = (*(int *)((((int)stk + 0) + 0x0)));
                    (((struct o20_uint *)0x8C1756EC)->v) = t37;
                    t39 = *(int *)((((int)stk + 0) + 0xC));
                    (((struct o24_uint *)0x8C1756EC)->v) = (*(int *)((((int)stk + 0) + 0x8)));
                    (((struct o28_uint *)0x8C1756EC)->v) = t39;
                    t70 = *(int *)((((int)stk + 0) + 0x14));
                    (((struct o2C_uint *)0x8C1756EC)->v) = (*(int *)((((int)stk + 0) + 0x10)));
                    (((struct o30_uint *)0x8C1756EC)->v) = t70;
                    t50 = (((((struct o0_int *)0x8C1756EC)->v)) | 0x44);
                } else {
                    (((struct o1C_float *)0x8C1756EC)->v) = (*(float *)(((int)stk + 0)));
                    (((struct o20_float *)0x8C1756EC)->v) = (*(float *)(((int)stk + 4)));
                    (((struct o24_float *)0x8C1756EC)->v) = (*(float *)(((int)stk + 8)));
                    (((struct o28_float *)0x8C1756EC)->v) = (*(float *)(((int)stk + 12)));
                    (((struct o2C_float *)0x8C1756EC)->v) = (*(float *)(((int)stk + 16)));
                    t70 = 0x10;
                    t50 = (((((struct o0_int *)0x8C1756EC)->v)) | 0x44);
                }
                (((struct o0_uint *)0x8C1756EC)->v) = (t50 & 0xFFFFFFF7);
            }
        }
    }
    return t70;
}

int FUN_8c11515c(int a4, int a5, int a6)
{
    int stk[10];
    register int t2;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t14;
    register int t33;
    register int t50;
    register int t3;
    register float u9;
    register float u10;
    register int t44;
    register int t45;

    *(unsigned int *)(((int)stk + 32)) = ((0x110 + a4) + (((a5 << 2) << 2) << 2));
    *(unsigned int *)(((int)stk + 24)) = ((0x190 + a4) + (((a5 << 2) << 2) << 2));
    *(unsigned int *)(((int)stk + 28)) = ((((a5 << 2) << 2) << 2) + (0x210 + a4));
    *(unsigned int *)(((int)stk + 8)) = (((a5 << 2) << 2) + (0x29C + a4));
    *(unsigned int *)(((int)stk + 12)) = ((int)((int)0x8 / (int)((((struct o54_int *)(a4))->v))));
    t2 = *(int *)((((a5 << 2) + (0x80 + a4)) + 0x0));
    *(unsigned int *)(((int)stk + 4)) = 0xFFFFFFFF;
    t4 = 0xFFFFFFFF;
    t5 = ((((a5 << 2) << 2) << 2) + (0x210 + a4));
    t6 = a5;
    t7 = a6;
    t8 = 0x0;
    for (;;) {
        if ((int)t8 < (int)((((struct o44_int *)(a4))->v))) {
            t4 = t8;
            t4 = (t4 << 1);
            *(unsigned int *)(((int)stk + 16)) = t4;
            t6 = t8;
            t4 = (t4 + (*(int *)(((int)stk + 32))));
            *(unsigned int *)(((int)stk + 36)) = t4;
            t14 = t4;
            *(int *)((int)stk + 0) = t14;
            t5 = t2;
            *(unsigned short *)((t14 + 0x0)) = (FUN_8c114eb4(t5, t6));
            t5 = (*(int *)(((int)stk + 36)));
            t5 = (*(short *)((t5 + 0x0)));
            u9 = ((((struct o80_float *)(t2))->v));
            u10 = (float)t5;
            u10 = (u10 * u9);
            t5 = (int)u10;
            if ((int)t5 < (int)0xFFFF8000) {
                t6 = 0xFFFF8000;
            } else {
                t6 = t5;
            }
            if ((int)t6 > (int)0x7FFF) {
                t6 = 0x7FFF;
            } else {
                if ((int)t5 < (int)0xFFFF8000) {
                    t6 = 0xFFFF8000;
                } else {
                    t6 = t5;
                }
            }
            t5 = (*(int *)(((int)stk + 16)));
            t5 = (t5 + (*(int *)(((int)stk + 24))));
            *(unsigned short *)((t5 + 0x0)) = t6;
            if ((int)(*(short *)((t5 + 0x0))) < 0) {
                t3 = 0xFFFFF6DC;
            } else {
                t3 = 0x924;
            }
            t3 = (t3 + t6);
            t5 = ((int)((int)t3 / (int)0x1249));
            if ((int)t5 < (int)0xFFFFFFF8) {
                t6 = 0xFFFFFFF8;
            } else {
                t6 = t5;
            }
            if ((int)t6 < (int)0x7) {
                if ((int)t5 < (int)0xFFFFFFF8) {
                    t6 = 0xFFFFFFF8;
                } else {
                    t6 = t5;
                }
            } else {
                t6 = 0x7;
            }
            t5 = (signed char)t6;
            u9 = ((((struct o80_float *)(t2))->v));
            t5 = ((short)t5 * (short)((((struct o7C_short *)(t2))->v)));
            u10 = (float)t5;
            u10 = (u10 * u9);
            t5 = (int)u10;
            t33 = t5;
            if ((int)t5 < (int)0xFFFF8000) {
                t33 = 0xFFFF8000;
            }
            if ((int)t33 > (int)0x7FFF) {
                t5 = 0x7FFF;
            } else {
                if ((int)t5 < (int)0xFFFF8000) {
                    t5 = 0xFFFF8000;
                }
            }
            t3 = t8;
            *(unsigned short *)(((*(int *)(((int)stk + 28))) + (*(int *)(((int)stk + 16))))) = t5;
            t6 = (signed char)t6;
            if (((int)((int)t3 % (int)(*(int *)(((int)stk + 12))))) == 0) {
                t3 = (*(int *)(((int)stk + 4)));
                t4 = 0x1;
                t3 = (t3 + 0x1);
                *(unsigned int *)(((int)stk + 4)) = t3;
                *(unsigned char *)((t3 + (*(int *)(((int)stk + 8))))) = 0x0;
                *(unsigned int *)(((int)stk + 20)) = t4;
                t44 = t3;
                t45 = t4;
            }
            t3 = t44;
            t4 = t45;
            t3 = (*(int *)(((int)stk + 12)));
            t5 = ((((struct o54_int *)(a4))->v));
            t8 = (t8 + 0x1);
            t50 = *(int *)(((int)stk + 4));
            t7 = (-t5);
            t4 = (*(int *)(((int)stk + 8)));
            t7 = (t7 + 0x8);
            t6 = ((int)t6 << (int)t7);
            t6 = (unsigned char)t6;
            t6 = ((unsigned int)t6 << (int)(-t7));
            t6 = (signed char)t6;
            t3 = (t3 - (*(int *)(((int)stk + 20))));
            t3 = (t3 * t5);
            t6 = ((int)t6 << (int)t3);
            t3 = (*(signed char *)((t4 + t50)));
            t3 = (t3 | t6);
            *(unsigned char *)((t4 + t50)) = t3;
            *(unsigned int *)(((int)stk + 20)) = ((*(int *)(((int)stk + 20))) + 0x1);
            continue;
        }
        break;
    }
    return 0x44;
}

int FUN_8c0dba64(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12)
{
    int stk[25];
    register int t20;
    register int t2;
    register int t3;
    register int t4;
    register int t6;
    register int t32;
    register int t71;
    register int t33;
    register int t38;
    register int t19;
    register int t1;
    register int t5;
    int t9;
    register int t80;
    register int t57;

    stk[12] = a8;
    stk[13] = a9;
    stk[14] = a10;
    stk[15] = a11;
    stk[16] = a12;
    *(unsigned int *)(((int)stk + 12)) = a5;
    t2 = *(int *)0x8C120194;
    t20 = 0x0;
    if (t2 != 0) {
        t3 = a5;
        t4 = a6;
        t6 = 0x0;
        for (;;) {
            if ((((unsigned short)(*(short *)((t2 + 0x0))) & 0xF000) == (*(int *)(((((int)stk + 4) + 0x2C) + 0x0)))) && (t9 = *(int *)(((((int)stk + 4) + 0x2C) + 0x10)), t4 = t9, t3 = 0x0, (unsigned int)0x0 < (unsigned int)t4)) {
                for (;;) {
                    t1 = t3;
                    t1 = (t1 << 2);
                    t1 = (t1 + (t2 + 0xC));
                    if ((*(int *)((t1 + 0x0))) == 0) {
                        t5 = t3;
                        t6 = t2;
                        t2 = 0x0;
                        t3 = t4;
                    }
                    t3 = (t3 + 0x1);
                    if ((unsigned int)t3 >= (unsigned int)t4) {
                        break;
                    }
                }
            }
            if (t6 == 0) {
                t2 = (*(int *)((t2 + 0x4)));
            }
            if (t2 == 0) {
                break;
            }
        }
        t19 = t5;
        t20 = t6;
    }
    if (t20 != 0) {
        *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0x0)) = (((t19 * ((unsigned int)(*(int *)(((((int)stk + 4) + 0x2C) + 0x4))) >> 2)) << 2) + (*(int *)((t20 + 0x8))));
        *(unsigned int *)((((t19 << 2) + (t20 + 0xC)) + 0x0)) = (*(int *)(((int)stk + 12)));
        *(unsigned short *)((t20 + 0x0)) = ((*(short *)((t20 + 0x0))) | 0x2);
        t80 = 0x0;
    } else {
        t32 = VQAllocEntry();
        t71 = 0x3;
        if (t32 == 0) {
        } else {
            t33 = (t32 + 0xC);
            for (;;) {
                *(unsigned int *)((t33 + 0x0)) = 0x0;
                t33 = (t33 + 0x4);
                if ((unsigned int)t33 >= (unsigned int)(t32 + 0x4C)) {
                    break;
                }
            }
            VQEnQueueTop(0x8C120194, t32);
            *(unsigned short *)((t32 + 0x0)) = ((*(short *)((t32 + 0x0))) | (*(int *)(((((int)stk + 4) + 0x2C) + 0x0))));
            t38 = *(int *)(((((int)stk + 4) + 0x2C) + 0xC));
            if ((*(int *)0x8C120150) == 1) {
                if (a4 != 0) {
                    t57 = (kmytex_TXalloc2(0x4, t38, (t32 + 0x8), 0x0));
                } else {
                    t57 = (kmytex_TXalloc(0x4, t38, (t32 + 0x8), 0x0));
                }
            } else {
                kmytex_GetfreememEx(((int)stk + 4), (((int)stk + 4) + 0x4));
                if ((unsigned int)(*(int *)(((int)stk + 4))) < (unsigned int)(*(int *)(((int)stk + 8)))) {
                    if (a4 != 0) {
                        t57 = (kmytex_TXalloc2(0x4, t38, (t32 + 0x8), 0x1));
                    } else {
                        t57 = (kmytex_TXalloc(0x4, t38, (t32 + 0x8), 0x1));
                    }
                } else {
                    if (a4 != 0) {
                        t57 = (kmytex_TXalloc2(0x4, t38, (t32 + 0x8), 0x0));
                    } else {
                        t57 = (kmytex_TXalloc(0x4, t38, (t32 + 0x8), 0x0));
                    }
                }
            }
            if (t57 != 0) {
                kmytex_VQFreeEntry(t32);
                t71 = 0x3;
            } else {
                *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0x0)) = (((0x0 * ((unsigned int)(*(int *)(((((int)stk + 4) + 0x2C) + 0x4))) >> 2)) << 2) + (*(int *)((t32 + 0x8))));
                *(unsigned int *)(((0x0 + (t32 + 0xC)) + 0x0)) = (*(int *)(((int)stk + 12)));
                *(unsigned short *)((t32 + 0x0)) = ((*(short *)((t32 + 0x0))) | 0x2);
                t71 = 0x0;
            }
        }
        t80 = t71;
    }
    return t80;
}

int FUN_8c0fb6e6(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[5];
    int t2;

    register int R1;
    register int R2;
    register int R3;
    int R5;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    v0_6 = a4;
    R5 = a5;
    v0_0 = a6;
    v0_1 = a7;
    *(unsigned int *)(((int)stk + 12)) = R5;
    if (((R5 & 31) == 0)) goto L_8C0FB702;
    v0_0 = (0x7);
    L_8C0FB878:;
    return v0_0;
    L_8C0FB702:;
    t2 = *(int *)((v0_6 + 0x18));
    R5 = (t2);
    if (((0x80000000 & t2) != 0)) goto L_8C0FB794;
    if (((0x4000000 & R5) == 0)) goto L_8C0FB794;
    if (((0x40000000 & R5) != 0)) goto L_8C0FB794;
    if (((0x8000 & R5) != 0)) goto L_8C0FB794;
    if ((((*(int *)((v0_6 + 0x8))) & 0x18000000) == 0)) goto L_8C0FB794;
    v0_3 = ((a8 & 0xFF00));
    R5 = (0x10);
    if (((a8 & 0xFF00) != 0x100)) goto L_8C0FB780;
    if (((int)v0_0 < (int)0x1)) goto L_8C0FB794;
    if (((int)v0_0 > (int)0x40)) goto L_8C0FB794;
    if (((int)v0_1 < (int)0x1)) goto L_8C0FB794;
    if (((int)v0_1 <= (int)0x40)) goto L_8C0FB798;
    L_8C0FB794:;
    v0_0 = (0x4);
    goto L_8C0FB878;
    L_8C0FB798:;
    if (((unsigned char)a8 != 6)) goto L_8C0FB800;
    v0_4 = (0x0);
    if ((v0_3 != 0x200)) goto L_8C0FB7BE;
    v0_5 = (((int)((int)v0_1 / (int)R5)));
    v0_3 = (((int)((int)v0_0 / (int)R5)));
    L_8C0FB7C4:;
    v0_2 = (((((((v0_5 * v0_3) << 1) + (v0_5 * v0_3)) << 2) << 2) << 2));
    L_8C0FB82A:;
    *(unsigned int *)(((int)stk + 16)) = ((*(int *)((v0_6 + 0x1C))) & 0xFFFFF8);
    v0_2 = ((v0_2 << 1));
    v0_6 = (0x8C0F6F00);
    L_8C0FB836:;
    v0_7 = FUN_8c0f6f00(0x1);
    v0_6 = (v0_7);
    if ((v0_7 == 0)) goto L_8C0FB836;
    kmySetDMACallback(v0_6, 0x8C0FB6E0);
    v0_5 = v0_5;
    *(int *)((int)stk + 8) = v0_5;
    v0_3 = v0_3;
    *(int *)((int)stk + 4) = v0_3;
    v0_4 = v0_4;
    *(int *)((int)stk + 0) = v0_4;
    FUN_8c10f760(v0_6, (*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 12))), v0_2, v0_4, v0_3, v0_5);
    v0_5 = ((kmyRequestDMA(v0_6)));
    if ((a9 != 1)) goto L_8C0FB876;
    v0_6 = (0x8C0F7AE0);
    v0_3 = (0x101);
    L_8C0FB86E:;
    v0_2 = (kmyQueryFinishDMA(v0_5, R5, v0_0, v0_1)) != v0_3;
    if (v0_2) goto L_8C0FB86E;
    L_8C0FB876:;
    v0_0 = (0x0);
    goto L_8C0FB878;
    L_8C0FB7BE:;
    v0_4 = (0x10000);
    v0_5 = (v0_1);
    v0_3 = (v0_0);
    goto L_8C0FB7C4;
    L_8C0FB800:;
    v0_4 = (0x1000000);
    if ((v0_3 != 0x200)) goto L_8C0FB81E;
    v0_5 = (((int)((int)v0_1 / (int)R5)));
    v0_3 = (((int)((int)v0_0 / (int)R5)));
    L_8C0FB824:;
    v0_2 = (((v0_5 * v0_3) << 8));
    goto L_8C0FB82A;
    L_8C0FB81E:;
    v0_4 = (0x1010000);
    v0_5 = (v0_1);
    v0_3 = (v0_0);
    goto L_8C0FB824;
    L_8C0FB780:;
    if (((int)v0_0 < (int)R5)) goto L_8C0FB794;
    if (((int)v0_0 > (int)0x400)) goto L_8C0FB794;
    if (((int)v0_1 < (int)R5)) goto L_8C0FB794;
    if (((int)v0_1 <= (int)0x400)) goto L_8C0FB798;
    goto L_8C0FB794;
}

int FUN_8c0a2d6e(int a4, int a5, int a6)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;

    u0 = (((((struct o8_float *)(a5))->v)) * ((((struct o4_float *)(a6))->v)));
    (((struct o4_float *)(a4))->v) = (((((((struct o4_float *)(a5))->v)) * ((((struct o8_float *)(a6))->v)))) - u0);
    u0 = ((*(float *)((a5 + 0x0))) * ((((struct o8_float *)(a6))->v)));
    (((struct o4_float *)((a4 + 0x4)))->v) = (((((((struct o8_float *)(a5))->v)) * (*(float *)((a6 + 0x0))))) - u0);
    u0 = (((((struct o4_float *)(a5))->v)) * (*(float *)((a6 + 0x0))));
    (((struct o8_float *)((a4 + 0x4)))->v) = ((((*(float *)((a5 + 0x0))) * ((((struct o4_float *)(a6))->v)))) - u0);
    u0 = (((struct o4_float *)(a4))->v);
    u1 = (-u0);
    if (u0 > 0.0f) {
        u1 = u0;
    }
    if (!(9.99999975e-06f > u1)) {
        u0 = (((struct o4_float *)(a4))->v);
        u1 = (((struct o4_float *)((a4 + 0x4)))->v);
        u2 = (((struct o8_float *)((a4 + 0x4)))->v);
        u3 = (u1 * u1);
        u3 = u3 + u0 * u0;
        u1 = u3;
        u1 = u1 + u2 * u2;
        u2 = iaFsrra(u1);
        (((struct o4_float *)(a4))->v) = (u2 * u0);
        (((struct o4_float *)((a4 + 0x4)))->v) = (u2 * ((((struct o4_float *)((a4 + 0x4)))->v)));
        (((struct o8_float *)((a4 + 0x4)))->v) = (u2 * ((((struct o8_float *)((a4 + 0x4)))->v)));
        u0 = FUN_8c07029c(a5, a6);
        if (!(u0 > -1.0f)) {
            *(float *)((a4 + 0x0)) = 3.1415925f;
        } else {
            if (!(1.0f > u0)) {
                *(float *)((a4 + 0x0)) = 0.0f;
                (((struct o4_float *)(a4))->v) = 0.0f;
                (((struct o8_float *)(a4))->v) = 0.0f;
                (((struct oC_float *)(a4))->v) = 0.0f;
            } else {
                *(float *)((a4 + 0x0)) = (FUN_8c07b8fc(u0));
            }
        }
    } else {
        u0 = (((struct o4_float *)((a4 + 0x4)))->v);
        u1 = (-u0);
        if (u0 > 0.0f) {
            u1 = ((((struct o4_float *)((a4 + 0x4)))->v));
        }
        if (9.99999975e-06f > u1) {
            u0 = (((struct o8_float *)((a4 + 0x4)))->v);
            u1 = (-u0);
            if (u0 > 0.0f) {
                u1 = ((((struct o8_float *)((a4 + 0x4)))->v));
            }
            if (9.99999975e-06f > u1) {
                u0 = *(float *)((a5 + 0x0));
                u1 = *(float *)((a6 + 0x0));
                u2 = ((-u0) + u1);
                if ((u0 - u1) > 0.0f) {
                    u2 = (u0 - u1);
                }
                if (9.99999975e-06f > u2) {
                    if ((((((struct o4_float *)(a5))->v)) - ((((struct o4_float *)(a6))->v))) > 0.0f) {
                        u0 = (((((struct o4_float *)(a5))->v)) - ((((struct o4_float *)(a6))->v)));
                    } else {
                        u0 = ((-((((struct o4_float *)(a5))->v))) + ((((struct o4_float *)(a6))->v)));
                    }
                    if (9.99999975e-06f > u0) {
                        if ((((((struct o8_float *)(a5))->v)) - ((((struct o8_float *)(a6))->v))) > 0.0f) {
                            u0 = (((((struct o8_float *)(a5))->v)) - ((((struct o8_float *)(a6))->v)));
                        } else {
                            u0 = ((-((((struct o8_float *)(a5))->v))) + ((((struct o8_float *)(a6))->v)));
                        }
                        if (!(9.99999975e-06f > u0)) {
                            *(float *)((a4 + 0x0)) = 3.1415925f;
                        } else {
                            *(float *)((a4 + 0x0)) = 0.0f;
                            (((struct o4_float *)(a4))->v) = 0.0f;
                            (((struct o8_float *)(a4))->v) = 0.0f;
                            (((struct oC_float *)(a4))->v) = 0.0f;
                        }
                    } else {
                        *(float *)((a4 + 0x0)) = 3.1415925f;
                    }
                } else {
                    *(float *)((a4 + 0x0)) = 3.1415925f;
                }
            } else {
                u0 = (((struct o4_float *)(a4))->v);
                u1 = (((struct o4_float *)((a4 + 0x4)))->v);
                u2 = (((struct o8_float *)((a4 + 0x4)))->v);
                u3 = (u1 * u1);
                u3 = u3 + u0 * u0;
                u1 = u3;
                u1 = u1 + u2 * u2;
                u2 = iaFsrra(u1);
                (((struct o4_float *)(a4))->v) = (u2 * u0);
                (((struct o4_float *)((a4 + 0x4)))->v) = (u2 * ((((struct o4_float *)((a4 + 0x4)))->v)));
                (((struct o8_float *)((a4 + 0x4)))->v) = (u2 * ((((struct o8_float *)((a4 + 0x4)))->v)));
                u0 = FUN_8c07029c(a5, a6);
                if (!(u0 > -1.0f)) {
                    *(float *)((a4 + 0x0)) = 3.1415925f;
                } else {
                    if (!(1.0f > u0)) {
                        *(float *)((a4 + 0x0)) = 0.0f;
                        (((struct o4_float *)(a4))->v) = 0.0f;
                        (((struct o8_float *)(a4))->v) = 0.0f;
                        (((struct oC_float *)(a4))->v) = 0.0f;
                    } else {
                        *(float *)((a4 + 0x0)) = (FUN_8c07b8fc(u0));
                    }
                }
            }
        } else {
            u0 = (((struct o4_float *)(a4))->v);
            u1 = (((struct o4_float *)((a4 + 0x4)))->v);
            u2 = (((struct o8_float *)((a4 + 0x4)))->v);
            u3 = (u1 * u1);
            u3 = u3 + u0 * u0;
            u1 = u3;
            u1 = u1 + u2 * u2;
            u2 = iaFsrra(u1);
            (((struct o4_float *)(a4))->v) = (u2 * u0);
            (((struct o4_float *)((a4 + 0x4)))->v) = (u2 * ((((struct o4_float *)((a4 + 0x4)))->v)));
            (((struct o8_float *)((a4 + 0x4)))->v) = (u2 * ((((struct o8_float *)((a4 + 0x4)))->v)));
            u0 = FUN_8c07029c(a5, a6);
            if (!(u0 > -1.0f)) {
                *(float *)((a4 + 0x0)) = 3.1415925f;
            } else {
                if (!(1.0f > u0)) {
                    *(float *)((a4 + 0x0)) = 0.0f;
                    (((struct o4_float *)(a4))->v) = 0.0f;
                    (((struct o8_float *)(a4))->v) = 0.0f;
                    (((struct oC_float *)(a4))->v) = 0.0f;
                } else {
                    *(float *)((a4 + 0x0)) = (FUN_8c07b8fc(u0));
                }
            }
        }
    }
    return a4;
}

int FUN_8c01b480(int a4, int a5)
{
    int stk[4];

    register int R2;
    register int R3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_10;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register int v0_9;
    v0_4 = a4;
    v0_2 = a5;
    *(unsigned int *)(((int)stk + 4)) = ((short)v0_2 << 2);
    v0_1 = *(int *)((((short)v0_2 << 2) + 0x8C15D760));
    v0_0 = *(int *)(((int)stk + 4));
    *(unsigned int *)(((int)stk + 8)) = (v0_0 + 0x8C15D778);
    *(int *)((int)stk + 0) = (v0_0 + 0x8C15D778);
    v0_2 = (*(int *)0x8C0CCD50) == 0;
    *(unsigned int *)(((int)stk + 0)) = (v0_0 + 0x8C15D778);
    v0_0 = (v0_4);
    v0_1 = (v0_1);
    if (v0_2) goto L_8C01B4C6;
    v0_2 = *(short *)((v0_0 + 0x4));
    v0_2 = FUN_8c020730(((v0_2 << 1) + (v0_2 << 2)));
    v0_4 = (v0_2);
    L_8C01B4DA:;
    *(unsigned int *)(((*(int *)((int)stk + 0)) + 0x0)) = v0_4;
    v0_3 = *(short *)((v0_0 + 0x4));
    v0_2 = *(int *)(((*(int *)(((int)stk + 8))) + 0x0));
    FUN_8c020c08(v0_2, 0xFF, ((v0_3 << 1) + (v0_3 << 2)));
    v0_5 = *(short *)((v0_0 + 0x4));
    v0_4 = (v0_5);
    v0_3 = (v0_2);
    v0_2 = (0x0);
    if (((unsigned int)0x0 < (unsigned int)v0_5)) goto L_8C01B506;
    L_8C01B60C:;
    return v0_4;
    L_8C01B506:;
    *(unsigned int *)(((int)stk + 4)) = (((v0_2 << 1) + (v0_2 << 2)) + v0_3);
    *(unsigned int *)(((int)stk + 8)) = (((v0_2 << 1) + (v0_2 << 2)) + v0_1);
    *(unsigned int *)(((int)stk + 12)) = (v0_2 + 0x1);
    v0_5 = ((((v0_2 << 1) + (v0_2 << 2)) + v0_3));
    v0_6 = ((((v0_2 << 1) + (v0_2 << 2)) + v0_3));
    v0_7 = (0x0);
    v0_8 = ((((v0_2 << 1) + (v0_2 << 2)) + v0_3));
    L_8C01B528:;
    v0_4 = ((v0_7 << 1));
    if (((*(short *)(((v0_7 << 1) + (*(int *)(((int)stk + 4)))))) != -1)) goto L_8C01B5F2;
    v0_10 = *(int *)(((int)stk + 12));
    v0_9 = (short)(*(short *)((v0_4 + (*(int *)(((int)stk + 8))))));
    v0_4 = (v0_10);
    v0_9 = v0_9;
    if (((unsigned int)v0_10 >= (unsigned int)(*(short *)((v0_0 + 0x4))))) goto L_8C01B5F2;
    L_8C01B542:;
    v0_10 = (((v0_4 << 1) + (v0_4 << 2)));
    if (((*(short *)(((((v0_4 << 1) + (v0_4 << 2)) + v0_1) + 0x0))) != v0_9)) goto L_8C01B5A0;
    if (((*(short *)((v0_3 + v0_10))) != -1)) goto L_8C01B5A0;
    *(unsigned short *)(((((v0_4 << 1) + (v0_4 << 2)) + v0_3) + 0x0)) = v0_2;
    *(unsigned short *)((v0_8 + 0x0)) = v0_4;
    L_8C01B5F2:;
    v0_4 = (unsigned int)(v0_7 + 0x1) < (unsigned int)0x3;
    v0_5 = ((v0_5 + 0x2));
    v0_6 = ((v0_6 + 0x2));
    v0_7 = ((v0_7 + 0x1));
    v0_8 = ((v0_8 + 0x2));
    if (v0_4) goto L_8C01B528;
    v0_4 = *(short *)((v0_0 + 0x4));
    v0_5 = (unsigned int)(v0_2 + 0x1) >= (unsigned int)v0_4;
    v0_4 = (v0_4);
    v0_2 = ((v0_2 + 0x1));
    if (v0_5) goto L_8C01B60C;
    goto L_8C01B506;
    L_8C01B5A0:;
    v0_10 = (((v0_4 << 1) + (v0_4 << 2)));
    if (((*(short *)(((((v0_4 << 1) + (v0_4 << 2)) + v0_1) + 0x2))) != v0_9)) goto L_8C01B5CA;
    if (((*(short *)(((v0_10 + v0_3) + 0x2))) != -1)) goto L_8C01B5CA;
    *(unsigned short *)(((v0_10 + v0_3) + 0x2)) = v0_2;
    *(unsigned short *)((v0_6 + 0x0)) = v0_4;
    goto L_8C01B5F2;
    L_8C01B5CA:;
    if (((*(short *)(((v0_10 + v0_1) + 0x4))) != v0_9)) goto L_8C01B5EA;
    if (((*(short *)(((v0_10 + v0_3) + 0x4))) != -1)) goto L_8C01B5EA;
    *(unsigned short *)(((v0_10 + v0_3) + 0x4)) = v0_2;
    *(unsigned short *)((v0_5 + 0x0)) = v0_4;
    goto L_8C01B5F2;
    L_8C01B5EA:;
    v0_10 = (unsigned int)(v0_4 + 0x1) < (unsigned int)(*(short *)((v0_0 + 0x4)));
    v0_4 = ((v0_4 + 0x1));
    if (v0_10) goto L_8C01B542;
    goto L_8C01B5F2;
    L_8C01B4C6:;
    v0_2 = *(short *)((v0_0 + 0x4));
    v0_2 = FUN_8c020624(((v0_2 << 1) + (v0_2 << 2)));
    v0_4 = (v0_2);
    goto L_8C01B4DA;
}

int FUN_8c07cfa0(float f4, float f5, float f6, float f7, float f8, float f9, float f10)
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

    t1 = *(int *)(((int)_builtin_get_gbr() + 76));
    t2 = *(int *)(((int)_builtin_get_gbr() + 44));
    t3 = *(int *)(((int)_builtin_get_gbr() + 16));
    FUN_8c05e7e8(t2, (t1 + 0x28), (*(int *)((t3 + 0x0))), ((((struct o2C_short *)(t3))->v)));
    t1 = *(int *)(((int)_builtin_get_gbr() + 88));
    u0 = (((struct o88_float *)(t1))->v);
    u1 = (((struct o8C_float *)(t1))->v);
    u2 = (((struct o90_float *)(t1))->v);
    u3 = (((struct o98_float *)(t1))->v);
    u4 = (((struct o9C_float *)(t1))->v);
    t1 = *(int *)(((int)_builtin_get_gbr() + 48));
    t3 = (((struct o2C_short *)((*(int *)(((int)_builtin_get_gbr() + 16)))))->v);
    (((struct o10_float *)0x8C312828)->v) = 1.23132125e+11f;
    (((struct o0_float *)0x8C312828)->v) = 1.23456123e+10f;
    (((struct o4_float *)0x8C312828)->v) = -1.23456123e+10f;
    (((struct o8_float *)0x8C312828)->v) = 1.23456123e+10f;
    (((struct oC_float *)0x8C312828)->v) = -1.23456123e+10f;
    t4 = 0x8C088B04;
    t5 = 0x2C;
    t6 = 0x8C312834;
    t7 = t1;
    t1 = t0;
    t0 = t2;
    u5 = 1.23132125e+11f;
    u6 = -1.23456123e+10f;
    u7 = f10;
    for (;;) {
        if ((unsigned int)t0 >= (unsigned int)((((t3 << 1) + t3) << 2) + t2)) {
            break;
        }
        t4 = (*(int *)(((int)_builtin_get_gbr() + 88)));
        t8 = t0;
        t6 = 0x80;
        t1 = t7;
        t8 = (*(int *)((t8 + 0x8)));
        t5 = (*(int *)((t6 + t4)));
        t1 = (t1 + 0x8);
        if ((int)t8 < (int)t5) {
            t4 = 0x4;
            u8 = 0.0f;
            *(float *)((t1 + 0x0)) = -8000.0f;
            u5 = (*(float *)((t0 + t4)));
            if (u5 > u8) {
                u5 = -8000.0f;
            } else {
                t4 = 0x8C088BC0;
                u5 = (*(float *)((t4 + 0x0)));
            }
            *(float *)(((t1 - 0x4) + 0x0)) = u5;
            t1 = (t1 - 0x4);
            u5 = (*(float *)((t0 + 0x0)));
            u8 = 0.0f;
            t1 = (t1 - 4);
            if (u5 > u8) {
                u5 = -8000.0f;
            } else {
                t4 = 0x8C088BC0;
                u5 = (*(float *)((t4 + 0x0)));
            }
            *(float *)((t1 + 0x0)) = u5;
        } else {
            t4 = 0x8;
            u9 = 1.0f;
            u5 = (*(float *)((t0 + t4)));
            t4 = 0x4;
            u6 = u4;
            u9 = (u9 / u5);
            u8 = u3;
            u5 = u9;
            u5 = (u5 * 0.25f);
            u7 = u5;
            *(float *)((t1 + 0x0)) = u5;
            u5 = (*(float *)((t0 + t4)));
            u10 = (u0 * u2);
            u5 = (u5 * u10);
            u10 = u6;
            u10 = u10 + u9 * u5;
            u6 = u10;
            u5 = (*(float *)((t0 + 0x0)));
            u10 = (u0 * u1);
            u5 = (u5 * u10);
            *(float *)(((t1 - 0x4) + 0x0)) = u6;
            t1 = (t1 - 0x4);
            u10 = u8;
            u10 = u10 + u9 * u5;
            u8 = u10;
            u9 = u8;
            *(float *)(((t1 - 0x4) + 0x0)) = u9;
            t1 = (t1 - 0x4);
            u5 = ((((struct o0_float *)0x8C312828)->v));
            if (u5 > u6) {
                (((struct o0_float *)0x8C312828)->v) = u6;
            }
            u5 = ((((struct o4_float *)0x8C312828)->v));
            if (u6 > u5) {
                (((struct o4_float *)0x8C312828)->v) = u6;
            }
            u5 = ((((struct o8_float *)0x8C312828)->v));
            if (u5 > u9) {
                (((struct o8_float *)0x8C312828)->v) = u9;
            }
            t8 = 0x8C312834;
            u5 = (*(float *)((t8 + 0x0)));
            if (u9 > u5) {
                t8 = 0x8C312834;
                *(float *)((t8 + 0x0)) = u9;
            }
            u5 = ((((struct o10_float *)0x8C312828)->v));
            if (u5 > u7) {
                (((struct o10_float *)0x8C312828)->v) = u7;
            }
        }
        t7 = (t7 + 0xC);
        t0 = (t0 + 0xC);
    }
    return FUN_8c02f9e0(t7, ((((t3 << 1) + t3) << 2) + t2), ((((struct o0_float *)0x8C312828)->v)), ((((struct o8_float *)0x8C312828)->v)), ((((struct o4_float *)0x8C312828)->v)), ((((struct oC_float *)0x8C312828)->v)), ((((struct o10_float *)0x8C312828)->v)));
}

int FUN_8c078800(int a4, int a5, int a6)
{
    int stk[14];
    register int t87;
    register int t5;
    register int t24;
    register int t25;

    t87 = 0xFFFFFFFF;
    if ((*(int *)0x8C0D05E0) != 1) {
    } else {
        FUN_8c065166(a6);
        t87 = FUN_8c0f4626(a6, a4, (((int)stk + 8) + 0x1C));
        if (t87 != 0) {
            FUN_8c078c00(t87);
        } else {
            FUN_8c065166(a6);
            t5 = *(short *)(((int)stk + 40));
            *(unsigned char *)(((int)stk + 12)) = (*(signed char *)(((int)stk + 43)));
            *(unsigned short *)(((int)stk + 8)) = (*(short *)(((int)stk + 44)));
            *(unsigned char *)(((int)stk + 16)) = (*(signed char *)(((int)stk + 42)));
            *(unsigned short *)(((((int)stk + 8) + 0x14) + 0x0)) = ((((struct o26_short *)(((int)stk + 8)))->v));
            *(unsigned short *)(((((int)stk + 8) + 0x14) + 0x2)) = (*(short *)(((((int)stk + 8) + 0x26) + 0x2)));
            *(unsigned short *)(((((int)stk + 8) + 0x14) + 0x4)) = (*(short *)(((((int)stk + 8) + 0x26) + 0x4)));
            *(unsigned short *)(((((int)stk + 8) + 0x14) + 0x6)) = (*(short *)(((((int)stk + 8) + 0x26) + 0x6)));
            FUN_8c07823e((((unsigned short)t5 << 8) << 1), (((int)stk + 8) + 0xC));
            t87 = 0x0;
            if ((*(int *)(((int)stk + 24))) == 0) {
            } else {
                FUN_8c065166(a6);
                t87 = FUN_8c0652e0(a6, a4, (*(int *)(((int)stk + 24))), (unsigned short)t5);
                if (t87 != 0) {
                    FUN_8c07830a((((int)stk + 8) + 0xC));
                    FUN_8c078c00(t87);
                    FUN_8c078e40(t87);
                } else {
                    FUN_8c065166(a6);
                    FUN_8c065166(a5);
                    t24 = *(signed char *)(((int)stk + 16));
                    t25 = *(int *)(((int)stk + 24));
                    if ((unsigned char)t24 != 1) {
                        t87 = 0x0;
                        if ((unsigned char)t24 != 0) {
                        } else {
                            *(int *)((int)stk + 4) = 0x80000000;
                            *(int *)((int)stk + 0) = (((int)stk + 4) + 0x18);
                            t87 = buSaveFile(a5, a4, t25, (unsigned short)t5, (((int)stk + 4) + 0x18), 0x80000000);
                            if (t87 != 0) {
                                FUN_8c07830a((((int)stk + 8) + 0xC));
                                FUN_8c078c00(t87);
                                FUN_8c078e40(t87);
                            } else {
                                FUN_8c065166(a5);
                                t87 = buSetFileAttr(a5, a4, (*(short *)(((int)stk + 8))), (*(signed char *)(((int)stk + 12))));
                                if (t87 != 0) {
                                    FUN_8c07830a((((int)stk + 8) + 0xC));
                                    FUN_8c078c00(t87);
                                    FUN_8c078e40(t87);
                                } else {
                                    FUN_8c065166(a5);
                                    FUN_8c07830a((((int)stk + 8) + 0xC));
                                    t87 = 0x0;
                                }
                            }
                        }
                    } else {
                        t87 = FUN_8c065440(a5, a4, t25, (unsigned short)t5);
                        if (t87 != 0) {
                            FUN_8c07830a((((int)stk + 8) + 0xC));
                            FUN_8c078c00(t87);
                            FUN_8c078e40(t87);
                        } else {
                            FUN_8c065166(a5);
                            t87 = buSetFileAttr(a5, a4, (*(short *)(((int)stk + 8))), (*(signed char *)(((int)stk + 12))));
                            if (t87 != 0) {
                                FUN_8c07830a((((int)stk + 8) + 0xC));
                                FUN_8c078c00(t87);
                                FUN_8c078e40(t87);
                            } else {
                                FUN_8c065166(a5);
                                FUN_8c07830a((((int)stk + 8) + 0xC));
                                t87 = 0x0;
                            }
                        }
                    }
                }
            }
        }
    }
    return t87;
}
