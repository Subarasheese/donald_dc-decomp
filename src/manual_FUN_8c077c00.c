struct o38_float { char p[0x38]; float v; };
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c0197c0(int);
int FUN_8c020624(int);
int FUN_8c020730(int);
int FUN_8c020c08(int, int, int);
int FUN_8c076e00(int, int);
int FUN_8c077da4(int);
int FUN_8c077c00(int a4);

int FUN_8c077c00(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if ((((((a4 << 2) << 1) + a4) << 2) << 1) != 0) {
        if ((*(int *)0x8C0CCD50) != 0) {
            t0 = (FUN_8c020730((((((a4 << 2) << 1) + a4) << 2) << 1)));
        } else {
            t0 = (FUN_8c020624((((((a4 << 2) << 1) + a4) << 2) << 1)));
        }
        t1 = t0;
    }
    if (t1 == 0) {
        ERM_fn_vClearLastError();
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0CF3BC), 0x0, 0x1, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C2610, 0xB5);
    }
    FUN_8c020c08(t1, 0x0, (((((a4 << 2) << 1) + a4) << 2) << 1));
    if ((int)a4 > 0) {
        t0 = 0x0;
        t2 = t1;
        for (;;) {
            *(unsigned int *)((t2 + 0x8)) = 0x0;
            *(unsigned int *)((t2 + 0xC)) = 0x0;
            *(unsigned int *)((t2 + 0x10)) = 0x0;
            *(unsigned int *)((t2 + 0x14)) = 0x0;
            *(unsigned int *)((t2 + 0x18)) = 0x0;
            *(unsigned int *)((t2 + 0x1C)) = 0x0;
            *(unsigned int *)((t2 + 0x0)) = 0x1;
            *(unsigned int *)((t2 + 0x4)) = 0x0;
            *(unsigned int *)((t2 + 0x34)) = 0x0;
            *(unsigned int *)((t2 + 0x2C)) = 0xFFFFFFFF;
            t3 = FUN_8c076e00(0xFFFFFFFF, t2);
            *(unsigned int *)((t2 + 0x24)) = t3;
            FUN_8c0197c0(t3);
            FUN_8c077da4(t2);
            (((struct o38_float *)(t2))->v) = 255.0f;
            if (0x0 != 0) {
                *(unsigned int *)((t2 + 0x30)) = ((*(int *)((t2 + 0x30))) | 0x20000);
            } else {
                *(unsigned int *)((t2 + 0x30)) = ((*(int *)((t2 + 0x30))) & 0xFFFDFFFF);
            }
            t0 = (t0 + 0x1);
            t2 = (t2 + 0x48);
            if ((int)t0 >= (int)a4) {
                break;
            }
        }
    }
    return t1;
}

