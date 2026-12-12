typedef struct { int w[3]; } Stk3;
struct o838_int { char p[0x838]; int v; };
int FUN_8c012b02(int, int, int);
int FUN_8c01673e(int, int, int);
int FUN_8c0d06a2(int);
int sprintf(int, Stk3);
int DCLoad_LoadFixTmp(int a4, int a5);

int DCLoad_LoadFixTmp(int a4, int a5)
{
    int stk[130];
    register int t1;
    register int t7;
    register int t3;
    register int t4;

    *(int *)((int)stk + 4) = 0x8C0C0638;
    *(int *)((int)stk + 0) = 0x8C0C0634;
    sprintf((((int)stk + 0) + 0x8), *(Stk3 *)((int)stk + 0));
    t1 = FUN_8c01673e(0x8C0C0660, ((int)stk + 8), a4);
    t7 = 0xFFFFFFFF;
    if (t1 == 0) {
        *(unsigned int *)((a5 + 0x0)) = ((((struct o838_int *)(a4))->v));
        t3 = *(int *)((a5 + 0x0));
        *(unsigned int *)((a5 + 0x0)) = ((t3 + 0x7FF) & 0xFFFFF800);
        t4 = FUN_8c0d06a2(((t3 + 0x7FF) & 0xFFFFF800));
        *(unsigned int *)0x8C0CE2A4 = t4;
        FUN_8c012b02(a4, (*(int *)((a5 + 0x0))), t4);
        t7 = 0x0;
    }
    return t7;
}

