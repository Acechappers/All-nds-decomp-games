/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* PM_ForceToPowerOff from blue-dragon-awakened-shadow/src/donor/PM_ForceToPowerOff.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned int u32;
extern void (*data_020db364)(void);
extern int func_0200a9e4(void (*cb)(u32, u32 *), u32 *res);
extern int func_0200aa38(void);
extern void func_0200a474(void);
extern void func_0200a4b4(void);
extern void func_0200a474(void);
extern void func_0200a4b4(void);
extern void func_0200a560(u32 v, u32 *p);
extern int func_0200a9e4(void (*cb)(u32, u32 *), u32 *arg);
int func_0200aa38(void) {
    u32 r;
    int ret = func_0200a9e4(func_0200a560, &r);
    if (ret != 0) {
        return ret;
    }
    data_020db364 = func_0200a4b4;
    data_020db364();
    data_020db364 = func_0200a474;
    return r;
}
