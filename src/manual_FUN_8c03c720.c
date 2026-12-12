int FUN_8c019830(int, int, int);
int FUN_8c019ae8(int, int);
int FUN_8c01acee(int, int);
int FUN_8c070352(int, int, int);
int FUN_8c071d06(int, int);
int FUN_8c071ed2(int, int);
int FUN_8c03c720(int a4, int a5, int a6);

int FUN_8c03c720(int a4, int a5, int a6)
{
    int stk[33];

    *(unsigned int *)(((int)stk + 0)) = a4;
    if (((unsigned char)a6 & 128) != 0) {
        FUN_8c071d06((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x78));
        FUN_8c071d06(a5, (((int)stk + 0) + 0x6C));
    } else {
        FUN_8c01acee((*(int *)(((*(int *)(((int)stk + 0))) + 0x24))), (((int)stk + 0) + 0x78));
        FUN_8c01acee((*(int *)((a5 + 0x24))), (((int)stk + 0) + 0x6C));
    }
    FUN_8c070352((((int)stk + 0) + 0x78), (((int)stk + 0) + 0x78), (((int)stk + 0) + 0x6C));
    if ((unsigned char)(a6 & 0x7) != 7) {
        FUN_8c019ae8((((int)stk + 0) + 0x4), (*(int *)((a5 + 0x24))));
        FUN_8c019830((((int)stk + 0) + 0x78), (((int)stk + 0) + 0x4), (((int)stk + 0) + 0x78));
    }
    return (FUN_8c071ed2((((int)stk + 0) + 0x78), (a6 & 0x7)));
}

