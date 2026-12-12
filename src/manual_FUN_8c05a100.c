struct o0_int { int v; };
struct o4_int { char p[0x4]; int v; };
int FUN_8c0693a0(int, int, int);
int FUN_8c06ab48(int);
int FUN_8c08566e(int, int, int);
int FUN_8c086944(int, int, int);
int FUN_8c087126(int);
int FUN_8c087240(int);
int FUN_8c05a100(void);

int FUN_8c05a100(void)
{
    int stk[1];

    FUN_8c086944(0x8C158A80, 0x1E, 0x2);
    FUN_8c08566e(((((struct o0_int *)0x8C158A80)->v)), ((int)stk + 0), 0xA);
    FUN_8c0693a0(((((struct o0_int *)0x8C158A80)->v)), ((int)stk + 0), 0xA);
    FUN_8c087240(((((struct o0_int *)0x8C158A80)->v)));
    FUN_8c06ab48(((((struct o0_int *)0x8C158A80)->v)));
    FUN_8c087126(((((struct o0_int *)0x8C158A80)->v)));
    FUN_8c086944(0x8C158A84, 0x1E, 0x2);
    FUN_8c08566e(((((struct o4_int *)0x8C158A80)->v)), ((int)stk + 0), 0xA);
    FUN_8c0693a0(((((struct o4_int *)0x8C158A80)->v)), ((int)stk + 0), 0xA);
    FUN_8c087240(((((struct o4_int *)0x8C158A80)->v)));
    FUN_8c06ab48(((((struct o4_int *)0x8C158A80)->v)));
    return (FUN_8c087126(((((struct o4_int *)0x8C158A80)->v))));
}

