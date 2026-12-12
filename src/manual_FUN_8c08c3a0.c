struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c08c300(void);
int gdFsDaGetInfo(int, int);
int FUN_8c08c3a0(int a4);

int FUN_8c08c3a0(int a4)
{
    if (((((struct o4_int *)0x8C0D30DC)->v)) == 1) {
        FUN_8c08c300();
        (((struct o4_uint *)0x8C0D30DC)->v) = 0x0;
    }
    (((struct oC_uint *)0x8C31308C)->v) = (gdFsDaGetInfo(((*(int *)((a4 + 0x0))) + 0x96), ((int)((*(int *)((a4 + 0x4))) + 0x7FF) >> 11)));
    (((struct o14_uint *)0x8C31308C)->v) = (*(int *)((a4 + 0x4)));
    (((struct o10_uint *)0x8C31308C)->v) = 0x0;
    (((struct o0_uint *)0x8C31308C)->v) = (*(int *)0x8C0C2D34);
    (((struct o8_uint *)0x8C31308C)->v) = 0x0;
    (((struct o4_uint *)0x8C31308C)->v) = 0x0;
    if (((((struct oC_int *)0x8C31308C)->v)) == 0) {
        ERM_fn_vUpdateLastError(0x4, (*(signed char *)0x8C0C41CC), 0x0, 0x9, 0xFFFFFFFF, 0xFF, 0xFF, 0x0, 0x8C0C2D38, 0x9D);
    }
    (((struct o0_uint *)0x8C0D30DC)->v) = 0x3;
    return 0x8C312868;
}

