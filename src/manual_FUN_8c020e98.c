struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
int FUN_0c2b176e(int);
int FUN_8c0f5644(void);
int FUN_8c020e98(void);

int FUN_8c020e98(void)
{
    register int t10;

    if (((((struct o0_int *)0x8C0CCD60)->v)) != 0) {
        FUN_8c0f5644();
        if ((((((struct o8_int *)0x8C0CCD60)->v)) & 1) == 0) {
            FUN_0c2b176e(((((struct o0_int *)0x8C0CCD60)->v)));
        }
        (((struct o0_uint *)0x8C0CCD60)->v) = 0x0;
    }
    t10 = (((struct o4_int *)0x8C0CCD60)->v);
    if (t10 != 0) {
        if ((((((struct o8_int *)0x8C0CCD60)->v)) & 2) == 0) {
            FUN_0c2b176e(t10);
        }
        (((struct o4_uint *)0x8C0CCD60)->v) = 0x0;
    }
    (((struct o8_uint *)0x8C0CCD60)->v) = 0x0;
    return 0x0;
}

