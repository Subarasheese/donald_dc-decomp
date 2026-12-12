struct o0_int { int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAD_uchar { char p[0xAD]; unsigned char v; };
int FUN_8c0d8c34(int, int);
int FUN_8c0d9514(int, int, int, int, int, int, int, int);
int FUN_8c0d971c(int, int, int, int);
int FUN_8c0d9738(int, int, int, int);
int FUN_8c0d981a(int);
int FUN_8c0d9836(int);
int FUN_8c0e462c(int, int, int, int, int);
int FUN_8c0ea794(int);
int FUN_8c0d7b48(int a4, int a5, int a6, int a7);

int FUN_8c0d7b48(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    if ((*(int *)((a4 + 0x34))) != 0) {
        t0 = *(int *)((a4 + 0x34));
        if ((int)(unsigned char)(*(int *)(((a4 + 0xC) + 0x20))) >= (int)0x7) {
            t1 = ((*(int *)(((a4 + 0xC) + 0xC))) << 1);
        } else {
            t1 = (*(int *)(((a4 + 0xC) + 0xC)));
        }
        FUN_8c0d971c(t0, a5, a6, a7);
        *(unsigned int *)((a4 + 0x34)) = (FUN_8c0d9514(a4, (*(int *)(((a4 + 0xC) + 0x0))), (*(int *)(((a4 + 0xC) + 0x4))), (*(int *)(((a4 + 0xC) + 0x8))), (t1), ((*(int *)(((a4 + 0xC) + 0x10)))), ((*(int *)(((a4 + 0xC) + 0x14)))), ((*(int *)(((a4 + 0xC) + 0x18))))));
        FUN_8c0d9738(a4, (a4 + 0xC), ((((struct o8_int *)0x8C11F2C8)->v)), ((((struct o0_int *)0x8C11F2C8)->v)));
    }
    FUN_8c0d981a(a4);
    FUN_8c0d9836(a4);
    FUN_8c0d8c34(a4, (*(signed char *)((a4 + 0xAE))));
    (((struct o54_uint *)(a4))->v) = 0x0;
    (((struct oA8_uint *)(a4))->v) = 0xFFFFFFFF;
    (((struct o9C_uint *)(a4))->v) = 0xFFFFFFFF;
    if ((*(signed char *)((a4 + 0xAC))) == 1) {
        t0 = FUN_8c0ea794((*(int *)((a4 + 0x34))));
        if (t0 != 0) {
            FUN_8c0e462c(t0, 0x0, 0x0, 0x0, 0x8C11B6F4);
        }
    }
    (((struct oAD_uchar *)(a4))->v) = 0x0;
    *(unsigned int *)((a4 + 0x8)) = 0x1;
    return 0xAD;
}

