struct o88_int { char p[0x88]; int v; };
int FUN_8c104ff6(int);
int FUN_8c10500e(int);
int FUN_8c105032(int);
int thunk_FUN_8c0e8420(int, int, int, int);
int FUN_8c105536(int a4, int a5, int a6, int a7);

int FUN_8c105536(int a4, int a5, int a6, int a7)
{
    int t0;

    t0 = *(signed char *)((a4 + 0x1));
    if ((t0 != 3) && (t0 != 4)) {
        if ((*(signed char *)((a4 + 0x1))) == 5) {
            *(unsigned int *)((a5 + 0x0)) = (FUN_8c105032((*(int *)((a4 + 0x4)))));
            *(unsigned int *)((a6 + 0x0)) = (FUN_8c104ff6((*(int *)((a4 + 0x4)))));
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) * ((int)((int)0x10 / (int)(FUN_8c10500e((*(int *)((a4 + 0x4))))))));
        } else {
            *(unsigned int *)((a5 + 0x0)) = 0x0;
            *(unsigned int *)((a6 + 0x0)) = 0x1;
        }
    } else {
        thunk_FUN_8c0e8420((*(int *)((a4 + 0xC))), a5, a6, a7);
    }
    *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + ((((struct o88_int *)(a4))->v)));
    return 0x88;
}

