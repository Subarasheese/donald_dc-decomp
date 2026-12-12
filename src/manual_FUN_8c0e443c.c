int FUN_8c0e4588(int, int);
int sdSetHostCmd(int, int, int, int);
int FUN_8c0e443c(int a4, int a5, int a6, int a7);

int FUN_8c0e443c(int a4, int a5, int a6, int a7)
{
    register int t3;

    t3 = 0xD000001;
    if ((*(int *)0x8C11F45C) == 0) {
    } else {
        *(unsigned int *)0x8C341B14 = 0x85;
        t3 = (sdSetHostCmd(0x8C341B14, a5, a6, a7));
    }
    if (t3 != 0) {
        FUN_8c0e4588(0x8C0E443C, t3);
    }
    return t3;
}

