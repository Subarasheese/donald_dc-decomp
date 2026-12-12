int FUN_8c073be0(int, int);
int FUN_8c09e8ae(int a4, int a5);

int FUN_8c09e8ae(int a4, int a5)
{
    register int t2;
    register int t5;
    register int t8;

    t2 = FUN_8c073be0((*(int *)((a4 + 0x0))), (*(int *)((a5 + 0x0))));
    t5 = FUN_8c073be0((*(int *)((a4 + 0x4))), (*(int *)((a5 + 0x4))));
    t8 = FUN_8c073be0((*(int *)((a4 + 0x8))), (*(int *)((a5 + 0x8))));
    return (t8 + (t5 + t2));
}

