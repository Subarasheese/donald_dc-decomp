int FUN_8c104588(void);
int FUN_8c1045b0(void);
int FUN_8c113d8c(int, int, int, int, int);
int FUN_8c114274(void);
int FUN_8c1142a6(int, int);
int FUN_8c114490(int);
int FUN_8c114344(int a4, int a5);

int FUN_8c114344(int a4, int a5)
{
    register int t2;
    register int t10;
    register int t3;

    FUN_8c113d8c(0x1, 0x0, a4, a5, 0xFFFFFFFF);
    FUN_8c104588();
    t2 = FUN_8c114274();
    t10 = t2;
    if (t2 != 0) {
        t3 = FUN_8c1142a6(t2, a4);
        t10 = t2;
        if ((int)t3 < 0) {
            FUN_8c114490(t2);
            t10 = 0x0;
        }
    }
    FUN_8c1045b0();
    FUN_8c113d8c(0x1, 0x1, a4, a5, 0xFFFFFFFF);
    return t10;
}

