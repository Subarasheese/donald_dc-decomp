struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
int FUN_8c0ed1d4(int);
int FUN_8c0ec9c2(int a4, int a5, int a6, int a7);

int FUN_8c0ec9c2(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0ed1d4(a4);
    *(unsigned int *)((a7 + 0x0)) = t0;
    t1 = 0xFFFFFFFF;
    if (t0 != 0) {
        { struct mv13 { int w[13]; }; *(struct mv13 *)(((*(int *)((a7 + 0x0))) + 0x10)) = *(struct mv13 *)(a5); }
        t0 = *(int *)((a5 + 0x18));
        if ((t0 == 1) || (t0 == 2)) {
            (((struct o78_uint *)(((0x24F4 + a4) + 0xA00)))->v) = (((((struct o78_int *)(((0x24F4 + a4) + 0xA00)))->v)) ^ 0x1);
            (((struct o7C_uint *)(((0x24F4 + a4) + 0xA00)))->v) = (((((struct o7C_int *)(((0x24F4 + a4) + 0xA00)))->v)) ^ 0x1);
        }
        { struct mv4 { int w[4]; }; *(struct mv4 *)(a6) = *(struct mv4 *)((((((((struct o78_int *)(((0x24F4 + a4) + 0xA00)))->v)) << 2) << 2) + (0x80 + ((0x24F4 + a4) + 0xA00)))); }
        { struct mv4 { int w[4]; }; *(struct mv4 *)((a6 + 0x10)) = *(struct mv4 *)((((((((struct o7C_int *)(((0x24F4 + a4) + 0xA00)))->v)) << 2) << 2) + (0x80 + ((0x24F4 + a4) + 0xA00)))); }
        *(unsigned int *)((a6 + 0x20)) = (*(int *)(((*(int *)((a7 + 0x0))) + 0x4)));
        *(unsigned int *)((a6 + 0x24)) = ((*(int *)((a7 + 0x0))) + 0x10);
        *(unsigned int *)((a6 + 0x28)) = 0x0;
        *(unsigned int *)((a6 + 0x2C)) = 0x0;
        t1 = 0x0;
    }
    return t1;
}

