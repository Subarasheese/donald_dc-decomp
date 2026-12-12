struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
int FUN_8c01f02e(void);
int FUN_8c020624(int);
int FUN_8c020730(int);
int FUN_8c05e04c(int a4);

int FUN_8c05e04c(int a4)
{
    register int t19;
    register int t3;

    if ((*(int *)0x8C0CCD50) != 0) {
        t3 = (FUN_8c020730(0x14));
    } else {
        t3 = (FUN_8c020624(0x14));
    }
    *(unsigned int *)((t3 + 0x0)) = 0x0;
    *(unsigned int *)((t3 + 0x4)) = 0x0;
    *(unsigned int *)((t3 + 0x8)) = 0x0;
    *(unsigned int *)((t3 + 0xC)) = (FUN_8c01f02e());
    *(unsigned int *)((t3 + 0x10)) = a4;
    if ((*(int *)((t3 + 0x0))) != 0) {
        *(unsigned int *)(((*(int *)((t3 + 0x0))) + 0x4)) = (*(int *)((t3 + 0x4)));
    }
    if ((*(int *)((t3 + 0x4))) != 0) {
        *(unsigned int *)(((*(int *)((t3 + 0x4))) + 0x0)) = (*(int *)((t3 + 0x0)));
    }
    if ((*(int *)((t3 + 0x8))) != 0) {
        t19 = *(int *)((t3 + 0x8));
        *(unsigned int *)((t19 + 0x8)) = ((*(int *)((t19 + 0x8))) - 1);
        if ((*(int *)(((*(int *)((t3 + 0x8))) + 0x0))) == t3) {
            *(unsigned int *)(((*(int *)((t3 + 0x8))) + 0x0)) = (*(int *)((t3 + 0x0)));
        }
        if ((*(int *)(((*(int *)((t3 + 0x8))) + 0x4))) == t3) {
            *(unsigned int *)(((*(int *)((t3 + 0x8))) + 0x4)) = (*(int *)((t3 + 0x4)));
        }
    }
    *(unsigned int *)((t3 + 0x0)) = 0x0;
    *(unsigned int *)((t3 + 0x4)) = 0x0;
    *(unsigned int *)((t3 + 0x8)) = 0x0;
    *(unsigned int *)((t3 + 0x0)) = 0x0;
    *(unsigned int *)((t3 + 0x4)) = ((((struct o4_int *)0x8C305DF8)->v));
    *(unsigned int *)((t3 + 0x8)) = 0x8C305DF8;
    if (((((struct o0_int *)0x8C305DF8)->v)) == 0) {
        (((struct o0_uint *)0x8C305DF8)->v) = t3;
    } else {
        *(unsigned int *)((((((struct o4_int *)0x8C305DF8)->v)) + 0x0)) = t3;
    }
    (((struct o4_uint *)0x8C305DF8)->v) = t3;
    (((struct o8_uint *)0x8C305DF8)->v) = (((((struct o8_int *)0x8C305DF8)->v)) + 0x1);
    *(unsigned char *)(((*(int *)((a4 + 0x24))) + 0x4)) = 0x1;
    return 0x1;
}

