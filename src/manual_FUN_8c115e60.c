struct o42_short { char p[0x42]; short v; };
struct o44_short { char p[0x44]; short v; };
int FUN_8c105002(int);
int thunk_FUN_8c0e86d8(int, int, int);
int FUN_8c115e60(int a4);

int FUN_8c115e60(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = FUN_8c105002((*(int *)((a4 + 0x4))));
    if (t0 == 1) {
        t0 = *(int *)((a4 + 0xC));
        t1 = 0x0;
        if (((((struct o42_short *)(a4))->v)) == -128) {
        } else {
            t1 = ((((struct o42_short *)(a4))->v));
        }
        t2 = (thunk_FUN_8c0e86d8(t0, 0x0, t1));
    } else {
        t0 = 0xFFFFFFF1;
        if (((((struct o42_short *)(a4))->v)) == -128) {
        } else {
            t0 = ((((struct o42_short *)(a4))->v));
        }
        thunk_FUN_8c0e86d8((*(int *)((a4 + 0xC))), 0x0, t0);
        t0 = 0xF;
        if (((((struct o44_short *)(a4))->v)) == -128) {
        } else {
            t0 = ((((struct o44_short *)(a4))->v));
        }
        t2 = (thunk_FUN_8c0e86d8((*(int *)((a4 + 0xC))), 0x1, t0));
    }
    return t2;
}

