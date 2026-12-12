/* Library code: C that behaves like this game's own bytes. */
#include "AI/AI_types.h"

int ERM_fn_vClearLastError(void);
int ERM_fn_vUpdateLastError(int, int, int, int, int, int, int, int, int, int);
int FUN_8c0199c4(int);
int fn_pstAllocMind(int, int, int, int);
int AI_fn_vInsertDsgVarInSAI(int);
int fn_vReinitAI(int);
int fn_vReinitAIWithFlags(int, int);
int fn_vSimulateMindAllocationFromAnotherMind(int, int);
int FUN_8c064e90(int);
int FUN_8c064eb8(int);


int fn_vFirstInitBrain(int h_Brain, int a5, int a6, int a7)
{
    AI_tdstBrain *p_stBrain = (AI_tdstBrain *)h_Brain;

    p_stBrain->p_stMind = (fn_pstAllocMind(h_Brain, a5, a6, a7));
    p_stBrain->hLastCollidedGoThroughMaterial = 0xCDCDCDCD;
    p_stBrain->bWarnMechanicsFlag = 0x0;
    return 0x0;
}
