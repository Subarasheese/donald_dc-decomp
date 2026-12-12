int FUN_8c0ef498(int);
int FUN_8c0ef750(int, int);
int FUN_8c104588(void);
int FUN_8c1045b0(void);
int FUN_8c10461e(int, int, int, int, int);
int FUN_8c113d8c(int, int, int, int, int);
int FUN_8c114444(int);
int FUN_8c1146de(int a4);

int FUN_8c1146de(int a4)
{
    int stk[2];

    *(int *)((int)stk + 0) = 0xFFFFFFFF;
    FUN_8c113d8c(0x5, 0x0, a4, 0xFFFFFFFF, 0xFFFFFFFF);
    if (a4 == 0) {
        FUN_8c10461e(0x8C11E628, 0x0, 0x0, 0x0, *(int *)((int)stk + 4));
        return 0xFFFFFFFD;
    }
    if ((*(signed char *)((a4 + 0x1))) != 1) {
        if ((*(signed char *)((a4 + 0x1))) == 3) {
            *(unsigned char *)((a4 + 0x1)) = 0x1;
            return (*(int *)((a4 + 0x18)));
        }
        if ((*(int *)((a4 + 0x4))) == 0) {
            FUN_8c10461e(0x8C11E650, 0x0, 0x0, 0x0, *(int *)((int)stk + 4));
            return 0xFFFFFFFF;
        }
        FUN_8c104588();
        FUN_8c0ef498((*(int *)((a4 + 0x4))));
        FUN_8c0ef750((*(int *)((a4 + 0x4))), ((int)stk + 4));
        *(unsigned int *)((a4 + 0x24)) = (*(int *)(((int)stk + 4)));
        FUN_8c114444(a4);
        *(unsigned char *)((a4 + 0x1)) = 0x1;
        FUN_8c1045b0();
        *(int *)((int)stk + 0) = 0xFFFFFFFF;
        FUN_8c113d8c(0x5, 0x1, a4, 0xFFFFFFFF, 0xFFFFFFFF);
        return (*(int *)((a4 + 0x18)));
    }
    return (*(int *)((a4 + 0x18)));
}

