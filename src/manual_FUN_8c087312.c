struct o0_uint { unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_8c014eaa(int, int, int, int, int, int, int, int, int, int, int);
int FUN_8c019cf8(int, int);
int FUN_8c019fea(int, int, int, int, int, int, int, int, int, int, int, int);
int FUN_8c086bbe(int, float, float, float);
int FUN_8c086e80(int);
int FUN_8c087160(int);
int FUN_8c087312(int a4, float f4, float f5, float f6);

int FUN_8c087312(int a4, float f4, float f5, float f6)
{
    int stk[26];
    register int t0;
    register int t27;

    t0 = FUN_8c086bbe(a4, f4, f5, f6);
    t27 = t0;
    if (t0 != 0) {
        if ((*(signed char *)((a4 + 0x9E))) != 0) {
            t27 = (FUN_8c087160(a4));
        } else {
            if ((unsigned char)(*(signed char *)((a4 + 0x9F))) == 1) {
                (((struct o0_uint *)0x8C3127F8)->v) = 0x8C086CFE;
            } else {
                if ((unsigned char)(*(signed char *)((a4 + 0x9F))) == 2) {
                    (((struct o0_uint *)0x8C3127F8)->v) = 0x8C086CC0;
                } else {
                    (((struct o0_uint *)0x8C3127F8)->v) = 0x8C086C6E;
                }
            }
            (((struct oC_uint *)0x8C3127F8)->v) = (*(int *)(((int)_builtin_get_gbr() + 60)));
            (((struct o8_uint *)0x8C3127F8)->v) = (0x8C + a4);
            FUN_8c019cf8(((int)stk + 0), (*(int *)(((int)_builtin_get_gbr() + 76))));
            FUN_8c019fea(((int)stk + 0), ((int)stk + 0), (*(int *)(((int)_builtin_get_gbr() + 72))), 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28));
            FUN_8c014eaa(0x8C312808, ((int)stk + 0), (a4 + 0x7C), 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
            t27 = (FUN_8c086e80(a4));
        }
    }
    return t27;
}

