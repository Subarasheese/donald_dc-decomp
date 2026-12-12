/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_dt): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o16C_int { char p[0x16C]; int v; };
struct o170_int { char p[0x170]; int v; };
struct o2C_ushort { char p[0x2C]; unsigned short v; };
struct o2E_short { char p[0x2E]; short v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_float { char p[0x40]; float v; };
struct o44_float { char p[0x44]; float v; };
struct o58_float { char p[0x58]; float v; };
struct o5C_float { char p[0x5C]; float v; };
struct o60_float { char p[0x60]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_uchar { char p[0xC]; unsigned char v; };
struct oDC_int { char p[0xDC]; int v; };
struct oE4_float { char p[0xE4]; float v; };
struct oE8_float { char p[0xE8]; float v; };
struct oEC_short { char p[0xEC]; short v; };
extern int FUN_0c187a88();
int FUN_8c015e64(int, int, int, int);
int FUN_8c01638a(int, int);
int FUN_8c0163ce(int, int);
int FUN_8c01a5d4(void);
int FUN_8c036180(float, float, float, float, float);
int FUN_8c05689e(int);
float FUN_8c05e55c(int, int);
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int FUN_8c05f7a0(int, int, int, int);
float FUN_8c05f8ac(int, int, float, float, float);
int FUN_8c0612c0(int, int);
int FUN_8c06142a(int, int);
int FUN_8c07773a(int, int, int, int, int);
float FUN_8c084808(void);
int FUN_8c08559e(int, int, int, int, int, int);
int FUN_8c0855c8(int, int, int, int, int, int);
int FUN_8c085620(int, int, int, int);
int FUN_8c0869a8(int, int, int);
int FUN_8c090dec(int, int);
int FUN_8c091980(int, float);
int FUN_8c0923da(int, int, int, int, float);
int FUN_8c09ade0(int, int, int, int, int, int);
int FUN_8c0a454e(int, int, int, int, int, int);
int FUN_8c0a8880(int, int, int, int, int, int, int);
int FUN_8c0a8f0e(int, int, int, int, int, float, float);
int FUN_8c0a94c0(int, int, int, int, int);
int FUN_8c0e2a7c(void);
extern float _builtin_sqrtf(float);
int sd2ndHostCmdSendList(int, int);
float FUN_8c05f8ca(int a4, int a5, int a6);
int FUN_8c095600(int a4, int a5);
int FUN_8c09697a(int a4, int a5, int a6);
float FUN_8c0a4bd6(int a4, int a5, int a6, int a7, float f4);
int FUN_8c0d6fdc(int a4, int a5, int a6);


static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}


int FUN_8c095600(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    (((struct o0_uint *)0x8C0D3F98)->v) = a4;
    (((struct o4_uint *)0x8C0D3F98)->v) = ((a4 << 2) << 1);
    (((struct o8_uint *)0x8C0D3F98)->v) = a5;
    if ((int)a5 < (int)((((struct o0_int *)0x8C0D3F98)->v))) {
        (((struct o8_uint *)0x8C0D3F98)->v) = 0x7FFFFFFF;
        t0 = 0x7FFFFFFF;
    }
    t1 = (((struct o4_int *)0x8C0D3F98)->v);
    t2 = (((struct o8_int *)0x8C0D3F98)->v);
    if ((int)t2 >= (int)t1) {
        (((struct oC_uchar *)0x8C0D3F98)->v) = 0x0;
        t3 = t0;
    } else {
        t0 = FUN_8c06142a((t1 - t2), (t1 - ((((struct o0_int *)0x8C0D3F98)->v))));
        t1 = FUN_8c0612c0(0x7F, t0);
        (((struct oC_uchar *)0x8C0D3F98)->v) = t1;
        t3 = t1;
    }
    return t3;
}
