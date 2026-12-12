int check_cache(int);
int vmsfs_c_progress(int, int, int, int);
int FUN_8c10713c(int a4);

int FUN_8c10713c(int a4)
{
    register int t0;
    register int t1;

    if ((*(signed char *)((((a4 * 0x148) + 0x8C36C7A0) + 0x2))) == 0) {
        return 0xFFFFFF01;
    }
    *(unsigned int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x30)) = 0x1;
    t0 = *(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x4));
    *(unsigned int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x34)) = (*(int *)((((((t0 << 2) + t0) << 2) << 2) + 0x8C1203C0)));
    t0 = *(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x30));
    t1 = *(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x34));
    *(unsigned int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x30)) = (t0 + 0x1);
    vmsfs_c_progress(a4, (*(int *)(((((((a4 << 2) << 2) << 2) << 1) + 0x8C36A388) + 0x8))), ((t0 + 0x1) - 1), t1);
    return check_cache(a4);
}

