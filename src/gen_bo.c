/* Straight-line functions with calls and guards (batch gen_bo): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o8_float { char p[0x8]; float v; };
int FUN_0c187a88(int, int, int, int);
int FUN_8c09c184(int a4, int a5, int a6, int a7);

int FUN_8c09c184(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(short *)((a4 + 0x10));
    if (((unsigned short)t0 & 0xFC00) != 0x8000) {
        if (((unsigned short)t0 & 0xFC00) != 0x1000) {
            if (((unsigned short)t0 & 0xFC00) != 0x2000) {
                if (((unsigned short)t0 & 0xFC00) != 0x3000) {
                    if (((unsigned short)t0 & 0xFC00) != 0x4000) {
                        if (((unsigned short)t0 & 0xFC00) != 0x7000) {
                            t1 = 0x0;
                            if (((unsigned short)t0 & 0xFC00) != 0x5000) {
                            } else {
                                FUN_0c187a88((*(int *)((a4 + 0x4))), (*(int *)((a4 + 0x8))), (*(int *)((a4 + 0xC))), a7);
                                t1 = 0x1;
                            }
                            t0 = t1;
                        } else {
                            *(unsigned int *)(((*(int *)((a4 + 0x4))) + 0x0)) = (*(int *)((a4 + 0x8)));
                            t0 = 0x1;
                        }
                        t1 = t0;
                    } else {
                        *(float *)(((*(int *)((a4 + 0x4))) + 0x0)) = ((((struct o8_float *)(a4))->v));
                        t1 = 0x1;
                    }
                    t0 = t1;
                } else {
                    *(unsigned int *)(((*(int *)((a4 + 0x4))) + 0x0)) = (*(int *)((a4 + 0x8)));
                    t0 = 0x1;
                }
                t1 = t0;
            } else {
                *(unsigned short *)(((*(int *)((a4 + 0x4))) + 0x0)) = (*(short *)((a4 + 0x8)));
                t1 = 0x1;
            }
            t0 = t1;
        } else {
            *(unsigned char *)(((*(int *)((a4 + 0x4))) + 0x0)) = (*(signed char *)((a4 + 0x8)));
            t0 = 0x1;
        }
        t1 = t0;
    } else {
        t0 = *(int *)((a4 + 0x4));
        *(unsigned char *)((t0 + 0x0)) = ((*(signed char *)((t0 + 0x0))) & (~(*(signed char *)((a4 + 0x9)))));
        t0 = *(int *)((a4 + 0x4));
        *(unsigned char *)((t0 + 0x0)) = ((*(signed char *)((t0 + 0x0))) | (*(signed char *)((a4 + 0x9))));
        t1 = 0x1;
    }
    return t1;
}
