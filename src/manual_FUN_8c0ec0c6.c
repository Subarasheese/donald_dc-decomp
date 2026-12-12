struct oA34_int { char p[0xA34]; int v; };
int FUN_8c0ee828(int, int, int, int);
int FUN_8c0ec0c6(int a4, int a5, int a6, int a7);

int FUN_8c0ec0c6(int a4, int a5, int a6, int a7)
{
    int stk[9];

    if (((((struct oA34_int *)(a4))->v)) == 0) {
        return 0x0;
    }
    { struct mv7 { int w[7]; }; *(struct mv7 *)((((int)stk + 0) + 0x8)) = *(struct mv7 *)((a4 + 0xA38)); }
    *(unsigned int *)(((int)stk + 32)) = ((*(int *)(((int)stk + 32))) + 0x1);
    FUN_8c0ee828((((int)stk + 0) + 0x8), ((int)stk + 0), (((int)stk + 0) + 0x4), a7);
    return (*(int *)(((int)stk + 0)));
}

