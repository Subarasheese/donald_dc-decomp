int FUN_0c2b15c8(int, int);
int FUN_8c014e28(void);
int FUN_8c0d6c20(int);
int FUN_8c0e11ce(int);
extern void _builtin_set_imask(int);
int kmSetDisplayMode(int, int, int, int);
int kmSetPALEXTCallback(int);
int pdInitPeripheral(int, int, int);
int syBtExit(void);
int syHwInit(void);
int syHwInit2(void);
int syRtcInit(void);
int thunk_FUN_8c0d519c(int, int, int, int);
int FUN_8c014cc6(int a4, int a5, int a6);

int FUN_8c014cc6(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    int t2;

    _builtin_set_imask(0xF);
    syHwInit();
    t0 = *(int *)0x8C11B210;
    FUN_0c2b15c8((((t0 | 0x80000000) & 0xFFFFFFE0) + 0x20), (((((*(int *)0x8C11B210) & 0xE0000000) | 0xD000000) - ((t0 | 0x80000000) & 0xFFFFFFE0)) - 32));
    syHwInit2();
    FUN_8c0e11ce(0x0);
    if (a4 == 122) {
        kmSetPALEXTCallback(0x8C014CC0);
    }
    kmSetDisplayMode(a4, a5, 0x1, 0x0);
    FUN_8c0d6c20(a6);
    pdInitPeripheral(0x0, 0x8C12ED38, 0x8C13AD58);
    syRtcInit();
    _builtin_set_imask(0x0);
    t0 = 0x8;
    for (;;) {
        t2 = thunk_FUN_8c0d519c(0x8, 0x8C146D80, 0x400, 0x8C148120);
        if ((t2 != -23) && (t2 != -33)) {
            if (t2 != 0) {
                t0 = (t0 - 1);
                if ((int)t0 <= 0) {
                    t1 = t2; break;
                }
                continue;
            }
            t1 = t2; break;
        }
        FUN_8c014e28();
        t2 = syBtExit();
        t0 = (t0 - 1);
        if ((int)t0 <= 0) {
            t1 = t2; break;
        }
    }
    t2 = t1;
    if (t0 == 0) {
        FUN_8c014e28();
        t2 = (syBtExit());
    }
    return t2;
}

