struct o0_int { int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
int FUN_8c045f2c(int, int, int, int);
int pdVibSetStopTime(int, int, int, int);
int syTmrGetCount(void);
int FUN_8c05bfc0(int a4, int a5, int a6, int a7);

int FUN_8c05bfc0(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = (((struct o0_int *)0x8C306E9C)->v);
    if (a6 != 0) {
        *(unsigned int *)0x8C0CF9C8 = 0x0;
        FUN_8c045f2c(a4, a5, a6, a7);
    }
    pdVibSetStopTime(t0, a4, a5, 0x1);
    t0 = syTmrGetCount();
    (((struct o4_uint *)0x8C306E9C)->v) = t0;
    (((struct o8_uint *)0x8C306E9C)->v) = 0x0;
    return t0;
}

