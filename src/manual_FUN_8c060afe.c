extern int FUN_8c073278();
int FUN_8c073840(int);
void FUN_8c060afe(int a4, int a5, int a6, int a7);

void FUN_8c060afe(int a4, int a5, int a6, int a7)
{
    register int t0;
    int t1;
    register int t2;
    register int t3;
    int t4;
    register int t5;
    register int t6;
    int t7;
    register int t8;
    register int t9;
    int t10;
    register int t11;
    register int t12;
    register int t13;
    register int t14;
    register int t15;
    register int t16;
    register int t17;

    t12 = *(int *)0x8C0CFEE8;
    *(unsigned int *)0x8C0CFEE8 = (t12 - 1);
    t13 = (t12 - 1);
    t12 = 0x8C0CFEE8;
    t14 = 0x0;
    t15 = 0x8C308F60;
    for (;;) {
        if (((*(int *)((t15 + 0x14))) != 0) && ((t0 = *(int *)((t15 + 0x8)), t13 = t0, t13 == 0) && (t1 = *(int *)((t15 + 0x1C)), t2 = *(int *)0x8C0CFEE8, t13 = t2, (int)t1 <= (int)t13))) {
            *(unsigned int *)((t15 + 0x1C)) = 0x0;
            t13 = (*(int *)((t15 + 0x10)));
            if (t13 != 0) {
                t12 = t15;
                FUN_8c073840(t12);
            } else {
                t12 = t15;
                t16 = ((int (*)(int, int, int, int))(FUN_8c073278))(t12, a5, a6, a7);
            }
        } else {
            t16 = t13;
            t17 = t12;
        }
        t15 = (t15 + 0x20);
        t13 = t16;
        t12 = t17;
        t14 = (t14 + 0x1);
        if (((*(int *)((t15 + 0x14))) != 0) && ((t3 = *(int *)((t15 + 0x8)), t13 = t3, t13 == 0) && (t4 = *(int *)((t15 + 0x1C)), t5 = *(int *)0x8C0CFEE8, t13 = t5, (int)t4 <= (int)t13))) {
            *(unsigned int *)((t15 + 0x1C)) = 0x0;
            t13 = (*(int *)((t15 + 0x10)));
            if (t13 != 0) {
                t12 = t15;
                FUN_8c073840(t12);
            } else {
                t12 = t15;
                t16 = ((int (*)(int))(FUN_8c073278))(t12);
            }
        } else {
            t16 = t13;
            t17 = t12;
        }
        t15 = (t15 + 0x20);
        t13 = t16;
        t12 = t17;
        t14 = (t14 + 0x1);
        if (((*(int *)((t15 + 0x14))) != 0) && ((t6 = *(int *)((t15 + 0x8)), t13 = t6, t13 == 0) && (t7 = *(int *)((t15 + 0x1C)), t8 = *(int *)0x8C0CFEE8, t13 = t8, (int)t7 <= (int)t13))) {
            *(unsigned int *)((t15 + 0x1C)) = 0x0;
            t13 = (*(int *)((t15 + 0x10)));
            if (t13 != 0) {
                t12 = t15;
                FUN_8c073840(t12);
            } else {
                t12 = t15;
                t16 = ((int (*)(int))(FUN_8c073278))(t12);
            }
        } else {
            t16 = t13;
            t17 = t12;
        }
        t15 = (t15 + 0x20);
        t13 = t16;
        t12 = t17;
        t14 = (t14 + 0x1);
        if (((*(int *)((t15 + 0x14))) != 0) && ((t9 = *(int *)((t15 + 0x8)), t13 = t9, t13 == 0) && (t10 = *(int *)((t15 + 0x1C)), t11 = *(int *)0x8C0CFEE8, t13 = t11, (int)t10 <= (int)t13))) {
            *(unsigned int *)((t15 + 0x1C)) = 0x0;
            t13 = (*(int *)((t15 + 0x10)));
            if (t13 != 0) {
                t12 = t15;
                FUN_8c073840(t12);
            } else {
                t12 = t15;
                t16 = ((int (*)(int))(FUN_8c073278))(t12);
            }
        } else {
            t16 = t13;
            t17 = t12;
        }
        t14 = (t14 + 0x1);
        t13 = t16;
        t12 = t17;
        t15 = (t15 + 0x20);
        if ((int)t14 >= (int)0x40) {
            break;
        }
    }
}

