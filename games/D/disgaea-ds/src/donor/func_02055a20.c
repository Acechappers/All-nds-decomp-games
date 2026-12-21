/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* OS_Sleep from blue-dragon-awakened-shadow/src/auto/OS_Sleep.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned long u32;
typedef unsigned long long u64;
typedef u64 OSTick;
typedef struct OSAlarm OSAlarm;
typedef void (*OSAlarmHandler)(void *arg);
extern void func_02056da0(OSAlarm *alarm);
extern void func_02056edc(OSAlarm *alarm, OSTick fire_tick, OSAlarmHandler handler, void *arg);
extern int func_0205750c(void);
extern void func_02057520(int mask);
extern void func_0205584c(void *arg);
extern void func_02055ac8(void *arg);
extern void **data_020e8038[];
void func_02055a20(u32 arg0) {
    char alarm[0x2c];
    void *thread;
    int mask;

    func_02056da0((OSAlarm *) alarm);
    thread                              = data_020e8038[2][0];
    mask                                = func_0205750c();
    *(void **) ((char *) thread + 0xb0) = alarm;
    func_02056edc((OSAlarm *) alarm, (u64) arg0 * 0x82eaULL >> 6, func_02055ac8, &thread);
    while (thread != 0) {
        func_0205584c(0);
    }
    func_02057520(mask);
}
