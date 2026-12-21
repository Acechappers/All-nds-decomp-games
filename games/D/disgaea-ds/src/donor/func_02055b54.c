/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* OS_EnableScheduler from blue-dragon-awakened-shadow/src/auto/OS_EnableScheduler.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned long u32;
typedef struct {
    u8 pad_00[4];
    u32 rescheduleCount;
} SchedulerGlobals_02056b50;
extern SchedulerGlobals_02056b50 data_020e8038;
extern u32 func_0205750c(void);
extern void func_02057520(u32 state);
u32 func_02055b54(void) {
    u32 savedState = func_0205750c();
    u32 count      = 0;

    if (data_020e8038.rescheduleCount != 0) {
        count                         = data_020e8038.rescheduleCount;
        data_020e8038.rescheduleCount = count - 1;
    }
    func_02057520(savedState);
    return count;
}
