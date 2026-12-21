/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* OS_DisableScheduler from blue-dragon-awakened-shadow/src/auto/OS_DisableScheduler.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned long u32;
typedef int OSIntrMode;
typedef struct OSThreadSystemState {
    u32 reserved000;
    u32 rescheduleCount;
} OSThreadSystemState;
extern OSThreadSystemState data_020e8038;
extern OSIntrMode func_0205750c(void);
extern OSIntrMode func_02057520(OSIntrMode mode);
u32 func_02055b20(void) {
    OSIntrMode interruptMode = func_0205750c();
    u32 count;

    if (data_020e8038.rescheduleCount < (u32) (0 - 1)) {
        count = data_020e8038.rescheduleCount++;
    }
    (void) func_02057520(interruptMode);

    return count;
}
