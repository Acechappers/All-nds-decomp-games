/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02024334 from thrillville-off-the-rails/src/donor/func_02024334.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned long u32;
typedef signed short int s16;
typedef int BOOL;
typedef u32 OSIntrMode;
extern OSIntrMode func_0207c148(void);
extern OSIntrMode func_0207c15c(OSIntrMode state);
typedef void (*OSVAlarmHandler)(void *);
typedef struct OSiVAlarm OSVAlarm;
struct OSiVAlarm {
    OSVAlarmHandler handler;
    void *arg;
    u32 tag;
    u32 frame;
    s16 fire;
    s16 delay;
    OSVAlarm *prev;
    OSVAlarm *next;
    BOOL period;
    BOOL finish;
    BOOL canceled;
};
extern void func_0207be58(OSVAlarm *alarm);
extern void func_0207bfa4(OSVAlarm *alarm);
void func_0207be58(OSVAlarm *alarm) {
    OSIntrMode enabled = func_0207c148();
    ;

    ((void) 0);
    ((void) 0);

    alarm->canceled = 1;
    if (alarm->handler == 0) {
        (void) func_0207c15c(enabled);
        return;
    }

    func_0207bfa4(alarm);

    alarm->handler = 0;

    (void) func_0207c15c(enabled);
}
