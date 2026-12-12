struct o40_short { char p[0x40]; short v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o42_short { char p[0x42]; short v; };
struct o44_int { char p[0x44]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_ushort { char p[0x50]; unsigned short v; };
struct o52_ushort { char p[0x52]; unsigned short v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_int { char p[0x58]; int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o60_int { char p[0x60]; int v; };
int FUN_8c0503d6(int);
int FUN_8c063820(int, int);
int strncpy(int, int, int);
int FUN_8c0756c0(int a4, int a5);

int FUN_8c0756c0(int a4, int a5)
{
    int stk[64];
    register int t18;
    register int t29;

    *(unsigned int *)((a5 + 0x0)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)((a5 + 0x4)) = (*(int *)((a4 + 0x4)));
    *(unsigned int *)((a5 + 0x8)) = (*(int *)((a4 + 0x8)));
    *(unsigned char *)((a5 + 0xC)) = (*(signed char *)((a4 + 0x14)));
    *(unsigned int *)((a5 + 0x10)) = 0x1;
    *(unsigned int *)((a5 + 0x14)) = (*(int *)((a4 + 0x18)));
    *(unsigned int *)((a5 + 0x18)) = (*(int *)((a4 + 0x1C)));
    *(unsigned int *)((a5 + 0x1C)) = (*(int *)((a4 + 0x20)));
    *(unsigned int *)((a5 + 0x20)) = (*(int *)((a4 + 0x24)));
    *(unsigned int *)((a5 + 0x24)) = (*(int *)((a4 + 0x28)));
    *(unsigned int *)((a5 + 0x28)) = (*(int *)((a4 + 0x2C)));
    *(unsigned int *)((a5 + 0x2C)) = (*(int *)((a4 + 0x30)));
    (((struct o4C_uint *)(a5))->v) = (*(int *)((a4 + 0x3C)));
    (((struct o52_ushort *)(a5))->v) = ((((struct o42_short *)(a4))->v));
    (((struct o50_ushort *)(a5))->v) = ((((struct o40_short *)(a4))->v));
    (((struct o4C_uint *)(a5))->v) = (*(int *)((a4 + 0x3C)));
    (((struct o54_uint *)(a5))->v) = ((((struct o44_int *)(a4))->v));
    if ((*(int *)((a4 + 0x8))) == 0) {
        FUN_8c063820((a4 + 0x48), ((int)stk + 0));
        t18 = FUN_8c0503d6(((int)stk + 0));
        *(unsigned int *)((a5 + 0x30)) = t18;
        t29 = 0x0;
        if (t18 == 0) {
        } else {
            *(unsigned int *)((a5 + 0x34)) = (*(int *)((a4 + 0x10)));
            *(unsigned int *)((a5 + 0x3C)) = (*(int *)((a4 + 0xC)));
            t29 = 0x1;
        }
    } else {
        strncpy((a5 + 0x30), (a4 + 0x48), 0xD);
        (((struct o40_uint *)(a5))->v) = ((((struct o58_int *)(a4))->v));
        (((struct o44_uint *)(a5))->v) = ((((struct o5C_int *)(a4))->v));
        (((struct o48_uint *)(a5))->v) = ((((struct o60_int *)(a4))->v));
        t29 = 0x1;
    }
    return t29;
}

