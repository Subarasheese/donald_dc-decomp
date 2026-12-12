int gdFsLoadDir(int, int, int, int);
int gdFsChangeDir(int a4, int a5, int a6, int a7);

int gdFsChangeDir(int a4, int a5, int a6, int a7)
{
    return gdFsLoadDir(a4, 0x0, a6, a7);
}

