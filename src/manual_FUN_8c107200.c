int FUN_8c109a22(int, int, int);
int FUN_8c116c64(int);
int get_vmstime(int, int);
int thunk_FUN_8c10917e(int);
int vmsfs_unmount(int);
int vmsio_isready(int);
int FUN_8c107200(int a4, int a5, int a6);

int FUN_8c107200(int a4, int a5, int a6)
{
    int stk[14];
    register int t34;
    register int t1;
    register int t3;
    register int t6;
    register int t8;
    int t4;
    register int t5;

    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 8)) = (a4 * 0x148);
    *(unsigned int *)(((int)stk + 0)) = ((a4 * 0x148) + 0x8C36C7A0);
    t34 = 0xFFFFFF01;
    if ((*(signed char *)((((a4 * 0x148) + 0x8C36C7A0) + 0x2))) != 0) {
        t1 = vmsio_isready(a4);
        if (t1 == 0) {
            vmsfs_unmount(a4);
            t34 = 0xFFFFFF01;
        } else {
            t3 = FUN_8c116c64(a4);
            t34 = 0xFFFFFF01;
            if ((t3 != 0) && (t4 = *(int *)(((int)stk + 8)), t5 = *(signed char *)(((t4 + 0x8C36C7A0) + 0x8)), t5 != 0)) {
                t6 = thunk_FUN_8c10917e(a4);
                t34 = 0xFFFFFF03;
                if ((int)t6 < 0) {
                } else {
                    t8 = FUN_8c109a22(a4, (*(int *)(((int)stk + 4))), (((int)stk + 0) + 0xC));
                    t34 = 0xFFFFFF05;
                    if ((int)t8 < 0) {
                    } else {
                        *(unsigned int *)((a6 + 0x0)) = ((*(int *)(((int)stk + 52))) * ((*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x1C))) + 0x2C))) + 0x1));
                        *(unsigned short *)((a6 + 0x4)) = (*(int *)(((int)stk + 52)));
                        *(unsigned char *)((a6 + 0x6)) = (*(int *)(((int)stk + 16)));
                        *(unsigned char *)((a6 + 0x7)) = (*(signed char *)(((int)stk + 22)));
                        *(unsigned short *)((a6 + 0x8)) = (*(short *)(((int)stk + 20)));
                        *(unsigned char *)((a6 + 0x6)) = ((((*(int *)(((int)stk + 16))) == 0xCC)) ? 1 : 0);
                        get_vmstime((a6 + 0xA), (((int)stk + 0) + 0x2C));
                        t34 = 0x0;
                    }
                }
            }
        }
    }
    return t34;
}

