/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_an): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o13C_int { char p[0x13C]; int v; };
struct o280_short { char p[0x280]; short v; };
struct o284_int { char p[0x284]; int v; };
struct o2E_short { char p[0x2E]; short v; };
struct o32_ushort { char p[0x32]; unsigned short v; };
struct o4_int { char p[0x4]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
int FUN_0c187a88(int, int, int, int);
int FUN_8c0151c8(int, int, int, int);
int FUN_8c015c9c(int, int, int, int);
int FUN_8c015e64(int, int, int, int);
int FUN_8c015ea8(int, int, int, int);
int FUN_8c0163ce(int, int);
int FUN_8c0199c4(int);
int FUN_8c033b1c(int, int, int, int, int, int);
int FUN_8c055c1a(int);
int FUN_8c05a40e(int);
float FUN_8c05e55c(int, int);
int FUN_8c064e90(int);
float FUN_8c0686fc(float);
int FUN_8c074080(int, int);
int FUN_8c077414(int, int, int, int, int, int, int, int);
int FUN_8c077bb6(int, int, int, int, int, int, int, int, float);
int FUN_8c077f40(int, int, int, int, float);
int FUN_8c0785e0(int, int, int, int, int, int);
int FUN_8c080740(void);
int FUN_8c085660(int, int, int);
int FUN_8c087e94(int);
int FUN_8c089380(int);
int FUN_8c089406(int);
int FUN_8c08949a(int);
extern int FUN_8c089510();
int FUN_8c089740(int);
int FUN_8c0897fc(int, int, int);
int FUN_8c0898e6(int);
int FUN_8c0899bc(int);
int FUN_8c089aa6(int, int);
int FUN_8c089b34(int, int);
int FUN_8c089c58(int, int);
int FUN_8c089dfc(int, int, int);
int FUN_8c0ae936(int, int, int, int, int, int, int, int, int, int, int, float, float, float, float, float);
float cos(float);
int memmove(int, int, int);
int FUN_8c05d8a0(void);
int FUN_8c0786e0(int a4, int a5, int a6, int a7, int a8, int a9, int a10);
int FUN_8c0aed00(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10);
int FUN_8c08a840(int a4, int a5, int a6);

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}


