struct o820_uint { char p[0x820]; unsigned int v; };
struct o824_uint { char p[0x824]; unsigned int v; };
struct o828_uint { char p[0x828]; unsigned int v; };
struct o82C_uint { char p[0x82C]; unsigned int v; };
struct o830_int { char p[0x830]; int v; };
struct o830_uint { char p[0x830]; unsigned int v; };
struct o834_uint { char p[0x834]; unsigned int v; };
struct o838_uint { char p[0x838]; unsigned int v; };
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c0172aa(void);
int FUN_8c0429d2(int, int);
int gdFsDaGetInfo(int, int);
int FUN_8c01673e(int a4, int a5, int a6);

int FUN_8c01673e(int a4, int a5, int a6)
{
    register int t0;
    register int t15;

    t0 = FUN_8c0429d2(a4, a5);
    t15 = 0xFFFFFFFF;
    if (t0 == 0) {
    } else {
        FUN_8c0172aa();
        (((struct o830_uint *)(a6))->v) = (gdFsDaGetInfo(((*(int *)((t0 + 0x0))) + 0x96), ((int)((*(int *)((t0 + 0x4))) + 0x7FF) >> 11)));
        (((struct o838_uint *)(a6))->v) = (*(int *)((t0 + 0x4)));
        (((struct o824_uint *)(a6))->v) = 0x800;
        (((struct o82C_uint *)(a6))->v) = 0x0;
        (((struct o828_uint *)(a6))->v) = 0xFFFFFFFF;
        (((struct o820_uint *)(a6))->v) = ((a6 & 0xFFFFFFE0) + 0x20);
        if (((((struct o830_int *)(a6))->v)) == 0) {
            ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C41CC), 0x0, 0x9, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0BDAE8, 0x20C);
        }
        (((struct o834_uint *)(a6))->v) = 0x0;
        t15 = 0x0;
    }
    return t15;
}

