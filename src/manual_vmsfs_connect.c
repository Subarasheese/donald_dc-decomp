int FUN_8c1168f6(int, int, int);
int check_caps(int);
int vmsfs_c_progress(int, int, int, int);
int vmsfs_mediainfo_retry(int, int);
int vmsfs_connect(int a4);

int vmsfs_connect(int a4)
{
    register int t0;
    register int t1;

    *(unsigned int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x1C)) = ((a4 * 0x4C) + 0x8C371200);
    *(unsigned int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x30)) = 0x1;
    t0 = *(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x4));
    *(unsigned int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x34)) = (*(int *)((((((t0 << 2) + t0) << 2) << 2) + 0x8C120404)));
    t0 = *(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x34));
    t1 = *(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x30));
    *(unsigned int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x30)) = (t1 + 0x1);
    vmsfs_c_progress(a4, (*(int *)(((((((a4 << 2) << 2) << 2) << 1) + 0x8C36A388) + 0x8))), ((t1 + 0x1) - 1), t0);
    t0 = vmsfs_mediainfo_retry(a4, (*(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x1C))));
    if ((int)t0 < 0) {
        *(unsigned char *)((((a4 * 0x148) + 0x8C36C7A0) + 0x9)) = 0x0;
        *(unsigned char *)((((a4 * 0x148) + 0x8C36C7A0) + 0x8)) = 0x0;
        t0 = 0xFFFFFF01;
    } else {
        t1 = check_caps(((a4 * 0x148) + 0x8C36C7A0));
        t0 = 0xFFFFFF83;
        if ((int)t1 >= 0) {
            t1 = *(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x1C));
            *(unsigned int *)((t1 + 0x30)) = (*(int *)((t1 + 0x1C)));
            t1 = FUN_8c1168f6(a4, 0x0, 0x8C3728AC);
            t0 = 0xFFFFFF01;
            if ((int)t1 < 0) {
            } else {
                *(unsigned char *)((((a4 * 0x148) + 0x8C36C7A0) + 0x9)) = 0x1;
                *(unsigned char *)((((a4 * 0x148) + 0x8C36C7A0) + 0xA)) = 0x0;
                *(unsigned char *)((((a4 * 0x148) + 0x8C36C7A0) + 0xB)) = 0x0;
                *(unsigned char *)((((a4 * 0x148) + 0x8C36C7A0) + 0xC)) = 0x0;
                t1 = *(int *)((((a4 * 0x148) + 0x8C36C7A0) + 0x4));
                t0 = 0xF;
                if (t1 != 0) {
                    t0 = 0x21;
                    if (t1 != 1) {
                        t0 = 0x41;
                        if (t1 != 2) {
                            t0 = 0x7A;
                            if (t1 != 3) {
                                t0 = 0xFFFFFF83;
                            }
                        }
                    }
                }
            }
        }
    }
    return t0;
}

