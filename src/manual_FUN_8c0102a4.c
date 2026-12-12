#pragma inline_asm(iaBrk)
static void iaBrk(void)
{
    .DATA.W H'003B
}
void FUN_8c0102a4(void);

void FUN_8c0102a4(void)
{
    iaBrk();
}

