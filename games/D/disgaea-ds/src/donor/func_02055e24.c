/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* OS_JamMessage from blue-dragon-awakened-shadow/src/auto/OS_JamMessage.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
extern int func_0205750c(void);
extern void func_02057520(int state);
extern void func_0205584c(void *queue);
extern void func_0205589c(void *queue);
extern long long func_020099a4(int a, int b);
int func_02055e24(char *q, void *msg, int flags) {
    int enabled = func_0205750c();
    void **slots;
    while (*(int *) (q + 0x14) <= *(int *) (q + 0x1c)) {
        if ((flags & 1) == 0) {
            func_02057520(enabled);
            return 0;
        }
        func_0205584c(q);
    }
    *(int *) (q + 0x18) = (int) (func_020099a4(*(int *) (q + 0x18) + *(int *) (q + 0x14) - 1, *(int *) (q + 0x14)) >> 32);
    slots               = *(void ***) (q + 0x10);
    slots[*(int *) (q + 0x18)] = msg;
    *(int *) (q + 0x1c)        = *(int *) (q + 0x1c) + 1;
    func_0205589c(q + 8);
    func_02057520(enabled);
    return 1;
}
