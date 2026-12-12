/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_as): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o10_float { char p[0x10]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o2C_ushort { char p[0x2C]; unsigned short v; };
struct o30_ushort { char p[0x30]; unsigned short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oC_float { char p[0xC]; float v; };
int FUN_8c015ebc(int, int);
int FUN_8c01638a(int, int);
int FUN_8c0199c4(int);
int FUN_8c019e40(int);
int FUN_8c033b80(int);
int FUN_8c034e40(int);
int FUN_8c035228(int);
int FUN_8c03525e(int, int);
int FUN_8c0352d6(int);
int FUN_8c04ce12(int);
int FUN_8c04ce60(int, int);
int FUN_8c056980(int, int, float);
int FUN_8c0569e2(int, int, int, int, int);
int FUN_8c056d22(int, int, int, int);
int FUN_8c05a42e(int, int);
int FUN_8c05c188(int);
float FUN_8c05e55c(int, int);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
float FUN_8c05e9c0(float, float);
int FUN_8c064e90(int);
int FUN_8c064eb8(int);
int FUN_8c06a132(int);
int FUN_8c070840(void);
int FUN_8c070906(int, int, int);
int FUN_8c070a9a(int, int, int, int, int);
int FUN_8c07170c(int, int, int);
int FUN_8c071786(int, int, int);
int FUN_8c071ce0(int);
int FUN_8c0721b8(int);
int FUN_8c0729f6(int, int, int, int);
int FUN_8c072ff8(int);
int FUN_8c074080(int, int);
int FUN_8c076da0(int, int, float, float, float);
int FUN_8c08358a(int, int, int, int);
int FUN_8c0835ba(int);
float FUN_8c09cf34(float);
extern void _builtin_prefetch(void *);
extern float _builtin_sqrtf(float);
int kmyMemCopy(int, int, int);
int strncpy(int, int, int);
int FUN_8c034480(int a4, int a5, int a6, int a7);
int FUN_8c056e20(int a4, int a5, int a6, int a7, int a8, int a9, int a10, float f4);
int FUN_8c06a9ce(int a4, int a5, int a6, int a7);
int FUN_8c0711a0(int a4, int a5);
int FUN_8c06a168(int a4, int a5, int a6, int a7);
int FUN_8c07820a(int a4, int a5, int a6, int a7, int a8, int a9, int a10, float f4);
int FUN_8c069d80(int a4, int a5, int a6, int a7);

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}


