/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* PMi_ForceToPowerOff from https://github.com/Project-Holon/aletheia src/game/arm9/pm.c (license: none (MIT = tooling only)),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
extern void func_0208c398(void);
extern void func_0208c424(u32 result, void *arg);
extern u32 func_0208c8fc(void);
typedef void (*PMCallback)(u32 result, void *arg);
extern void func_0208c424(u32 result, void *arg);
extern void func_0208c398(void);
extern u32 func_0208c8d0(PMCallback callback, void *arg);
extern u32 func_0208c8fc(void);
extern int data_020c9990;
void func_0208c398(void);
void func_0208c424(u32 result, void *arg);
u32 func_0208c8d0(PMCallback callback, void *arg);
u32 func_0208c8fc(void) {
    u32 commandResult;
    u32 sendResult = func_0208c8d0(func_0208c424, &commandResult);

    if (sendResult == 0) {
        data_020c9990 = 0xC;
        func_0208c398();
        data_020c9990 = 2;
        return commandResult;
    }
    return sendResult;
}
