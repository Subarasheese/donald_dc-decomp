struct o0_int { int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
int FUN_8c0e5974(int a4, int a5, int a6, int a7);

int FUN_8c0e5974(int a4, int a5, int a6, int a7)
{
    register int t1;

    (((struct o34_uint *)0x8C11F494)->v) = 0x8C11F488;
    t1 = ((int (*)(int, int, int, int))(((((struct o0_int *)0x8C11F494)->v))))(a4, a5, a6, a7);
    return t1;
}

