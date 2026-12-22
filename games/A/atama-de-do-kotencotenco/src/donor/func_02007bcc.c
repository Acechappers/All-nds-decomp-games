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
extern void func_02007bcc(void);
typedef u32 OSIrqMask;
extern OSIrqMask func_02004d9c(OSIrqMask mask);
extern struct OSiVAlarmQueue {
    OSVAlarm *head;
    OSVAlarm *tail;
} data_02035698;
extern u16 data_0203568c;
extern s32 data_02035694;
extern s32 data_02035690;
void func_02007bcc(void) {
    if (!data_0203568c) {
        data_0203568c = 1;

        data_02035698.head = ((void *) 0);
        data_02035698.tail = ((void *) 0);

        (void) func_02004d9c((1UL << 2));

        data_02035694 = 0;
        data_02035690 = 0;
    }
}
