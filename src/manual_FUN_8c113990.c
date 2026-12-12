void FUN_8c118d20(int);
void FUN_8c1183f2(int);
void FUN_8c118b40(int);
void FUN_8c119440(int);
void FUN_8c113990(int a4);

void FUN_8c113990(int a4)
{
    short v;

    v = *(short *)(a4 + 0xA8);
    if (v == 0) {
        ((void (*)(int))0x8C113918)(a4);
        return;
    }
    if (v == 2) {
        FUN_8c118d20(a4);
        return;
    }
    if (v == 3) {
        FUN_8c1183f2(a4);
        return;
    }
    if (v == 4) {
        FUN_8c118b40(a4);
        return;
    }
    if (v == 1) {
        FUN_8c119440(a4);
        return;
    }
}
