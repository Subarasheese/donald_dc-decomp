typedef struct { int w[2]; } Stk2;
struct o1C_uchar { char p[0x1C]; unsigned char v; };
struct o5C_int { char p[0x5C]; int v; };
int FUN_0c187a88(int, int, int);
int FUN_8c073024(int, int, int, int, int, int);
int FUN_8c076766(int, int, int, int);
int FUN_8c076b80(int, int);
int FUN_8c09da80(int, int, Stk2);
int FUN_8c09dbc0(int a4, int a5, int a6, int a7, int a8);

int FUN_8c09dbc0(int a4, int a5, int a6, int a7, int a8)
{
    int stk[26];
    register int t0;
    register int t1;
    register int t14;
    register int t16;
    register int t18;
    register int t23;

    *(unsigned int *)(((int)stk + 16)) = a4;
    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned int *)(((int)stk + 20)) = a6;
    *(unsigned int *)(((int)stk + 24)) = a7;
    t0 = FUN_8c076766(0x5, 0x20, a6, a7);
    *(unsigned int *)((t0 + 0x18)) = 0x1;
    *(int *)((int)stk + 4) = a8;
    t1 = *(int *)(((int)stk + 16));
    *(int *)((int)stk + 0) = (((int)stk + 8) + 0x5C);
    FUN_8c09da80(t1, (((int)stk + 4) + 0x4), *(Stk2 *)((int)stk + 0));
    *(unsigned int *)((t0 + 0x8)) = a8;
    (((struct o1C_uchar *)(t0))->v) = (*(signed char *)(((int)stk + 8)));
    *(unsigned int *)((t0 + 0x4)) = ((((struct o5C_int *)(((int)stk + 8)))->v));
    *(unsigned int *)((t0 + 0xC)) = (*(int *)(((int)stk + 12)));
    *(unsigned int *)((t0 + 0x10)) = (*(int *)(((int)stk + 20)));
    *(unsigned int *)((t0 + 0x14)) = (*(int *)(((int)stk + 24)));
    if (((((struct o5C_int *)(((int)stk + 8)))->v)) != 0) {
        FUN_0c187a88((((int)stk + 8) + 0x14), (*(int *)(((int)stk + 16))), 0x48);
        *(unsigned char *)(((((int)stk + 8) + 0x14) + 0x4)) = ((int)((unsigned short)(unsigned char)(*(signed char *)(((((int)stk + 8) + 0x14) + 0x4))) * (unsigned short)(unsigned char)(*(signed char *)(((int)stk + 8)))) >> 7);
        *(unsigned int *)(((((int)stk + 8) + 0x14) + 0x20)) = ((*(int *)(((((int)stk + 8) + 0x14) + 0x20))) | 0x4);
        t14 = (t0 + 0x18);
        *(int *)((int)stk + 4) = t14;
        t16 = ((((struct o5C_int *)(((int)stk + 8)))->v));
        *(int *)((int)stk + 0) = t16;
        t18 = FUN_8c073024((((int)stk + 8) + 0x14), (*(int *)(((int)stk + 12))), 0x0, 0x0, t16, t14);
        *(unsigned int *)((t0 + 0x0)) = t18;
        t23 = t0;
        if (t18 != -1) {
        } else {
            FUN_8c076b80(0x5, t0);
            t23 = 0xFFFFFFFF;
        }
    } else {
        FUN_8c076b80(0x5, t0);
        t23 = 0xFFFFFFFF;
    }
    return t23;
}

