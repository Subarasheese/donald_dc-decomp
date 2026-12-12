int FUN_8c109fa8(void);
int FUN_8c116c64(int);
int clear_file(int, int);
int thunk_FUN_8c10917e(int);
int vmsfs_unmount(int);
int vmsio_isready(int);
int write_dir(int);
int write_fat(int);
int vmsfs_fdelete(int a4, int a5);

int vmsfs_fdelete(int a4, int a5)
{
    int t0;
    register int t1;

    *(unsigned int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x30)) = 0x1;
    t1 = *(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x4));
    *(unsigned int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x34)) = (*(int *)((((((t1 << 2) + t1) << 2) << 2) + 0x8C1203D8)));
    if ((*(signed char *)((((a4 * 0x148) + 0x8C36C7A0) + 0x2))) != 0) {
        t1 = vmsio_isready(a4);
        if (t1 == 0) {
            vmsfs_unmount(a4);
            return 0xFFFFFF01;
        }
        t1 = FUN_8c116c64(a4);
        if ((t1 != 0) && (t0 = *(signed char *)((((a4 * 0x148) + 0x8C36C7A0) + 0x8)), t0 != 0)) {
            t0 = thunk_FUN_8c10917e(a4);
            if ((int)t0 < 0) {
                return 0xFFFFFF03;
            }
            t0 = FUN_8c109fa8();
            if ((int)t0 < 0) {
                return 0xFFFFFF0B;
            }
            t0 = clear_file(a4, a5);
            if ((int)t0 >= 0) {
                t1 = write_dir(a4);
                if ((int)t1 < 0) {
                    return t1;
                }
                return write_fat(a4);
            }
            return t0;
        }
        return 0xFFFFFF01;
    }
    return 0xFFFFFF01;
}

