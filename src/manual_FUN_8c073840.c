int FUN_8c075e00(void);
int thunk_FUN_8c0753b8_8c09f4ae(int);
int FUN_8c073840(int a4);

int FUN_8c073840(int a4)
{
    if ((*(int *)(((*(int *)((a4 + 0x4))) + 0x4))) == 1) {
        return thunk_FUN_8c0753b8_8c09f4ae((*(int *)((a4 + 0x0))));
    }
    return FUN_8c075e00();
}

