/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02005fb8 from https://github.com/Yokimitsuro/khdays-decomp libs/nitro/os/calls/func_02005fb8.c (license: CC0-1.0),
 * reused by tools/donor_match.py */
typedef unsigned long u32;
typedef unsigned long long u64;
typedef u64 OSTick;
typedef struct OSAlarm OSAlarm;
typedef void (*OSAlarmHandler)(void *arg);
extern void func_02006f64(OSAlarm *alarm);
extern void func_020070a0(OSAlarm *alarm, OSTick fire_tick, OSAlarmHandler handler, void *arg);
extern int _Z20DisableIRQInterruptsv(void);
extern void _Z20SetIRQInterruptStatei(int mask);
extern void func_02005dec(void *arg);
extern void func_02006060(void *arg);
extern void **data_020e3c00[];
void func_02005fb8(u32 arg0) {
    char alarm[0x2c];
    void *thread;
    int mask;

    func_02006f64((OSAlarm *) alarm);
    thread                              = data_020e3c00[2][0];
    mask                                = _Z20DisableIRQInterruptsv();
    *(void **) ((char *) thread + 0xb0) = alarm;
    func_020070a0((OSAlarm *) alarm, (u64) arg0 * 0x82eaULL >> 6, func_02006060, &thread);
    while (thread != 0) {
        func_02005dec(0);
    }
    _Z20SetIRQInterruptStatei(mask);
}
