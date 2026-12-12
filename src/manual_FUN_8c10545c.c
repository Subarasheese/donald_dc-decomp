struct o4C_uint { char p[0x4C]; unsigned int v; };
int FUN_8c104588(void);
int FUN_8c1045b0(void);
int FUN_8c104af0(int, int);
int FUN_8c104b04(int);
int FUN_8c1054c2(int, int, int, int);
int FUN_8c10545c(int a4, int a5, int a6, int a7);

int FUN_8c10545c(int a4, int a5, int a6, int a7)
{
    register int t3;
    register int t8;
    register int t2;

    FUN_8c1054c2(a4, a5, a6, a7);
    FUN_8c104588();
    t3 = 0x0;
    for (;;) {
        if ((int)t3 >= (int)(*(signed char *)((a4 + 0x3)))) {
            break;
        }
        t2 = t3;
        t2 = (t2 << 2);
        t2 = (t2 + (a4 + 0x18));
        t2 = (*(int *)((t2 + 0x0)));
        t8 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t2 + 0x0))) + 0x14)))))(t2, a5, a6, a7);
        t3 = (t3 + 0x1);
    }
    FUN_8c104af0((*(int *)((a4 + 0x4))), a5);
    *(unsigned int *)((a4 + 0x14)) = a5;
    FUN_8c104b04((*(int *)((a4 + 0x4))));
    *(unsigned char *)((a4 + 0x1)) = 0x1;
    *(unsigned char *)((a4 + 0x2)) = 0x3;
    (((struct o4C_uint *)(a4))->v) = 0x0;
    return FUN_8c1045b0();
}

