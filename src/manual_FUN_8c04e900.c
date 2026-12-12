int FUN_8c0157d6(int);
int FUN_8c018446(int);
int FUN_8c0197c0(int);
int FUN_8c0213c0(void);
int FUN_8c044ca0(void);
int FUN_8c04755a(void);
int FUN_8c047f60(void);
int FUN_8c058132(void);
int FUN_8c05907a(void);
int FUN_8c05c1c0(void);
int FUN_8c05d5ce(int, int);
int FUN_8c05d772(void);
int FUN_8c0606c0(void);
int FUN_8c064680(void);
int FUN_8c0665c6(int);
int FUN_8c070c12(int);
int FUN_8c04e900(void);

int FUN_8c04e900(void)
{
    FUN_8c0157d6(0x0);
    FUN_8c018446((*(int *)0x8C305DB4));
    FUN_8c0197c0(0x8C157FB4);
    FUN_8c0197c0(0x8C15801C);
    *(unsigned char *)0x8C1589F3 = 0x0;
    FUN_8c044ca0();
    FUN_8c05907a();
    FUN_8c070c12(0x10);
    FUN_8c0606c0();
    FUN_8c0665c6(0x1);
    FUN_8c047f60();
    if ((*(signed char *)0x8C0CEE18) != 0) {
        FUN_8c05d5ce((*(int *)0x8C158A8C), 0x0);
    }
    FUN_8c05d772();
    *(unsigned char *)0x8C0CE018 = 0x0;
    FUN_8c064680();
    *(unsigned int *)0x8C30510C = 0x0;
    *(unsigned int *)0x8C0CD930 = 0x0;
    FUN_8c05c1c0();
    FUN_8c058132();
    FUN_8c0213c0();
    return FUN_8c04755a();
}

