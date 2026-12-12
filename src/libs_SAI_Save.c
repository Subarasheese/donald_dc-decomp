/* Library code: C that behaves like this game's own bytes. */
#include "src/SAI/SAI_globals.h"

int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c0199c4(int);
int FUN_8c064e90(int);
int SAI_dc_fn_lWriteSaveBuffer(int, int, int, int);
int SAI_dc_fn_lReadSaveBuffer(int, int, int, int);


int SAI_fn_ucSaveAllGameTableValues(int a4, int a5, int a6)
{
    int stk[2];
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t10;
    register int t11;
    register int t12;

    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned short *)(((int)stk + 0)) = a6;
    t4 = ((SAI_tdstInternalStructure *)a4)->p_stFirstEntry;
    if (t4 != 0) {
        t1 = a4;
        t2 = a5;
        t3 = a6;
        for (;;) {
            if (((unsigned short)(((SAI_tdstListEntry *)t4)->eFlags) & (unsigned short)(*(short *)(((int)stk + 0)))) != 0) {
                t2 = ((int)stk + 0);
                t2 = (t2 + 0x4);
                t1 = t4;
                fn_ucSaveGameTableValue(t1, t2);
            } else {
                t10 = t1;
                t11 = t2;
                t12 = t3;
            }
            t4 = (((SAI_tdstListEntry *)t4)->p_stNextEntry);
            t1 = t10;
            t2 = t11;
            t3 = t12;
            if (t4 == 0) {
                break;
            }
        }
    }
    return 0x1;
}


int SAI_fn_ucLoadAllGameTableValues(int a4, int a5, int a6)
{
    int stk[3];
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t11;
    register int t12;
    register int t13;

    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned short *)(((int)stk + 0)) = a6;
    t5 = ((SAI_tdstInternalStructure *)a4)->p_stFirstEntry;
    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((int)stk + 8)));
    if (t5 != 0) {
        t2 = a4;
        t3 = a5;
        t4 = a6;
        for (;;) {
            if (((unsigned short)(((SAI_tdstListEntry *)t5)->eFlags) & (unsigned short)(*(short *)(((int)stk + 0)))) != 0) {
                t3 = ((int)stk + 0);
                t3 = (t3 + 0x8);
                t2 = t5;
                fn_ucLoadGameTableValue(t2, t3);
            } else {
                t11 = t2;
                t12 = t3;
                t13 = t4;
            }
            t5 = (((SAI_tdstListEntry *)t5)->p_stNextEntry);
            t2 = t11;
            t3 = t12;
            t4 = t13;
            if (t5 == 0) {
                break;
            }
        }
    }
    if (((*(int *)(((int)stk + 8))) - (*(int *)(((int)stk + 4)))) == 1) {
        return 0x0;
    }
    return 0x1;
}


int SAI_dc_fn_lWriteSaveBuffer(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if ((int)(a5 * a6) > 0) {
        t0 = a4;
        t1 = 0x0;
        for (;;) {
            t2 = *(int *)((a7 + 0x0));
            t1 = (t1 + 0x1);
            *(unsigned int *)((a7 + 0x0)) = (t2 + 0x1);
            t3 = *(signed char *)((t0 + 0x0));
            t0 = (t0 + 0x1);
            *(unsigned char *)((((t2 + 0x1) - 0x1) + 0x0)) = t3;
            if ((int)t1 >= (int)(a5 * a6)) {
                break;
            }
        }
    }
    return (a5 * a6);
}


int SAI_dc_fn_lReadSaveBuffer(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    if ((int)(a5 * a6) > 0) {
        t0 = 0x0;
        t1 = a4;
        for (;;) {
            t2 = *(int *)((a7 + 0x0));
            t0 = (t0 + 0x1);
            *(unsigned int *)((a7 + 0x0)) = (t2 + 0x1);
            *(unsigned char *)((t1 + 0x0)) = (*(signed char *)((((t2 + 0x1) - 1) + 0x0)));
            t1 = (t1 + 0x1);
            if ((int)t0 >= (int)(a5 * a6)) {
                break;
            }
        }
    }
    return (a5 * a6);
}
