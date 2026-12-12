/* Saves the callee-saved FPU registers (dr12, dr14 and the whole back bank xd0-xd14) in pair-move mode, downward from
   (p + 87) & ~7: registers a C body cannot name, so the stores are the original's instructions. */
#pragma inline_asm(iaSaveFpRegs)
static void iaSaveFpRegs(void *p)
{
    .DATA.W H'F3FD
    ADD #87,R4
    MOV #-8,R1
    AND R1,R4
    .DATA.W H'F4CB
    .DATA.W H'F4EB
    .DATA.W H'F41B
    .DATA.W H'F43B
    .DATA.W H'F45B
    .DATA.W H'F47B
    .DATA.W H'F49B
    .DATA.W H'F4BB
    .DATA.W H'F4DB
    .DATA.W H'F4FB
    .DATA.W H'F3FD
}
void FUN_8c112eb0(void *p);

void FUN_8c112eb0(void *p)
{
    iaSaveFpRegs(p);
}
