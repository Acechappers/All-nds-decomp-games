/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020099b0 from code-lyoko/src/donor/func_020099b0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern int func_02007c50(void);
extern void func_02007c64(int state);
extern void func_0200604c(void *queue);
extern void func_02005fcc(void *queue);
extern long long func_02018944(int a, int b);
int func_0200692c(char *q, void *msg, int flags) {
    int enabled = func_02007c50();
    while (*(int *) (q + 0x14) <= *(int *) (q + 0x1c)) {
        if ((flags & 1) == 0) {
            func_02007c64(enabled);
            return 0;
        }
        func_0200604c(q);
    }
    (*(void ***) (q + 0x10))[(int) (func_02018944(*(int *) (q + 0x18) + *(int *) (q + 0x1c), *(int *) (q + 0x14)) >> 32)] =
        msg;
    *(int *) (q + 0x1c) = *(int *) (q + 0x1c) + 1;
    func_02005fcc(q + 8);
    func_02007c64(enabled);
    return 1;
}
