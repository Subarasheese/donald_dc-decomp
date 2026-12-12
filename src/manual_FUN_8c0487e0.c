struct oA0_int { char p[0xA0]; int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oC0_int { char p[0xC0]; int v; };
int FUN_8c012acc(int);
int FUN_8c061c58(int);
int FUN_8c074600(void);
int FUN_8c0746b8(void);
int FUN_8c0d0770(int);
int snd_GetSoundEntry(int);
int FUN_8c0487e0(int a4);

int FUN_8c0487e0(int a4)
{
    register int t1;
    register int t8;
    register int t10;

    t1 = (((struct oC0_int *)((*(int *)0x8C0CE2A8)))->v);
    FUN_8c012acc(a4);
    FUN_8c074600();
    FUN_8c061c58(0x0);
    FUN_8c0746b8();
    t8 = (((struct oA4_int *)((*(int *)0x8C0CE2A8)))->v);
    if ((unsigned int)0x0 < (unsigned int)((((struct oA0_int *)((*(int *)0x8C0CE2A8)))->v))) {
        t10 = 0x0;
        for (;;) {
            *(unsigned int *)(((*(int *)((t8 + ((t10 << 1) << 2)))) + 0x0)) = (snd_GetSoundEntry((*(int *)((t8 + (((t10 << 1) + 0x1) << 2))))));
            t10 = (t10 + 0x1);
            if ((unsigned int)t10 >= (unsigned int)((((struct oA0_int *)((*(int *)0x8C0CE2A8)))->v))) {
                break;
            }
        }
    }
    return FUN_8c0d0770(t1);
}

