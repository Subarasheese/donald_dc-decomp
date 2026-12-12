int FUN_8c0ef446(int);
int FUN_8c0ef498(int);
int FUN_8c104588(int, int);
int FUN_8c1045b0(void);
int FUN_8c104b1a(int);
int thunk_FUN_8c0e7b2a(int, int);
int thunk_FUN_8c0e7c08(int, int);
int FUN_8c1054c2(int a4, int a5, int a6, int a7);

int FUN_8c1054c2(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    register int t2;

    FUN_8c104588(a4, a5);
    thunk_FUN_8c0e7b2a((*(int *)((a4 + 0xC))), 0x0);
    thunk_FUN_8c0e7c08((*(int *)((a4 + 0xC))), 0x0);
    FUN_8c104b1a((*(int *)((a4 + 0x4))));
    if ((*(int *)((a4 + 0x8))) != 0) {
        FUN_8c0ef498((*(int *)((a4 + 0x8))));
        FUN_8c0ef446((*(int *)((a4 + 0x8))));
        t1 = *(int *)((a4 + 0x14));
        t2 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t1 + 0x0))) + 0x14)))))(t1, a5, a6, a7);
        *(unsigned int *)((a4 + 0x8)) = 0x0;
    }
    if (((*(signed char *)((a4 + 0x2))) == 2) && (t0 = *(int *)((a4 + 0x14)), t0 != 0)) {
        t0 = *(int *)((a4 + 0x14));
        t1 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t0 + 0x0))) + 0xC)))))(t0, a5, a6, a7);
    }
    *(unsigned int *)((a4 + 0x14)) = 0x0;
    *(unsigned char *)((a4 + 0x1)) = 0x0;
    return FUN_8c1045b0();
}

