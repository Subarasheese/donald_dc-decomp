struct o72_uchar { char p[0x72]; unsigned char v; };
int FUN_8c0e8188(int);
int FUN_8c105532(int);
int thunk_FUN_8c0e7c08(int, int);
int FUN_8c10589c(int a4, int a5);

int FUN_8c10589c(int a4, int a5)
{
    int t0;

    t0 = FUN_8c105532(a4);
    (((struct o72_uchar *)(a4))->v) = a5;
    if ((t0 != 3) && (t0 != 4)) {
        return t0;
    }
    if (a5 == 1) {
        thunk_FUN_8c0e7c08((*(int *)((a4 + 0xC))), 0x0);
        t0 = 0x7A120;
        for (;;) {
            t0 = (t0 - 0x1);
            if (t0 == 0) {
                break;
            }
        }
        return FUN_8c0e8188((*(int *)((a4 + 0xC))));
    }
    return thunk_FUN_8c0e7c08((*(int *)((a4 + 0xC))), 0x1);
}

