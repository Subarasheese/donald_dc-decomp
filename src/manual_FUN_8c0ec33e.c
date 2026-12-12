struct oA5C_uint { char p[0xA5C]; unsigned int v; };
int FUN_8c0ec3d4(int, int);
int FUN_8c0ee828(int, int, int);
void FUN_8c0ec33e(int a4, int a5);

void FUN_8c0ec33e(int a4, int a5)
{
    int stk[11];

    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned int *)(((int)stk + 12)) = (a4 + 0xA0C);
    FUN_8c0ec3d4((*(int *)(((int)stk + 8))), (((int)stk + 0) + 0x10));
    FUN_8c0ee828((((int)stk + 0) + 0x10), ((int)stk + 0), (((int)stk + 0) + 0x4));
    { struct mv7 { int w[7]; }; *(struct mv7 *)((a4 + 0xA60)) = *(struct mv7 *)((((int)stk + 0) + 0x10)); }
    *(unsigned int *)(((a4 + 0xA5C) + 0x20)) = ((*(int *)(((int)stk + 0))) - (*(int *)(((*(int *)(((int)stk + 12))) + 0x20))));
    *(unsigned int *)(((a4 + 0xA5C) + 0x24)) = (*(int *)(((int)stk + 4)));
    (((struct oA5C_uint *)(a4))->v) = 0x1;
    if ((int)(*(int *)(((a4 + 0xA34) + 0x20))) < (int)(*(int *)(((a4 + 0xA5C) + 0x20)))) {
        { struct mv10 { int w[10]; }; *(struct mv10 *)((a4 + 0xA34)) = *(struct mv10 *)((a4 + 0xA5C)); }
    }
}

