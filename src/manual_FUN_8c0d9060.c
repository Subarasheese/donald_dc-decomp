struct o0_int { int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_8c020c08(int, int, int);
int FUN_8c0d73d8(void);
int FUN_8c0d73f0(int);
int FUN_8c0d744c(int, int, int, int, int, int);
int FUN_8c0d7e4c(int);
int FUN_8c0d946e(int, int, int);
int FUN_8c0e462c(int, int, int, int, int);
int FUN_8c0e467a(int, int);
int FUN_8c0e474c(int, int);
int FUN_8c0e480e(int, int);
int FUN_8c0e4912(int, int);
int FUN_8c0e4a14(void);
int FUN_8c0e4bb6(void);
int FUN_8c0e5ad2(void);
int FUN_8c0e8b7a(void);
int FUN_8c0e8e4e(void);
int FUN_8c0e9272(void);
int FUN_8c0ef0a8(void);
int FUN_8c0ef22c(void);
int syCacheInit_P2_(int);
int FUN_8c0d9060(int a4);

int FUN_8c0d9060(int a4)
{
    int stk[4];
    register int t7;
    register int t28;

    FUN_8c0e4a14();
    FUN_8c0ef0a8();
    FUN_8c0ef22c();
    FUN_8c0e5ad2();
    FUN_8c0e8e4e();
    FUN_8c0e8b7a();
    FUN_8c0e9272();
    t7 = FUN_8c0e4bb6();
    if (t7 != 0) {
        FUN_8c0d7e4c(0xFFFFFF9B);
        *(int *)((int)stk + 0) = 0x8C11B97C;
        FUN_8c0e462c(0x0, 0x0, 0x0, 0x0, 0x8C11B97C);
    }
    *(unsigned int *)(((int)stk + 4)) = (FUN_8c0d73d8());
    FUN_8c020c08(0x8C3212EC, 0x0, 0x3610);
    syCacheInit_P2_(0x185);
    FUN_8c0e4912(0x8C0D8660, 0x0);
    if (a4 != 0) {
        FUN_8c0d744c((*(int *)((a4 + 0x0))), (*(int *)((a4 + 0x4))), (*(int *)((a4 + 0x8))), (*(int *)((a4 + 0xC))), *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4));
    }
    *(unsigned int *)0x8C3248FC = 0x0;
    FUN_8c0e467a(0x8C0D8B28, 0x0);
    FUN_8c0e474c(0x8C0D8B44, 0x0);
    FUN_8c0e480e(0x8C0D8BE8, 0x0);
    t28 = FUN_8c0d946e(0x0, 0x1, ((((struct o0_int *)0x8C11F2CC)->v)));
    if (t28 != 0) {
        for (;;) {
        }
    }
    (((struct oC_uint *)0x8C11F2CC)->v) = 0x1;
    return FUN_8c0d73f0((*(int *)(((int)stk + 4))));
}

