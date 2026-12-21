/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* OSi_DoTryLockByWord from blue-dragon-awakened-shadow/src/donor/OSi_DoTryLockByWord.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
typedef int s32;
typedef s32 BOOL;
extern u32 func_0205750c(void);
extern u32 func_02057520(u32 irq_flag);
extern u32 func_02057538(void);
extern u32 func_0205754c(u32 fiq_flag);
extern s32 func_0205445c(u32 value, void *dst);
typedef struct UnkLockWord {
    u32 lockFlag;
    u16 ownerID;
    u16 extension;
} UnkLockWord;
extern s32 func_02054f18(u16 lockID, UnkLockWord *lockp, void (*ctrlFunc)(void), BOOL disableFiq);
s32 func_02054f18(u16 lockID, UnkLockWord *lockp, void (*ctrlFunc)(void), BOOL disableFiq) {
    s32 lastLockFlag;
    u32 prev;

    if (disableFiq) {
        prev = func_02057538();
    } else {
        prev = func_0205750c();
    }

    lastLockFlag = func_0205445c(lockID, &lockp->lockFlag);
    if (lastLockFlag == 0) {
        if (ctrlFunc) {
            ctrlFunc();
        }
        lockp->ownerID = lockID;
    }

    if (disableFiq) {
        func_0205754c(prev);
    } else {
        func_02057520(prev);
    }
    return lastLockFlag;
}
