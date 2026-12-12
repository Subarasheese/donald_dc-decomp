void FUN_8c12833c(int a4, int a5, int a6, int a7);

void FUN_8c12833c(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t5;
    register int t8;
    register int t17;
    register int t23;
    register int t24;
    register int t25;
    register int t26;
    register int t56;
    register int t42;
    register int t46;
    register int t58;
    register int t59;
    register int t12;
    register int t13;
    register int t75;
    register int t76;
    register int t77;
    register int t78;

    t0 = *(int *)((a4 + 0x0));
    t1 = *(int *)((a4 + 0x8));
    t2 = *(int *)((a4 + 0x4));
    t3 = *(int *)((a4 + 0xC));
    *(unsigned int *)(((int)stk + 4)) = 0x0;
    t5 = *(int *)((a5 + 0x4));
    *(unsigned int *)(((int)stk + 0)) = (*(int *)((a5 + 0x8)));
    t8 = ((unsigned int)t0 >> 21);
    if ((int)t1 > (int)0x15) {
        t8 = (((unsigned int)t0 >> 21) | ((unsigned int)t2 << (int)(-(0x35 - t1))));
    }
    if (((unsigned int)t8 >> 7) == 0) {
        t12 = (t8 << 1);
        t13 = 0x8C374360;
    } else {
        t12 = (((unsigned int)((unsigned int)((unsigned int)t8 >> 2) >> 2) >> 2) << 1);
        t13 = 0x8C374364;
    }
    t17 = *(short *)((t12 + (*(int *)((t13 + 0x0)))));
    if ((signed char)t17 == 127) {
        *(unsigned int *)(((int)stk + 4)) = 0xFFFFFFFF;
        t75 = t0;
        t76 = t1;
        t77 = t2;
        t78 = t3;
    } else {
        t23 = ((unsigned int)t0 << (int)(unsigned char)((unsigned int)t17 >> 8));
        t24 = (t1 + (unsigned char)((unsigned int)t17 >> 8));
        t25 = t2;
        t26 = t3;
        if ((int)(t1 + (unsigned char)((unsigned int)t17 >> 8)) >= (int)0x20) {
            t23 = ((unsigned int)t2 << (int)((t1 + (unsigned char)((unsigned int)t17 >> 8)) - 0x20));
            t24 = ((t1 + (unsigned char)((unsigned int)t17 >> 8)) - 0x20);
            t25 = (((((((*(signed char *)((t3 + 0x0))) << 8) | (unsigned char)(*(signed char *)(((t3 + 0x1) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t3 + 0x2) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t3 + 0x3) + 0x0))));
            t26 = (t3 + 0x4);
        }
        if ((signed char)t17 == 0) {
            *(unsigned int *)((a6 + 0x0)) = (*(int *)((a7 + 0x0)));
            t75 = t23;
            t76 = t24;
            t77 = t25;
            t78 = t26;
        } else {
            t75 = t23;
            t76 = t24;
            t77 = t25;
            t78 = t26;
            t56 = (signed char)t17;
            if (t5 != 0) {
                t75 = ((unsigned int)t23 << (int)t5);
                t76 = (t24 + t5);
                t77 = t25;
                t78 = t26;
                t42 = ((unsigned int)t23 << (int)(-(0x20 - t5)));
                if ((int)t24 >= (int)(0x20 - t5)) {
                    t75 = t25;
                    t42 = ((unsigned int)t23 << (int)(-(0x20 - t5)));
                    if ((t24 - (0x20 - t5)) != 0) {
                        t75 = ((unsigned int)t25 << (int)(t24 - (0x20 - t5)));
                        t42 = ((unsigned int)(t23 | ((unsigned int)t25 << (int)(-(t5 - (t24 - (0x20 - t5)))))) << (int)(-(0x20 - t5)));
                    }
                    t76 = (t24 - (0x20 - t5));
                    t77 = (((((((*(signed char *)((t26 + 0x0))) << 8) | (unsigned char)(*(signed char *)(((t26 + 0x1) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t26 + 0x2) + 0x0)))) << 8) | (unsigned char)(*(signed char *)(((t26 + 0x3) + 0x0))));
                    t78 = (t26 + 0x4);
                }
                t46 = *(int *)((a5 + 0xC));
                t56 = (((int)(signed char)t17 << (int)t5) + ((t46 - 1) - t42));
                if ((int)((int)(signed char)t17 << (int)t5) > 0) {
                    t56 = (((int)(signed char)t17 << (int)t5) - ((t46 - 1) - t42));
                }
            }
            t58 = *(int *)((a7 + 0x0));
            t59 = *(int *)(((int)stk + 0));
            *(unsigned int *)((a6 + 0x0)) = ((int)((int)(t56 + t58) << (int)t59) << (int)(-t59));
            *(unsigned int *)((a7 + 0x0)) = ((int)((int)(t56 + t58) << (int)t59) << (int)(-t59));
        }
        if ((*(int *)((a5 + 0x0))) != 0) {
            *(unsigned int *)((a6 + 0x0)) = ((*(int *)((a6 + 0x0))) << 1);
        }
    }
    *(unsigned int *)((a4 + 0x0)) = t75;
    *(unsigned int *)((a4 + 0x4)) = t77;
    *(unsigned int *)((a4 + 0x8)) = t76;
    *(unsigned int *)((a4 + 0xC)) = t78;
    *(volatile int *)(((int)stk + 4));
}

