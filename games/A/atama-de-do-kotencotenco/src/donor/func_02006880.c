/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02009904 from code-lyoko/src/auto/func_02009904.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern int func_02007c50(void);
extern void func_02007c64(int state);
extern void func_0200604c(void *queue);
extern void func_02005fcc(void *queue);
extern long long func_02018944(int a, int b);
int func_02006880(char *q, void **out, int flags) {
    int enabled = func_02007c50();
    while (*(int *) (q + 0x1c) == 0) {
        if ((flags & 1) == 0) {
            func_02007c64(enabled);
            return 0;
        }
        func_0200604c(q + 8);
    }
    if (out != 0) {
        *out = (*(void ***) (q + 0x10))[*(int *) (q + 0x18)];
    }
    *(int *) (q + 0x18) = (int) (func_02018944(*(int *) (q + 0x18) + 1, *(int *) (q + 0x14)) >> 32);
    *(int *) (q + 0x1c) = *(int *) (q + 0x1c) - 1;
    func_02005fcc(q);
    func_02007c64(enabled);
    return 1;
}
