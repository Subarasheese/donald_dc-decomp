struct o8C_int { char p[0x8C]; int v; };
struct o90_int { char p[0x90]; int v; };
int FUN_8c02071c(void);
int FUN_8c047a20(int, int);
int FUN_8c04910c(void);
int FUN_8c0708d0(void);
int FUN_8c068224(void);

int FUN_8c068224(void)
{
    FUN_8c0708d0();
    *(unsigned int *)0x8C0CF2EC = 0x1;
    FUN_8c047a20(((((struct o90_int *)((*(int *)0x8C0CE2AC)))->v)), ((((struct o8C_int *)((*(int *)0x8C0CE2AC)))->v)));
    *(unsigned int *)0x8C0CF2EC = 0x0;
    FUN_8c02071c();
    return FUN_8c04910c();
}

