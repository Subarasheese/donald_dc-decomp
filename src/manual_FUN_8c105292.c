struct o74_int { char p[0x74]; int v; };
int FUN_8c020c08(int, int, int);
int FUN_8c0ef446(int);
int FUN_8c104588(void);
int FUN_8c1045b0(void);
int FUN_8c10486a(int);
int FUN_8c104ab8(int);
int FUN_8c1054c2(int, int, int, int);
int FUN_8c112fe2(int);
void FUN_8c105292(int a4, int a5, int a6, int a7);

void FUN_8c105292(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    if (a4 != 0) {
        FUN_8c1054c2(a4, a5, a6, a7);
        if ((*(int *)((a4 + 0xC))) != 0) {
            FUN_8c10486a((*(int *)((a4 + 0xC))));
        }
        if ((*(int *)((a4 + 0x4))) != 0) {
            FUN_8c104ab8((*(int *)((a4 + 0x4))));
        }
        if ((*(int *)((a4 + 0x8))) != 0) {
            FUN_8c0ef446((*(int *)((a4 + 0x8))));
        }
        FUN_8c104588();
        t0 = *(int *)((a4 + 0x10));
        if (t0 != 0) {
            t1 = *(int *)((a4 + 0x10));
            t2 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t1 + 0x0))) + 0xC)))))(t1, a5, a6, a7);
        } else {
            t1 = t0;
        }
        t0 = t1;
        t1 = 0x0;
        for (;;) {
            if ((int)t1 >= (int)(*(signed char *)((a4 + 0x3)))) {
                break;
            }
            t2 = a4;
            t3 = t1;
            t2 = (t2 + 0x18);
            t3 = (t3 << 2);
            t2 = (t2 + t3);
            t0 = (*(int *)((t2 + 0x0)));
            if (t0 != 0) {
                t4 = a4;
                t4 = (t4 + 0x18);
                t4 = (t4 + t3);
                t4 = (*(int *)((t4 + 0x0)));
                t0 = (*(int *)((t4 + 0x0)));
                t2 = (*(int *)((t0 + 0xC)));
                t5 = ((int (*)(int, int, int, int))(t2))(t4, a5, a6, a7);
            } else {
                t5 = t2;
            }
            t2 = t5;
            t0 = a4;
            t0 = (t0 + 0x78);
            t0 = (t0 + t3);
            t2 = (*(int *)((t0 + 0x0)));
            if (t2 != 0) {
                t4 = a4;
                t4 = (t4 + 0x78);
                t4 = (t4 + t3);
                t4 = (*(int *)((t4 + 0x0)));
                t0 = (*(int *)((t4 + 0x0)));
                t2 = (*(int *)((t0 + 0xC)));
                t5 = ((int (*)(int, int, int, int))(t2))(t4, a5, a6, a7);
            } else {
                t5 = t2;
            }
            t2 = t5;
            t0 = 0x80;
            t0 = (t0 + a4);
            t0 = (t0 + t3);
            t2 = (*(int *)((t0 + 0x0)));
            if (t2 != 0) {
                t4 = 0x80;
                t4 = (t4 + a4);
                t4 = (t4 + t3);
                t4 = (*(int *)((t4 + 0x0)));
                t0 = (*(int *)((t4 + 0x0)));
                t2 = (*(int *)((t0 + 0xC)));
                t3 = ((int (*)(int, int, int, int))(t2))(t4, a5, a6, a7);
            } else {
                t3 = t2;
                t4 = t0;
            }
            t1 = (t1 + 0x1);
            t2 = t3;
            t0 = t4;
        }
        if (((((struct o74_int *)(a4))->v)) != 0) {
            FUN_8c112fe2(((((struct o74_int *)(a4))->v)));
        }
        FUN_8c020c08(a4, 0x0, 0x8C);
        *(unsigned char *)((a4 + 0x0)) = 0x0;
        FUN_8c1045b0();
    return;
    }
}

