/* Straight-line functions with calls and guards (batch gen_n): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
int FUN_0c187a88(int, int, int);
int FUN_8c0470c0(int);
int FUN_8c07ae48(int, int);
int FUN_8c0d6700(int, int);
int FUN_8c0eab2e(int, int, int, int);
int FUN_8c0ecd0e(int);
int FUN_8c0ed058(void);
int FUN_8c0face0(int, int);
int _lsft(int, int);
int _mult(int, int, int);
int _setsbit(int, int, int);
int kmCreateTextureSurface(int, int, int, int);
int kmLoadTexture(int, int);
int _mult64(int a4, int a5, int a6, int a7);
int FUN_8c0478c2(int a4);
int FUN_8c0eccb4(int a4, int a5, int a6, int a7);

int _mult64(int a4, int a5, int a6, int a7)
{
    int stk[6];

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a7;
    *(unsigned short *)((a4 + 0x0)) = (a6 + (*(short *)((a4 + 0x0))));
    _mult((*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x8));
    if (((unsigned char)(*(signed char *)(((((int)stk + 0) + 0x8) + 0x0))) & 128) != 0) {
        *(unsigned short *)((a4 + 0x0)) = ((*(short *)((a4 + 0x0))) + 0x1);
    } else {
        _lsft((((int)stk + 0) + 0x8), 0x10);
    }
    _setsbit((((int)stk + 0) + 0x8), 0x10, 0x42);
    *(unsigned char *)(((((int)stk + 0) + 0x8) + 0x8)) = ((*(signed char *)(((((int)stk + 0) + 0x8) + 0x8))) & 0xE0);
    return (FUN_0c187a88((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x8), 0x9));
}

int FUN_8c0478c2(int a4)
{
    register int t0;

    t0 = FUN_8c0470c0(a4);
    kmCreateTextureSurface(0x8C23F6EC, 0x200, 0x200, 0x102);
    kmLoadTexture(0x8C23F6EC, (t0 + 0x20));
    *(unsigned int *)0x8C23F70C = 0x90;
    FUN_8c0face0(0x1102, 0x8C23F70C);
    (((struct o28_uint *)0x8C23F75C)->v) = 0x1;
    (((struct o0_uint *)0x8C23F75C)->v) = 0x8;
    (((struct o4_uint *)0x8C23F75C)->v) = 0xA;
    (((struct o18_uint *)0x8C23F75C)->v) = 0x1;
    (((struct o3C_uint *)0x8C23F75C)->v) = 0x8C23F6EC;
    return FUN_8c0d6700(0x8C23F79C, 0x8C23F70C);
}

