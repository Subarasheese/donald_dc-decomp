void FUN_8c104b34(int);
void FUN_8c104f2a(int a4);

void FUN_8c104f2a(int a4)
{
    if (*(signed char *)(a4 + 1) == 2) {
        ((void (*)(int))0x8C104EF0)(a4);
        return;
    }
    if (*(signed char *)(a4 + 1) == 1) {
        FUN_8c104b34(a4);
        return;
    }
}
