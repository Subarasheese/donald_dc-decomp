int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c0127b4(int, int);
int FUN_8c0167fc(int, int);
int FUN_8c0166c0(int a4, int a5);

int FUN_8c0166c0(int a4, int a5)
{
    register int t0;
    register int t2;
    register int t3;

    t0 = 0x0;
    if ((*(signed char *)((a5 + 0x0))) == 114) {
        if (a4 == 0) {
            ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C41CC), 0x0, 0x8, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BDAE8, 0x1A4);
        } else {
            t0 = a4;
            t2 = a5;
        }
        t3 = FUN_8c0127b4(t0, t2);
        t0 = 0x0;
        if (t3 != -1) {
            t2 = FUN_8c0167fc(a4, (0x8C153B6C + (((((((t3 << 2) << 2) << 1) + t3) << 2) << 2) << 2)));
            t0 = 0x0;
            if (t2 == 0) {
                *(unsigned int *)(((t3 << 2) + 0x8C157D6C)) = 0x1;
                t0 = (0x8C153B6C + (((((((t3 << 2) << 2) << 1) + t3) << 2) << 2) << 2));
            }
        }
    }
    return t0;
}

