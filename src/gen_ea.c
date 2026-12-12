/* Straight-line functions with calls and guards (batch gen_ea): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o4_int { char p[0x4]; int v; };
struct o500_uint { char p[0x500]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
int FUN_8c046b18(void);
void FUN_8c046d00(void);

int FUN_8c046b18(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;

    t0 = *(int *)0x8C0CE190;
    t1 = *(int *)0x8C12EAB4;
    t2 = *(int *)(((*(int *)((t1 + (t0 << 2)))) + 0x1C));
    t3 = *(int *)(((*(int *)((t1 + ((0x1 ^ t0) << 2)))) + 0x1C));
    t0 = 0x737BC;
    if ((*(int *)0x8C0C3E08) == 2) {
        t0 = 0x81DBC;
    }
    t1 = 0x8C0C3E08;
    t4 = 0x8C0CE190;
    t5 = ((t2 | 0xA5000000) + t0);
    t2 = ((t3 | 0xA5000000) + t0);
    t0 = 0x0;
    t3 = 0x8C18E140;
    for (;;) {
        t7 = 0xF0;
        for (;;) {
            t8 = *(signed char *)((t3 + 0x0));
            t3 = (t3 + 0x1);
            if ((unsigned char)t8 != 0) {
                t9 = (unsigned char)t8;
                t9 = (t9 - (((0x1D - t0) << 1) + ((0x1D - t0) << 2)));
                if ((int)t9 < 0) {
                    t9 = 0x0;
                }
                t4 = t9;
                t1 = t9;
                t4 = (t4 >> 1);
                t4 = (t4 >> 1);
                t4 = (t4 >> 1);
                t4 = (t4 << 8);
                t4 = (t4 << 2);
                t4 = (t4 << 1);
                t1 = (t1 >> 1);
                t1 = (t1 >> 1);
                t1 = (t1 << 2);
                t1 = (t1 << 2);
                t1 = (t1 << 1);
                t4 = (t4 | t1);
                t9 = t4;
                t9 = (t9 | ((unsigned int)((unsigned int)(unsigned char)t8 >> 2) >> 1));
                *(unsigned short *)((t2 + 0x0)) = t9;
                *(unsigned short *)((t5 + 0x0)) = t9;
            }
            t8 = *(signed char *)((t3 + 0x0));
            t3 = (t3 + 0x1);
            t2 = (t2 + 0x2);
            t5 = (t5 + 0x2);
            t7 = (t7 - 1);
            if ((unsigned char)t8 != 0) {
                t9 = (unsigned char)t8;
                t9 = (t9 - (((0x1D - t0) << 1) + ((0x1D - t0) << 2)));
                if ((int)t9 < 0) {
                    t9 = 0x0;
                }
                t4 = t9;
                t1 = t9;
                t4 = (t4 >> 1);
                t4 = (t4 >> 1);
                t4 = (t4 >> 1);
                t4 = (t4 << 8);
                t4 = (t4 << 2);
                t4 = (t4 << 1);
                t1 = (t1 >> 1);
                t1 = (t1 >> 1);
                t1 = (t1 << 2);
                t1 = (t1 << 2);
                t1 = (t1 << 1);
                t4 = (t4 | t1);
                t9 = t4;
                t9 = (t9 | ((unsigned int)((unsigned int)(unsigned char)t8 >> 2) >> 1));
                *(unsigned short *)((t2 + 0x0)) = t9;
                *(unsigned short *)((t5 + 0x0)) = t9;
            }
            t9 = (*(signed char *)((t3 + 0x0)));
            t3 = (t3 + 0x1);
            t2 = (t2 + 0x2);
            t5 = (t5 + 0x2);
            t7 = (t7 - 1);
            if ((unsigned char)t9 != 0) {
                t8 = (unsigned char)t9;
                t9 = (unsigned char)t9;
                t9 = (t9 - (((0x1D - t0) << 1) + ((0x1D - t0) << 2)));
                if ((int)t9 < 0) {
                    t9 = 0x0;
                }
                t1 = t9;
                t1 = (t1 >> 1);
                t1 = (t1 >> 1);
                t1 = (t1 << 2);
                t1 = (t1 << 2);
                t1 = (t1 << 1);
                t9 = (((((((t9 >> 1) >> 1) >> 1) << 8) << 2) << 1) | t1);
                t9 = (t9 | (((t8 >> 1) >> 1) >> 1));
                *(unsigned short *)((t2 + 0x0)) = t9;
                *(unsigned short *)((t5 + 0x0)) = t9;
            }
            t9 = (*(signed char *)((t3 + 0x0)));
            t3 = (t3 + 0x1);
            t2 = (t2 + 0x2);
            t5 = (t5 + 0x2);
            t7 = (t7 - 1);
            if ((unsigned char)t9 != 0) {
                t8 = (unsigned char)t9;
                t9 = (unsigned char)t9;
                t9 = (t9 - (((0x1D - t0) << 1) + ((0x1D - t0) << 2)));
                if ((int)t9 < 0) {
                    t9 = 0x0;
                }
                t1 = t9;
                t1 = (t1 >> 1);
                t1 = (t1 >> 1);
                t1 = (t1 << 2);
                t1 = (t1 << 2);
                t1 = (t1 << 1);
                t9 = (((((((t9 >> 1) >> 1) >> 1) << 8) << 2) << 1) | t1);
                t9 = (t9 | (((t8 >> 1) >> 1) >> 1));
                *(unsigned short *)((t2 + 0x0)) = t9;
                *(unsigned short *)((t5 + 0x0)) = t9;
                t6 = (((t8 >> 1) >> 1) >> 1);
            } else {
                t6 = (unsigned char)t9;
            }
            t7 = (t7 - 0x1);
            t5 = (t5 + 0x2);
            t2 = (t2 + 0x2);
            if (t7 != 0) continue;
            break;
        }
        t0 = (t0 + 0x1);
        t5 = (t5 + 0x320);
        t2 = (t2 + 0x320);
        if ((int)t0 < (int)0x1E) continue;
        break;
    }
    return t6;
}

void FUN_8c046d00(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;

    t0 = (((struct o0_int *)0x8C0CE188)->v);
    if (t0 == 0) {
        return;
    }
    t1 = (((struct o4_int *)0x8C0CE188)->v);
    if (t1 == -1) {
        return;
    }
    t2 = (((struct o8_int *)0x8C0CE188)->v);
    t3 = *(int *)0x8C12EAB4;
    t4 = *(int *)(((*(int *)((t3 + (t2 << 2)))) + 0x1C));
    t5 = *(int *)(((*(int *)((t3 + ((0x1 ^ t2) << 2)))) + 0x1C));
    t2 = 0xF0;
    if ((*(int *)0x8C0C3E08) == 2) {
        t2 = 0x117;
    }
    t3 = (t4 | 0xA5000000);
    t6 = (0xA5000000 | t5);
    t7 = t0;
    if (t2 != 0) {
        t8 = 0x8C0C3E08;
        t9 = (t4 | 0xA5000000);
        t4 = (0xA5000000 | t5);
        t5 = t0;
        t0 = t2;
        for (;;) {
            t2 = 0x140;
            for (;;) {
                t10 = *(signed char *)((t5 + 0x0));
                t5 = (t5 + 0x1);
                if ((unsigned char)t10 == t1) {
                    t8 = 0x500;
                    t8 = (t8 + t4);
                    (((struct o500_uint *)(t9))->v) = 0x0;
                    *(unsigned int *)((t9 + 0x0)) = 0x0;
                    *(unsigned int *)((t8 + 0x0)) = 0x0;
                    *(unsigned int *)((t4 + 0x0)) = 0x0;
                }
                t2 = (t2 - 0x1);
                t9 = (t9 + 0x4);
                t4 = (t4 + 0x4);
                if (t2 == 0) {
                    break;
                }
            }
            t0 = (t0 - 0x1);
            t9 = (t9 + 0x500);
            t4 = (t4 + 0x500);
            if (t0 == 0) {
                break;
            }
        }
        t3 = t9;
        t6 = t4;
        t7 = t5;
    }
    if ((*(int *)0x8C0C3E08) == 2) {
        t0 = 0x140;
        t2 = t3;
        t3 = t6;
        t4 = t7;
        for (;;) {
            t5 = *(signed char *)((t4 + 0x0));
            if ((unsigned char)t5 == 0xFF) {
                *(unsigned int *)((t2 + 0x0)) = 0xFFFFFFFF;
                *(unsigned int *)((t3 + 0x0)) = 0xFFFFFFFF;
            } else {
                if ((unsigned char)t5 == t1) {
                    *(unsigned int *)((t2 + 0x0)) = 0x0;
                    *(unsigned int *)((t3 + 0x0)) = 0x0;
                }
            }
            t0 = (t0 - 0x1);
            t2 = (t2 + 0x4);
            t4 = (t4 + 0x1);
            t3 = (t3 + 0x4);
            if (t0 == 0) {
                break;
            }
        }
    }
    FUN_8c046b18();
}
