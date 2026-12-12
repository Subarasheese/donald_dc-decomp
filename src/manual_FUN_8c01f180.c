int FUN_8c075d88(void);
int FUN_8c075d94(void);
int FUN_8c075d98(void);
int FUN_8c076b80(int, int);
int thunk_FUN_8c09f372(int);
int FUN_8c01f180(int a4);

int FUN_8c01f180(int a4)
{
    register int t16;

    FUN_8c075d88();
    FUN_8c075d98();
    *(unsigned int *)0x8C0CCB4C = ((*(int *)0x8C0CCB4C) - 1);
    if ((*(int *)((a4 + 0x4))) != 0) {
        *(unsigned int *)(((*(int *)((a4 + 0x4))) + 0x8)) = (*(int *)((a4 + 0x8)));
    }
    if ((*(int *)((a4 + 0x8))) != 0) {
        *(unsigned int *)(((*(int *)((a4 + 0x8))) + 0x4)) = (*(int *)((a4 + 0x4)));
    }
    if ((*(int *)((a4 + 0xC))) != 0) {
        t16 = *(int *)((a4 + 0xC));
        *(unsigned int *)((t16 + 0x8)) = ((*(int *)((t16 + 0x8))) - 1);
        if ((*(int *)(((*(int *)((a4 + 0xC))) + 0x0))) == a4) {
            *(unsigned int *)(((*(int *)((a4 + 0xC))) + 0x0)) = (*(int *)((a4 + 0x4)));
        }
        if ((*(int *)(((*(int *)((a4 + 0xC))) + 0x4))) == a4) {
            *(unsigned int *)(((*(int *)((a4 + 0xC))) + 0x4)) = (*(int *)((a4 + 0x8)));
        }
    }
    *(unsigned int *)((a4 + 0x4)) = 0x0;
    *(unsigned int *)((a4 + 0x8)) = 0x0;
    *(unsigned int *)((a4 + 0xC)) = 0x0;
    thunk_FUN_8c09f372((*(int *)((a4 + 0x0))));
    FUN_8c076b80(0x0, a4);
    return FUN_8c075d94();
}

