/* Library code: C that behaves like this game's own bytes. */
int Erm_fn_ucInitErrMsg(int, int);
int FUN_8c014d20(void);
int FUN_8c014e20(void);
int FUN_8c032e60(void);
int FUN_8c05a2e0(void);
int FUN_8c05c080(void);
int FUN_8c05e920(void);
int SAI_fn_vFirstInit(void);
int thunk_SAI_fn_vSAIUseFixMemory(void);


int fn_vInitEngineWhenInitApplication(void)
{
    if ((unsigned char)(*(signed char *)0x8C0BDEE8) == 0xFF) {
        *(unsigned char *)0x8C0BDEE8 = (Erm_fn_ucInitErrMsg(0x8C0BDEEC, 0x8C0BDEF8));
    }
    if ((unsigned char)(*(signed char *)0x8C0C41CC) == 0xFF) {
        *(unsigned char *)0x8C0C41CC = (Erm_fn_ucInitErrMsg(0x8C0BDF64, 0x8C0BDF74));
    }
    FUN_8c014d20();
    return GAM_dc_fn_vFirstInit();
}
