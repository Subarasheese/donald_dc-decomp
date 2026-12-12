struct o0_int { int v; };
struct o0_short { short v; };
struct o10_int { char p[0x10]; int v; };
struct o14_int { char p[0x14]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_8c0a2c00(int);
int FUN_8c0a3000(int, int);
int FUN_8c0478c4(void);

int FUN_8c0478c4(void)
{
    register int t0;

    t0 = (((struct o14_int *)0x8C157E74)->v);
    (((struct o8_uint *)0x8C157E74)->v) = ((((struct o10_int *)0x8C157E74)->v));
    (((struct oC_uint *)0x8C157E74)->v) = t0;
    (((struct o4_uint *)0x8C157E24)->v) = ((((struct o0_int *)0x8C157E74)->v));
    FUN_8c0a3000(((((struct o0_short *)0x8C157E24)->v)), 0x8C157E7C);
    return FUN_8c0a2c00(((((struct o0_short *)0x8C157E24)->v)));
}

