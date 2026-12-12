struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o2_short { char p[0x2]; short v; };
struct o28_int { char p[0x28]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c011602(int, int);
int FUN_8c011920(int, int);
int FUN_8c015340(int, int, int);
int FUN_8c079f00(int, int, int);
int FUN_8c084f20(int, float, float);
int FUN_8c08520e(int, int);
int FUN_8c053260(void);

int FUN_8c053260(void)
{
    register int t0;

    (((struct o2C_uint *)0x8C157E90)->v) = 0x64;
    (((struct o30_uint *)0x8C157E90)->v) = 0x64;
    (((struct o0_uint *)0x8C157ED4)->v) = 0x0;
    (((struct o4_uint *)0x8C157ED4)->v) = 0x64;
    (((struct o8_uint *)0x8C157ED4)->v) = 0x0;
    (((struct oC_uint *)0x8C157ED4)->v) = 0x64;
    (((struct o10_uint *)0x8C157ED4)->v) = 0x0;
    (((struct o14_uint *)0x8C157ED4)->v) = 0x0;
    t0 = FUN_8c015340(((((struct o0_short *)0x8C157E90)->v)), 0x8C157E94, 0x8C157E92);
    if (t0 == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0CC63C), 0x0, 0x28, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C0BBC, 0x211);
    }
    t0 = FUN_8c011920(((((struct o2_short *)0x8C157E90)->v)), 0x8C304C40);
    if (t0 == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x30, (*(signed char *)0x8C0CC63C), 0x0, 0x28, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C0BBC, 0x214);
    }
    FUN_8c011602(((((struct o2_short *)0x8C157E90)->v)), 0x8C157E94);
    FUN_8c08520e(0x8C157EFC, 0x67);
    FUN_8c084f20(((((struct o28_int *)0x8C157ED4)->v)), 1.5f, 0.75f);
    return FUN_8c079f00(((((struct o0_short *)0x8C157E90)->v)), ((((struct o2_short *)0x8C157E90)->v)), ((((struct o28_int *)0x8C157ED4)->v)));
}

