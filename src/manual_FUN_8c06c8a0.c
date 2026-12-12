int FUN_8c014e28(void);
int FUN_8c052800(int);
int FUN_8c065166(int);
int FUN_8c08c33a(void);
int FUN_8c0cf070(void);
int FUN_8c0cf088(int);
int syBtExit(void);
int FUN_8c06c8a0(void);

int FUN_8c06c8a0(void)
{
    int t0;
    register int t1;
    int t2;
    register int t3;

    t1 = FUN_8c08c33a();
    if (t1 == 0) {
        t2 = FUN_8c0cf070();
        if ((t2 != 6) && (t2 != 7)) {
        } else {
            if ((unsigned int)0x8C0C261C < (unsigned int)0x8C0C263C) {
                t2 = 0x8C0C261C;
                for (;;) {
                    t3 = *(int *)((t2 + 0x0));
                    t2 = (t2 + 0x4);
                    FUN_8c065166(t3);
                    t3 = *(int *)((t2 + 0x0));
                    t2 = (t2 + 0x4);
                    FUN_8c065166(t3);
                    if ((unsigned int)t2 >= (unsigned int)0x8C0C263C) {
                        break;
                    }
                }
            }
            t2 = *(signed char *)0x8C157DBC;
            if (((unsigned char)t2 != 9) && ((unsigned char)t2 != 2)) {
                FUN_8c014e28();
                syBtExit();
            } else {
                FUN_8c052800(0x2);
            }
        }
        *(unsigned char *)0x8C0CF630 = ((*(signed char *)0x8C0CF630) + 0x1);
        t2 = *(signed char *)0x8C0CF630;
        if (((t2 & 7) == 0) && (t0 = *(int *)0x8C0CC930, t0 == 0)) {
            return FUN_8c0cf088(0x8C0CF630);
        }
        return t2;
    }
    return t1;
}

