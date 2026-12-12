struct o40_short { char p[0x40]; short v; };
struct o48_int { char p[0x48]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o50_int { char p[0x50]; int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o74_int { char p[0x74]; int v; };
int FUN_8c0ef574(int, int, int);
int FUN_8c0ef57a(int, int);
int FUN_8c10461e(int, int, int, int, int, int, int);
int FUN_8c1048fc(void);
int FUN_8c104904(int, int);
int FUN_8c104aec(int);
int FUN_8c104b00(int, int);
int FUN_8c104fc0(int, int, int);
int FUN_8c104fca(int, int);
int FUN_8c104fd2(int, int);
int FUN_8c104fde(int, int);
int FUN_8c104fea(int);
int FUN_8c104ff6(int);
int FUN_8c105002(int);
int FUN_8c10500e(int);
int FUN_8c10501a(int);
int FUN_8c105032(int);
int FUN_8c10504a(int);
int FUN_8c10507a(int);
int FUN_8c105086(int);
int FUN_8c105092(int);
int FUN_8c1054c2(int);
int FUN_8c113204(int, int);
int FUN_8c115e60(int);
int thunk_FUN_8c0e7b2a(int, int);
int thunk_FUN_8c0e8538(int, int);
int thunk_FUN_8c0e85de(int, int);
int thunk_FUN_8c0e8654(int, int);
int thunk_FUN_8c0e868e(int, int);
int FUN_8c115f08(int a4);

int FUN_8c115f08(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = *(int *)((a4 + 0x4));
    t1 = FUN_8c104aec(t0);
    if (t1 != 2) {
        return t1;
    }
    t1 = FUN_8c105002(t0);
    if ((int)t1 > (int)(*(signed char *)((a4 + 0x3)))) {
        FUN_8c10461e(t1, 0x0, 0x0, 0x0, 0x8C11E8FC, (t1), ((*(signed char *)((a4 + 0x3)))));
        return FUN_8c1054c2(a4);
    }
    t1 = FUN_8c104ff6(t0);
    t2 = FUN_8c10504a(t0);
    if ((int)t2 > 0) {
        t3 = (int)((int)t1 / (int)(*(int *)((a4 + 0x38))));
        t4 = ((t3 << 1) + t3);
    } else {
        t3 = (int)((int)t1 / (int)(*(int *)((a4 + 0x38))));
        t4 = (((int)((unsigned int)((int)((unsigned int)((t3 << 1) + t3) + (unsigned int)0x0)) + ((((int)0x0 > (int)((t3 << 1) + t3))) ? 1u : 0u))) >> 1);
    }
    (((struct o48_uint *)(a4))->v) = t4;
    t1 = FUN_8c10501a(t0);
    (((struct o48_uint *)(a4))->v) = (((int)((int)(((((struct o48_int *)(a4))->v)) + (t1 << 1)) / (int)(t1 << 1))) * (t1 << 1));
    FUN_8c104b00(t0, ((((struct o48_int *)(a4))->v)));
    if ((int)t2 > 0) {
        if ((*(signed char *)((a4 + 0x2))) == 2) {
            (((struct o50_uint *)(a4))->v) = 0x0;
        } else {
            t1 = FUN_8c105086(t0);
            (((struct o50_uint *)(a4))->v) = (0x800 - ((int)((int)t1 % (int)0x800)));
            (((struct o50_uint *)(a4))->v) = ((int)((int)((((struct o50_int *)(a4))->v)) % (int)0x800));
            FUN_8c0ef57a((*(int *)((a4 + 0x8))), ((int)((int)((0x800 + t1) - 1) / (int)0x800)));
            FUN_8c0ef574((*(int *)((a4 + 0x8))), 0x8C115E38, a4);
        }
        t1 = FUN_8c10507a(t0);
        FUN_8c104fca(t0, t1);
        FUN_8c104fde(t0, 0x0);
        FUN_8c104fd2(t0, 0x0);
        FUN_8c104fc0(t0, 0x8C115D6C, a4);
    } else {
        if ((*(int *)((a4 + 0x8))) != 0) {
            FUN_8c0ef57a((*(int *)((a4 + 0x8))), 0x7FFFFFFF);
        }
    }
    t1 = FUN_8c104ff6(t0);
    t2 = FUN_8c105002(t0);
    FUN_8c105032(t0);
    t3 = FUN_8c10500e(t0);
    thunk_FUN_8c0e85de((*(int *)((a4 + 0xC))), t3);
    thunk_FUN_8c0e8654((*(int *)((a4 + 0xC))), t1);
    thunk_FUN_8c0e8538((*(int *)((a4 + 0xC))), t2);
    *(volatile int *)((a4 + 0xC));
    FUN_8c1048fc();
    thunk_FUN_8c0e868e((*(int *)((a4 + 0xC))), ((((struct o40_short *)(a4))->v)));
    FUN_8c115e60(a4);
    if (((((struct o74_int *)(a4))->v)) != 0) {
        FUN_8c113204(((((struct o74_int *)(a4))->v)), t1);
    }
    t1 = FUN_8c104fea(t0);
    if (t1 == 2) {
        t1 = FUN_8c105092(t0);
        FUN_8c104904((*(int *)((a4 + 0xC))), t1);
    }
    thunk_FUN_8c0e7b2a((*(int *)((a4 + 0xC))), 0x1);
    *(unsigned char *)((a4 + 0x1)) = 0x2;
    return 0x2;
}

