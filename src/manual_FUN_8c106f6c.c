int FUN_8c10713c(int);
int check_cache(int);
int check_caps(int);
int vmsfs_c_progress(int, int, int, int);
int vmsfs_mediainfo_retry(int, int);
int FUN_8c106f6c(int a4);

int FUN_8c106f6c(int a4)
{
    register int t0;
    register int t1;

    if ((*(int *)(((*(int *)0x8C36C79C) + 0x8))) == 1) {
        return FUN_8c10713c(a4);
    }
    if ((*(signed char *)((((a4 * 0x148) + 0x8C36C7A0) + 0x2))) != 0) {
        *(unsigned int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x30)) = 0x1;
        t0 = *(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x4));
        *(unsigned int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x34)) = (*(int *)((((((t0 << 2) + t0) << 2) << 2) + 0x8C1203C0)));
        t0 = *(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x30));
        t1 = *(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x34));
        *(unsigned int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x30)) = (t0 + 0x1);
        vmsfs_c_progress(a4, (*(int *)(((((((a4 << 2) << 2) << 2) << 1) + 0x8C36A388) + 0x8))), ((t0 + 0x1) - 1), t1);
        t0 = vmsfs_mediainfo_retry(a4, (*(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x1C))));
        if ((int)t0 < 0) {
            *(unsigned char *)((((a4 * 0x148) + 0x8C36C7A0) + 0x9)) = 0x0;
            *(unsigned char *)((((a4 * 0x148) + 0x8C36C7A0) + 0x8)) = 0x0;
            return 0xFFFFFF01;
        }
        t0 = check_caps(((a4 * 0x148) + 0x8C36C7A0));
        if ((int)t0 < 0) {
            return 0xFFFFFF83;
        }
        t0 = *(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x1C));
        *(unsigned int *)((t0 + 0x30)) = (*(int *)((t0 + 0x1C)));
        *(unsigned char *)((((a4 * 0x148) + 0x8C36C7A0) + 0x9)) = 0x1;
        *(unsigned char *)((((a4 * 0x148) + 0x8C36C7A0) + 0x8)) = 0x1;
        *(unsigned char *)((((a4 * 0x148) + 0x8C36C7A0) + 0xA)) = 0x0;
        *(unsigned char *)((((a4 * 0x148) + 0x8C36C7A0) + 0xB)) = 0x0;
        *(unsigned char *)((((a4 * 0x148) + 0x8C36C7A0) + 0xC)) = 0x0;
        return check_cache(a4);
    }
    return 0xFFFFFF01;
}

