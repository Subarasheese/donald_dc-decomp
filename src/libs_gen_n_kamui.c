/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_n): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[1]; } Stk1;
typedef struct { int w[4]; } Stk4;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o17C_int { char p[0x17C]; int v; };
struct o17C_uint { char p[0x17C]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o180_uint { char p[0x180]; unsigned int v; };
struct o184_uint { char p[0x184]; unsigned int v; };
struct o188_uint { char p[0x188]; unsigned int v; };
struct o18C_uint { char p[0x18C]; unsigned int v; };
struct o190_uint { char p[0x190]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o232_short { char p[0x232]; short v; };
struct o232_ushort { char p[0x232]; unsigned short v; };
struct o23C_int { char p[0x23C]; int v; };
struct o23C_uint { char p[0x23C]; unsigned int v; };
struct o24_short { char p[0x24]; short v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o26_uchar { char p[0x26]; unsigned char v; };
struct o27_uchar { char p[0x27]; unsigned char v; };
struct o28_float { char p[0x28]; float v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2E_short { char p[0x2E]; short v; };
struct o30_float { char p[0x30]; float v; };
struct o34_short { char p[0x34]; short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o75_uchar { char p[0x75]; unsigned char v; };
struct o76_uchar { char p[0x76]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o9C_ushort { char p[0x9C]; unsigned short v; };
struct oC_float { char p[0xC]; float v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oF8_int { char p[0xF8]; int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
int FUN_0c187a88(int, int, int, int);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c0127b4(void);
int FUN_8c01297c(int, int);
int FUN_8c014eaa(int, int, int);
int FUN_8c0199c4(int);
int FUN_8c019e40(int);
int FUN_8c025ee6(int);
int FUN_8c03ace8(float, float, float);
int FUN_8c03ad40(float, float, float);
int FUN_8c044212(int);
int FUN_8c044b60(int, int);
int FUN_8c046e68(int, int, int, int);
int FUN_8c047ef0(int);
int FUN_8c047ef8(int);
int FUN_8c047f00(int);
int FUN_8c047f10(int);
int FUN_8c047f18(int);
int FUN_8c04ccc0(int);
int FUN_8c04d8da(int);
int FUN_8c04d960(int);
int FUN_8c04dbc8(int);
int FUN_8c051f00(int, int);
int FUN_8c055080(int, int);
int FUN_8c055200(int, int);
int FUN_8c055420(int);
int FUN_8c055446(int);
int FUN_8c058440(int);
int FUN_8c05846e(int);
int FUN_8c05c228(int);
int FUN_8c05c234(int);
int FUN_8c05cade(int);
int FUN_8c05cdf8(void);
float FUN_8c05e55c(int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int FUN_8c05e936(int, int);
int FUN_8c05e964(int, int);
int SAI_fn_bInsertCharInTable(int, int);
int FUN_8c05eb34(int, int);
int FUN_8c05ebec(int, int);
int SAI_fn_bRemoveValueFromTable(int, int);
int FUN_8c061fa0(void);
int FUN_8c06262c(int, ...);
int FUN_8c063368(void);
int FUN_8c063374(void);
int FUN_8c063378(void);
int sndmem_ReportError(void);
int FUN_8c063780(int);
int FUN_8c064160(int, int);
int FUN_8c064848(int);
int FUN_8c064a66(int);
int FUN_8c064be0(int, int, int);
int FUN_8c064e90(int);
int FUN_8c064eb8(int);
int FUN_8c0686b8(int, int, int);
int FUN_8c072fa2(int);
int fn_ucIntelligenceRulesEngine(int, int);
int fn_ucIntelligenceScheduleEngine(int, int);
int fn_vComputeScheduleInterrupt(int);
int FUN_8c0735a0(int, int);
int FUN_8c073d76(int, int);
int FUN_8c074080(int, int);
int FUN_8c0810a0(int);
int FUN_8c082a82(int);
int FUN_8c090dac(int, int);
int FUN_8c094e2c(int, int, int, int);
int FUN_8c095ee0(int, int, int, int);
int FUN_8c096dbe(int, int, int, int, int);
int FUN_8c09715a(int, int, int, int);
int FUN_8c09d1dc(int, int, int);
int FUN_8c09e7c0(int);
int FUN_8c0a1248(int, int);
int FUN_8c0ab120(int, ...);
int FUN_8c0ac1b8(int, int);
int FUN_8c0b27c0(int, int, int, int);
int FUN_8c0b55a0(int);
int FUN_8c0d41e2(void);
int FUN_8c0d6fc8(int, int);
extern float _builtin_sqrtf(float);
int kmiReadRegister(int);
int kmyMoveParameterBoundary(int, int, int);
int kmyRequestCallback(int);
int strncpy(int, int, int);
int thunk_FUN_8c0973d2(int);
int FUN_8c061000(int a4, int a5, int a6, int a7);
int FUN_8c05cb20(int a4, int a5, int a6);
int FUN_8c0d3ee0(void);
int FUN_8c082b20(int a4);
int FUN_8c0b28c0(int a4, int a5, int a6, int a7);
int FUN_8c025f20(int a4, int a5);
int FUN_8c04dd80(int a4);
int FUN_8c051c80(int a4);
int FUN_8c096eea(Stk1 s);
int kmyWaitVBlank(int a4);
int sdMemBlkInit(int a4, int a5);
int FUN_8c018968(int a4, int a5, int a6, int a7);
int FUN_8c012840(int a4, int a5);
int fn_p_stKeyboardProcedure(int a4, int a5, int a6, int a7);
int FUN_8c031f88(int a4, int a5);
int FUN_8c045320(int a4, int a5);
int FUN_8c0550ec(int a4, int a5);
int FUN_8c058132(void);
int FUN_8c0635d6(int a4);
int FUN_8c0738f2(int a4, int a5);
int FUN_8c073b40(int a4, int a5, int a6);
int fn_bIntelligenceEngine(int a4, int a5);
int FUN_8c07aa00(int a4, int a5);
int FUN_8c09d254(int a4, int a5, int a6);
int AI_fn_p_stIsNotInCollisionWith(int a4, int a5, int a6);
int FUN_8c018680(int a4);
int FUN_8c02f53e(int a4, int a5, int a6, int a7);
int FUN_8c052e80(int a4, int a5, int a6);
int fn_p_stDistanceToPerso(int a4, int a5, int a6, int a7);
int FUN_8c09d818(int a4, int a5, int a6);
int FUN_8c0a12a0(int a4, int a5, int a6, int a7);
int fn_p_stSkipThenElseParameter(int a4, int a5);
int fn_p_st_SinusEffect_SetRLIParams(int a4, int a5, int a6, int a7);
int FUN_8c04b6d6(int a4);
int FUN_8c052efc(int a4, int a5, int a6);
int FUN_8c052f76(int a4, int a5, int a6);
int FUN_8c052420(int a4);
int FUN_8c058488(void);
int FUN_8c06fa80(int a4, int a5, int a6, int a7);
float FUN_8c071ed2(int a4, int a5);
float FUN_8c07a060(int a4, float f4);
int FUN_8c07aa7e(int a4, int a5);
int FUN_8c085b20(int a4, int a5, int a6, int a7);
void FUN_8c0948da(int a4, int a5);
int FUN_8c0178b0(Stk4 s);
int FUN_8c03525e(int a4, int a5);
int FUN_8c04f3be(int a4, int a5, int a6);
int FUN_8c06c2ee(int a4, int a5, int a6, int a7);
int FUN_8c0737de(int a4, int a5);
int FUN_8c07b9a0(int a4);
float FUN_8c08ccfc(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10);
int FUN_8c08c436(int a4);
int FUN_8c092880(int a4, int a5, int a6);
float FUN_8c092a8e(int a4, int a5, int a6, float f4, float f5);
void FUN_8c09479e(int a4, int a5);
void FUN_8c094816(int a4, int a5);
int FUN_8c0a1602(int a4, int a5, int a6, int a7, int a8, float f4);
int fn_p_stCheckAnimEnd(int a4, int a5, int a6);





int kmyWaitVBlank(int a4)
{
    int stk[1];
    register int t0;
    register int t1;
    register int t2;
    register int t4;
    register int t7;
    register int t15;
    int t6;
    int t8;
    int t14;
    int t16;

    t0 = *(volatile int *)0xFFD8000C;
    *(unsigned int *)(((int)stk + 0)) = 0x1;
    t1 = *(volatile int *)0xFFD8000C;
    if ((unsigned int)(t0 - t1) < (unsigned int)0x3D09) {
        for (;;) {
            t2 = kmiReadRegister(0x10C);
            if ((t2 & 0x2000) == 0) {
                break;
            }
            t4 = *(volatile int *)0xFFD8000C;
            if ((unsigned int)(t0 - t4) >= (unsigned int)0x3D09) {
                if (((*(int *)(((int)stk + 0))) == 0) && (t6 = *(volatile int *)0xFFD8000C, (unsigned int)(t0 - t6) < (unsigned int)0x3D09)) {
                    for (;;) {
                        t7 = kmiReadRegister(0x10C);
                        if (((t7 & 0x2000) == 0) && (t8 = *(volatile int *)0xFFD8000C, (unsigned int)(t0 - t8) < (unsigned int)0x3D09)) continue;
                        break;
                    }
                    return 0x0;
                }
                return 0x0;
            }
        }
        *(unsigned int *)(((int)stk + 0)) = 0x0;
    }
    if (((*(int *)(((int)stk + 0))) == 0) && (t14 = *(volatile int *)0xFFD8000C, (unsigned int)(t0 - t14) < (unsigned int)0x3D09)) {
        for (;;) {
            t15 = kmiReadRegister(0x10C);
            if (((t15 & 0x2000) == 0) && (t16 = *(volatile int *)0xFFD8000C, (unsigned int)(t0 - t16) < (unsigned int)0x3D09)) continue;
            break;
        }
    }
    return 0x0;
}
