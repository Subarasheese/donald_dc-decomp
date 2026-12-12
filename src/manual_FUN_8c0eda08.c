struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
int FUN_8c0eab20(int);
int FUN_8c0edabc(int);
int FUN_8c0edae6(int);
int FUN_8c0edbba(int);
int FUN_8c0ee246(int, int);
int FUN_8c0ffcc4(int, int, int);
int FUN_8c0ffdb4(int, int, int);
int FUN_8c102db4(int, int, int);
int FUN_8c103844(int);
int FUN_8c103b68(int);
int FUN_8c1041d4(int, int, int, int, int, int, int, int, int, int);
int FUN_8c0eda08(int a4, int a5, int a6);

int FUN_8c0eda08(int a4, int a5, int a6)
{
    int stk[4];
    register int t13;
    register int t15;

    *(unsigned int *)(((int)stk + 0)) = a6;
    FUN_8c0ffdb4(a4, 0x0, 0x1478);
    *(unsigned int *)((a5 + 0x4)) = (((*(int *)((a5 + 0x4))) + 0x1F) & 0xFFFFFFE0);
    { struct mv15 { int w[15]; }; *(struct mv15 *)(a4) = *(struct mv15 *)(a5); }
    *(unsigned int *)((a4 + 0x3C)) = (*(int *)(((int)stk + 0)));
    (((struct o40_uint *)(a4))->v) = 0x1;
    (((struct o44_uint *)(a4))->v) = 0x1;
    (((struct o48_uint *)(a4))->v) = 0x0;
    FUN_8c103844((a4 + 0x4C));
    FUN_8c0edabc((0x85C + a4));
    FUN_8c0edae6((0x89C + a4));
    FUN_8c0eab20((0x8DC + a4));
    FUN_8c0ffcc4((0x8F0 + a4), 0x8C3500E4, 0x40);
    FUN_8c0ee246(a4, (0x9F0 + a4));
    FUN_8c102db4(a4, (0xBB4 + a4), a5);
    FUN_8c1041d4(a4, (0x24F4 + a4), a5, (*(int *)(((int)stk + 0))), *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20));
    FUN_8c103b68((0x51D0 + a4));
    t13 = FUN_8c0edbba(a4);
    t15 = a4;
    if (t13 != 0) {
        (((struct o40_uint *)(a4))->v) = 0x0;
        (((struct o44_uint *)(a4))->v) = 0x0;
        t15 = 0x0;
    }
    return t15;
}

