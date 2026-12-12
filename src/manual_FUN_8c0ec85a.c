struct oA00_int { char p[0xA00]; int v; };
int FUN_8c0eab2e(int, int);
int FUN_8c0ec8b2(int);
int FUN_8c0edb80(int, int, int);
int FUN_8c10160c(int, int, int);
int FUN_8c0ec85a(int a4, int a5, int a6);

int FUN_8c0ec85a(int a4, int a5, int a6)
{
    register int t0;
    register int t2;

    t0 = (((struct oA00_int *)((0x24F4 + a4)))->v);
    FUN_8c0ec8b2(a4);
    t2 = FUN_8c10160c(t0, a5, a6);
    if (t2 != 0) {
        return FUN_8c0eab2e(a4, 0xFF000F07);
    }
    FUN_8c0edb80(a4, 0x1, (*(int *)((((0x24F4 + a4) + 0xA40) + 0x18))));
    return 0x0;
}

