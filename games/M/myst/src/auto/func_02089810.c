/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02089810 from https://github.com/Yokimitsuro/khdays-decomp libs/nitro/os/calls/func_02089810.c (license: CC0-1.0),
 * reused by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned long u32;
typedef unsigned long long u64;
typedef long long s64;
typedef u64 OSTick;
typedef void (*OSAlarmHandler)(void *);
typedef struct OSAlarm OSAlarm;
struct OSAlarm {
    OSAlarmHandler handler;
    void *arg;
    u32 tag;
    OSTick fire;
    OSAlarm *prev;
    OSAlarm *next;
    OSTick period;
    OSTick start;
};
struct OSiAlarmQueue {
    OSAlarm *head;
    OSAlarm *tail;
};
extern OSTick func_020896c4(void);
extern struct {
    u16 useAlarm;
    u16 pad;
    struct OSiAlarmQueue queue;
} data_02180158;
extern void func_02089764(OSAlarm *alarm);
extern void func_02089810(OSAlarm *alarm, OSTick fire);
void func_02089810(OSAlarm *alarm, OSTick fire) {
    OSAlarm *prev;
    OSAlarm *next;

    if (alarm->period > 0) {
        OSTick tick = func_020896c4();

        fire = alarm->start;
        if (alarm->start < tick) {
            fire += alarm->period * ((tick - alarm->start) / alarm->period + 1);
        }
    }

    alarm->fire = fire;

    for (next = data_02180158.queue.head; next; next = next->next) {

        if ((s64) (fire - next->fire) >= 0) {
            continue;
        }

        alarm->prev = next->prev;
        next->prev  = alarm;
        alarm->next = next;
        prev        = alarm->prev;

        if (prev) {
            prev->next = alarm;
        } else {
            data_02180158.queue.head = alarm;
            func_02089764(alarm);
        }

        return;
    }

    alarm->next              = 0;
    prev                     = data_02180158.queue.tail;
    data_02180158.queue.tail = alarm;
    alarm->prev              = prev;

    if (prev) {
        prev->next = alarm;
    } else {
        data_02180158.queue.head = data_02180158.queue.tail = alarm;
        func_02089764(alarm);
    }
}
