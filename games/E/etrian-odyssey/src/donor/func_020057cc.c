/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02009904 from code-lyoko/src/auto/func_02009904.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern int func_02006988(void);
extern void func_0200699c(int state);
extern void func_02004f20(void *queue);
extern void func_02004ea0(void *queue);
extern long long func_02014aec(int a, int b);
int func_020057cc(char *q, void **out, int flags) {
    int enabled = func_02006988();
    while (*(int *) (q + 0x1c) == 0) {
        if ((flags & 1) == 0) {
            func_0200699c(enabled);
            return 0;
        }
        func_02004f20(q + 8);
    }
    if (out != 0) {
        *out = (*(void ***) (q + 0x10))[*(int *) (q + 0x18)];
    }
    *(int *) (q + 0x18) = (int) (func_02014aec(*(int *) (q + 0x18) + 1, *(int *) (q + 0x14)) >> 32);
    *(int *) (q + 0x1c) = *(int *) (q + 0x1c) - 1;
    func_02004ea0(q);
    func_0200699c(enabled);
    return 1;
}
