struct o0_int { int v; };
struct o10_int { char p[0x10]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
int FUN_8c0eab2e(int, int, int, int);
int FUN_8c0ecd0e(int);
int FUN_8c0ed058(int);
int FUN_8c0eccb4(int a4, int a5, int a6, int a7);

int FUN_8c0eccb4(int a4, int a5, int a6, int a7)
{
    int t1;

    if ((((((struct o0_int *)0x8C3645B4)->v)) != 0) && (t1 = (((struct o10_int *)0x8C3645B4)->v), t1 != 0)) {
        { struct mv9 { int w[9]; }; *(struct mv9 *)((a5 + 0x4)) = *(struct mv9 *)(0x8C3645A4); }
        *(unsigned int *)((a5 + 0x0)) = 0x0;
        *(unsigned int *)((a5 + 0x28)) = 0x0;
        *(unsigned int *)((a5 + 0x2C)) = 0x5;
        *(unsigned int *)((a5 + 0x30)) = 0xC0;
        FUN_8c0ed058(a4);
        *(unsigned int *)((a5 + 0x38)) = 0x0;
        *(unsigned int *)((a5 + 0x3C)) = 0x0;
        FUN_8c0ecd0e((a5 + 0x40));
        (((struct o74_uint *)(a5))->v) = 0xFFFFFFFF;
        return 0x0;
    }
    return FUN_8c0eab2e(a4, 0xFF000F15, a6, a7);
}

