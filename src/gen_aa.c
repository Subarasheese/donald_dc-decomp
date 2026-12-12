/* Straight-line functions with calls and guards (batch gen_aa): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
int FUN_8c0e5690(int);
int FUN_8c0e593e(int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int FUN_8c0e56d4(int a4, int a5);
int FUN_8c0e57a8(int a4, int a5);
void FUN_8c104588(int a4, int a5);

int FUN_8c0e56d4(int a4, int a5)
{
    register int t0;

    t0 = FUN_8c0e593e(a4);
    if (t0 != 0) {
        return FUN_8c0e5690(0xFFFFFFF2);
    }
    *(unsigned int *)((a5 + 0x0)) = (*(int *)((a4 + 0x4)));
    return 0x0;
}

int FUN_8c0e57a8(int a4, int a5)
{
    register int t0;

    t0 = FUN_8c0e593e(a4);
    if (t0 != 0) {
        return FUN_8c0e5690(0xFFFFFFF2);
    }
    *(unsigned int *)((a5 + 0x0)) = (*(int *)((a4 + 0x1C)));
    return 0x0;
}

void FUN_8c104588(int a4, int a5)
{
    register int t1;

    if (((((struct o0_int *)0x8C120364)->v)) == 0) {
        t1 = _builtin_get_imask();
        _builtin_set_imask(0xF);
        (((struct o4_uint *)0x8C120364)->v) = t1;
    }
    (((struct o0_uint *)0x8C120364)->v) = (((((struct o0_int *)0x8C120364)->v)) + 0x1);
}
