/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0200b42c from goldeneye-au-service-du-mal/src/auto/func_0200b42c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned long u32;
typedef unsigned long long int u64;
typedef signed long long int s64;
typedef struct OSiAlarm OSAlarm;
typedef u64 OSTick;
extern OSTick func_02007580(void);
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
extern void func_02007b30(OSAlarm *alarm);
extern struct OSiAlarmQueue data_02035684;
void func_02007988(OSAlarm *alarm, OSTick fire) {
    if (alarm->period > 0) {
        OSTick tick = func_02007580();

        fire = alarm->start;
        if (alarm->start < tick) {
            fire += alarm->period * ((tick - alarm->start) / alarm->period + 1);
        }
    }

    alarm->fire = fire;

    OSAlarm *prev;
    OSAlarm *next;

    for (next = data_02035684.head; next; next = next->next) {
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
            data_02035684.head = alarm;
            func_02007b30(alarm);
        }

        return;
    }

    alarm->next        = 0;
    prev               = data_02035684.tail;
    data_02035684.tail = alarm;
    alarm->prev        = prev;
    if (prev) {
        prev->next = alarm;
    } else {
        data_02035684.head = data_02035684.tail = alarm;
        func_02007b30(alarm);
    }
}
