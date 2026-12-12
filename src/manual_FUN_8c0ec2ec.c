struct oA0C_int { char p[0xA0C]; int v; };
struct oA0C_uint { char p[0xA0C]; unsigned int v; };
int FUN_8c0ec3d4(int, int);
int FUN_8c0ee828(int, int, int);
void FUN_8c0ec2ec(int a4, int a5);

void FUN_8c0ec2ec(int a4, int a5)
{
    int stk[10];

    *(unsigned int *)(((int)stk + 8)) = a5;
    if (((((struct oA0C_int *)(a4))->v)) == 0) {
        FUN_8c0ec3d4((*(int *)(((int)stk + 8))), (((int)stk + 0) + 0xC));
        *(unsigned int *)(((int)stk + 36)) = 0x0;
        FUN_8c0ee828((((int)stk + 0) + 0xC), ((int)stk + 0), (((int)stk + 0) + 0x4));
        { struct mv7 { int w[7]; }; *(struct mv7 *)((a4 + 0xA10)) = *(struct mv7 *)((((int)stk + 0) + 0xC)); }
        *(unsigned int *)(((a4 + 0xA0C) + 0x20)) = (*(int *)(((int)stk + 0)));
        *(unsigned int *)(((a4 + 0xA0C) + 0x24)) = (*(int *)(((int)stk + 4)));
        (((struct oA0C_uint *)(a4))->v) = 0x1;
    }
}

