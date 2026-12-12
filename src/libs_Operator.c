/* Library code: C that behaves like this game's own bytes. */
int FUN_8c05e5f4(int, int, int);
int FUN_8c05e612(int, int, int);
int FUN_8c05e6ea(int, int);
int fn_p_stOperatorGetPerso(int, int, int, int);
int FUN_8c06ff7e(int, int, int, int);
int FUN_8c0700d0(int, int, int, int, int, int);
int FUN_8c070104(int, int, int, int, int, int);
int FUN_8c070138(int, int, float);
int FUN_8c07015a(int, int, float);
int FUN_8c0722c2(int, int);
int FUN_8c074120(int);
struct o4_float { char p[0x4]; float v; };
struct o8_float { char p[0x8]; float v; };


int fn_p_stOperatorGetPerso(int p_SuperObjPerso, int p_stTree, int hSuperObjPersoFound, int a7)
{
    int stk[7];
    register int t0;
    register int t2;

    *(unsigned int *)(((int)stk + 0)) = p_stTree;
    *(unsigned int *)(((int)stk + 4)) = hSuperObjPersoFound;
    t0 = *(int *)(((int)stk + 0));
    t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((t0 + 0x4)))))(p_SuperObjPerso, t0, (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = (*(int *)(((*(int *)(((*(int *)(((int)stk + 8))) + 0x4))) + 0xC)));
    return t2;
}
