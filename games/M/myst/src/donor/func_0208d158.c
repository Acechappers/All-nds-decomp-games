/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* PM_PrependPreSleepCallback from https://github.com/Project-Holon/aletheia src/game/arm9/pm.c (license: none (MIT = tooling
 * only)), reused by tools/donor_match.py */
typedef struct PMiGenCallbackInfo {
    void (*callback)(void *);
    void *arg;
    int priority;
    struct PMiGenCallbackInfo *next;
} PMGenCallbackInfo;
extern void func_0208d04c(PMGenCallbackInfo **listp, PMGenCallbackInfo *info, int priority, int method);
extern void func_0208d158(void *info);
extern void func_0208d04c(PMGenCallbackInfo **listp, PMGenCallbackInfo *info, int priority, int compare);
extern void func_0208d158(void *info);
extern int data_02181df0[];
void func_0208d04c(PMGenCallbackInfo **listp, PMGenCallbackInfo *info, int priority, int method);
void func_0208d158(void *info) {
    func_0208d04c((PMGenCallbackInfo **) data_02181df0, info, -255, 1);
}
