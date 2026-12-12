struct o48_int { char p[0x48]; int v; };
struct o71_uchar { char p[0x71]; unsigned char v; };
int FUN_8c020c08(int, int, int);
int FUN_8c1048a0(void);
int FUN_8c104aec(int);
int FUN_8c10501a(int);
int FUN_8c105646(int);
int thunk_FUN_8c0e7c08(int, int);
int thunk_FUN_8c0e84f8(int, int, int, int);
int FUN_8c116112(int a4, int a5, int a6, int a7);

int FUN_8c116112(int a4, int a5, int a6, int a7)
{
    int stk[12];
    register int t1;
    register int t7;
    register int t10;
    register int t65;
    register int t85;
    register int t66;
    register int t67;
    register int t81;
    register int t69;
    register int t70;
    register int t71;
    register int t74;
    register int t80;

    *(unsigned int *)(((int)stk + 0)) = (*(int *)((a4 + 0x4)));
    t1 = *(int *)((a4 + 0xC));
    *(unsigned int *)(((int)stk + 4)) = (thunk_FUN_8c0e84f8(t1, a5, a6, a7));
    *(unsigned int *)(((int)stk + 8)) = (FUN_8c1048a0());
    if ((int)(*(int *)(((int)stk + 4))) < (int)((((struct o48_int *)(a4))->v))) {
        t7 = FUN_8c10501a((*(int *)(((int)stk + 0))));
        if ((int)(*(int *)(((int)stk + 8))) > (int)t7) {
            t10 = FUN_8c104aec((*(int *)((a4 + 0x4))));
            if (t10 == 3) {
                if ((*(signed char *)((a4 + 0x70))) == 0) {
                    if ((*(signed char *)((a4 + 0x72))) == 0) {
                        thunk_FUN_8c0e7c08(t1, 0x1);
                    }
                    *(unsigned char *)((a4 + 0x1)) = 0x3;
                }
                (((struct o71_uchar *)(a4))->v) = 0x1;
            }
        } else {
            if ((*(signed char *)((a4 + 0x70))) == 0) {
                if ((*(signed char *)((a4 + 0x72))) == 0) {
                    thunk_FUN_8c0e7c08(t1, 0x1);
                }
                *(unsigned char *)((a4 + 0x1)) = 0x3;
            }
            (((struct o71_uchar *)(a4))->v) = 0x1;
        }
    } else {
        if ((*(signed char *)((a4 + 0x70))) == 0) {
            if ((*(signed char *)((a4 + 0x72))) == 0) {
                thunk_FUN_8c0e7c08(t1, 0x1);
            }
            *(unsigned char *)((a4 + 0x1)) = 0x3;
        }
        (((struct o71_uchar *)(a4))->v) = 0x1;
    }
    t65 = FUN_8c104aec((*(int *)((a4 + 0x4))));
    t85 = t65;
    if (t65 == 3) {
        t66 = FUN_8c105646(a4);
        t67 = (((struct o48_int *)(a4))->v);
        t81 = 0x48;
        if ((int)t66 > 0) {
            t69 = (a4 + 0x18);
            t70 = 0x0;
            for (;;) {
                t71 = *(int *)((t69 + 0x0));
                t69 = (t69 + 0x4);
                t74 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t71 + 0x0))) + 0x18)))))(t71, 0x0, ((t67 * t66) << 1), (((int)stk + 0) + 0xC), *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                FUN_8c020c08((*(int *)(((int)stk + 12))), 0x0, (*(int *)(((int)stk + 16))));
                t80 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t71 + 0x0))) + 0x20)))))(t71, 0x1, (((int)stk + 0) + 0xC), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                t70 = (t70 + 0x1);
                if ((int)t70 >= (int)t66) {
                    break;
                }
            }
            t81 = t80;
        }
        t85 = t81;
    }
    return t85;
}

