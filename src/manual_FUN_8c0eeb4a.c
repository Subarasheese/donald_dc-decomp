struct o44_int { char p[0x44]; int v; };
struct oB4_int { char p[0xB4]; int v; };
int FUN_8c0eab2e(int, int);
int FUN_8c0eac36(int);
int FUN_8c0eebba(int, int, int, int, int);
int FUN_8c0eeb4a(int a4, int a5, int a6, int a7);

int FUN_8c0eeb4a(int a4, int a5, int a6, int a7)
{
    register int t0;

    *(unsigned int *)((a7 + 0x0)) = 0x0;
    t0 = FUN_8c0eac36(a4);
    if (t0 != 0) {
        return FUN_8c0eab2e(0x0, 0xFF000126);
    }
    if ((*(int *)(((0x8F0 + a4) + 0x38))) == 0) {
        *(unsigned int *)((a7 + 0x0)) = 0x1;
    } else {
        if (((((struct o44_int *)(a4))->v)) != 4) {
            *(unsigned int *)((a7 + 0x0)) = 0x0;
        } else {
            FUN_8c0eebba(a4, a5, a6, a7, (((((struct oB4_int *)((0x8F0 + a4)))->v))));
        }
    }
    return 0x0;
}

