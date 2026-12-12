int FUN_8c104356(int, int);
int FUN_8c10439c(int, int);
int FUN_8c1043e2(int);
int FUN_8c1043f4(int, int, int);
int FUN_8c104400(int, int, int);
int FUN_8c10440c(int, int, int);
int FUN_8c10444c(int, int, int);
int FUN_8c1042fc(int a4, int a5);

int FUN_8c1042fc(int a4, int a5)
{
    register int t10;

    t10 = (FUN_8c10444c(a4, 0x0, 0x1));
    if ((*(int *)((a5 + 0x8))) != 0) {
        FUN_8c1043f4(a4, 0x1, 0x1);
        t10 = (FUN_8c104356(a4, a5));
    }
    if ((*(int *)((a5 + 0xC))) != 0) {
        FUN_8c104400(a4, 0x1, 0x2);
        t10 = (FUN_8c10439c(a4, a5));
    }
    if ((*(int *)((a5 + 0x20))) != 0) {
        FUN_8c10440c(a4, 0x1, 0x7);
        return FUN_8c1043e2(a4);
    }
    return t10;
}

