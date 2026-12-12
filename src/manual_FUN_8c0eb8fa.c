struct oA00_int { char p[0xA00]; int v; };
int FUN_8c0eab2e(int, int);
int FUN_8c0eac36(int);
extern int FUN_8c101d1c();
int FUN_8c0eb8fa(int a4, int a5, int a6);

int FUN_8c0eb8fa(int a4, int a5, int a6)
{
    int stk[2];
    register int t2;
    register int t3;
    register int t7;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    if (a4 == 0) {
        t2 = ((int (*)(int, int, int))(FUN_8c101d1c))(0x0, (*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4))));
        if (t2 != 0) {
            return FUN_8c0eab2e(a4, 0xFF000F12);
        }
        return 0x0;
    }
    t3 = FUN_8c0eac36(a4);
    if (t3 != 0) {
        return FUN_8c0eab2e(0x0, 0xFF000181);
    }
    t7 = ((int (*)(int, int, int, int, int, int))(FUN_8c101d1c))(((((struct oA00_int *)((0x24F4 + a4)))->v)), (*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4))), 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4));
    if (t7 != 0) {
        return FUN_8c0eab2e(a4, 0xFF000F12);
    }
    return 0x0;
}

