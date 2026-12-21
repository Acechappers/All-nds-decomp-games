/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020244b8 from thrillville-off-the-rails/src/donor/func_020244b8.c (same code in another game of this workspace), reused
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
extern void func_0207beb4(OSVAlarm *alarm);
extern void func_0207bfdc(OSVAlarm *alarm);
void func_0207bfdc(OSVAlarm *alarm) {
    OSVAlarm *prev = data_020c5a3c.tail;

    alarm->prev = prev;
    alarm->next = 0;

    data_020c5a3c.tail = alarm;

    if (prev) {
        prev->next = alarm;
    } else {
        data_020c5a3c.head = alarm;
        func_0207beb4(alarm);
    }
}
extern void func_0207beb4(OSVAlarm *alarm);
