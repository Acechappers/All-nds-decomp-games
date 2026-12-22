/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020099b0 from code-lyoko/src/donor/func_020099b0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern int func_02006988(void);
extern void func_0200699c(int state);
extern void func_02004f20(void *queue);
extern void func_02004ea0(void *queue);
extern long long func_02014aec(int a, int b);
int func_02005878(char *q, void *msg, int flags) {
    int enabled = func_02006988();
    while (*(int *) (q + 0x14) <= *(int *) (q + 0x1c)) {
        if ((flags & 1) == 0) {
            func_0200699c(enabled);
            return 0;
        }
        func_02004f20(q);
    }
    (*(void ***) (q + 0x10))[(int) (func_02014aec(*(int *) (q + 0x18) + *(int *) (q + 0x1c), *(int *) (q + 0x14)) >> 32)] =
        msg;
    *(int *) (q + 0x1c) = *(int *) (q + 0x1c) + 1;
    func_02004ea0(q + 8);
    func_0200699c(enabled);
    return 1;
}
