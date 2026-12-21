/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02024480 from thrillville-off-the-rails/src/donor/func_02024480.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned long u32;
typedef signed short int s16;
typedef int BOOL;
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
extern struct OSiVAlarmQueue {
    OSVAlarm *head;
    OSVAlarm *tail;
} data_020c5a3c;
void func_0207bfa4(OSVAlarm *alarm) {
    OSVAlarm *prev;
    OSVAlarm *next;

    if (!alarm) {
        return;
    }

    prev = alarm->prev;
    next = alarm->next;

    if (next) {
        next->prev = prev;
    } else {
        data_020c5a3c.tail = prev;
    }

    if (prev) {
        prev->next = next;
    } else {
        data_020c5a3c.head = next;
    }
}
