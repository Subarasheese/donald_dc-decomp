/* Straight-line functions with calls and guards (batch gen_bj): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o40_uint { char p[0x40]; unsigned int v; };
struct o4EC_int { char p[0x4EC]; int v; };
int FUN_8c0eab2e(int, int);
int FUN_8c0ebcec(int, int, int, int);
int FUN_8c0ebdf0(int, int, int, int, int);
int FUN_8c10314a(int, int, int, int);
int FUN_8c1032f4(int, int, int, int, int, int, int);
int FUN_8c103344(int, int, int, int, int, int);
int FUN_8c109a22(int, int, int);
int FUN_8c109fa8(void);
int FUN_8c116c64(int);
int check_file_correct(int, int);
int close_file_handle(int);
int open_file_handle(void);
int thunk_FUN_8c10917e(int, int, int);
int vmsfs_unmount(int);
int vmsio_isready(int);
int FUN_8c1079f0(int a4, int a5, int a6);
int FUN_8c0ebbdc(int a4, int a5, int a6, int a7);

int FUN_8c1079f0(int a4, int a5, int a6)
{
    int stk[12];

    register int R1;
    register int R2;
    register int R3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    v0_5 = a4;
    v0_3 = a5;
    v0_4 = a6;
    *(unsigned int *)(((int)stk + 0)) = v0_4;
    *(unsigned int *)((v0_4 + 0x0)) = 0x0;
    v0_2 = (v0_3);
    v0_0 = (0x0);
    v0_1 = (v0_5);
    if (((*(signed char *)(((v0_5 * 0x148) + 0x8C36C7A2))) == 0)) goto L_8C107A40;
    v0_5 = (vmsio_isready(v0_1)) != 0;
    if (v0_5) goto L_8C107A28;
    vmsfs_unmount(v0_1);
    L_8C107A40:;
    v0_0 = (0xFFFFFF01);
    L_8C107AF4:;
    return v0_0;
    L_8C107A28:;
    v0_5 = (FUN_8c116c64(v0_1)) == 0;
    if (v0_5) goto L_8C107A40;
    if (((*(signed char *)(((v0_1 * 0x148) + 0x8C36C7A8))) != 0)) goto L_8C107A46;
    goto L_8C107A40;
    L_8C107A46:;
    v0_3 = (int)(thunk_FUN_8c10917e(v0_1, v0_3, v0_4)) >= 0;
    if (v0_3) goto L_8C107A56;
    v0_0 = (0xFFFFFF03);
    goto L_8C107AF4;
    L_8C107A56:;
    v0_3 = (int)(FUN_8c109fa8()) < 0;
    if (v0_3) goto L_8C107A80;
    v0_3 = (int)(check_file_correct(v0_1, v0_2)) >= 0;
    if (v0_3) goto L_8C107A74;
    v0_0 = (0xFFFFFF41);
    goto L_8C107AF4;
    L_8C107A74:;
    v0_4 = open_file_handle();
    v0_3 = (v0_4);
    if (!((v0_4 != 0))) goto L_8C107A80;
    v0_2 = FUN_8c109a22(v0_1, v0_2, (((int)stk + 0) + 0x4));
    *(unsigned int *)0x8C3716A4 = v0_2;
    if (((int)v0_2 >= 0)) goto L_8C107AD4;
    close_file_handle(v0_3);
    v0_0 = (0xFFFFFF05);
    goto L_8C107AF4;
    L_8C107A80:;
    v0_0 = (0xFFFFFF07);
    goto L_8C107AF4;
    L_8C107AD4:;
    *(unsigned int *)((v0_3 + 0x4)) = v0_0;
    *(unsigned int *)((v0_3 + 0x34)) = (*(int *)(((int)stk + 44)));
    v0_2 = *(int *)(((int)stk + 16));
    *(unsigned int *)((v0_3 + 0x38)) = v0_2;
    (((struct o40_uint *)(v0_3))->v) = v0_2;
    *(unsigned int *)((v0_3 + 0x28)) = v0_1;
    *(unsigned short *)((v0_3 + 0x2)) = (*(short *)(((int)stk + 12)));
    *(unsigned char *)((v0_3 + 0x1)) = (*(signed char *)(((int)stk + 14)));
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x0)) = v0_3;
    v0_0 = (v0_0);
    goto L_8C107AF4;
}

int FUN_8c0ebbdc(int a4, int a5, int a6, int a7)
{
    int stk[16];
    register int t0;
    register int t1;
    register int t60;
    register int t4;
    register int t9;
    register int t10;
    register int t14;
    register int t16;
    register int t24;
    register int t26;
    register int t31;
    register int t32;
    register int t41;
    register int t43;

    *(unsigned int *)(((int)stk + 32)) = a5;
    t0 = (((struct o4EC_int *)(((0x24F4 + a4) + 0x9F8)))->v);
    t1 = FUN_8c10314a(a4, t0, (((int)stk + 12) + 0x18), a7);
    t60 = t1;
    if (t1 == 0) {
        *(int *)((int)stk + 8) = (((int)stk + 12) + 0x10);
        *(int *)((int)stk + 4) = (((int)stk + 8) + 0x8);
        *(int *)((int)stk + 0) = (((int)stk + 4) + 0x10);
        FUN_8c1032f4(a4, t0, (((int)stk + 0) + 0xC), (((int)stk + 0) + 0x18), (((int)stk + 4) + 0x10), (((int)stk + 8) + 0x8), (((int)stk + 12) + 0x10));
        t4 = FUN_8c0ebcec((((int)stk + 12) + 0x18), (*(int *)(((int)stk + 28))), (((int)stk + 12) + 0x8), (((int)stk + 12) + 0x4));
        if (t4 != 0) {
            t60 = (FUN_8c0eab2e(a4, t4));
        } else {
            t9 = *(int *)(((int)stk + 40));
            t10 = *(int *)(((int)stk + 36));
            if ((int)t9 >= (int)0x28000) {
                *(unsigned int *)((a6 + 0x0)) = t9;
                *(unsigned int *)(((*(int *)(((int)stk + 32))) + 0x0)) = t10;
                t14 = (*(int *)(((int)stk + 16)));
                *(int *)((int)stk + 8) = t14;
                t16 = (*(int *)(((int)stk + 20)));
                *(int *)((int)stk + 4) = t16;
                FUN_8c103344(a4, t0, (*(int *)(((int)stk + 12))), (*(int *)(((int)stk + 24))), t16, t14);
                t60 = 0x0;
            } else {
                if ((*(int *)(((int)stk + 16))) != 0) {
                    *(unsigned int *)((a6 + 0x0)) = ((*(int *)(((int)stk + 16))) - t10);
                    *(unsigned int *)(((*(int *)(((int)stk + 32))) + 0x0)) = t10;
                    t24 = (*(int *)(((int)stk + 16)));
                    *(int *)((int)stk + 8) = t24;
                    t26 = (*(int *)(((int)stk + 20)));
                    *(int *)((int)stk + 4) = t26;
                    FUN_8c103344(a4, t0, (*(int *)(((int)stk + 12))), (*(int *)(((int)stk + 24))), t26, t24);
                    t60 = 0x0;
                } else {
                    t31 = (*(int *)(((int)stk + 20)));
                    *(int *)((int)stk + 8) = t31;
                    t32 = FUN_8c0ebdf0(a4, (((int)stk + 8) + 0x1C), (((int)stk + 8) + 0x4), (((int)stk + 8) + 0x10), t31);
                    t60 = t32;
                    if (t32 != 0) {
                    } else {
                        if ((*(int *)(((int)stk + 12))) != 0) {
                            *(unsigned int *)((a6 + 0x0)) = ((*(int *)(((int)stk + 12))) - t10);
                        } else {
                            *(unsigned int *)((a6 + 0x0)) = 0x0;
                        }
                        *(unsigned int *)(((*(int *)(((int)stk + 32))) + 0x0)) = t10;
                        t41 = (*(int *)(((int)stk + 16)));
                        *(int *)((int)stk + 8) = t41;
                        t43 = (*(int *)(((int)stk + 20)));
                        *(int *)((int)stk + 4) = t43;
                        FUN_8c103344(a4, t0, (*(int *)(((int)stk + 12))), (*(int *)(((int)stk + 24))), t43, t41);
                        t60 = 0x0;
                    }
                }
            }
        }
    }
    return t60;
}
