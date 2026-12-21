/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* OS_ReceiveMessage from blue-dragon-awakened-shadow/src/auto/OS_ReceiveMessage.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
extern int func_0205750c(void);
extern void func_02057520(int state);
extern void func_0205584c(void *queue);
extern void func_0205589c(void *queue);
extern long long func_020099a4(int a, int b);
int func_02055d80(char *q, void **out, int flags) {
    int enabled = func_0205750c();
    while (*(int *) (q + 0x1c) == 0) {
        if ((flags & 1) == 0) {
            func_02057520(enabled);
            return 0;
        }
        func_0205584c(q + 8);
    }
    if (out != 0) {
        *out = (*(void ***) (q + 0x10))[*(int *) (q + 0x18)];
    }
    *(int *) (q + 0x18) = (int) (func_020099a4(*(int *) (q + 0x18) + 1, *(int *) (q + 0x14)) >> 32);
    *(int *) (q + 0x1c) = *(int *) (q + 0x1c) - 1;
    func_0205589c(q);
    func_02057520(enabled);
    return 1;
}
