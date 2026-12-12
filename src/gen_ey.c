/* Straight-line functions with calls and guards (batch gen_ey): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c01daa2(void);
int FUN_8c01e524(void);
int FUN_8c01f1fc(void);
int FUN_8c060c72(void);
int FUN_8c0744fc(void);
int FUN_8c075d84(void);
int FUN_8c075d88(void);
int FUN_8c075d98(void);
int FUN_8c075ee2(void);
int FUN_8c076640(void);
int FUN_8c076b80(int, int);
void FUN_8c01e680(int a4, int a5, int a6, int a7);
int FUN_8c05e8c8(int a4, int a5, int a6, int a7);

int FUN_8c05e8c8(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = *(int *)((a4 + 0x2C));
    return ((int (*)(int, int, int, int))(0x8C086A32))(t0, a5, a6, a7);
}
