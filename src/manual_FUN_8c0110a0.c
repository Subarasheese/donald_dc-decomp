struct o0_int { int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o114_uint { char p[0x114]; unsigned int v; };
struct o118_uint { char p[0x118]; unsigned int v; };
int FUN_8c010b9c(void);
int FUN_8c010ecc(void);
int FUN_8c010f34(void);
int FUN_8c020624(int);
int FUN_8c020730(int);
int FUN_8c020758(int);
int FUN_8c020778(void);
int FUN_8c020c08(int, int, int);
int FUN_8c0cf070(void);
int FUN_8c0d06a2(int);
int FUN_8c0d0770(int);
int FUN_8c0d7734(int);
int FUN_8c0d8a9c(void);
int FUN_8c0d8af8(void);
int FUN_8c0d936e(int, int, int, int, int);
int FUN_8c0d99aa(int, int);
int _ray2_slow_strcmp1(int, int);
int kmBeginPass(int);
int kmBeginScene(int);
int kmEndPass(int);
int kmEndScene(int);
int kmRender(int);
extern int syBtExit();
int thunk_FUN_8c0e4890(void);
int FUN_8c0110a0(int a4, int a5, int a6, int a7);

int FUN_8c0110a0(int a4, int a5, int a6, int a7)
{
    int stk[74];
    register int t6;
    register int t22;
    register int t27;
    register int t30;
    int t38;
    register int t42;
    int t43;
    register int t44;
    register int t47;
    register int t48;
    register int t49;
    register int t54;
    register int t55;
    register int t61;
    register int t62;
    register int t66;
    register int t69;
    register int t70;
    register int t13;
    register int t74;

    FUN_8c020c08((0x100 + ((int)stk + 4)), 0x0, 0x24);
    *(unsigned int *)(((int)stk + 260)) = 0x1;
    *(unsigned int *)(((int)stk + 288)) = 0x0;
    *(unsigned int *)(((int)stk + 264)) = 0x384000;
    *(unsigned int *)(((int)stk + 268)) = 0x140;
    *(unsigned int *)(((int)stk + 272)) = 0xF0;
    *(unsigned int *)(((int)stk + 276)) = 0x3;
    *(int *)((int)stk + 0) = 0x3;
    (((struct o118_uint *)(((int)stk + 4)))->v) = (FUN_8c0d936e((*(int *)(((int)stk + 260))), (*(int *)(((int)stk + 264))), (*(int *)(((int)stk + 268))), (*(int *)(((int)stk + 272))), 0x3));
    t6 = FUN_8c020778();
    if (t6 != 0) {
        if ((*(int *)0x8C0CCD50) != 0) {
            t13 = (FUN_8c020730((*(int *)(((int)stk + 284)))));
        } else {
            t13 = (FUN_8c020624((*(int *)(((int)stk + 284)))));
        }
        *(unsigned int *)(((int)stk + 280)) = t13;
    } else {
        (((struct o114_uint *)(((int)stk + 4)))->v) = (FUN_8c0d06a2((*(int *)(((int)stk + 284)))));
    }
    if ((*(int *)(((int)stk + 280))) == 0) {
        for (;;) {
        }
    }
    t22 = FUN_8c0d7734((0x100 + ((int)stk + 4)));
    if (t22 == 0) {
        for (;;) {
        }
    }
    FUN_8c0d99aa(t22, 0x1);
    t27 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t22 + 0x0))) + 0x28)))))(t22, ((((struct o0_int *)0x8C0C3DB0)->v)), a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    t30 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t22 + 0x0))) + 0x18)))))(t22, a4, a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    for (;;) {
        FUN_8c0d8a9c();
        kmBeginScene(0x8C12EAAC);
        kmBeginPass(0x8C12EA4C);
        thunk_FUN_8c0e4890();
        FUN_8c0d8af8();
        t38 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t22 + 0x0))) + 0x20)))))(t22, a5, a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
        kmEndPass(0x8C12EA4C);
        kmRender(0x0);
        kmEndScene(0x8C12EAAC);
        t42 = FUN_8c010b9c();
        if ((unsigned char)t42 != 0) {
            t43 = FUN_8c0cf070();
            if ((t43 != 6) && (t43 != 7)) {
            } else {
                t44 = ((int (*)(int))(syBtExit))(t43);
            }
            t47 = FUN_8c010f34();
            if (t47 != 0) {
                t48 = _ray2_slow_strcmp1(a4, 0x8C0BCC70);
                if (t48 == 0) {
                    t49 = ((int (*)(void))(syBtExit))();
                }
            }
            t54 = FUN_8c010f34();
            if (t54 != 0) {
                t55 = _ray2_slow_strcmp1(a4, 0x8C0BCC70);
                if (t55 != 0) {
                    *(unsigned int *)0x8C0C3E64 = 0x1;
                    (((struct o10_uint *)0x8C0C3DB0)->v) = 0x1;
                }
            }
            t61 = FUN_8c010ecc();
            if (t61 != 0) {
                t62 = _ray2_slow_strcmp1(a4, 0x8C0BCC70);
                if (t62 == 0) {
                    if ((t38 != 3) && (t38 != 4)) continue;
                    break;
                }
                break;
            }
            if ((t38 != 3) && (t38 != 4)) continue;
            break;
        }
        if ((t38 != 3) && (t38 != 4)) continue;
        break;
    }
    t66 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t22 + 0x0))) + 0x1C)))))(t22, a5, a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    t69 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t22 + 0x0))) + 0x14)))))(t22, a5, a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    t70 = FUN_8c020778();
    if (t70 != 0) {
        t74 = (FUN_8c020758((0x114 + ((int)stk + 4))));
    } else {
        t74 = (FUN_8c0d0770((*(int *)(((int)stk + 280)))));
    }
    return t74;
}

