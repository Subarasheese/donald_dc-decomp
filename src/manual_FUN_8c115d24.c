void FUN_8c115d24(int a4);

void FUN_8c115d24(int a4)
{
    if (*(signed char *)(a4 + 1) == 1) {
        ((void (*)(int))0x8C115C94)(a4);
        return;
    }
    if (*(signed char *)(a4 + 1) == 2) {
        ((void (*)(int))0x8C115CE2)(a4);
        return;
    }
}
