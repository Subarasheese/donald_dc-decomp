/* Library code: C that behaves like this game's own bytes. */
/* Library code: C that behaves like this game's own bytes. */
/* Wrappers that pass a fifth or sixth argument on the stack. Where the original leaves r6/r7 as they
   came in, the C takes them as parameters and passes them on. */

extern int kdSetDriverMode(int mode, int a, int b, int c, int d);
extern int mpdrv_setcmd(int port, int cmd, void *p, int n, int e, int f);
extern int syG2Write(void *src, unsigned int dst, int size, int n, int e, int f);
extern int kmSetFogTableColor(int a, int b, int c, int d, int e);
extern int kmSetFogVertexColor(int a, int b, int c, int d, int e);
extern void mwRnaErrCallFunc(int *h, int b, int c, int d, char *msg);

extern void Voice_ShutUp(int ch);
extern void Voice_Request(int voice, int ch, int a, int b);




/* The AICA real-time clock registers (date low / high word, write enable) through syG2Write. */
int syRtcAicaSetWriteFlag(void)
{
    short v = 1;

    syG2Write(&v, 0xA0710008, 4, 1, 0, 0);
    return 0;
}
