/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* PMi_DeleteList from https://github.com/Project-Holon/aletheia src/game/arm9/pm.c (license: none (MIT = tooling only)),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef struct PMiGenCallbackInfo {
    void (*callback)(void *);
    void *arg;
    int priority;
    struct PMiGenCallbackInfo *next;
} PMGenCallbackInfo;
extern void func_0208d0d8(PMGenCallbackInfo **listp, PMGenCallbackInfo *info);
typedef u32 OSIntrMode;
extern OSIntrMode _Z20DisableIRQInterruptsv(void);
extern OSIntrMode _Z20SetIRQInterruptStatei(OSIntrMode state);
extern void func_0208d0d8(PMGenCallbackInfo **listp, PMGenCallbackInfo *info);
void func_0208d0d8(PMGenCallbackInfo **listp, PMGenCallbackInfo *info) {
    PMGenCallbackInfo *pre;
    PMGenCallbackInfo *p;
    unsigned long intr;

    if (!listp) {
        return;
    }
    intr = _Z20DisableIRQInterruptsv();
    pre = p = *listp;
    while (p) {
        if (p == info) {
            if (p == pre) {
                *listp = p->next;
            } else {
                pre->next = p->next;
            }
            break;
        }
        pre = p;
        p   = p->next;
    }
    _Z20SetIRQInterruptStatei(intr);
}
