/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* Os_InsertAlarm from https://github.com/RonyxDumb/mkds src/arm9/0200f9c8_Os_InsertAlarm.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned long u32;
typedef unsigned long long int u64;
typedef signed long long int s64;
typedef struct OSiAlarm OSAlarm;
typedef u64 OSTick;
extern OSTick func_0200b00c(void);
typedef void (*OSAlarmHandler)(void *);
struct OSiAlarm {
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
extern void func_0200b5e4(OSAlarm *alarm);
extern struct OSiAlarmQueue data_020bf8b8;
void func_0200b42c(OSAlarm *alarm, OSTick fire) {
    if (alarm->period > 0) {
        OSTick tick = func_0200b00c();

        fire = alarm->start;
        if (alarm->start < tick) {
            fire += alarm->period * ((tick - alarm->start) / alarm->period + 1);
        }
    }

    alarm->fire = fire;

    OSAlarm *prev;
    OSAlarm *next;

    for (next = data_020bf8b8.head; next; next = next->next) {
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
            data_020bf8b8.head = alarm;
            func_0200b5e4(alarm);
        }

        return;
    }

    alarm->next        = 0;
    prev               = data_020bf8b8.tail;
    data_020bf8b8.tail = alarm;
    alarm->prev        = prev;
    if (prev) {
        prev->next = alarm;
    } else {
        data_020bf8b8.head = data_020bf8b8.tail = alarm;
        func_0200b5e4(alarm);
    }
}
