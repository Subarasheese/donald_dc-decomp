int FUN_8c01daa2(void);
int FUN_8c01e524(void);
int FUN_8c01f1fc(int, int, int, int);
int FUN_8c060c72(void);
int FUN_8c0744fc(void);
int FUN_8c075d84(void);
int FUN_8c075d88(void);
int FUN_8c075d98(void);
int FUN_8c075ee2(void);
int FUN_8c076640(void);
int FUN_8c076b80(int, int);
void FUN_8c01e680(int a4, int a5, int a6, int a7);

void FUN_8c01e680(int a4, int a5, int a6, int a7)
{
    if ((*(int *)0x8C0CCBE4) != 0) {
        *(unsigned int *)0x8C0CCBE4 = 0x0;
        FUN_8c01f1fc(0x8C0CCBE4, a5, a6, a7);
        FUN_8c075d88();
        FUN_8c075d98();
        FUN_8c01daa2();
        FUN_8c076b80(0x0, (*(int *)0x8C15D978));
        FUN_8c01e524();
        FUN_8c0744fc();
        FUN_8c060c72();
        FUN_8c075d84();
        FUN_8c076640();
        FUN_8c075ee2();
        ((int (*)(void))(0x8C073E04))();
    return;
    }
}

