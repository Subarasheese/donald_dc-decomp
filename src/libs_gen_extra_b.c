/* Library code: C that behaves like this game's own bytes. */
int FUN_8c036cee(int, int);


int FUN_8c079db2(int a4)
{
    int stk[2];
    register int t2;
    register int t4;
    register int t6;
    register int t7;

    *(unsigned int *)(((int)stk + 4)) = a4;
    FUN_8c036cee(((int)stk + 0), (*(int *)((a4 + 0x8))));
    t2 = *(int *)(((int)stk + 4));
    t4 = t2;
    t6 = (*(int *)(((int)stk + 0)));
    for (;;) { t7 = *(int *)t4; t4 = (t4 + 4); if ((unsigned int)((t2 + 244)) < (unsigned int)t4) break; *(unsigned int *)t6 = t7; t6 = (t6 + 4); }
    return (*(int *)(((int)stk + 0)));
}
