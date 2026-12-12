/* Straight-line functions with calls and guards (batch gen_an): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[4]; } Stk4;
typedef struct { int w[5]; } Stk5;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o194_int { char p[0x194]; int v; };
struct o198_int { char p[0x198]; int v; };
struct o1A0_int { char p[0x1A0]; int v; };
struct o1A0_uint { char p[0x1A0]; unsigned int v; };
struct o1A4_int { char p[0x1A4]; int v; };
struct o1A4_uint { char p[0x1A4]; unsigned int v; };
struct o1B0_uint { char p[0x1B0]; unsigned int v; };
struct o1B8_int { char p[0x1B8]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1CC_int { char p[0x1CC]; int v; };
struct o1D3_uchar { char p[0x1D3]; unsigned char v; };
struct o20_float { char p[0x20]; float v; };
struct o20_short { char p[0x20]; short v; };
struct o22_short { char p[0x22]; short v; };
struct o24_float { char p[0x24]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_short { char p[0x28]; short v; };
struct o2A_short { char p[0x2A]; short v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_short { char p[0x2C]; short v; };
struct o2C_uchar { char p[0x2C]; unsigned char v; };
struct o2C_ushort { char p[0x2C]; unsigned short v; };
struct o2E_short { char p[0x2E]; short v; };
struct o2E_ushort { char p[0x2E]; unsigned short v; };
struct o32_ushort { char p[0x32]; unsigned short v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o44_int { char p[0x44]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o64_int { char p[0x64]; int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_int { char p[0x68]; int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_0c187a88(int, int, int);
int FUN_8c012acc(int);
int FUN_8c0167fc(int, int);
int FUN_8c017f2c(int, int, int, int, int);
int FUN_8c020624(int);
int FUN_8c020730(int);
int FUN_8c020758(int);
int FUN_8c020778(void);
int FUN_8c020c08(int, int, int);
int FUN_8c03cc80(int, int);
int FUN_8c03ec98(int, int, int, int, int);
int FUN_8c044212(int);
int FUN_8c056200(int);
int FUN_8c056a8a(int);
int FUN_8c05ae8c(int, int, int, int, int, int, int, int, int, int, int, int, int);
int FUN_8c05d5ce(int, int);
int FUN_8c05e04c(int);
int FUN_8c05e630(int);
int FUN_8c06e6f8(void);
float FUN_8c07029c(int, int);
int FUN_8c070352(int, int, int);
int FUN_8c07042a(int, int);
int FUN_8c0757f0(int, int, int, int, int);
int FUN_8c076766(int, int);
int FUN_8c077982(int, int, int, int, int);
int FUN_8c07b94c(int);
int FUN_8c07ff44(int);
int FUN_8c0a4754(int, int, int, int);
int FUN_8c0ad722(int, int, int, int);
float FUN_8c0ad794(int, int);
int FUN_8c0ad980(int, int, int, float, float);
int FUN_8c0adaa0(int, int);
float FUN_8c0b78c0(float);
int FUN_8c0d0770(void);
int FUN_8c0dedb6(int);
int FUN_8c0e4588(int, int);
int FUN_8c0e86d8(int, int, int);
int FUN_8c0e9232(int);
int FUN_8c0e9236(int);
int FUN_8c0e923a(int);
int FUN_8c0efca4(int, int);
int FUN_8c0efeba(int, int);
int FUN_8c0f0256(int, int);
int FUN_8c0f05f2(int, int);
int FUN_8c0f6d70(int, int);
int FUN_8c0fd8b8(int, int);
int FUN_8c0fd9b4(int, int, int, int, int);
int FUN_8c0fda88(int);
int FUN_8c0fe2c4(int, int, int);
int FUN_8c0feb4a(int, int, int, int, int);
int FUN_8c0ffb7c(int, int, int, int);
int FUN_8c10499a(int);
int FUN_8c1079f0(int, int, int);
int FUN_8c107b02(int, int, int, int);
int FUN_8c107c66(int, int, int, int);
int FUN_8c108092(int, int);
int FUN_8c1081ae(int, int);
int FUN_8c108328(int, int);
int FUN_8c10fe68(int, int, int, int);
int FUN_8c113270(int, int, int, int);
int FUN_8c113548(int, int, int);
int FUN_8c1137e8(int, int, int, int);
int FUN_8c11381c(int, int, int, int);
int FUN_8c1168f6(void);
int FUN_8c11719c(int, int);
int FUN_8c1198ac(int);
int FUN_8c11a364(int, int);
float _app_sins(float);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
extern float _builtin_sqrtf(float);
float _in_atans(float);
float _in_fmods(int, float, float);
float _in_ldexps(int, float);
int check_caps(int);
static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}
int kmyAllocateFrameBuffer(int, int, int);
int kmyFreeArea(int);
int kmyGetFrameBufferSize(int);
int kmyReleaseFrameBufferHandle(int);
int kmytex_VQFreeEntry(int);
int sprintf(int, int, int, int, int, int);
int vmsfs_c_progress(int);
int vmsfs_fclose(int, int);
int vmsfs_mediainfo_retry(int, int);
int vmsfs_memcmp(int, int);
int FUN_8c105a4c(int a4, int a5, int a6, int a7);
int FUN_8c10a6fc(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c10a4f8(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c075980(int a4, int a5, int a6);
int FUN_8c0577a0(void);
int kmiAllocateFB(int a4);
int FUN_8c0ffbe8(int a4, int a5, int a6);
int FUN_8c1179e8(void);
float FUN_8c055da0(int a4, int a5);
int FUN_8c0efbc0(int a4, int a5, int a6);
int VQFBfree(int a4, int a5, int a6, Stk5 s);
int FUN_8c0adec0(int a4, int a5, int a6);
int vmsfs_connect(int a4);
int ReinitDesignerVariables(int a4);
int FUN_8c077ca0(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, float f4, float f5);
int FUN_8c096dbe(int a4, int a5, int a6, int a7, int a8);
int FUN_8c057588(void);
int FUN_8c075c4c(Stk4 s);
int FUN_8c1049b8(int a4, int a5, int a6);
int FUN_8c113834(int a4);
int sdMemBlkQuePop(int a4, int a5);
int FUN_8c09b7a0(int a4);
float _in_coss(float f4);
float _in_asins(float f4);
int FUN_8c05d8c0(int a4, int a5);
int sdPstmGetCurAdr(int a4, int a5, int a6);
int FUN_8c057240(int a4, int a5, int a6, int a7);
int FUN_8c09fb20(int a4);
int FUN_8c118b70(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14);
int FUN_8c054960(int a4);
int FUN_8c07aa00(int a4);
int FUN_8c0e8538(int a4, int a5, int a6, int a7);

int FUN_8c105a4c(int a4, int a5, int a6, int a7)
{
    int stk[10];
    register int t0;
    register int t1;
    register int t7;
    register int t9;
    register int t15;
    register int t18;
    register int t21;
    register int t23;
    register int t29;
    register int t32;

    t0 = *(int *)((a4 + 0x14));
    t1 = a6;
    if ((int)a6 < 0) {
        t1 = (a6 + 0x1F);
    }
    t7 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t0 + 0x0))) + 0x18)))))(t0, 0x0, (((int)t1 >> 5) * ((((a5 << 2) << 1) + a5) << 1)), (((int)stk + 0) + 0x8), *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t9 = (int)((int)(*(int *)(((int)stk + 12))) / (int)((((a5 << 2) << 1) + a5) << 1));
    FUN_8c020c08((*(int *)(((int)stk + 8))), 0x0, (t9 * ((((a5 << 2) << 1) + a5) << 1)));
    FUN_8c0ffb7c((((int)stk + 0) + 0x8), (t9 * ((((a5 << 2) << 1) + a5) << 1)), (((int)stk + 0) + 0x8), ((int)stk + 0));
    t15 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t0 + 0x0))) + 0x20)))))(t0, 0x1, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t18 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t0 + 0x0))) + 0x1C)))))(t0, 0x0, ((int)stk + 0), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t21 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t0 + 0x0))) + 0x18)))))(t0, 0x0, ((((int)t1 >> 5) * ((((a5 << 2) << 1) + a5) << 1)) - (t9 * ((((a5 << 2) << 1) + a5) << 1))), (((int)stk + 0) + 0x8), *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t23 = (int)((int)(*(int *)(((int)stk + 12))) / (int)((((a5 << 2) << 1) + a5) << 1));
    FUN_8c020c08((*(int *)(((int)stk + 8))), 0x0, (t23 * ((((a5 << 2) << 1) + a5) << 1)));
    FUN_8c0ffb7c((((int)stk + 0) + 0x8), (t23 * ((((a5 << 2) << 1) + a5) << 1)), (((int)stk + 0) + 0x8), ((int)stk + 0));
    t29 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t0 + 0x0))) + 0x20)))))(t0, 0x1, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    t32 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t0 + 0x0))) + 0x1C)))))(t0, 0x0, ((int)stk + 0), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    return (((((int)((int)((0x0 + (t9 * ((((a5 << 2) << 1) + a5) << 1))) + (t23 * ((((a5 << 2) << 1) + a5) << 1))) / (int)((((a5 << 2) << 1) + a5) << 1))) << 2) << 2) << 1);
}

int FUN_8c075980(int a4, int a5, int a6)
{
    int stk[4];
    register int t7;
    register int t35;
    register int t8;
    register int t11;
    register int t23;
    register int t30;

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    *(int *)((int)stk + 0) = a6;
    FUN_8c0757f0(((((struct o14_int *)0x8C3097A4)->v)), ((((struct o18_int *)0x8C3097A4)->v)), (*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 12))), a6);
    t7 = (((struct o14_int *)0x8C3097A4)->v);
    t35 = (FUN_8c0fda88((((((((struct o8_int *)0x8C0D0034)->v)) == 0)) ? 1 : 0)));
    if ((unsigned int)0x0 < (unsigned int)t7) {
        t8 = 0x0;
        for (;;) {
            t11 = FUN_8c0fd8b8((*(int *)((((((t8 << 1) + t8) << 2) + 0x8C30983C) + 0x0))), 0x8C309854);
            if (t11 != 0) {
                (((struct o0_uint *)0x8C0D0034)->v) = (((((struct o0_int *)0x8C0D0034)->v)) + 0x1);
            }
            if ((*(int *)0x8C309854) != 1) {
                (((struct oC_uint *)0x8C0D0034)->v) = (((((struct oC_int *)0x8C0D0034)->v)) + 0x1);
            }
            *(int *)((int)stk + 0) = 0x0;
            *(unsigned int *)(((int)stk + 4)) = ((((t8 << 1) + t8) << 2) + 0x8C30983C);
            t23 = FUN_8c0fd9b4((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))), (*(int *)((((((t8 << 1) + t8) << 2) + 0x8C30983C) + 0x8))), 0x800, 0xFFFFFFFF, 0x0);
            if (t23 != 0) {
                (((struct o0_uint *)0x8C0D0034)->v) = (((((struct o0_int *)0x8C0D0034)->v)) + 0x1);
            }
            t30 = FUN_8c0fe2c4(((((struct o0_int *)0x8C3097A4)->v)), t8, (*(int *)((((((t8 << 1) + t8) << 2) + 0x8C30983C) + 0x0))));
            t8 = (t8 + 0x1);
            if (t30 != 0) {
                (((struct o0_uint *)0x8C0D0034)->v) = (((((struct o0_int *)0x8C0D0034)->v)) + 0x1);
            }
            if ((unsigned int)t8 >= (unsigned int)((((struct o14_int *)0x8C3097A4)->v))) {
                break;
            }
        }
        t35 = t30;
    }
    return t35;
}

int FUN_8c0577a0(void)
{
    int stk[4];
    register int t45;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t9;
    register int t10;
    register int t12;
    register int t37;
    register int t38;
    register int t39;
    register int t26;
    register int t64;
    register int t62;
    register int t63;
    register int t73;
    register int t71;
    register int t72;
    register int t86;
    register int t83;
    register int t8;
    register int t41;

    t5 = *(int *)0x8C157E28;
    *(unsigned int *)0x8C304D70 = t5;
    t7 = (((struct o8_int *)0x8C0CE678)->v);
    t6 = *(int *)((t7 + 0x4));
    t10 = *(int *)((t7 + 0x0));
    t45 = 0x8C304D70;
    if ((int)t6 > 0) {
        t4 = 0x8C157E28;
        t9 = 0x0;
        for (;;) {
            t12 = *(int *)(((*(int *)((t10 + 0x0))) + 0x0));
            t37 = t12;
            t38 = t4;
            t39 = t5;
            if (t12 == 2) {
                t7 = (*(int *)((t10 + 0x0)));
                t37 = *(int *)((t7 + 0x0));
                if (t37 != 2) {
                    t5 = 0x0;
                } else {
                    t5 = (*(int *)((t7 + 0x4)));
                }
                t6 = (*(int *)((t5 + 0x4)));
                if (t6 != 0) {
                    t8 = (*(int *)((t10 + 0x0)));
                    if ((*(int *)((t8 + 0x0))) != 2) {
                        t7 = 0x0;
                    } else {
                        t7 = (*(int *)((t8 + 0x4)));
                    }
                    t26 = FUN_8c044212(t7);
                    t37 = (unsigned char)t26;
                    if ((unsigned char)t26 == 0) {
                        t7 = (*(int *)((t10 + 0x0)));
                        t37 = (FUN_8c056a8a(t7));
                    }
                } else {
                    t38 = t4;
                    t39 = t5;
                    t41 = t7;
                }
            } else {
                t41 = t7;
            }
            t4 = t38;
            t5 = t39;
            t6 = ((((struct o8_int *)0x8C0CE678)->v));
            t7 = t41;
            t9 = (t9 + 0x1);
            t5 = (unsigned short)t9;
            t4 = (*(int *)((t6 + 0x4)));
            t10 = (t10 + 0x2C);
            if ((int)t5 >= (int)t4) {
                break;
            }
        }
        t45 = t37;
    }
    t64 = t45;
    if (((((struct o0_int *)0x8C0CE678)->v)) != 0) {
        t64 = (FUN_8c056200(((int)stk + 4)));
    }
    t62 = *(signed char *)0x8C0CE67C;
    if ((int)(signed char)t62 > 0) {
        for (;;) {
            t63 = FUN_8c056200(((int)stk + 4));
            t62 = (t62 - 1);
            if ((int)(signed char)t62 <= 0) {
                break;
            }
        }
        t64 = t63;
    }
    t71 = *(signed char *)0x8C0CE67D;
    t73 = t64;
    if ((int)(signed char)t71 > 0) {
        for (;;) {
            t72 = FUN_8c056200(((int)stk + 4));
            t71 = (t71 - 1);
            if ((int)(signed char)t71 <= 0) {
                break;
            }
        }
        t73 = t72;
    }
    t86 = t73;
    if ((*(signed char *)0x8C0CEE18) != 0) {
        FUN_8c05d5ce((*(int *)0x8C158A8C), 0x0);
        t83 = (*(int *)0x8C158A8C);
        *(int *)((int)stk + 0) = t83;
        t86 = (FUN_8c017f2c(0xFFFFFFFF, (*(int *)0x8C305DBC), 0x0, 0x0, t83));
    }
    (((struct o24_uint *)0x8C0CE678)->v) = 0x0;
    return t86;
}

int kmiAllocateFB(int a4)
{
    int stk[2];
    register int t1;
    int t27;

    t1 = kmyGetFrameBufferSize((*(int *)0x8C340300));
    kmyAllocateFrameBuffer(t1, ((int)stk + 0), (((int)stk + 0) + 0x4));
    kmyReleaseFrameBufferHandle(((((struct o0_int *)0x8C340AC8)->v)));
    kmyReleaseFrameBufferHandle(((((struct o4_int *)0x8C340AC8)->v)));
    (((struct o0_uint *)0x8C340AC8)->v) = (FUN_8c0dedb6((*(int *)(((int)stk + 0)))));
    (((struct o4_uint *)0x8C340AC8)->v) = (FUN_8c0dedb6((*(int *)(((int)stk + 4)))));
    *(unsigned int *)(((*(int *)(((*(int *)((a4 + 0x8))) + 0x0))) + 0x1C)) = (*(int *)(((int)stk + 0)));
    *(unsigned int *)(((*(int *)(((*(int *)((a4 + 0x8))) + 0x0))) + 0x14)) = t1;
    if ((unsigned int)(*(int *)((a4 + 0xC))) > (unsigned int)0x1) {
        *(unsigned int *)(((*(int *)(((*(int *)((a4 + 0x8))) + 0x4))) + 0x1C)) = (*(int *)(((int)stk + 4)));
        *(unsigned int *)(((*(int *)(((*(int *)((a4 + 0x8))) + 0x4))) + 0x14)) = t1;
    }
    if ((((*(int *)((a4 + 0x4))) & 0x2) == 0) && (t27 = *(int *)((a4 + 0xC)), (unsigned int)t27 > (unsigned int)0x2)) {
        kmyAllocateFrameBuffer(t1, ((int)stk + 0), (((int)stk + 0) + 0x4));
        kmyReleaseFrameBufferHandle(((((struct o8_int *)0x8C340AC8)->v)));
        kmyReleaseFrameBufferHandle(((((struct oC_int *)0x8C340AC8)->v)));
        (((struct o8_uint *)0x8C340AC8)->v) = (FUN_8c0dedb6((*(int *)(((int)stk + 0)))));
        (((struct oC_uint *)0x8C340AC8)->v) = (FUN_8c0dedb6((*(int *)(((int)stk + 4)))));
        *(unsigned int *)(((*(int *)(((*(int *)((a4 + 0x8))) + 0x8))) + 0x1C)) = (*(int *)(((int)stk + 0)));
        *(unsigned int *)(((*(int *)(((*(int *)((a4 + 0x8))) + 0x8))) + 0x14)) = t1;
        if ((unsigned int)(*(int *)((a4 + 0xC))) > (unsigned int)0x3) {
            *(unsigned int *)(((*(int *)(((*(int *)((a4 + 0x8))) + 0xC))) + 0x1C)) = (*(int *)(((int)stk + 4)));
            *(unsigned int *)(((*(int *)(((*(int *)((a4 + 0x8))) + 0xC))) + 0x14)) = t1;
        }
    }
    return 0x0;
}

int FUN_8c0ffbe8(int a4, int a5, int a6)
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

    t0 = a4;
    t1 = a5;
    t2 = ((0x1F & a6) + 0x1);
    for (;;) {
        t2 = (t2 - 0x1);
        if (t2 == 0) {
            break;
        }
        t3 = (*(signed char *)((t1 + 0x0)));
        t1 = (t1 + 0x1);
        *(unsigned char *)((t0 + 0x0)) = t3;
        t0 = (t0 + 0x1);
    }
    t3 = t0;
    t0 = t1;
    t1 = ((unsigned int)((unsigned int)((unsigned int)a6 >> 2) >> 2) >> 1);
    t4 = t2;
    t2 = (((unsigned int)((unsigned int)((unsigned int)a6 >> 2) >> 2) >> 1) + 0x1);
    for (;;) {
        t2 = (t2 - 0x1);
        if (t2 == 0) {
            break;
        }
        t6 = *(signed char *)((t0 + 0x0));
        t0 = (t0 + 0x1);
        t1 = t6;
        t5 = (*(signed char *)((t0 + 0x0)));
        t0 = (t0 + 0x1);
        t6 = (*(signed char *)((t0 + 0x0)));
        t0 = (t0 + 0x1);
        t7 = (*(signed char *)((t0 + 0x0)));
        t0 = (t0 + 0x1);
        *(unsigned char *)((t3 + 0x0)) = t1;
        *(unsigned char *)((t3 + 0x1)) = t5;
        t5 = t6;
        *(unsigned char *)((t3 + 0x2)) = t5;
        t5 = t7;
        *(unsigned char *)((t3 + 0x3)) = t5;
        t5 = (*(signed char *)((t0 + 0x0)));
        t0 = (t0 + 0x1);
        t8 = *(signed char *)((t0 + 0x0));
        t0 = (t0 + 0x1);
        t4 = t8;
        t6 = (*(signed char *)((t0 + 0x0)));
        t0 = (t0 + 0x1);
        t7 = (*(signed char *)((t0 + 0x0)));
        t0 = (t0 + 0x1);
        *(unsigned char *)((t3 + 0x4)) = t5;
        t5 = t4;
        *(unsigned char *)((t3 + 0x5)) = t5;
        t5 = t6;
        *(unsigned char *)((t3 + 0x6)) = t5;
        t5 = t7;
        *(unsigned char *)((t3 + 0x7)) = t5;
        t5 = (*(signed char *)((t0 + 0x0)));
        t0 = (t0 + 0x1);
        t8 = *(signed char *)((t0 + 0x0));
        t0 = (t0 + 0x1);
        t4 = t8;
        t6 = (*(signed char *)((t0 + 0x0)));
        t0 = (t0 + 0x1);
        t7 = (*(signed char *)((t0 + 0x0)));
        t0 = (t0 + 0x1);
        *(unsigned char *)((t3 + 0x8)) = t5;
        t5 = t4;
        *(unsigned char *)((t3 + 0x9)) = t5;
        t5 = t6;
        *(unsigned char *)((t3 + 0xA)) = t5;
        t5 = t7;
        *(unsigned char *)((t3 + 0xB)) = t5;
        t5 = (*(signed char *)((t0 + 0x0)));
        t0 = (t0 + 0x1);
        t8 = *(signed char *)((t0 + 0x0));
        t0 = (t0 + 0x1);
        t4 = t8;
        t6 = (*(signed char *)((t0 + 0x0)));
        t0 = (t0 + 0x1);
        t7 = (*(signed char *)((t0 + 0x0)));
        t0 = (t0 + 0x1);
        *(unsigned char *)((t3 + 0xC)) = t5;
        t5 = t4;
        *(unsigned char *)((t3 + 0xD)) = t5;
        t5 = t6;
        *(unsigned char *)((t3 + 0xE)) = t5;
        t5 = t7;
        *(unsigned char *)((t3 + 0xF)) = t5;
        t3 = (t3 + 0x10);
        t8 = *(signed char *)((t0 + 0x0));
        t0 = (t0 + 0x1);
        t1 = t8;
        t5 = (*(signed char *)((t0 + 0x0)));
        t0 = (t0 + 0x1);
        t6 = (*(signed char *)((t0 + 0x0)));
        t0 = (t0 + 0x1);
        t7 = (*(signed char *)((t0 + 0x0)));
        t0 = (t0 + 0x1);
        *(unsigned char *)((t3 + 0x0)) = t1;
        *(unsigned char *)((t3 + 0x1)) = t5;
        t5 = t6;
        *(unsigned char *)((t3 + 0x2)) = t5;
        t5 = t7;
        *(unsigned char *)((t3 + 0x3)) = t5;
        t5 = (*(signed char *)((t0 + 0x0)));
        t0 = (t0 + 0x1);
        t8 = *(signed char *)((t0 + 0x0));
        t0 = (t0 + 0x1);
        t4 = t8;
        t6 = (*(signed char *)((t0 + 0x0)));
        t0 = (t0 + 0x1);
        t7 = (*(signed char *)((t0 + 0x0)));
        t0 = (t0 + 0x1);
        *(unsigned char *)((t3 + 0x4)) = t5;
        t5 = t4;
        *(unsigned char *)((t3 + 0x5)) = t5;
        t5 = t6;
        *(unsigned char *)((t3 + 0x6)) = t5;
        t5 = t7;
        *(unsigned char *)((t3 + 0x7)) = t5;
        t5 = (*(signed char *)((t0 + 0x0)));
        t0 = (t0 + 0x1);
        t6 = (*(signed char *)((t0 + 0x0)));
        t0 = (t0 + 0x1);
        t7 = (*(signed char *)((t0 + 0x0)));
        t0 = (t0 + 0x1);
        t8 = *(signed char *)((t0 + 0x0));
        t0 = (t0 + 0x1);
        t1 = t8;
        *(unsigned char *)((t3 + 0x8)) = t5;
        t5 = t6;
        *(unsigned char *)((t3 + 0x9)) = t5;
        t5 = t7;
        *(unsigned char *)((t3 + 0xA)) = t5;
        t5 = t1;
        *(unsigned char *)((t3 + 0xB)) = t5;
        t7 = (*(signed char *)((t0 + 0x0)));
        t0 = (t0 + 0x1);
        t5 = t7;
        t6 = (*(signed char *)((t0 + 0x0)));
        t0 = (t0 + 0x1);
        t7 = *(signed char *)((t0 + 0x0));
        t0 = (t0 + 0x1);
        t4 = t7;
        t7 = *(signed char *)((t0 + 0x0));
        t0 = (t0 + 0x1);
        t1 = t7;
        *(unsigned char *)((t3 + 0xC)) = t5;
        t5 = t6;
        *(unsigned char *)((t3 + 0xD)) = t5;
        t5 = t4;
        *(unsigned char *)((t3 + 0xE)) = t5;
        t5 = t1;
        *(unsigned char *)((t3 + 0xF)) = t5;
        t3 = (t3 + 0x10);
    }
    return t5;
}

int FUN_8c1179e8(void)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t2 = *(int *)0x8C11F45C;
    t3 = 0xD000001;
    if (t2 == 0) {
    } else {
        t4 = (((struct o1CC_int *)(t2))->v);
        (((struct o1B0_uint *)(t2))->v) = (t4 + 0x20);
        FUN_8c11a364((t4 + 0x20), ((*(int *)0x8C11F45C) + 0x1D0));
        FUN_8c11a364((t4 + 0x21), ((*(int *)0x8C11F45C) + 0x1D1));
        t2 = *(int *)0x8C11F45C;
        t5 = (t4 + 0x22);
        if (((*(signed char *)((0x1D0 + t2))) == 1) && (t0 = *(int *)0x8C11F45C, t1 = *(signed char *)((t0 + 0x1D1)), t1 == 0)) {
            t5 = (t4 + 0x23);
        }
        FUN_8c11a364(t5, (0x1D2 + t2));
        (((struct o1D3_uchar *)((*(int *)0x8C11F45C)))->v) = 0x0;
        FUN_8c11719c((0xA0 + (t4 + 0x20)), ((*(int *)0x8C11F45C) + 0x1B4));
        FUN_8c11719c((0xA4 + (t4 + 0x20)), ((*(int *)0x8C11F45C) + 0x1B8));
        FUN_8c11719c((0xA8 + (t4 + 0x20)), ((*(int *)0x8C11F45C) + 0x1BC));
        FUN_8c11719c((0xAC + (t4 + 0x20)), ((*(int *)0x8C11F45C) + 0x1C0));
        FUN_8c11719c((0xB0 + (t4 + 0x20)), ((*(int *)0x8C11F45C) + 0x1C4));
        FUN_8c11719c((0xB4 + (t4 + 0x20)), ((*(int *)0x8C11F45C) + 0x1C8));
        t3 = 0x0;
    }
    if (t3 != 0) {
        FUN_8c0e4588(0x8C1179E8, t3);
    }
    return t3;
}

float FUN_8c055da0(int a4, int a5)
{
    register float u0;
    float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;

    if (((*(float *)((a5 + 0x0))) == 0.0f) && ((u0 = (((struct o4_float *)(a5))->v), u0 == 0.0f) && (u1 = (((struct o8_float *)(a5))->v), u1 == 0.0f))) {
        FUN_8c05e630(a5);
    }
    u0 = *(float *)((a5 + 0x0));
    u1 = (((struct o10_float *)(a5))->v);
    u2 = (((struct o20_float *)(a5))->v);
    u3 = (u1 * u1);
    u3 = u3 + u0 * u0;
    u0 = u3;
    u0 = u0 + u2 * u2;
    u1 = (((struct o4_float *)(a5))->v);
    u2 = (((struct o14_float *)(a5))->v);
    u3 = iaFsrra(u0);
    u0 = (((struct o24_float *)(a5))->v);
    u4 = (((struct o8_float *)(a5))->v);
    u5 = (u2 * u2);
    u5 = u5 + u1 * u1;
    u1 = u5;
    u1 = u1 + u0 * u0;
    u0 = (((struct o18_float *)(a5))->v);
    u2 = iaFsrra(u1);
    u1 = (((struct o28_float *)(a5))->v);
    u5 = (u0 * u0);
    u5 = u5 + u4 * u4;
    u0 = u5;
    u0 = u0 + u1 * u1;
    u4 = iaFsrra(u0);
    *(float *)((a4 + 0x0)) = ((*(float *)((a5 + 0x0))) * u3);
    (((struct o4_float *)(a4))->v) = (((((struct o4_float *)(a5))->v)) * u2);
    (((struct o8_float *)(a4))->v) = (((((struct o8_float *)(a5))->v)) * u4);
    (((struct oC_float *)(a4))->v) = (((((struct o10_float *)(a5))->v)) * u3);
    (((struct o10_float *)(a4))->v) = (((((struct o14_float *)(a5))->v)) * u2);
    (((struct o14_float *)(a4))->v) = (((((struct o18_float *)(a5))->v)) * u4);
    (((struct o18_float *)(a4))->v) = (((((struct o20_float *)(a5))->v)) * u3);
    (((struct o1C_float *)(a4))->v) = (((((struct o24_float *)(a5))->v)) * u2);
    (((struct o20_float *)(a4))->v) = (((((struct o28_float *)(a5))->v)) * u4);
    return u1;
}

int FUN_8c0efbc0(int a4, int a5, int a6)
{
    if (a6 == 1) {
        FUN_8c0efeba(a4, (a5 + 0x80));
        FUN_8c0efeba((a4 + 0x40), (a5 + 0x100));
        FUN_8c0efeba((a4 + 0x80), ((a5 + 0x100) - 64));
        return FUN_8c0efeba((a4 + 0xC0), (((a5 + 0x100) - 64) + 0x80));
    }
    if (a6 == 2) {
        FUN_8c0f0256(a4, (a5 + 0x80));
        FUN_8c0f0256((a4 + 0x40), (a5 + 0x100));
        FUN_8c0f0256((a4 + 0x80), ((a5 + 0x100) - 64));
        return FUN_8c0f0256((a4 + 0xC0), (((a5 + 0x100) - 64) + 0x80));
    }
    if (a6 == 3) {
        FUN_8c0f05f2(a4, (a5 + 0x80));
        FUN_8c0f05f2((a4 + 0x40), (a5 + 0x100));
        FUN_8c0f05f2((a4 + 0x80), ((a5 + 0x100) - 64));
        return FUN_8c0f05f2((a4 + 0xC0), (((a5 + 0x100) - 64) + 0x80));
    }
    FUN_8c0efca4(a4, (a5 + 0x80));
    FUN_8c0efca4((a4 + 0x40), (a5 + 0x100));
    FUN_8c0efca4((a4 + 0x80), ((a5 + 0x100) - 64));
    return FUN_8c0efca4((a4 + 0xC0), (((a5 + 0x100) - 64) + 0x80));
}

int VQFBfree(int a4, int a5, int a6, Stk5 s)
{
    int stk[20];
    register int t1;
    register int t27;
    register int t4;
    int t5;
    register int t7;
    register int t60;
    register int t33;
    register int t40;
    register int t34;
    register int t35;
    register int t36;
    register int t45;
    register int t26;
    register int t2;
    register int t3;
    register int t6;

    stk[7] = s.w[0];
    stk[8] = s.w[1];
    stk[9] = s.w[2];
    stk[10] = s.w[3];
    stk[11] = s.w[4];
    t4 = *(int *)0x8C120194;
    t1 = *(int *)(((((int)stk + 4) + 0x18) + 0x10));
    t27 = 0x0;
    if (t4 != 0) {
        t5 = a6;
        t7 = 0x0;
        for (;;) {
            if ((((unsigned short)(*(short *)((t4 + 0x0))) & 0xF000) == (*(int *)(((((int)stk + 4) + 0x18) + 0x0)))) && (t5 = 0x0, (unsigned int)0x0 < (unsigned int)t1)) {
                for (;;) {
                    t3 = t5;
                    t3 = (t3 << 2);
                    t3 = (t3 + (t4 + 0xC));
                    if ((*(int *)((t3 + 0x0))) != 0) {
                        t2 = (*(int *)(((((int)stk + 4) + 0x18) + 0x4)));
                        t2 = ((unsigned int)t2 >> 2);
                        t2 = (t5 * t2);
                        t2 = (t2 << 2);
                        t2 = (t2 + (*(int *)((t4 + 0x8))));
                        if (t2 == a4) {
                            t6 = t5;
                            t7 = t4;
                            t4 = 0x0;
                            t5 = t1;
                        }
                    }
                    t5 = (t5 + 0x1);
                    if ((unsigned int)t5 >= (unsigned int)t1) {
                        break;
                    }
                }
            }
            if (t7 == 0) {
                t4 = (*(int *)((t4 + 0x4)));
            }
            if (t4 == 0) {
                break;
            }
        }
        t26 = t6;
        t27 = t7;
    }
    t60 = 0x7;
    if (t27 != 0) {
        *(unsigned int *)((((t26 << 2) + (t27 + 0xC)) + 0x0)) = 0x0;
        t33 = *(int *)(((((int)stk + 4) + 0x18) + 0x10));
        t40 = 0x0;
        if ((unsigned int)0x0 < (unsigned int)t33) {
            t34 = 0x0;
            t35 = 0x0;
            for (;;) {
                t36 = *(int *)((((t34 << 2) + (t27 + 0xC)) + 0x0));
                t34 = (t34 + 0x1);
                if (t36 != 0) {
                    t35 = 0x1;
                }
                if ((unsigned int)t34 >= (unsigned int)t33) {
                    break;
                }
            }
            t40 = t35;
        }
        t60 = 0x0;
        if (t40 == 0) {
            t45 = kmyFreeArea((*(int *)((t27 + 0x8))));
            t60 = t45;
            if (t45 != 0) {
            } else {
                FUN_8c0f6d70(0x8C120194, t27);
                kmytex_VQFreeEntry(t27);
                t60 = 0x0;
            }
        }
    }
    return t60;
}

int FUN_8c0adec0(int a4, int a5, int a6)
{
    int stk[3];
    register float u10;
    register int t0;
    register int t29;
    register int t17;
    register int t19;
    register int t20;

    *(float *)((a5 + 0x0)) = 0.0f;
    (((struct o4_float *)(a5))->v) = 0.0f;
    (((struct o8_float *)(a5))->v) = 0.0f;
    u10 = 0.0f;
    if ((0x8 & (signed char)a6) != 0) {
        t0 = (a4 + 0x2C);
        if (((signed char)a6 & 0x4) != 0) {
            t0 = (a4 + 0x20);
        }
        FUN_8c070352(((int)stk + 0), t0, (a4 + 0x50));
        u10 = (FUN_8c0ad794(a4, ((int)stk + 0)));
    }
    FUN_8c0adaa0(a4, a6);
    FUN_8c0a4754(0x8C31C1B0, (unsigned short)(*(short *)0x8C0D47F8), 0x10, 0x8C0ADA46);
    t29 = 0x0;
    if ((unsigned int)0x0 < (unsigned int)(unsigned short)(*(short *)0x8C0D47F8)) {
        t17 = 0x0;
        for (;;) {
            t19 = FUN_8c0ad980(a4, (((t17 << 2) << 2) + 0x8C31C1B0), a6, ((((struct oC_float *)((((t17 << 2) << 2) + 0x8C31C1B0)))->v)), u10);
            if ((signed char)t19 != 0) {
                t20 = FUN_8c0ad722(a4, (((t17 << 2) << 2) + 0x8C31C1B0), a5, a6);
                if ((signed char)t20 != 0) {
                    break;
                }
                t17 = (t17 + 0x1);
                if ((unsigned int)t17 >= (unsigned int)(unsigned short)(*(short *)0x8C0D47F8)) {
                    return 0x0;
                }
                continue;
            }
            t17 = (t17 + 0x1);
            if ((unsigned int)t17 >= (unsigned int)(unsigned short)(*(short *)0x8C0D47F8)) {
                return 0x0;
            }
        }
        t29 = 0x2;
        if (t17 == 0) {
            t29 = 0x1;
        }
    }
    return t29;
}

int ReinitDesignerVariables(int a4)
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
    register int t10;
    register int t11;

    if ((a4 != 0) && (t0 = *(int *)((a4 + 0xC)), t0 != 0)) {
        t0 = *(int *)((a4 + 0xC));
        t1 = *(int *)((t0 + 0x8));
        if ((*(int *)((t0 + 0x4))) == 0) {
            t0 = (*(int *)(((*(int *)(((*(int *)((a4 + 0x0))) + 0x8))) + 0x0)));
        } else {
            t0 = (*(int *)(((*(int *)((a4 + 0xC))) + 0x4)));
        }
        t2 = *(int *)(((*(int *)((a4 + 0x0))) + 0x8));
        t3 = *(signed char *)((t2 + 0xC));
        t4 = (unsigned char)t3;
        if ((int)(unsigned char)t3 > 0) {
            t5 = (unsigned char)t3;
            t3 = t2;
            t2 = 0x0;
            for (;;) {
                t6 = *(int *)(((*(int *)(((*(int *)(((*(int *)((a4 + 0xC))) + 0x0))) + 0x0))) + 0x4));
                t7 = *(int *)(((t6 + (((unsigned char)t2 << 2) << 2)) + 0x4));
                if ((*(int *)(((t6 + (((unsigned char)t2 << 2) << 2)) + 0xC))) != 0) {
                    t6 = (*(int *)((a4 + 0xC)));
                    t6 = (*(int *)((t6 + 0x0)));
                    t6 = (*(int *)((t6 + 0x0)));
                    t6 = (*(int *)((t6 + 0x4)));
                    t6 = (t6 + (((unsigned char)t2 << 2) << 2));
                    t6 = (*(int *)((t6 + 0x0)));
                    t5 = (FUN_8c07ff44(t7));
                    t8 = 0x0;
                    if (t5 == 41) {
                        t9 = (*(int *)((a4 + 0xC)));
                        t3 = (*(int *)(((*(int *)((a4 + 0x0))) + 0x8)));
                        t3 = (*(int *)((t3 + 0x0)));
                        t5 = (*(int *)(((*(int *)((t9 + 0x0))) + 0x0)));
                        t9 = (*(int *)((t5 + 0x4)));
                        t9 = (t9 + (((unsigned char)t2 << 2) << 2));
                        t3 = (t3 + (*(int *)((t9 + 0x0))));
                        t5 = (*(signed char *)((t3 + 0x4)));
                        t10 = t9;
                        t11 = t3;
                        t8 = t5;
                    }
                    t9 = t10;
                    t3 = t11;
                    t5 = (FUN_8c03cc80(t7, t8));
                    t5 = (FUN_0c187a88((t1 + t6), (t0 + t6), t5));
                } else {
                    t6 = t9;
                }
                t9 = t6;
                t3 = (*(int *)((a4 + 0x0)));
                t2 = (t2 + 0x1);
                t9 = (*(int *)((t3 + 0x8)));
                t5 = (*(signed char *)((t9 + 0xC)));
                t5 = (unsigned char)t5;
                if ((int)(unsigned char)t2 >= (int)t5) {
                    break;
                }
            }
            t4 = t5;
        }
        t0 = t4;
    }
    return t0;
}

int FUN_8c077ca0(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, float f4, float f5)
{
    register int t0;
    register int t1;
    register int t4;
    float u0;
    register float u1;
    register float u2;
    register float u3;

    t0 = FUN_8c03ec98(a4, a5, a6, a7, a8);
    t1 = 0x0;
    if ((unsigned char)t0 != 0) {
        u1 = FUN_8c07029c(a9, a4);
        u2 = (u1 + f4);
        if ((u1 + f4) > 0.0f) {
        } else {
            u3 = (u1 + f4);
            u3 = -u3;
            u2 = u3;
        }
        if ((((((struct o0_float *)0x8C03EFE4)->v)) > u2) && (u0 = (((struct o4_float *)0x8C03EFE4)->v), u0 > f5)) {
            *(float *)((a10 + 0x0)) = 0.0f;
            t0 = *(int *)((a4 + 0x4));
            *(unsigned int *)((a11 + 0x0)) = (*(int *)((a4 + 0x0)));
            *(unsigned int *)((a11 + 0x4)) = t0;
            *(unsigned int *)((a11 + 0x8)) = (*(int *)((a4 + 0x8)));
            t0 = 0x1;
        } else {
            t0 = 0x0;
            if (!(0.0f > (u1 + f4))) {
                t0 = 0x0;
                if ((-f5) > (u1 + f4)) {
                    u0 = ((u1 + f4) / f5);
                    u0 = -u0;
                    u1 = (*(float *)((a4 + 0x0)));
                    u1 = u1 + u0 * (*(float *)((a5 + 0x0)));
                    *(float *)((a11 + 0x0)) = u1;
                    u1 = ((((struct o4_float *)(a4))->v));
                    u1 = u1 + u0 * ((((struct o4_float *)(a5))->v));
                    (((struct o4_float *)(a11))->v) = u1;
                    u1 = ((((struct o8_float *)(a4))->v));
                    u1 = u1 + u0 * ((((struct o8_float *)(a5))->v));
                    (((struct o8_float *)(a11))->v) = u1;
                    t4 = FUN_8c077982(a11, a6, a7, a8, a9);
                    t0 = 0x0;
                    if ((unsigned char)t4 != 0) {
                        *(float *)((a10 + 0x0)) = u0;
                        t0 = 0x1;
                    }
                }
            }
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c096dbe(int a4, int a5, int a6, int a7, int a8)
{
    int stk[16];

    register int R0;
    register int R1;
    register int R2;
    register int R3;
    register int R10;
    register int R11;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    stk[7] = a8;
    v0_0 = a4;
    v0_4 = a5;
    v0_1 = a6;
    v0_2 = R11;
    *(int *)((int)stk + 12) = v0_2;
    v0_3 = R10;
    *(int *)((int)stk + 8) = v0_3;
    v0_5 = *(int *)0x8C31793C;
    *(unsigned int *)(((int)stk + 8)) = v0_2;
    *(unsigned int *)(((int)stk + 4)) = v0_3;
    R10 = (v0_1);
    R11 = (v0_0);
    v0_1 = (v0_4);
    v0_2 = ((((int)stk + 4) + 0x18));
    v0_3 = (0x8C31793C);
    v0_0 = (v0_5);
    if ((v0_5 == 0)) goto L_8C09EDA0;
    L_8C09ED7C:;
    v0_4 = (*(int *)((v0_0 + 0x4))) != R11;
    if (v0_4) goto L_8C09ED9A;
    v0_4 = (*(int *)((v0_0 + 0x8))) != v0_1;
    if (v0_4) goto L_8C09ED9A;
    v0_4 = (*(int *)((v0_0 + 0xC))) == R10;
    if (v0_4) goto L_8C09ED94;
    v0_4 = (*(int *)((v0_0 + 0x8))) == 1;
    if (v0_4) goto L_8C09ED9A;
    L_8C09ED94:;
    *(unsigned int *)((v0_0 + 0x0)) = (*(int *)((v0_2 + 0x0)));
    L_8C09EE22:;
    *(volatile int *)((int)stk + 4);
    *(volatile int *)((int)stk + 8);
    return v0_0;
    L_8C09ED9A:;
    v0_4 = *(int *)((v0_0 + 0x10));
    v0_0 = (v0_4);
    if ((v0_4 != 0)) goto L_8C09ED7C;
    L_8C09EDA0:;
    v0_0 = FUN_8c076766(0x4, 0x1C);
    *(unsigned int *)((v0_0 + 0x10)) = 0x0;
    *(unsigned int *)((v0_0 + 0x14)) = 0x0;
    *(unsigned int *)((v0_0 + 0x18)) = 0x0;
    v0_5 = (*(int *)((v0_0 + 0x10))) == 0;
    v0_0 = (v0_0);
    v0_4 = (0x0);
    if (v0_5) goto L_8C09EDBE;
    *(unsigned int *)(((*(int *)((v0_0 + 0x10))) + 0x14)) = (*(int *)((v0_0 + 0x14)));
    L_8C09EDBE:;
    v0_5 = (*(int *)((v0_0 + 0x14))) == 0;
    if (v0_5) goto L_8C09EDCA;
    *(unsigned int *)(((*(int *)((v0_0 + 0x14))) + 0x10)) = (*(int *)((v0_0 + 0x10)));
    L_8C09EDCA:;
    v0_5 = (*(int *)((v0_0 + 0x18))) == 0;
    if (v0_5) goto L_8C09EDF4;
    v0_5 = *(int *)((v0_0 + 0x18));
    *(unsigned int *)((v0_5 + 0x8)) = ((*(int *)((v0_5 + 0x8))) - 1);
    v0_5 = (*(int *)(((*(int *)((v0_0 + 0x18))) + 0x0))) != v0_0;
    if (v0_5) goto L_8C09EDE6;
    *(unsigned int *)(((*(int *)((v0_0 + 0x18))) + 0x0)) = (*(int *)((v0_0 + 0x10)));
    L_8C09EDE6:;
    v0_5 = (*(int *)(((*(int *)((v0_0 + 0x18))) + 0x4))) != v0_0;
    if (v0_5) goto L_8C09EDF4;
    *(unsigned int *)(((*(int *)((v0_0 + 0x18))) + 0x4)) = (*(int *)((v0_0 + 0x14)));
    L_8C09EDF4:;
    *(unsigned int *)((v0_0 + 0x10)) = v0_4;
    *(unsigned int *)((v0_0 + 0x14)) = v0_4;
    *(unsigned int *)((v0_0 + 0x18)) = v0_4;
    *(unsigned int *)((v0_0 + 0x10)) = v0_4;
    *(unsigned int *)((v0_0 + 0x14)) = (*(int *)((v0_3 + 0x4)));
    *(unsigned int *)((v0_0 + 0x18)) = v0_3;
    v0_4 = (*(int *)((v0_3 + 0x0))) != 0;
    if (v0_4) goto L_8C09EE0C;
    *(unsigned int *)((v0_3 + 0x0)) = v0_0;
    L_8C09EE10:;
    *(unsigned int *)((v0_3 + 0x4)) = v0_0;
    *(unsigned int *)((v0_3 + 0x8)) = ((*(int *)((v0_3 + 0x8))) + 0x1);
    *(unsigned int *)((v0_0 + 0x0)) = (*(int *)((v0_2 + 0x0)));
    *(unsigned int *)((v0_0 + 0x4)) = R11;
    *(unsigned int *)((v0_0 + 0x8)) = v0_1;
    *(unsigned int *)((v0_0 + 0xC)) = R10;
    goto L_8C09EE22;
    L_8C09EE0C:;
    *(unsigned int *)(((*(int *)((v0_3 + 0x4))) + 0x10)) = v0_0;
    goto L_8C09EE10;
}

int FUN_8c057588(void)
{
    int stk[602];
    register int t0;
    register int t1;
    register int t3;
    register int t46;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t12;
    register int t13;
    register int t16;
    register int t18;
    register int t19;
    register int t21;
    register int t22;
    register int t23;
    register int t24;
    register int t28;
    register int t25;
    register int t26;
    register int t4;
    register int t5;
    register int t45;
    register int t35;
    register int t36;
    register int t37;
    register int t38;
    register int t39;
    register int t40;
    register int t41;

    *(unsigned char *)0x8C3050C4 = 0x0;
    t0 = 0x8C304DA4;
    t1 = 0x0;
    for (;;) {
        t1 = (t1 + 0x2);
        *(unsigned char *)((t0 + 0x0)) = 0x0;
        t0 = (t0 + 0x14);
        *(unsigned char *)((t0 + 0x0)) = 0x0;
        t0 = (t0 + 0x14);
        if ((int)(unsigned char)t1 >= (int)0x28) {
            break;
        }
    }
    t3 = *(signed char *)0x8C1589EA;
    t46 = 0xC2E;
    if ((int)(unsigned char)t3 > 0) {
        t6 = (unsigned char)t3;
        t7 = t0;
        t8 = 0x0;
        t9 = t1;
        t10 = 0x28;
        t12 = 0x0;
        for (;;) {
            t13 = *(signed char *)0x8C3050C4;
            if ((unsigned char)t13 != 40) {
                t6 = 0x1E;
                t5 = 0x2CE;
                t16 = (unsigned char)t12;
                t5 = (t5 + 0x8C157DBC);
                t16 = ((unsigned short)t16 * (unsigned short)t6);
                t16 = (t16 + t5);
                t4 = (*(signed char *)((t16 + 0x0)));
                if (t4 != 0) {
                    *(int *)((int)stk + 4) = t16;
                    *(int *)((int)stk + 0) = 0x8C0C0CCC;
                    t7 = (((int)stk + 8) + 0x20);
                    sprintf(t7, t8, t9, t10, 0x8C0C0CCC, t16);
                    t8 = 0x120;
                    t6 = 0x8C0167FC;
                    t8 = (t8 + ((int)stk + 8));
                    t7 = (((int)stk + 8) + 0x20);
                    t18 = FUN_8c0167fc(t7, t8);
                    if (t18 == 0) {
                        t5 = 0x1E;
                        t4 = 0x2CE;
                        t6 = (unsigned char)t12;
                        t19 = *(signed char *)0x8C3050C4;
                        t4 = (t4 + 0x8C157DBC);
                        t6 = ((unsigned short)t6 * (unsigned short)t5);
                        t6 = (t6 + t4);
                        t4 = (unsigned char)t19;
                        t21 = (((unsigned char)t19 << 2) + t4);
                        t4 = t6;
                        t6 = 0x8C304DA4;
                        t22 = ((t21 << 2) + t6);
                        t6 = 0x8C07AEE0;
                        {
                        unsigned t23 = t22;
                        unsigned t24 = t4;
                        t28 = -1;
                        if (((t23 | t24) & 3) == 0) {
                            unsigned t25 = *(unsigned int *)t24;
                            while (((t25 - 0x01010101u) & ~t25 & 0x80808080u) == 0) {
                                unsigned t26 = *(unsigned int *)(t24 + 4);
                                *(unsigned int *)t23 = t25;
                                t25 = t26;
                                t24 += 4;
                                t23 += 4;
                            }
                            t28 = 4;
                        }
                        while (t28 != 0) {
                            unsigned char t27 = *(unsigned char *)t24;
                            *(unsigned char *)t23 = t27;
                            if (t27 == 0) break;
                            t24++;
                            t23++;
                            if (t28 > 0) t28--;
                        }
                        }
                        t4 = (*(signed char *)0x8C3050C4);
                        t7 = 0x120;
                        t6 = 0x8C01694C;
                        t4 = (t4 + 0x1);
                        *(unsigned char *)0x8C3050C4 = t4;
                        t7 = (t7 + ((int)stk + 8));
                        FUN_8c012acc(t7);
                    }
                } else {
                    t35 = t4;
                    t36 = t5;
                    t37 = t6;
                    t38 = t7;
                    t39 = t8;
                    t40 = t9;
                    t41 = t10;
                }
                t4 = t35;
                t5 = t36;
                t6 = t37;
                t7 = t38;
                t8 = t39;
                t9 = t40;
                t10 = t41;
                t12 = (t12 + 0x1);
                t5 = (unsigned char)t12;
                t6 = (*(signed char *)0x8C1589EA);
                t6 = (unsigned char)t6;
                if ((int)t5 >= (int)t6) {
                    t45 = 0xC2E; break;
                }
                continue;
            }
            t45 = (unsigned char)t13; break;
        }
        t46 = t45;
    }
    return t46;
}

int FUN_8c075c4c(Stk4 s)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    (((struct o38_uint *)0x8C3097AC)->v) = s.w[0];
    t0 = (((struct o0_int *)0x8C3097EC)->v);
    t1 = *(int *)((((((t0 << 2) + t0) << 2) + 0x8C309814) + 0xC));
    t2 = *(int *)((((((t0 << 2) + t0) << 2) + 0x8C309814) + 0x4));
    t3 = *(int *)(((0x8C309814 + ((((((t0 == 0)) ? 1 : 0) << 2) + (((t0 == 0)) ? 1 : 0)) << 2)) + 0x4));
    if (((((struct oC_int *)0x8C3097EC)->v)) == 1) {
        if (((((struct o10_int *)0x8C3097EC)->v)) != 0) {
            (((struct o0_uint *)0x8C3097AC)->v) = 0x0;
            t0 = (int)((unsigned int)((t2 - t1) + t3) / (unsigned int)(((((((struct oC_int *)0x8C3097AC)->v)) << 8) << 2) << 1));
            (((struct o14_uint *)0x8C3097EC)->v) = t0;
            (((struct o1C_float *)0x8C3097EC)->v) = (1.0f / (float)t0);
            (((struct o10_uint *)0x8C3097EC)->v) = 0x0;
        }
        return 0x1;
    }
    t0 = (((struct o0_int *)0x8C3097AC)->v);
    t4 = (t0 + ((t2 - t1) + t3));
    if ((unsigned int)(t0 + ((t2 - t1) + t3)) > (unsigned int)0x204CC) {
        t4 = 0x204CC;
    }
    (((struct o0_uint *)0x8C3097AC)->v) = (t4 - ((t2 - t1) + t3));
    t0 = (int)((unsigned int)t4 / (unsigned int)(((((((struct oC_int *)0x8C3097AC)->v)) << 8) << 2) << 1));
    (((struct o14_uint *)0x8C3097EC)->v) = t0;
    (((struct o14_uint *)0x8C3097EC)->v) = (t0 + (*(int *)0x8C0D0048));
    (((struct o18_float *)0x8C3097EC)->v) = 1.0f;
    (((struct o1C_float *)0x8C3097EC)->v) = ((1.0f / (float)((((struct o14_int *)0x8C3097EC)->v))) / (1.0f + 1.0f));
    (((struct oC_uint *)0x8C3097EC)->v) = 0x1;
    (((struct o10_uint *)0x8C3097EC)->v) = 0x0;
    return 0x10;
}

int FUN_8c1049b8(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = *(int *)((a6 + 0x0));
    t1 = 0x0;
    for (;;) {
        if ((*(signed char *)((((t1 * 0x98) + 0x8C369D60) + 0x0))) != 0) {
            t1 = (t1 + 0x1);
            if ((int)t1 >= (int)0x8) {
                break;
            }
            continue;
        }
        break;
    }
    t2 = 0x0;
    if (t1 != 8) {
        t3 = FUN_8c0e9232(t0);
        t4 = FUN_8c0e9236(t0);
        t5 = FUN_8c0e923a(t0);
        t0 = FUN_8c113270(a5, t3, ((unsigned int)t4 >> 1), (((unsigned int)t4 >> 1) + ((unsigned int)t5 >> 1)));
        *(unsigned int *)((((t1 * 0x98) + 0x8C369D60) + 0x4)) = t0;
        FUN_8c113548(t0, 0x8C104C18, ((t1 * 0x98) + 0x8C369D60));
        if ((*(int *)((((t1 * 0x98) + 0x8C369D60) + 0x4))) == 0) {
            t0 = 0x0;
        } else {
            *(unsigned int *)((((t1 * 0x98) + 0x8C369D60) + 0x8)) = a4;
            *(unsigned char *)((((t1 * 0x98) + 0x8C369D60) + 0x2)) = a5;
            if ((int)a5 > 0) {
                t3 = 0x0;
                t4 = 0x0;
                for (;;) {
                    t4 = (t4 + 0x1);
                    *(unsigned int *)(((((t1 * 0x98) + 0x8C369D6C) + t3) + 0x0)) = (*(int *)((a6 + t3)));
                    t3 = (t3 + 0x4);
                    if ((int)t4 >= (int)a5) {
                        break;
                    }
                }
            }
            *(unsigned char *)((((t1 * 0x98) + 0x8C369D60) + 0x1)) = 0x0;
            FUN_8c10499a(((t1 * 0x98) + 0x8C369D60));
            (((struct o48_uint *)(((t1 * 0x98) + 0x8C369D60)))->v) = 0x0;
            (((struct o4C_uint *)(((t1 * 0x98) + 0x8C369D60)))->v) = 0x0;
            (((struct o50_uint *)(((t1 * 0x98) + 0x8C369D60)))->v) = 0x0;
            (((struct o54_uint *)(((t1 * 0x98) + 0x8C369D60)))->v) = 0x0;
            *(unsigned char *)((((t1 * 0x98) + 0x8C369D60) + 0x0)) = 0x1;
            t0 = ((t1 * 0x98) + 0x8C369D60);
        }
        t2 = t0;
    }
    return t2;
}

int FUN_8c113834(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t8;
    register int t10;
    register int t12;
    register int t14;

    t0 = *(int *)(((a4 + 0x50) + 0x10));
    t1 = *(int *)(((a4 + 0x50) + 0xC));
    t2 = *(int *)(((a4 + 0x50) + 0x28));
    t3 = (((struct o40_int *)(a4))->v);
    t4 = *(int *)(((a4 + 0x50) + 0x20));
    t5 = *(int *)(((a4 + 0x50) + 0x14));
    t6 = (((struct o44_int *)(a4))->v);
    t8 = (int)((int)((t0 + t2) - 1) % (int)t0);
    t10 = FUN_8c1198ac((*(int *)((a4 + 0x8))));
    t12 = (int)((int)(t0 * t10) / (int)(*(int *)(((a4 + 0x50) + 0x8))));
    t14 = t12;
    if ((int)((int)((int)((t0 + t2) - 1) / (int)t0)) <= (int)t10) {
        t14 = (t12 - ((t0 - t8) - 1));
    }
    (((struct oA0_uint *)(a4))->v) = t14;
    (((struct oA4_uint *)(a4))->v) = (t1 * t10);
    if ((int)(t4 + t14) >= (int)t3) {
        if ((*(int *)(((a4 + 0x50) + 0x8))) == 2) {
            return FUN_8c1137e8(t5, t3, t6, ((t4 + t14) - t3));
        }
        return FUN_8c11381c(t5, t3, t6, ((t4 + t14) - t3));
    }
    return 0xA4;
}

int sdMemBlkQuePop(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    t1 = *(int *)0x8C11F45C;
    t2 = 0xD000001;
    if (t1 == 0) {
    } else {
        *(unsigned int *)((a4 + 0x0)) = (*(int *)(((((((((struct o1A0_int *)(t1))->v)) << 2) << 1) + ((((struct o194_int *)(t1))->v))) + 0x0)));
        t1 = *(int *)0x8C11F45C;
        *(unsigned int *)((a5 + 0x0)) = (*(int *)(((((((((struct o1A0_int *)(t1))->v)) << 2) << 1) + ((((struct o194_int *)(t1))->v))) + 0x4)));
        t1 = *(int *)0x8C11F45C;
        *(unsigned int *)(((((((((struct o1A0_int *)(t1))->v)) << 2) << 1) + ((((struct o194_int *)(t1))->v))) + 0x0)) = 0x0;
        t1 = *(int *)0x8C11F45C;
        *(unsigned int *)(((((((((struct o1A0_int *)(t1))->v)) << 2) << 1) + ((((struct o194_int *)(t1))->v))) + 0x4)) = 0x0;
        t1 = *(int *)0x8C11F45C;
        (((struct o1A0_uint *)(t1))->v) = (((((struct o1A0_int *)(t1))->v)) + 0x1);
        t1 = *(int *)0x8C11F45C;
        if (((((struct o1A0_int *)(t1))->v)) == ((((struct o198_int *)(t1))->v))) {
            (((struct o1A0_uint *)((*(int *)0x8C11F45C)))->v) = 0x0;
        }
        t1 = *(int *)0x8C11F45C;
        (((struct o1A4_uint *)(t1))->v) = (((((struct o1A4_int *)(t1))->v)) - 1);
        t2 = 0x0;
    }
    if (t2 != 0) {
        FUN_8c0e4588(0x8C116FE4, t2);
    }
    _builtin_set_imask(((unsigned int)(((t0 & 0xF) << 2) << 2) >> 4));
    return t2;
}

int FUN_8c09b7a0(int a4)
{
    int stk[1];
    register int t0;
    register int t5;
    register int t13;
    register int t20;

    t0 = (((struct o2C_short *)(a4))->v);
    *(unsigned short *)(((int)stk + 0)) = ((((struct o2E_short *)(a4))->v));
    if ((*(int *)0x8C0CCD50) != 0) {
        t5 = (FUN_8c020730(0x44));
    } else {
        t5 = (FUN_8c020624(0x44));
    }
    (((struct o2E_ushort *)(t5))->v) = (*(short *)(((int)stk + 0)));
    (((struct o2C_ushort *)(t5))->v) = t0;
    if ((*(int *)0x8C0CCD50) != 0) {
        t13 = (FUN_8c020730(((((short)t0 << 1) + (short)t0) << 2)));
    } else {
        t13 = (FUN_8c020624(((((short)t0 << 1) + (short)t0) << 2)));
    }
    *(unsigned int *)((t5 + 0x0)) = t13;
    if ((*(int *)0x8C0CCD50) != 0) {
        t20 = (FUN_8c020730(((((short)t0 << 1) + (short)t0) << 2)));
    } else {
        t20 = (FUN_8c020624(((((short)t0 << 1) + (short)t0) << 2)));
    }
    *(unsigned int *)((t5 + 0x4)) = t20;
    *(unsigned int *)((t5 + 0x18)) = 0x0;
    (((struct o32_ushort *)(t5))->v) = 0x0;
    *(unsigned int *)((t5 + 0x24)) = 0x0;
    *(unsigned int *)((t5 + 0x28)) = 0x0;
    if (t5 != 0) {
        *(unsigned int *)((t5 + 0x10)) = (*(int *)((a4 + 0x10)));
        *(unsigned int *)((t5 + 0x14)) = (*(int *)((a4 + 0x14)));
    }
    return t5;
}

float _in_coss(float f4)
{
    int stk[2];
    register int t1;
    int t15;
    register float u18;
    register float t21;
    register int t22;
    register float u26;
    int t28;
    register float u56;
    register float u49;
    register float u42;
    register float u35;

    *(float *)(((int)stk + 4)) = f4;
    t1 = 0x0;
    if ((int)(*(int *)(((int)stk + 4))) < 0) {
        t1 = 0x8;
    }
    t15 = (t1 | 0x4);
    if (f4 == 0.0f) {
    } else {
        t15 = (t1 | 0x2);
        if (((*(int *)(((int)stk + 4))) & 0x7FFFFFFF) == 0x7F800000) {
        } else {
            t15 = t1;
            if (f4 != f4) {
                t15 = (t1 | 0x1);
            }
        }
    }
    if ((0x3 & t15) != 0) {
        return ((((struct o0_float *)0x8C0C3A3C)->v));
    }
    u18 = f4;
    if ((0x8 & t15) != 0) {
        u18 = (-f4);
    }
    t21 = _in_fmods(((int)stk + 0), u18, ((((struct o2C_float *)0x8C0C3A3C)->v)));
    t22 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (t22 & 0x7);
    u26 = t21;
    if (((t22 & 0x7) & 1) != 0) {
        u26 = ((*(float *)0x8C0C3A98) + t21);
    }
    t28 = *(int *)(((int)stk + 0));
    if ((t28 != 0) && (t28 != 7)) {
        if ((t28 != 1) && (t28 != 2)) {
            if ((t28 != 3) && (t28 != 4)) {
                if ((t28 != 5) && (t28 != 6)) {
                } else {
                    u35 = (_app_sins(u26));
                }
                u42 = u35;
            } else {
                u42 = (-(FUN_8c0b78c0(u26)));
            }
            u49 = u42;
        } else {
            u49 = (-(_app_sins(u26)));
        }
        u56 = u49;
    } else {
        u56 = (FUN_8c0b78c0(u26));
    }
    return u56;
}

float _in_asins(float f4)
{
    int stk[2];
    register int t1;
    int t14;
    register float u21;
    register float u22;
    register float u30;
    register float u31;
    register float u57;
    register float u37;
    register float u38;
    register float t43;
    register float u85;
    register float u71;
    register float u39;
    register float u40;
    register float u41;

    *(float *)(((int)stk + 4)) = f4;
    t1 = 0x0;
    if ((int)(*(int *)(((int)stk + 4))) < 0) {
        t1 = 0x8;
    }
    t14 = (t1 | 0x4);
    if (f4 == 0.0f) {
    } else {
        t14 = (t1 | 0x2);
        if (((*(int *)(((int)stk + 4))) & 0x7FFFFFFF) == 0x7F800000) {
        } else {
            t14 = t1;
            if (f4 != f4) {
                t14 = (t1 | 0x1);
            }
        }
    }
    if ((0x1 & t14) != 0) {
        return ((((struct o0_float *)0x8C0C3A3C)->v));
    }
    *(float *)(((int)stk + 0)) = f4;
    if (((*(int *)((((int)stk + 0) + 0x0))) & 0x80000000) != 0) {
        *(float *)(((int)stk + 0)) = (-(*(float *)(((int)stk + 0))));
    }
    u21 = *(float *)(((int)stk + 0));
    u22 = (((struct oC_float *)0x8C0C3A3C)->v);
    if (u21 > u22) {
        u85 = ((((struct o0_float *)0x8C0C3A3C)->v));
    } else {
        if (u21 == u22) {
            u30 = (((struct o28_float *)0x8C0C3A3C)->v);
            u31 = u30;
            if ((t14 & 0x8) != 0) {
                u31 = (-u30);
            }
            u71 = u31;
        } else {
            u57 = f4;
            if ((t14 & 0x4) != 0) {
            } else {
                if (((((struct o10_float *)0x8C0C3A3C)->v)) > (*(float *)(((int)stk + 0)))) {
                    u37 = (f4 * f4);
                    u39 = _builtin_sqrtf((u22 - u37));
                    u40 = (u22 + _builtin_sqrtf((u22 - u37)));
                    u41 = (f4 / (u22 + _builtin_sqrtf((u22 - u37))));
                } else {
                    u38 = (f4 * f4);
                    u39 = _builtin_sqrtf((u22 - u38));
                    u40 = (u22 - _builtin_sqrtf((u22 - u38)));
                    u41 = ((u22 - _builtin_sqrtf((u22 - u38))) / f4);
                }
                t43 = _in_atans(u41);
                u57 = (_in_ldexps(0x1, t43));
            }
            u71 = u57;
        }
        u85 = u71;
    }
    return u85;
}


int sdPstmGetCurAdr(int a4, int a5, int a6)
{
    int stk[5];
    register int t0;
    register int t57;
    register int t4;
    register int t12;
    register int t13;
    register int t24;

    *(unsigned char *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 8)) = a6;
    t0 = *(int *)0x8C11F45C;
    t57 = 0xD000001;
    if (t0 == 0) {
    } else {
        t57 = 0x7000103;
        if (a4 == 0) {
        } else {
            t57 = 0x7000203;
            if ((*(int *)(((int)stk + 8))) == 0) {
            } else {
                t4 = *(signed char *)((a4 + 0x1));
                FUN_8c11719c(((((((((struct o1B8_int *)(t0))->v)) + 0x400) + ((((signed char)t4 << 2) << 2) << 2)) + ((((*(signed char *)(((int)stk + 4))) << 2) << 2) << 1)) + 0x18), ((int)stk + 0));
                FUN_8c10fe68(0x52535053, (*(signed char *)((((((short)(signed char)t4 * (short)0x2C) + (0xA8 + t0)) + 0x7) + (*(signed char *)(((int)stk + 4)))))), (((int)stk + 0) + 0xC), (((int)stk + 0) + 0x10));
                t12 = *(int *)(((((short)(signed char)t4 * (short)0x2C) + (0xA8 + t0)) + 0x0));
                if (t12 != 1) {
                    if (t12 != 0) {
                        if (t12 != 2) {
                        } else {
                            t13 = *(int *)(((int)stk + 0));
                            *(unsigned int *)(((int)stk + 0)) = (((int)((unsigned int)((int)((unsigned int)t13 + (unsigned int)0x0)) + ((((int)0x0 > (int)t13)) ? 1u : 0u))) >> 1);
                        }
                    }
                } else {
                    t24 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t24 + t24);
                }
                *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x0)) = (*(int *)(((int)stk + 0)));
                t57 = 0x0;
            }
        }
    }
    if (t57 != 0) {
        FUN_8c0e4588(0x8C110298, t57);
    }
    return t57;
}

int FUN_8c057240(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    register int t2;
    register float u0;

    u0 = *(float *)0x8C0652C0;
    t0 = *(signed char *)((a5 + 0x0));
    if ((t0 != 67) && (t0 != 99)) {
        if ((t0 != 72) && (t0 != 104)) {
            if ((t0 != 76) && (t0 != 108)) {
                if ((t0 != 87) && (t0 != 119)) {
                    if ((t0 != 90) && (t0 != 122)) {
                        if ((t0 != 111) && (t0 != 79)) {
                        } else {
                            *(unsigned int *)0x8C0CF1D0 = (FUN_8c07b94c((a5 + 0x1)));
                        }
                    } else {
                        (((struct o1C_float *)(a4))->v) = ((float)(FUN_8c07b94c((a5 + 0x1))) / u0);
                    }
                } else {
                    (((struct o14_float *)(a4))->v) = ((float)(FUN_8c07b94c((a5 + 0x1))) / u0);
                }
            } else {
                *(unsigned char *)((a6 + 0x0)) = 0x1;
                *(unsigned char *)((a7 + 0x0)) = 0x1;
                (((struct oC_float *)(a4))->v) = 0.0f;
                (((struct o4_float *)(a4))->v) = 0.0f;
                (((struct o8_float *)(a4))->v) = (((((struct o8_float *)(a4))->v)) - ((((struct o18_float *)(a4))->v)));
            }
        } else {
            (((struct o18_float *)(a4))->v) = ((float)(FUN_8c07b94c((a5 + 0x1))) / u0);
        }
    } else {
        (((struct o2C_uchar *)(a4))->v) = 0x63;
    }
    t0 = 0x1;
    if ((*(signed char *)(((a5 + 0x1) + 0x0))) != 58) {
        t1 = 0x1;
        t2 = (a5 + 0x1);
        for (;;) {
            t2 = (t2 + 0x1);
            t1 = (t1 + 0x1);
            if ((*(signed char *)((t2 + 0x0))) == 58) {
                break;
            }
        }
        t0 = t1;
    }
    return (t0 + 0x1);
}

int FUN_8c09fb20(int a4)
{
    register int t1;
    register int t15;

    *(unsigned int *)0x8C0D40FC = ((*(int *)0x8C0D40FC) + 0x1);
    t1 = FUN_8c076766(0x2, 0x3C);
    *(unsigned int *)((t1 + 0x30)) = 0x0;
    *(unsigned int *)((t1 + 0x34)) = 0x0;
    *(unsigned int *)((t1 + 0x38)) = 0x0;
    if ((*(int *)((t1 + 0x30))) != 0) {
        *(unsigned int *)(((*(int *)((t1 + 0x30))) + 0x34)) = (*(int *)((t1 + 0x34)));
    }
    if ((*(int *)((t1 + 0x34))) != 0) {
        *(unsigned int *)(((*(int *)((t1 + 0x34))) + 0x30)) = (*(int *)((t1 + 0x30)));
    }
    if ((*(int *)((t1 + 0x38))) != 0) {
        t15 = *(int *)((t1 + 0x38));
        *(unsigned int *)((t15 + 0x8)) = ((*(int *)((t15 + 0x8))) - 1);
        if ((*(int *)(((*(int *)((t1 + 0x38))) + 0x0))) == t1) {
            *(unsigned int *)(((*(int *)((t1 + 0x38))) + 0x0)) = (*(int *)((t1 + 0x30)));
        }
        if ((*(int *)(((*(int *)((t1 + 0x38))) + 0x4))) == t1) {
            *(unsigned int *)(((*(int *)((t1 + 0x38))) + 0x4)) = (*(int *)((t1 + 0x34)));
        }
    }
    *(unsigned int *)((t1 + 0x30)) = 0x0;
    *(unsigned int *)((t1 + 0x34)) = 0x0;
    *(unsigned int *)((t1 + 0x38)) = 0x0;
    *(unsigned int *)((t1 + 0x30)) = 0x0;
    *(unsigned int *)((t1 + 0x34)) = ((((struct o4_int *)0x8C317950)->v));
    *(unsigned int *)((t1 + 0x38)) = 0x8C317950;
    if (((((struct o0_int *)0x8C317950)->v)) == 0) {
        (((struct o0_uint *)0x8C317950)->v) = t1;
    } else {
        *(unsigned int *)((((((struct o4_int *)0x8C317950)->v)) + 0x30)) = t1;
    }
    (((struct o4_uint *)0x8C317950)->v) = t1;
    (((struct o8_uint *)0x8C317950)->v) = (((((struct o8_int *)0x8C317950)->v)) + 0x1);
    *(unsigned int *)((t1 + 0x8)) = 0xFFFFFFFF;
    *(unsigned int *)((t1 + 0xC)) = 0xFFFFFFFF;
    *(unsigned int *)((t1 + 0x0)) = 0x1;
    *(unsigned int *)((t1 + 0x4)) = 0x1;
    *(unsigned int *)((t1 + 0x10)) = 0x52535053;
    *(unsigned int *)((t1 + 0x14)) = (*(int *)0x8C0D40FC);
    *(unsigned int *)((t1 + 0x18)) = ((((struct oC_int *)0x8C317950)->v));
    (((struct oC_uint *)0x8C317950)->v) = ((((((struct oC_int *)0x8C317950)->v)) + a4) + 0x2000);
    *(unsigned int *)((t1 + 0x1C)) = a4;
    *(unsigned int *)((t1 + 0x28)) = 0x0;
    *(unsigned int *)((t1 + 0x2C)) = 0x0;
    *(unsigned int *)((t1 + 0x20)) = 0xFFFFFFFF;
    *(unsigned int *)((t1 + 0x24)) = 0xFFFFFFFF;
    return 0x1;
}

int FUN_8c118b70(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14)
{
    int stk[1];
    register int t4;
    register int t16;
    register int t24;

    *(unsigned short *)((a6 + 0x0)) = (((unsigned char)(*(signed char *)((a4 + 0x7))) << 2) << 2);
    *(unsigned char *)((a10 + 0x0)) = (((*(signed char *)((a4 + 0x9))) & 0x3) + 0x1);
    *(unsigned int *)((a11 + 0x0)) = (unsigned short)((((struct o2A_short *)(a4))->v));
    *(unsigned char *)(((int)stk + 0)) = (*(signed char *)((a4 + 0x8)));
    t4 = *(signed char *)(((int)stk + 0));
    if ((unsigned char)t4 != 0) {
        if ((unsigned char)t4 != 1) {
            if (((unsigned char)t4 == 2) || ((unsigned char)t4 == 3)) {
                *(unsigned char *)((a8 + 0x0)) = 0x4;
                *(unsigned char *)((a9 + 0x0)) = (*(signed char *)((a10 + 0x0)));
                *(unsigned int *)((a13 + 0x0)) = 0x2;
                *(unsigned int *)((a12 + 0x0)) = ((*(int *)(((a4 + 0xC) + 0x0))) << 1);
                *(unsigned short *)((a14 + 0x0)) = 0x2;
            }
        } else {
            *(unsigned char *)((a8 + 0x0)) = 0x8;
            *(unsigned char *)((a9 + 0x0)) = (*(signed char *)((a10 + 0x0)));
            *(unsigned int *)((a13 + 0x0)) = 0x1;
            *(unsigned int *)((a12 + 0x0)) = (*(int *)(((a4 + 0xC) + 0x0)));
            *(unsigned short *)((a14 + 0x0)) = 0x1;
        }
    } else {
        *(unsigned char *)((a8 + 0x0)) = 0x10;
        *(unsigned char *)((a9 + 0x0)) = ((*(signed char *)((a10 + 0x0))) << 1);
        *(unsigned int *)((a13 + 0x0)) = 0x1;
        t16 = *(int *)(((a4 + 0xC) + 0x0));
        *(unsigned int *)((a12 + 0x0)) = (((int)((unsigned int)((int)((unsigned int)t16 + (unsigned int)0x0)) + ((((int)0x0 > (int)t16)) ? 1u : 0u))) >> 1);
        *(unsigned short *)((a14 + 0x0)) = 0x0;
    }
    *(unsigned char *)((a9 + 0x0)) = 0x2;
    *(unsigned int *)((a13 + 0x0)) = 0x1;
    t24 = *(int *)(((a4 + 0xC) + 0x0));
    *(unsigned int *)((a12 + 0x0)) = (((int)((unsigned int)((int)((unsigned int)t24 + (unsigned int)0x0)) + ((((int)0x0 > (int)t24)) ? 1u : 0u))) >> 1);
    *(unsigned char *)((a8 + 0x0)) = 0x10;
    *(unsigned char *)((a7 + 0x0)) = 0xFFFFFFFF;
    return 0x0;
}

int FUN_8c054960(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register float u0;

    t0 = 0x0;
    for (;;) {
        if ((*(float *)((((t0 << 2) + (0x138 + a4)) + 0x0))) == 0.0f) {
            t0 = (t0 + 0x1);
            if ((unsigned int)t0 >= (unsigned int)0x8) {
                break;
            }
            continue;
        }
        break;
    }
    if ((unsigned int)t0 >= (unsigned int)0x8) {
        u0 = *(float *)0x8C054A64;
        t0 = *(int *)((((((struct o68_int *)((*(int *)((a4 + 0xC)))))->v)) + 0x24));
        t1 = 0x0;
        t2 = 0x0;
        for (;;) {
            *(float *)((((0x138 + a4) + t1) + 0x0)) = u0;
            *(float *)((((a4 + 0x78) + t2) + 0x0)) = 0.0f;
            (((struct o4_float *)(((a4 + 0x78) + t2)))->v) = 0.0f;
            (((struct o8_float *)(((a4 + 0x78) + t2)))->v) = 0.0f;
            FUN_8c07042a(((0xD8 + a4) + t2), (t0 + 0x58));
            t1 = (t1 + 0x4);
            t2 = (t2 + 0xC);
            *(float *)((((0x138 + a4) + t1) + 0x0)) = u0;
            *(float *)((((a4 + 0x78) + t2) + 0x0)) = 0.0f;
            (((struct o4_float *)(((a4 + 0x78) + t2)))->v) = 0.0f;
            (((struct o8_float *)(((a4 + 0x78) + t2)))->v) = 0.0f;
            t3 = FUN_8c07042a(((0xD8 + a4) + t2), (t0 + 0x58));
            t1 = (t1 + 0x4);
            t2 = (t2 + 0xC);
            if ((unsigned int)t1 >= (unsigned int)0x20) {
                break;
            }
        }
        t0 = t3;
    }
    return t0;
}

int FUN_8c0e8538(int a4, int a5, int a6, int a7)
{
    register int t4;
    register int t7;

    if (a4 == 0) {
        return (FUN_8c0feb4a(a4, a5, a6, a7, 0x8C11C534));
    }
    if ((int)a5 > (int)(unsigned char)(*(signed char *)((a4 + 0x2)))) {
        return (FUN_8c0feb4a(a4, a5, a6, a7, 0x8C11C604));
    }
    *(unsigned char *)((a4 + 0x3)) = a5;
    t4 = *(int *)((a4 + 0x38));
    t7 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t4 + 0x0))) + 0x1C)))))(t4, (signed char)a5, a6, a7);
    if (a5 == 1) {
        (((struct o64_uint *)(a4))->v) = 0x0;
        (((struct o68_uint *)(a4))->v) = 0x0;
    } else {
        (((struct o64_uint *)(a4))->v) = 0xFFFFFFF1;
        (((struct o68_uint *)(a4))->v) = 0xF;
    }
    FUN_8c0e86d8(a4, 0x0, ((((struct o64_int *)(a4))->v)));
    return FUN_8c0e86d8(a4, 0x1, ((((struct o68_int *)(a4))->v)));
}
