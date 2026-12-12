extern int FUN_8c0feb4a(int, int, int, int, int, int, int);
struct o6C_int { char p[0x6C]; int v; };
struct o70_int { char p[0x70]; int v; };

int FUN_8c0e88ea(int a4, int a5, int a6, int a7)
{
    register int t0;
    if (a4 == 0) {
        t0 = FUN_8c0feb4a(a4, a5, a6, a7, 0x8C11C534, a6, a5);
        *(unsigned int *)((a5 + 0x0)) = 0xFFFFFFFF;
        *(unsigned int *)((a6 + 0x0)) = 0xFFFFFFFF;
        return t0;
    }
    *(unsigned int *)((a5 + 0x0)) = ((((struct o6C_int *)(a4))->v));
    *(unsigned int *)((a6 + 0x0)) = ((((struct o70_int *)(a4))->v));
    return 0x70;
}
