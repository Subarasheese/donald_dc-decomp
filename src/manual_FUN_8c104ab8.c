int FUN_8c020c08(int, int, int);
int FUN_8c104588(int);
int FUN_8c1045b0(void);
int FUN_8c1132fc(int);
void FUN_8c104ab8(int a4);

void FUN_8c104ab8(int a4)
{
    register int t6;

    if (a4 != 0) {
        if ((*(int *)((a4 + 0x4))) != 0) {
            FUN_8c1132fc((*(int *)((a4 + 0x4))));
        } else {
            t6 = a4;
        }
        FUN_8c104588(t6);
        FUN_8c020c08(a4, 0x0, 0x98);
        FUN_8c1045b0();
    return;
    }
}

