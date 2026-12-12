struct o40_int { char p[0x40]; int v; };
struct o44_int { char p[0x44]; int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_int { char p[0x50]; int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
int FUN_8c020c08(int, int, int);
int FUN_8c0d7d8c(int, int, int, int, int, int, int);
int FUN_8c0d971c(int);
int FUN_8c0e5a4a(int);
int FUN_8c0e5d5a(int);
void FUN_8c0d7ab2(int a4, int a5, int a6, int a7);

void FUN_8c0d7ab2(int a4, int a5, int a6, int a7)
{
    int stk[4];
    register int t8;
    register int t11;
    register int t17;
    register int t20;

    if (a4 != 0) {
        FUN_8c0d7d8c(a4, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8));
        *(unsigned int *)((a4 + 0x4)) = 0x0;
        if ((*(int *)((a4 + 0x38))) != 0) {
            FUN_8c0e5a4a((*(int *)((a4 + 0x38))));
        }
        if (((((struct o44_int *)(a4))->v)) != 0) {
            t8 = (((struct o44_int *)(a4))->v);
            *(unsigned int *)(((int)stk + 0)) = t8;
            t11 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t8 + 0x0))) + 0xC)))))(t8, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        }
        if (((((struct o40_int *)(a4))->v)) != 0) {
            t17 = (((struct o40_int *)(a4))->v);
            *(unsigned int *)(((int)stk + 0)) = t17;
            t20 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t17 + 0x0))) + 0xC)))))(t17, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        }
        if ((*(int *)((a4 + 0x34))) != 0) {
            FUN_8c0d971c((*(int *)((a4 + 0x34))));
        }
        if (((((struct o4C_int *)(a4))->v)) != 0) {
            FUN_8c0e5d5a(((((struct o4C_int *)(a4))->v)));
            (((struct o4C_uint *)(a4))->v) = 0x0;
        }
        if (((((struct o50_int *)(a4))->v)) != 0) {
            FUN_8c0e5d5a(((((struct o50_int *)(a4))->v)));
            (((struct o50_uint *)(a4))->v) = 0x0;
        }
        FUN_8c020c08(a4, 0x0, 0x1B0);
    return;
    }
}

