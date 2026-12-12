int FUN_8c020758(int);
int FUN_8c020778(void);
int FUN_8c0d0770(int);
int FUN_8c07830a(int a4);

int FUN_8c07830a(int a4)
{
    register int t1;

    if ((*(int *)((a4 + 0x0))) != 0) {
        t1 = FUN_8c020778();
        if (t1 != 0) {
            t1 = (FUN_8c020758(a4));
        } else {
            t1 = (FUN_8c0d0770((*(int *)((a4 + 0x0)))));
        }
        *(unsigned int *)((a4 + 0x0)) = 0x0;
    }
    return t1;
}

