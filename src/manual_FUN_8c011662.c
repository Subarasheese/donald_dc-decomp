struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
int FUN_0c187a88(int, int, int);
int FUN_8c014f50(int, int);
int FUN_8c020c08(int, int, int);
int FUN_8c011662(int a4, int a5);

int FUN_8c011662(int a4, int a5)
{
    int stk[3];
    register int t1;
    register int t5;

    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned int *)(((int)stk + 4)) = (*(int *)0x8C0C40B0);
    t1 = ((~(((~(short)a4) + 0x1) & 0xF)) + 0x1);
    if ((int)(short)a4 >= 0) {
        t1 = ((short)a4 & 0xF);
    }
    *(unsigned short *)(((int)stk + 0)) = t1;
    t5 = *(int *)(((((*(short *)(((int)stk + 0))) << 2) + ((*(int *)(((int)stk + 4))) + 0x1C)) + 0x0));
    FUN_8c020c08(t5, 0x0, 0x6C);
    FUN_0c187a88(t5, (*(int *)(((int)stk + 8))), 0x68);
    FUN_8c014f50((*(int *)(((int)stk + 4))), t5);
    (((struct o58_uint *)(t5))->v) = 0x0;
    (((struct o5C_uint *)(t5))->v) = 0xFFFFFFFF;
    FUN_0c187a88((*(int *)(((int)stk + 8))), t5, 0x68);
    return 0x1;
}

