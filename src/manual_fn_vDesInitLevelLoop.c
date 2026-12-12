struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
int FUN_8c018400(int, int);
int FUN_8c01e6dc(int);
int FUN_8c01efc0(void);
int FUN_8c044140(void);
int FUN_8c0501e0(void);
int FUN_8c051778(void);
int FUN_8c0531d0(int);
int FUN_8c054e1e(void);
int FUN_8c05c760(void);
int FUN_8c05d6b4(void);
int FUN_8c05fc00(int, int, int, int, int, int, int, int, int);
int FUN_8c0634e0(int);
int FUN_8c064680(void);
int FUN_8c068224(void);
int fn_vDesInitLevelLoop(void);

int fn_vDesInitLevelLoop(void)
{
    int stk[1];

    FUN_8c05c760();
    FUN_8c054e1e();
    FUN_8c064680();
    FUN_8c044140();
    FUN_8c051778();
    FUN_8c018400(0xFFFFFFFF, (*(int *)0x8C305DBC));
    FUN_8c01e6dc(0x0);
    FUN_8c0634e0(((((struct o4_int *)0x8C3050F8)->v)));
    FUN_8c0634e0(((((struct oC_int *)0x8C3050F8)->v)));
    FUN_8c05fc00(((((struct o0_int *)0x8C3050F8)->v)), 0x0, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16));
    FUN_8c05d6b4();
    *(unsigned int *)0x8C0CC92C = 0x0;
    FUN_8c01efc0();
    FUN_8c0501e0();
    FUN_8c068224();
    (((struct o0_uint *)0x8C157F80)->v) = 0x0;
    (((struct o4_uint *)0x8C157F80)->v) = 0x0;
    (((struct o8_uint *)0x8C157F80)->v) = 0x0;
    (((struct o24_uint *)0x8C157F80)->v) = 0x0;
    (((struct o28_uint *)0x8C157F80)->v) = 0x0;
    (((struct o18_uint *)0x8C157F80)->v) = 0x0;
    (((struct o1C_uint *)0x8C157F80)->v) = 0x0;
    (((struct o20_uint *)0x8C157F80)->v) = 0x0;
    return FUN_8c0531d0(0x8C157DBC);
}

