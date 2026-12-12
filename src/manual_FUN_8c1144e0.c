extern int FUN_8c10461e(int,int,int,int,int,int,int);
int FUN_8c10461e(int, int, int, int, int, int, int);
int FUN_8c104588(int, int);
int FUN_8c0ef388(int, int, int);
int FUN_8c0ef46e(int);
int FUN_8c1045b0();
int FUN_8c1144e0(int a4, int a5, int a6, int a7)
{
    int stk[1];
    register int t19;
    register int t20;
    register int t21;
    register int t26;
    register int t59;

    *(unsigned int *)(((int)stk + 0)) = a6;
    if (a4 == 0) {
        FUN_8c10461e(0x8C11E488, a5, a6, a7, *(int *)((int)stk + 0),0,0);
        t59 = 0xFFFFFFFD;
    } else {
        if ((int)a5 < 0) {
            FUN_8c10461e(0x8C11E4B4, a5, a6, a7, *(int *)((int)stk + 0),0,0);
            t59 = 0xFFFFFFFD;
        } else {
            if ((*(int *)(((int)stk + 0))) == 0) {
                FUN_8c10461e(0x8C11E4E4, a5, a6, a7, *(int *)((int)stk + 0),0,0);
                t59 = 0xFFFFFFFD;
            } else {
                t59 = 0x0;
                if ((*(signed char *)((a4 + 0x1))) == 2) {
                } else {
                    if ((*(int *)((a4 + 0x4))) != 0) {
                        FUN_8c10461e(0x8C11E50C, a5, a6, a7, *(int *)((int)stk + 0),0,0);
                        t59 = 0xFFFFFFFF;
                    } else {
                        FUN_8c104588(a4, a5);
                        *(unsigned int *)((a4 + 0x1C)) = ((*(int *)((a4 + 0xC))) + (*(int *)((a4 + 0x18))));
                        t19 = *(int *)((a4 + 0x10));
                        t20 = *(int *)((a4 + 0x18));
                        t21 = (t19 - t20);
                        if ((int)a5 < (int)(t19 - t20)) {
                            t21 = a5;
                        }
                        *(unsigned int *)((a4 + 0x20)) = t21;
                        *(unsigned int *)((a4 + 0x24)) = 0x0;
                        t26 = FUN_8c0ef388((*(int *)((a4 + 0x1C))), (*(int *)((a4 + 0x20))), (*(int *)(((int)stk + 0))));
                        t59 = 0xFFFFFFFF;
                        if (t26 == 0) {
                        } else {
                            *(unsigned int *)((a4 + 0x4)) = t26;
                            *(unsigned char *)((a4 + 0x1)) = 0x2;
                            FUN_8c0ef46e((*(int *)((a4 + 0x4))));
                            t59 = (*(int *)((a4 + 0x20)));
                        }
                        FUN_8c1045b0();
                    }
                }
            }
        }
    }
    return t59;
}
