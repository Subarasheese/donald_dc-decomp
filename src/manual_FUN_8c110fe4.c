struct o48_int { char p[0x48]; int v; };
int FUN_8c110fe4(int a4, int a5, int a6, int a7);

int FUN_8c110fe4(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t2;

    t0 = *(int *)0x8C120568;
    if (t0 == 0) {
        return 0xFFFFFE70;
    }
    t2 = ((int (*)(int, int, int, int))(((((struct o48_int *)(t0))->v))))(a4, a5, a6, a7);
    return t2;
}

