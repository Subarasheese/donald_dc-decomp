struct oB0_int { char p[0xB0]; int v; };
int FUN_8c0eebba(int, int, int, int, int);
int FUN_8c0ef004(int a4, int a5);

int FUN_8c0ef004(int a4, int a5)
{
    int stk[4];
    register int t5;

    if (a5 == 0) {
        return 0x0;
    }
    if ((*(int *)(((0x8F0 + a4) + 0x38))) != 0) {
        return 0x1;
    }
    *(unsigned int *)(((int)stk + 8)) = (*(int *)((a5 + 0x14)));
    *(unsigned int *)(((int)stk + 12)) = (*(int *)((a5 + 0x18)));
    t5 = ((((struct oB0_int *)((0x8F0 + a4)))->v));
    *(int *)((int)stk + 0) = t5;
    FUN_8c0eebba(a4, (*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 12))), (((int)stk + 0) + 0x4), t5);
    return (*(int *)(((int)stk + 4)));
}

