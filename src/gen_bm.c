/* Straight-line functions with calls and guards (batch gen_bm): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o54_uint { char p[0x54]; unsigned int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o838_int { char p[0x838]; int v; };
int FUN_0c187a88(int, int, int);
int FUN_8c01f468(int, int);
int FUN_8c020c08(int, int, int);
int FUN_8c03bdd6(int);
int FUN_8c058840(void);
int FUN_8c063820(int, int);
int FUN_8c075d88(void);
int FUN_8c075d94(void);
int FUN_8c075d98(void);
int FUN_8c0763c0(int);
int FUN_8c0763c8(int, int, int);
int FUN_8c076766(int, int);
int FUN_8c09f660(void);
int thunk_FUN_8c01694c(int);
int FUN_8c073fb6(int a4);
int FUN_8c01f59e(int a4, int a5);

int FUN_8c01f59e(int a4, int a5)
{
    register int t2;

    FUN_8c075d88();
    FUN_8c075d98();
    t2 = *(int *)0x8C0CCB54;
    FUN_8c020c08(((*(int *)0x8C15D978) + (t2 * 0x74)), 0x0, 0x74);
    (((struct o60_uint *)(((*(int *)0x8C15D978) + (t2 * 0x74))))->v) = 0x0;
    (((struct o68_uint *)(((*(int *)0x8C15D978) + (t2 * 0x74))))->v) = 0x0;
    (((struct o6C_uint *)(((*(int *)0x8C15D978) + (t2 * 0x74))))->v) = 0x0;
    (((struct o70_uint *)(((*(int *)0x8C15D978) + (t2 * 0x74))))->v) = 0x0;
    (((struct o64_uint *)(((*(int *)0x8C15D978) + (t2 * 0x74))))->v) = 0x7F;
    if (a5 != 0) {
        (((struct o54_uint *)(((*(int *)0x8C15D978) + (t2 * 0x74))))->v) = a5;
    } else {
        (((struct o54_uint *)(((*(int *)0x8C15D978) + (t2 * 0x74))))->v) = 0x0;
    }
    *(unsigned int *)0x8C0CCB54 = ((*(int *)0x8C0CCB54) + 0x1);
    FUN_8c01f468(((*(int *)0x8C15D978) + (t2 * 0x74)), a4);
    FUN_0c187a88((((t2 * 0x74) + (*(int *)0x8C15D978)) + 0x34), 0x8C0CCBC0, 0x20);
    FUN_8c075d94();
    return t2;
}
