typedef struct { int w[3]; } Stk3;
typedef struct { int w[4]; } Stk4;
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o838_int { char p[0x838]; int v; };
int FUN_8c012b02(int, int, int);
int FUN_8c01673e(int, int, int);
int FUN_8c0d06a2(int);
int sprintf(int, Stk3);
int DCLoad_LoadLevelDat(int a4, int a5, int a6);

int DCLoad_LoadLevelDat(int a4, int a5, int a6)
{
    int stk[137];
    register int t3;
    register int t9;
    register int t4;
    register int t5;

    *(int *)((int)stk + 32) = a4;
    *(int *)((int)stk + 28) = 0x8C0C0688;
    sprintf((0x108 + ((int)stk + 28)), *(Stk3 *)((int)stk + 28));
    *(int *)((int)stk + 24) = a4;
    *(int *)((int)stk + 20) = 0x8C0C0638;
    *(int *)((int)stk + 16) = 0x8C0C0690;
    sprintf((((int)stk + 16) + 0x14), *(Stk3 *)((int)stk + 16));
    *(int *)((int)stk + 12) = a4;
    *(int *)((int)stk + 8) = a4;
    *(int *)((int)stk + 4) = 0x8C0C0638;
    *(int *)((int)stk + 0) = 0x8C0C0698;
    ((int (*)(int, Stk4))(sprintf))(0x8C300A6C, *(Stk4 *)((int)stk + 0));     /* "%s\\%s\\%s.TEX": the format and three words */
    t3 = FUN_8c01673e((0x100 + ((int)stk + 36)), ((int)stk + 36), a5);
    t9 = 0xFFFFFFFF;
    if (t3 == 0) {
        t4 = (((struct o838_int *)(a5))->v);
        *(unsigned int *)((a6 + 0x0)) = ((t4 + 0x7FF) & 0xFFFFF800);
        t5 = FUN_8c0d06a2(((t4 + 0x7FF) & 0xFFFFF800));
        (((struct o0_uint *)0x8C0CE294)->v) = t5;
        (((struct o18_uint *)0x8C0CE294)->v) = t5;
        FUN_8c012b02(a5, (*(int *)((a6 + 0x0))), ((((struct o0_int *)0x8C0CE294)->v)));
        t9 = 0x0;
    }
    return t9;
}

