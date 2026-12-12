int FUN_8c014e28(void);
int FUN_8c052800(int);
int FUN_8c0cf070(int, int, int, int);
int syBtExit(void);
int FUN_8c0172aa(int a4, int a5, int a6, int a7);

int FUN_8c0172aa(int a4, int a5, int a6, int a7)
{
    int t0;

    t0 = FUN_8c0cf070(a4, a5, a6, a7);
    if ((t0 != 6) && (t0 != 7)) {
        return t0;
    }
    t0 = *(signed char *)0x8C157DBC;
    if (((unsigned char)t0 != 9) && ((unsigned char)t0 != 2)) {
        FUN_8c014e28();
        return syBtExit();
    }
    return FUN_8c052800(0x2);
}

