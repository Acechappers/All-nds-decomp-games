/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */

typedef unsigned char u8;
typedef unsigned long u32;
typedef struct {
    u8 pad_00[4];
    u32 rescheduleCount;
} SchedulerGlobals_02056b50;
extern SchedulerGlobals_02056b50 data_020e3c00;
extern u32 _Z20DisableIRQInterruptsv(void);
extern void _Z20SetIRQInterruptStatei(u32 state);

/* EnableScheduler_02002da0 from https://github.com/kh-recoded-decomp/kh-recoded-decomp
 * src/arm9/unclassified_helpers/EnableScheduler_02002da0.c (license: MIT), reused by tools/donor_match.py */
u32 func_020060ec(void) {
    u32 savedState = _Z20DisableIRQInterruptsv();
    u32 count      = 0;

    if (data_020e3c00.rescheduleCount != 0) {
        count                         = data_020e3c00.rescheduleCount;
        data_020e3c00.rescheduleCount = count - 1;
    }
    _Z20SetIRQInterruptStatei(savedState);
    return count;
}
