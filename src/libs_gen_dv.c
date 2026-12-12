/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_dv): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o108_uint { char p[0x108]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_short { char p[0x18]; short v; };
struct o1C_float { char p[0x1C]; float v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o20_float { char p[0x20]; float v; };
struct o20_short { char p[0x20]; short v; };
struct o24_float { char p[0x24]; float v; };
struct o258_int { char p[0x258]; int v; };
struct o25C_int { char p[0x25C]; int v; };
struct o264_float { char p[0x264]; float v; };
struct o268_float { char p[0x268]; float v; };
struct o26C_float { char p[0x26C]; float v; };
struct o27C_float { char p[0x27C]; float v; };
struct o280_float { char p[0x280]; float v; };
struct o284_float { char p[0x284]; float v; };
struct o288_float { char p[0x288]; float v; };
struct o28C_float { char p[0x28C]; float v; };
struct o290_float { char p[0x290]; float v; };
struct o2AC_int { char p[0x2AC]; int v; };
struct o2AC_uint { char p[0x2AC]; unsigned int v; };
struct o2B0_float { char p[0x2B0]; float v; };
struct o2B4_float { char p[0x2B4]; float v; };
struct o2B8_uchar { char p[0x2B8]; unsigned char v; };
struct o3_uchar { char p[0x3]; unsigned char v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o534_int { char p[0x534]; int v; };
struct o538_int { char p[0x538]; int v; };
struct o58_int { char p[0x58]; int v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uchar { char p[0x8]; unsigned char v; };
struct o9_uchar { char p[0x9]; unsigned char v; };
struct oA_uchar { char p[0xA]; unsigned char v; };
struct oB_uchar { char p[0xB]; unsigned char v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uchar { char p[0xC]; unsigned char v; };
int FUN_0c187a88(int, int, int);
int FUN_8c010b08(void);
int FUN_8c014eaa(int, int, int);
int FUN_8c014f10(int, int, int);
int FUN_8c0337c4(void);
int FUN_8c04a8b8(int);
int FUN_8c04d8da(int);
int FUN_8c054c74(int, int, int, int, int);
int FUN_8c0588a0(int, int, int);
int FUN_8c058fe4(int, int, int, int, int, int, int);
int FUN_8c0591e0(int, int, int, int, int, int);
int FUN_8c05b4e0(int, int);
int FUN_8c05bc8a(int);
int FUN_8c05bd92(void);
int FUN_8c05c140(int);
int FUN_8c05caa0(int);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c060704(int, int, int, int, int, int);
int FUN_8c063d46(int, int, int, int);
int FUN_8c064160(int, int);
int FUN_8c067480(int, int, int, int, int, int, int, int, int, int);
int FUN_8c0676b6(int, int, int, int);
int FUN_8c0677e0(int);
int fn_vSetProcedureActionReturn(int);
int FUN_8c076f72(int, int, int);
int FUN_8c077660(int, int, int, int, int, float);
int FUN_8c077e40(int, int, float);
int FUN_8c077f40(int, int, int, int, int, int, float);
int FUN_8c07a9c0(void);
int FUN_8c0841c4(int);
int FUN_8c08eae0(int, int);
int FUN_8c094b00(int, ...);
int FUN_8c096a00(int, int, int, int);
int FUN_8c098f20(int, int, int, int, int);
int FUN_8c09d1a0(int, int);
int FUN_8c0b2a00(int, int, int, int, int, int, int, int, int, int, int, float, float);
int sprintf(int, int, int, int, int);
int FUN_8c0b4aa0(int a4);
int FUN_8c07773a(int a4, int a5, int a6, int a7, int a8);
int FUN_8c04c3fe(int a4);
int fn_p_stChangeActionProcedure(int a4, int a5, int a6, int a7);
int FUN_8c05c8b0(void);
int FUN_8c05c95e(void);
int FUN_8c094c60(int a4, int a5, int a6, int a7, int a8);
int FUN_8c0124d2(int a4, int a5, int a6, int a7);
int FUN_8c058f72(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c0633e8(int a4, int a5, int a6);
int FUN_8c05ca02(void);
int FUN_8c0ab120(int a4, int a5, int a6, int a7, int a8);

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}


int FUN_8c058f72(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[6];
    register int t0;
    register int t5;
    register int t12;

    *(unsigned char *)(((int)stk + 16)) = a6;
    *(unsigned int *)(((int)stk + 20)) = a7;
    t0 = *(short *)((a8 + 0x0));
    *(unsigned int *)(((int)stk + 12)) = 0x0;
    if ((unsigned char)a5 != 0) {
        *(int *)((int)stk + 8) = ((int)stk + 12);
        *(int *)((int)stk + 4) = (unsigned short)t0;
        t12 = (FUN_8c0591e0(a4, (*(signed char *)(((int)stk + 16))), (*(int *)(((int)stk + 20))), ((short)(a9 >> 0)), (unsigned short)t0, ((int)stk + 12)));
    } else {
        t5 = FUN_8c0588a0(a4, 0x2, ((*(signed char *)(((int)stk + 16))) + 0xFF));
        t12 = t5;
        if (t5 != 0) {
            *(int *)((int)stk + 8) = ((int)stk + 12);
            *(int *)((int)stk + 4) = (unsigned short)t0;
            *(int *)((int)stk + 0) = ((short)(a9 >> 0));
            t12 = (FUN_8c058fe4(a4, t5, (*(int *)((a4 + 0x24))), (*(int *)(((int)stk + 20))), ((short)(a9 >> 0)), (unsigned short)t0, ((int)stk + 12)));
        }
    }
    *(unsigned short *)((a8 + 0x0)) = (*(int *)(((int)stk + 12)));
    return t12;
}


int FUN_8c0ab120(int a4, int a5, int a6, int a7, int a8)
{
    int stk[6];

    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 8)) = a6;
    *(unsigned int *)(((int)stk + 12)) = a7;
    FUN_8c096a00(a4, (((int)stk + 4) + 0xC), a6, a7);
    *(int *)((int)stk + 0) = a8;
    return (FUN_8c098f20((((int)stk + 0) + 0x10), (*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 12))), a8));
}
