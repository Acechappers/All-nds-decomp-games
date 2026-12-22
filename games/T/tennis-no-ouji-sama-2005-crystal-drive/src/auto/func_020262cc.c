/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205c8c4 from children-of-mana/src/auto/func_0205c8c4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short int u16;
typedef unsigned long u32;
typedef signed short int s16;
typedef signed long s32;
typedef int BOOL;
typedef void (*OSAlarmHandler)(void *);
typedef struct OSiVAlarm OSVAlarm;
struct OSiVAlarm {
    OSAlarmHandler handler;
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
extern void func_020262cc(void);
typedef u32 OSIrqMask;
extern OSIrqMask func_020248c8(OSIrqMask mask);
extern struct OSiVAlarmQueue {
    OSVAlarm *head;
    OSVAlarm *tail;
} data_0204901c;
extern u16 data_02049010;
extern s32 data_02049018;
extern s32 data_02049014;
void func_020262cc(void) {
    if (!data_02049010) {
        data_02049010 = 1;

        data_0204901c.head = ((void *) 0);
        data_0204901c.tail = ((void *) 0);

        (void) func_020248c8((1UL << 2));

        data_02049018 = 0;
        data_02049014 = 0;
    }
}
