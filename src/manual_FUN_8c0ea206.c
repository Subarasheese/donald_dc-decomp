struct o0_int { int v; };
struct o10_int { char p[0x10]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
int FUN_8c0eab2e(int, int, int, int);
int FUN_8c0ea206(int a4, int a5, int a6, int a7);

int FUN_8c0ea206(int a4, int a5, int a6, int a7)
{
    int t1;

    if ((((((struct o0_int *)0x8C35007C)->v)) != 0) && (t1 = (((struct o10_int *)0x8C35007C)->v), t1 != 0)) {
        { struct mv7 { int w[7]; }; *(struct mv7 *)((a5 + 0x8)) = *(struct mv7 *)(0x8C350074); }
        *(unsigned int *)((a5 + 0x0)) = 0x0;
        *(unsigned int *)((a5 + 0x4)) = 0x0;
        *(unsigned int *)((a5 + 0x24)) = 0xFFFFFFFF;
        *(unsigned int *)((a5 + 0x28)) = 0x1;
        *(unsigned int *)((a5 + 0x2C)) = 0x0;
        *(unsigned int *)((a5 + 0x30)) = 0x0;
        *(unsigned int *)((a5 + 0x34)) = 0x0;
        *(unsigned int *)((a5 + 0x38)) = 0x0;
        *(unsigned int *)((a5 + 0x3C)) = 0x8C0E989E;
        (((struct o40_uint *)(a5))->v) = 0x0;
        return 0x0;
    }
    return FUN_8c0eab2e(a4, 0xFF000C06, 0x8C350074, a7);
}

