/* Library code: C that behaves like this game's own bytes. */
int FUN_8c02831c(int, int);
int FUN_8c028364(int, int);
int FUN_8c02854c(int, int);
int FUN_8c029220(int, int, int, int);
int FUN_8c0439e0(int, int, int);
int FUN_8c044f2a(int, int);
int FUN_8c047cee(int);
int FUN_8c047dbc(int, int);
int FUN_8c047ef0(int);
int FUN_8c047ef8(int);
int FUN_8c047f00(int);
int FUN_8c047f10(int);
int FUN_8c047f18(int);
int FUN_8c04a8b8(int);
int FUN_8c04bc7e(int);
int FUN_8c050954(int);
int FUN_8c050bca(int);
int FUN_8c050bee(int);
int FUN_8c055188(int, int);
int FUN_8c055200(int, int);
int FUN_8c055420(int);
int FUN_8c055446(int);
int FUN_8c0596ec(int, int, int, int, int);
int FUN_8c059760(int, int, int, int, int, int);
int FUN_8c05993e(int, int, int, int);
int FUN_8c059b5c(int, int, int, int);
int FUN_8c059b9a(int, int);
int FUN_8c05bc8a(int);
int FUN_8c05bc94(int);
int FUN_8c05bc9e(int);
int FUN_8c05bca8(int);
int FUN_8c05cd40(void);
int FUN_8c05cd4c(void);
int FUN_8c05d6f2(int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int fn_p_stOperatorGetPerso(int, int, int, int);
int FUN_8c071d06(int, int);
int FUN_8c0721b8(int);
int FUN_8c0729f6(int, int, int, int);
int FUN_8c072ff8(int);
int FUN_8c073654(int, int);
int FUN_8c0736c0(int, int);
int FUN_8c073716(int, int);
int FUN_8c073cf2(int, int, int);
int FUN_8c073d40(int, int, int, int);
int FUN_8c074080(int, int);
int FUN_8c084020(int);
int FUN_8c084204(int);
int FUN_8c087f46(int);
int FUN_8c092bf2(int);
int FUN_8c09d954(int, int);
int FUN_8c0a1746(int);
int thunk_FUN_8c0967a8(int, int, int);
int thunk_FUN_8c09999e(int, int, int);
struct o220_int { char p[0x220]; int v; };
struct o2A8_int { char p[0x2A8]; int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o8_float { char p[0x8]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oEC_int { char p[0xEC]; int v; };


int fn_p_st_HandledCondition(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t0;
    register int t2;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = *(int *)(((int)stk + 0));
    t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t0 + 0x4)))))(a4, t0, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = ((((*(int *)(((*(int *)(((*(int *)(((int)stk + 8))) + 0x4))) + 0x14))) == (*(int *)0x8C157E20))) ? 1 : 0);
    return t2;
}
