/* Straight-line functions with calls and guards (batch gen_fb): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o24_ushort { char p[0x24]; unsigned short v; };
struct o26_ushort { char p[0x26]; unsigned short v; };
struct o38_short { char p[0x38]; short v; };
struct o38_ushort { char p[0x38]; unsigned short v; };
struct o3A_ushort { char p[0x3A]; unsigned short v; };
struct o40_int { char p[0x40]; int v; };
struct o44_int { char p[0x44]; int v; };
struct o48_short { char p[0x48]; short v; };
struct o48_ushort { char p[0x48]; unsigned short v; };
struct o4A_short { char p[0x4A]; short v; };
struct o4A_ushort { char p[0x4A]; unsigned short v; };
struct o51D0_int { char p[0x51D0]; int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o7C_ushort { char p[0x7C]; unsigned short v; };
struct o7E_ushort { char p[0x7E]; unsigned short v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o81C_uint { char p[0x81C]; unsigned int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA8_ushort { char p[0xA8]; unsigned short v; };
struct oAA_ushort { char p[0xAA]; unsigned short v; };
int FUN_8c020c08(int, int, int);
int FUN_8c09d7ca(int, int, int);
int FUN_8c0d9d2c(void);
int FUN_8c0da468(int, int, int, int);
int FUN_8c0ee110(int, int);
int FUN_8c0f0c90(void);
int FUN_8c103a66(int);
int FUN_8c103e44(int, int, int);
int FUN_8c103e88(int, int, int);
int FUN_8c103ecc(int);
int FUN_8c118036(int, int, int, int, int, int, int, int, int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int gdFsCreateDirhn(int, int);
int FUN_8c0da03c(int a4, int a5, int a6, int a7, int a8);
void FUN_8c103d42(int a4);
int ADXB_DecodeHeaderAiff(int a4, int a5, int a6);
int FUN_8c080e8a(int a4, int a5, int a6);

void FUN_8c103d42(int a4)
{
    int stk[9];
    register int t1;
    register int t2;
    register int t4;
    register int t5;
    register int t6;
    register int t12;
    register int t13;
    int t3;
    int t10;
    register int t21;

    if (((((struct o51D0_int *)(a4))->v)) == 0) {
        return;
    }
    t1 = (((struct o51D0_int *)(a4))->v);
    t2 = FUN_8c0ee110(a4, 0x2F);
    if ((t2 != 0) && (t3 = *(int *)((t1 + 0x0)), t3 == 0)) {
        t4 = FUN_8c103e44(a4, (0xC70 + t1), (((int)stk + 0) + 0x4));
        if (t4 == 0) {
            t5 = FUN_8c103e88(a4, (0xA38 + t1), ((int)stk + 0));
            if (t5 == 0) {
                t6 = FUN_8c103ecc(a4);
                if (t6 != 0) {
                    (((struct o81C_uint *)(t1))->v) = 0x1;
                    if (((*(int *)(((t1 + 0xC) + 0x0))) != 0) && (t10 = *(int *)(((t1 + 0xC) + 0x4)), (int)t10 > 0)) {
                        t21 = (*(int *)(((t1 + 0xC) + 0x4)));
                    } else {
                        t12 = *(int *)(((0x81C + t1) + 0x4));
                        t13 = FUN_8c103a66(a4);
                        t21 = t12;
                        if ((int)t13 < (int)0xB4) {
                            t21 = ((int)((int)(((t12 << 8) << 2) << 1) / (int)0x7E2));
                        }
                    }
                    *(unsigned int *)((t1 + 0x4)) = t21;
                    *(unsigned int *)((t1 + 0x8)) = (*(int *)(((0x81C + t1) + 0x8)));
                    *(unsigned int *)((t1 + 0x0)) = 0x1;
                } else {
                    if ((*(int *)(((int)stk + 0))) != 0) {
                        *(unsigned int *)((t1 + 0x4)) = (*(int *)(((0xA38 + t1) + 0x4)));
                        *(unsigned int *)((t1 + 0x8)) = (*(int *)(((0xA38 + t1) + 0x8)));
                        *(unsigned int *)((t1 + 0x0)) = 0x1;
                    } else {
                        if ((*(int *)(((int)stk + 4))) != 0) {
                            *(unsigned int *)((t1 + 0x4)) = (*(int *)(((0xC70 + t1) + 0x4)));
                            *(unsigned int *)((t1 + 0x8)) = (*(int *)(((0xC70 + t1) + 0x8)));
                            *(unsigned int *)((t1 + 0x0)) = 0x1;
                        }
                    }
                }
            }
        }
    }
}

int ADXB_DecodeHeaderAiff(int a4, int a5, int a6)
{
    int stk[9];
    register int t2;

    *(unsigned int *)(((int)stk + 28)) = a5;
    *(unsigned int *)(((int)stk + 32)) = a6;
    *(unsigned short *)((a4 + 0x2)) = 0x1;
    *(int *)((int)stk + 20) = (a4 + 0x10);
    *(int *)((int)stk + 16) = (a4 + 0x18);
    *(int *)((int)stk + 12) = (a4 + 0x14);
    *(int *)((int)stk + 8) = (a4 + 0xE);
    *(int *)((int)stk + 4) = (a4 + 0xF);
    *(int *)((int)stk + 0) = (a4 + 0xD);
    t2 = FUN_8c118036((*(int *)(((int)stk + 28))), (*(int *)(((int)stk + 32))), (((int)stk + 0) + 0x18), (a4 + 0xC), (a4 + 0xD), (a4 + 0xF), (a4 + 0xE), (a4 + 0x14), (a4 + 0x18), (a4 + 0x10));
    if ((int)t2 < 0) {
        return 0x0;
    }
    *(unsigned short *)((a4 + 0x1C)) = 0x0;
    (((struct o4A_ushort *)(a4))->v) = 0x0;
    (((struct o48_ushort *)(a4))->v) = 0x0;
    (((struct o26_ushort *)(a4))->v) = 0x0;
    (((struct o24_ushort *)(a4))->v) = 0x0;
    *(unsigned int *)((a4 + 0x34)) = 0x0;
    *(unsigned int *)((a4 + 0x30)) = 0x0;
    *(unsigned int *)((a4 + 0x2C)) = 0x0;
    *(unsigned int *)((a4 + 0x28)) = 0x0;
    *(unsigned int *)((a4 + 0x20)) = 0x0;
    (((struct o58_uint *)(a4))->v) = (*(signed char *)((a4 + 0xE)));
    (((struct o5C_uint *)(a4))->v) = (*(signed char *)((a4 + 0xF)));
    (((struct o60_uint *)(a4))->v) = (*(int *)((a4 + 0x10)));
    (((struct o64_uint *)(a4))->v) = (*(int *)((a4 + 0x3C)));
    (((struct o68_uint *)(a4))->v) = ((((struct o40_int *)(a4))->v));
    (((struct o6C_uint *)(a4))->v) = ((((struct o44_int *)(a4))->v));
    (((struct o7C_ushort *)(a4))->v) = ((((struct o48_short *)(a4))->v));
    (((struct o7E_ushort *)(a4))->v) = ((((struct o4A_short *)(a4))->v));
    (((struct o80_uint *)(a4))->v) = (a4 + 0x4C);
    (((struct o9C_uint *)(a4))->v) = 0x0;
    (((struct o98_uint *)(a4))->v) = 0x0;
    (((struct oA8_ushort *)(a4))->v) = 0x3;
    if ((*(signed char *)((a4 + 0xD))) == 8) {
        (((struct oAA_ushort *)(a4))->v) = 0x1;
    } else {
        (((struct oAA_ushort *)(a4))->v) = 0x0;
    }
    FUN_8c020c08((a4 + 0x4C), 0x0, 0x4);
    return (*(short *)(((int)stk + 24)));
}

int FUN_8c080e8a(int a4, int a5, int a6)
{
    if ((a4 != 0) && (a5 != 0)) {
        return FUN_8c09d7ca((*(int *)((a4 + 0x18))), a5, a6);
    }
    return 0xFFFFFFFF;
}
