int FUN_8c100f9e(int, int);
int FUN_8c1010b0(int);
int FUN_8c100dc4(int a4, int a5);

int FUN_8c100dc4(int a4, int a5)
{
    register int t0;

    t0 = FUN_8c1010b0(a4);
    if (t0 != 0) {
        return FUN_8c100f9e(0x0, 0xFF020103);
    }
    { struct mv3 { int w[3]; }; *(struct mv3 *)(a5) = *(struct mv3 *)((a4 + 0x10)); }
    return 0x0;
}

