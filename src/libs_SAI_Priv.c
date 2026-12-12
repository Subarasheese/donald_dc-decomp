/* Library code: C that behaves like this game's own bytes. */
#include "src/SAI/SAI_globals.h"

struct o8_float { char p[0x8]; float v; };
int FUN_0c187a88(int, int, int, int);
int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c0199c4(int);
int FUN_8c064e90(int);
int FUN_8c0686b8(int, int, int);
int SAI_fn_hCreateAListEntry(void);
int SAI_fn_bRestoreAnElementFromList(int, int, int, int);
int SAI_fn_ucComputeBitPosition(int);


int fn_hSearchAnElementInList(int a4, int a5, int a6)
{
    register int t1;
    int t3;

    t1 = *(int *)((a4 + 0x0));
    if (t1 != 0) {
        for (;;) {
            if (((*(int *)((t1 + 0x4))) == a5) && (t3 = ((SAI_tdstListEntry *)t1)->eFlags, ((unsigned short)t3 & SAI_C_UserFlags) == (unsigned short)a6)) {
                break;
            }
            t1 = (*(int *)((t1 + 0x0)));
            if (t1 == 0) {
                return 0x0;
            }
        }
        return t1;
    }
    return 0x0;
}


int SAI_fn_ucComputeBitPosition(int a4)
{
    register int t1;
    register int t2;

    t1 = a4;
    t2 = 0x0;
    for (;;) {
        if (((unsigned char)t1 & 0x1) != 0) {
            break;
        }
        t2 = (t2 + 0x1);
        t1 = (unsigned char)t1;
        t1 = ((unsigned int)t1 >> 1);
        if ((int)((unsigned char)t2) >= (int)0x8) {
            return 0xA;
        }
    }
    return t2;
}


int SAI_fn_vIsolateAllListEntryByMemoryLevel(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = ((SAI_tdstInternalStructure *)a4)->p_stFirstEntry;
    if (t0 != 0) {
        t1 = t0;
        t0 = 0x0;
        for (;;) {
            if ((unsigned char)(((SAI_tdstListEntry *)t1)->ucMemoryLevel) == (unsigned char)a5) {
                if (t0 != 0) {
                    ((SAI_tdstListEntry *)t0)->p_stNextEntry = (((SAI_tdstListEntry *)t1)->p_stNextEntry);
                } else {
                    ((SAI_tdstInternalStructure *)a4)->p_stFirstEntry = ((((SAI_tdstListEntry *)t1)->p_stNextEntry));
                }
                if ((((SAI_tdstListEntry *)t1)->p_stNextEntry) == 0) {
                    ((SAI_tdstInternalStructure *)a4)->p_stLastEntry = t0;
                }
            } else {
                t0 = t1;
            }
            t1 = (((SAI_tdstListEntry *)t1)->p_stNextEntry);
            if (t1 == 0) {
                break;
            }
        }
        t0 = 0x12;
    }
    return t0;
}
