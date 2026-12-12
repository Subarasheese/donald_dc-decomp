/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_cr): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[4]; } Stk4;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o110_short { char p[0x110]; short v; };
struct o110_ushort { char p[0x110]; unsigned short v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_short { char p[0x14]; short v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o16C_uchar { char p[0x16C]; unsigned char v; };
struct o170_int { char p[0x170]; int v; };
struct o170_uint { char p[0x170]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o184_float { char p[0x184]; float v; };
struct o194_int { char p[0x194]; int v; };
struct o198_int { char p[0x198]; int v; };
struct o1A_uchar { char p[0x1A]; unsigned char v; };
struct o1A0_int { char p[0x1A0]; int v; };
struct o1A0_uint { char p[0x1A0]; unsigned int v; };
struct o1A4_int { char p[0x1A4]; int v; };
struct o1A4_uint { char p[0x1A4]; unsigned int v; };
struct o1B0_uint { char p[0x1B0]; unsigned int v; };
struct o1B8_int { char p[0x1B8]; int v; };
struct o1BC_float { char p[0x1BC]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C0_float { char p[0x1C0]; float v; };
struct o1C4_float { char p[0x1C4]; float v; };
struct o1CC_int { char p[0x1CC]; int v; };
struct o1D3_uchar { char p[0x1D3]; unsigned char v; };
struct o20_short { char p[0x20]; short v; };
struct o24_int { char p[0x24]; int v; };
struct o24_short { char p[0x24]; short v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o2A8_uint { char p[0x2A8]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_short { char p[0x2C]; short v; };
struct o2C_ushort { char p[0x2C]; unsigned short v; };
struct o2E_short { char p[0x2E]; short v; };
struct o2E_ushort { char p[0x2E]; unsigned short v; };
struct o32_short { char p[0x32]; short v; };
struct o32_ushort { char p[0x32]; unsigned short v; };
struct o34_float { char p[0x34]; float v; };
struct o34_short { char p[0x34]; short v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o58_float { char p[0x58]; float v; };
struct o68_int { char p[0x68]; int v; };
struct o72_short { char p[0x72]; short v; };
struct o72_ushort { char p[0x72]; unsigned short v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct oA0_int { char p[0xA0]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_short { char p[0xC]; short v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_0c187a88(int, int, int);
int FUN_8c01145c(int, int);
int FUN_8c011956(int);
int FUN_8c0119a0(int);
int FUN_8c011b42(int, int);
int FUN_8c011b92(int, int);
int FUN_8c011bb6(int, int, int);
int FUN_8c011be4(int, int);
int FUN_8c011cc0(int, int);
int FUN_8c01297c(int, int);
int FUN_8c012acc(int);
int FUN_8c014eaa(int, int, int);
int FUN_8c015e64(int, int, int, int);
int FUN_8c0163ce(int, int);
float FUN_8c0163e6(int);
int FUN_8c01929a(int, int, int);
int FUN_8c0199c4(int);
int FUN_8c02fd00(int, int, int);
int FUN_8c02fd38(int, int, int);
int FUN_8c02fd70(int, int, int);
int FUN_8c032e90(int);
int FUN_8c032ee0(int);
int FUN_8c04395c(int);
int FUN_8c04398a(int);
int FUN_8c046e40(int, int, int, int);
int FUN_8c0470be(int, int, int, int);
int FUN_8c05680e(int);
int FUN_8c05a390(void);
int FUN_8c05a3fe(int, int);
int FUN_8c05a68e(int, int);
int FUN_8c05b9c0(int, int, int);
int FUN_8c05cade(int);
float FUN_8c05e55c(int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int FUN_8c062dd0(int, int, int, int, int);
int FUN_8c063d46(int, int);
int FUN_8c064b7e(int, int, int, int);
int FUN_8c064e90(int);
int FUN_8c064ed8(void);
int FUN_8c0686b8(int, int, int);
int FUN_8c0707e4(int);
int FUN_8c0724e0(int, int);
int FUN_8c074080(int, int);
int FUN_8c075ca0(int, int, int);
int FUN_8c076800(int, int);
int FUN_8c077982(int, int, int, int, int);
int FUN_8c077ad8(int, int, int, int, int);
int FUN_8c07afae(int);
int FUN_8c07b002(int, int);
int FUN_8c0807c0(void);
int FUN_8c080a20(int);
int FUN_8c0810a0(int);
int FUN_8c083008(int, int);
int FUN_8c083018(int);
int FUN_8c085280(int, int, int, int);
int FUN_8c085654(int, int, int);
int FUN_8c086944(int, int, int);
int FUN_8c0872a0(int);
int FUN_8c0968da(int);
int FUN_8c096944(int, int);
int FUN_8c09803e(int, int, int, int);
int FUN_8c09815c(int);
int FUN_8c09d048(int, int, int, int);
float FUN_8c09d9fe(int, int);
int FUN_8c09da7a(int, int);
int FUN_8c09db2c(int, int, int);
int FUN_8c09db78(int, int);
int FUN_8c09e064(int);
int FUN_8c09e160(int);
int FUN_8c0a0322(int, int, int, int);
float FUN_8c0a0394(int, int);
int FUN_8c0a0580(int, int, int, float, float);
int FUN_8c0a06a0(int, int);
int FUN_8c0a3220(int);
float FUN_8c0ab648(float);
int FUN_8c0b0eb2(int, int, int, int, int, int, int, float);
int FUN_8c0d06a2(void);
int FUN_8c0d0770(void);
int FUN_8c0d6fc8(int, int);
int FUN_8c0e29f8(int, int);
int FUN_8c0e2af4(int, int, int, int, int);
int FUN_8c0e2bc8(int);
int FUN_8c0e2d50(int, int, int, int);
int FUN_8c0e3404(int, int, int);
int FUN_8c0efdc4(int, int, int, int);
int FUN_8c0f1a74(int, int);
int FUN_8c0f2a90(int, int);
float _app_sins(float);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
extern float _builtin_sqrtf(float);
float _in_atans(float);
float _in_fmods(int, float, float);
float _in_ldexps(int, float);
int sprintf(int, int, int, int, int, int);
int FUN_8c062f60(int a4, int a5, int a6);
int FUN_8c06ed80(int a4, int a5, int a6, int a7);
int FUN_8c05f644(int a4);
int FUN_8c06237a(int a4, int a5, int a6, int a7);
int FUN_8c0f1f18(void);
int AI_fn_vInsertDsgVarInSAI(int a4);
int FUN_8c0a0ac0(int a4, int a5, int a6);
int ReinitDesignerVariables(int a4);
int FUN_8c04b38c(int a4);
int FUN_8c064d06(int a4, int a5, int a6, int a7);
int FUN_8c077ca0(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, float f4, float f5);
int FUN_8c08a3e0(int a4, int a5);
int FUN_8c038d42(void);
int FUN_8c049d48(void);
int FUN_8c06322c(Stk4 s);
int sdMemBlkQuePop(int a4, int a5);
int FUN_8c06f5c0(int a4, int a5, int a6, int a7);
int FUN_8c0930c0(int a4);
float _in_coss(float f4);
int FUN_8c0b1908(int a4);
int FUN_8c0b23e4(int a4, int a5, int a6, int a7);
float _in_asins(float f4);
int kmyGetFrameBufferHandle(int a4);
int FUN_8c04e340(int a4, int a5, int a6, int a7);
int FUN_8c05a716(int a4);
int FUN_8c0959d8(int a4, int a5, int a6);
int FUN_8c0aab40(int a4, int a5, int a6, int a7, float f4, float f5, float f6);
int sdPstmGetCurAdr(int a4, int a5, int a6);
int fn_p_stHitPointsProcedure(int a4, int a5, int a6, int a7);
int FUN_8c06501e(int a4, int a5);
int FUN_8c0762fa(int a4, int a5, int a6);
int FUN_8c08206c(int a4);
int FUN_8c08b680(int a4);
int FUN_8c08e620(int a4);
int FUN_8c097b80(int a4);
int FUN_8c0b212a(int a4, int a5, int a6, int a7);
int FUN_8c05d400(int a4);


int FUN_8c064d06(int a4, int a5, int a6, int a7)
{
    register int t0;

    if ((*(int *)((a4 + 0x14))) != 0) {
        *(unsigned int *)(((*(int *)((a4 + 0x14))) + 0x18)) = (*(int *)((a4 + 0x18)));
    }
    if ((*(int *)((a4 + 0x18))) != 0) {
        *(unsigned int *)(((*(int *)((a4 + 0x18))) + 0x14)) = (*(int *)((a4 + 0x14)));
    }
    if ((*(int *)((a4 + 0x1C))) != 0) {
        t0 = *(int *)((a4 + 0x1C));
        *(unsigned int *)((t0 + 0x10)) = ((*(int *)((t0 + 0x10))) - 1);
        if ((*(int *)(((*(int *)((a4 + 0x1C))) + 0x8))) == a4) {
            *(unsigned int *)(((*(int *)((a4 + 0x1C))) + 0x8)) = (*(int *)((a4 + 0x14)));
        }
        if ((*(int *)(((*(int *)((a4 + 0x1C))) + 0xC))) == a4) {
            *(unsigned int *)(((*(int *)((a4 + 0x1C))) + 0xC)) = (*(int *)((a4 + 0x18)));
        }
    }
    *(unsigned int *)((a4 + 0x14)) = 0x0;
    *(unsigned int *)((a4 + 0x18)) = 0x0;
    *(unsigned int *)((a4 + 0x1C)) = 0x0;
    if ((*(int *)((a4 + 0x14))) != 0) {
        *(unsigned int *)(((*(int *)((a4 + 0x14))) + 0x18)) = (*(int *)((a4 + 0x18)));
    }
    if ((*(int *)((a4 + 0x18))) != 0) {
        *(unsigned int *)(((*(int *)((a4 + 0x18))) + 0x14)) = (*(int *)((a4 + 0x14)));
    }
    if ((*(int *)((a4 + 0x1C))) != 0) {
        t0 = *(int *)((a4 + 0x1C));
        *(unsigned int *)((t0 + 0x10)) = ((*(int *)((t0 + 0x10))) - 1);
        if ((*(int *)(((*(int *)((a4 + 0x1C))) + 0x8))) == a4) {
            *(unsigned int *)(((*(int *)((a4 + 0x1C))) + 0x8)) = (*(int *)((a4 + 0x14)));
        }
        if ((*(int *)(((*(int *)((a4 + 0x1C))) + 0xC))) == a4) {
            *(unsigned int *)(((*(int *)((a4 + 0x1C))) + 0xC)) = (*(int *)((a4 + 0x18)));
        }
    }
    *(unsigned int *)((a4 + 0x14)) = 0x0;
    *(unsigned int *)((a4 + 0x18)) = 0x0;
    *(unsigned int *)((a4 + 0x1C)) = 0x0;
    *(unsigned int *)((a4 + 0x14)) = (*(int *)((a5 + 0x14)));
    *(unsigned int *)((a4 + 0x18)) = a5;
    if (a5 != 0) {
        *(unsigned int *)((a5 + 0x14)) = a4;
        *(unsigned int *)((a4 + 0x1C)) = (*(int *)((a5 + 0x1C)));
    } else {
        *(unsigned int *)(((*(int *)(((*(int *)((a5 + 0x14))) + 0x1C))) + 0x8)) = a4;
    }
    if ((*(int *)((a5 + 0x14))) != 0) {
        *(unsigned int *)(((*(int *)((a5 + 0x14))) + 0x18)) = a4;
        *(unsigned int *)((a4 + 0x1C)) = (*(int *)(((*(int *)((a5 + 0x14))) + 0x1C)));
    } else {
        *(unsigned int *)(((*(int *)((a5 + 0x1C))) + 0xC)) = a4;
    }
    t0 = *(int *)((a4 + 0x1C));
    *(unsigned int *)((t0 + 0x10)) = ((*(int *)((t0 + 0x10))) + 0x1);
    return (FUN_8c064b7e(a4, a5, 0x0, a7));
}


int FUN_8c05d400(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;

    t0 = *(int *)((a4 + 0x20));
    t1 = *(int *)((a4 + 0x10));
    u0 = 1.0f;
    if (((float)t0 / (float)t1) > 1.0f) {
    } else {
        u1 = ((float)t0 / (float)t1);
        if (0.0f > ((float)t0 / (float)t1)) {
            u1 = 0.0f;
        }
        u0 = u1;
    }
    t0 = *(int *)(((*(int *)(((*(int *)(((*(int *)(((*(int *)((a4 + 0x4))) + 0x4))) + 0x0))) + 0x10))) + 0x0));
    t1 = *(int *)(((*(int *)(((*(int *)((a4 + 0x2C))) + 0x0))) + 0x4));
    t2 = (((struct o2C_short *)(t1))->v);
    t3 = *(int *)(((*(int *)(((*(int *)(((*(int *)((((((*(short *)((a4 + 0x8))) << 2) << 2) + t0) + 0x4))) + 0x0))) + 0x4))) + 0x0));
    t4 = *(int *)((t1 + 0x0));
    t5 = *(int *)(((*(int *)(((*(int *)(((*(int *)((((((*(short *)((a4 + 0xA))) << 2) << 2) + t0) + 0x4))) + 0x0))) + 0x4))) + 0x0));
    if ((int)((((struct o2C_short *)(t1))->v)) > 0) {
        t0 = 0x0;
        t6 = ((t5 + (((t2 << 1) + t2) << 2)) - 12);
        t5 = ((t4 + (((t2 << 1) + t2) << 2)) - 12);
        t4 = ((t3 + (((t2 << 1) + t2) << 2)) - 12);
        for (;;) {
            u1 = *(float *)((t4 + 0x0));
            u2 = *(float *)((t6 + 0x0));
            t0 = (t0 + 0x1);
            u3 = *(float *)((t4 + 0x0));
            t2 = (t6 + 0x4);
            t6 = (t6 - 12);
            t3 = (t4 + 0x4);
            t4 = (t4 - 12);
            u4 = u3;
            u4 = u4 + u0 * ((u2 - u1));
            *(float *)((t5 + 0x0)) = u4;
            u1 = (*(float *)((t3 + 0x0)));
            u1 = u1 + u0 * (((*(float *)((t2 + 0x0))) - (*(float *)((t3 + 0x0)))));
            (((struct o4_float *)(t5))->v) = u1;
            u1 = (((struct o4_float *)(t3))->v);
            u2 = u1;
            u2 = u2 + u0 * ((((((struct o4_float *)(t2))->v)) - u1));
            (((struct o4_float *)((t5 + 0x4)))->v) = u2;
            t5 = (t5 - 12);
            if ((int)(short)t0 >= (int)((((struct o2C_short *)(t1))->v))) {
                break;
            }
        }
    }
    return FUN_8c0872a0(t1);
}
