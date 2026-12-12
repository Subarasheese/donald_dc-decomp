int FUN_8c020c08(int, int, int);
int FUN_8c109a22(int, int, int);
int check_file_correct(int, int);
int direntry(int, int);
int direntry_dirty(int, int);
int get_fat(int, int);
int set_fat(int, int, int);
int clear_file(int a4, int a5);

int clear_file(int a4, int a5)
{
    int stk[13];
    register int t0;
    register int t21;
    register int t5;
    register int t7;
    register int t8;
    register int t6;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t0 = FUN_8c109a22(a4, a5, (((int)stk + 0) + 0x8));
    t21 = 0xFFFFFF05;
    if ((int)t0 >= 0) {
        *(unsigned int *)(((int)stk + 4)) = (direntry(a4, t0));
        t5 = check_file_correct(a4, (*(int *)(((int)stk + 0))));
        if (t5 == 0) {
            t7 = 0x0;
            t8 = (*(int *)(((int)stk + 20)));
            for (;;) {
                if ((int)t7 >= (int)(*(int *)(((int)stk + 48)))) {
                    break;
                }
                t5 = (get_fat(a4, t8));
                t6 = (unsigned short)t5;
                t5 = (set_fat(a4, t8, 0xFFFC));
                t7 = (t7 + 0x1);
                t8 = t6;
            }
        }
        FUN_8c020c08((*(int *)(((int)stk + 4))), 0x0, 0x20);
        direntry_dirty(a4, t0);
        t21 = 0x0;
    }
    return t21;
}

