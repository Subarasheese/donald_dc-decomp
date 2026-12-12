/* Library code: C that behaves like this game's own bytes. */
#include "AI/AI_types.h"

int fn_vInitActionTableEntry(int, int, int, int, int);
int fn_vInitActionTable(int);


int fn_ucChangeComportIntell(int ulIntelligence, int ulComport)
{
    AI_tdstIntelligence *p_stIntelligence = (AI_tdstIntelligence *)ulIntelligence;
    AI_tdstComport *p_stComport = (AI_tdstComport *)ulComport;
    unsigned int p_stSchedule;

    p_stIntelligence->p_stPrevComport = p_stIntelligence->p_stCurrentComport;
    p_stIntelligence->p_stCurrentComport = ulComport;
    fn_vInitActionTable(ulIntelligence);

    p_stSchedule = p_stComport->p_stSchedule;
    p_stIntelligence->p_stCurrentSchedule = p_stSchedule ? *(unsigned int *)p_stSchedule : 0;
    return 1;
}


int fn_vInitActionTable(int p_stIntelligence)
{
    AI_tdstActionTable *p_stActionTable = (AI_tdstActionTable *)((AI_tdstIntelligence *)p_stIntelligence)->p_stActionTable;
    register int t3;
    register int t6;
    register int t4;
    register int t5;

    p_stActionTable->ucNbEntriesUsed = 0x0;
    p_stActionTable->ucCurrentEntry = 0x0;
    t3 = (signed char)p_stActionTable->ucNbEntries;
    t6 = t3;
    if ((int)(unsigned char)t3 > 0) {
        t4 = 0x0;
        for (;;) {
            t5 = fn_vInitActionTableEntry(p_stIntelligence, t4, 0x0, 0x0, 0x0);
            t4 = (t4 + 0x1);
            if ((int)(unsigned char)t4 >= (int)(unsigned char)t3) {
                break;
            }
        }
        t6 = t5;
    }
    return t6;
}


int fn_ucIsRuleAndNodeInActionTable(int p_stIntelligence, int ucNumRule, int p_stNode)
{
    AI_tdstActionTable *p_stActionTable = (AI_tdstActionTable *)((AI_tdstIntelligence *)p_stIntelligence)->p_stActionTable;
    unsigned char ucNbEntries = p_stActionTable->ucNbEntries;

    if (p_stActionTable->ucNbEntriesUsed) {
        AI_tdstActionTableEntry *p_stEntry = (AI_tdstActionTableEntry *)p_stActionTable->p_stEntry;
        unsigned char ucCurrentEntry;

        for (ucCurrentEntry = 0; ucCurrentEntry < ucNbEntries; ++ucCurrentEntry, ++p_stEntry) {
            if (p_stEntry->bUsed && p_stEntry->ucNumRule == (unsigned char)ucNumRule &&
                p_stEntry->p_stNode == (unsigned int)p_stNode) {
                return ucCurrentEntry;
            }
        }
    }
    return (signed char)ucNbEntries;
}


int fn_ucFindPlaceInActionTable(int p_stIntelligence)
{
    AI_tdstActionTable *p_stActionTable = (AI_tdstActionTable *)((AI_tdstIntelligence *)p_stIntelligence)->p_stActionTable;
    unsigned char ucNbEntries = p_stActionTable->ucNbEntries;

    if (p_stActionTable->ucNbEntriesUsed < ucNbEntries) {
        AI_tdstActionTableEntry *p_stEntry = (AI_tdstActionTableEntry *)p_stActionTable->p_stEntry;
        unsigned char ucCurrentEntry;

        for (ucCurrentEntry = 0; ucCurrentEntry < ucNbEntries; ++ucCurrentEntry, ++p_stEntry) {
            if (!p_stEntry->bUsed) {
                return ucCurrentEntry;
            }
        }
    }
    return (signed char)ucNbEntries;
}
