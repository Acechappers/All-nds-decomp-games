/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02009904 from code-lyoko/src/auto/func_02009904.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern int func_0207c148(void);
extern void func_0207c15c(int state);
extern void func_0207a8a4(void *queue);
extern void func_0207a824(void *queue);
extern long long func_02089308(int a, int b);
int func_0207b09c(char *q, void **out, int flags) {
    int enabled = func_0207c148();
    while (*(int *) (q + 0x1c) == 0) {
        if ((flags & 1) == 0) {
            func_0207c15c(enabled);
            return 0;
        }
        func_0207a8a4(q + 8);
    }
    if (out != 0) {
        *out = (*(void ***) (q + 0x10))[*(int *) (q + 0x18)];
    }
    *(int *) (q + 0x18) = (int) (func_02089308(*(int *) (q + 0x18) + 1, *(int *) (q + 0x14)) >> 32);
    *(int *) (q + 0x1c) = *(int *) (q + 0x1c) - 1;
    func_0207a824(q);
    func_0207c15c(enabled);
    return 1;
}
