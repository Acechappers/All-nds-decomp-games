/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* OSi_VAlarmHandler from https://github.com/kh-recoded-decomp/kh-recoded-decomp eu/libs/nitro/os/calls/OSi_VAlarmHandler.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned long u32;
typedef short s16;
typedef signed long s32;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef int BOOL;
typedef void (*OSVAlarmHandler)(void *arg);
typedef struct OSVAlarm {
    OSVAlarmHandler handler;
    void *arg;
    u32 tag;
    u32 frame;
    s16 fire;
    s16 delay;
    struct OSVAlarm *prev;
    struct OSVAlarm *next;
    BOOL period;
    s16 start;
    BOOL canceled;
} OSVAlarm;
typedef struct {
    u16 useVAlarm;
    s32 previousVCount;
    s32 frame;
    OSVAlarm *head;
    OSVAlarm *tail;
} OSiVAlarmState;
extern OSiVAlarmState data_02180164;
extern u8 data_027e0000[];
extern u32 func_020878b4(u32 mask);
extern u32 _Z29AcknowledgeSpecificInterruptsj(u32 mask);
extern void func_02089ba4(OSVAlarm *alarm);
extern void func_02089af0(OSVAlarm *alarm);
extern void func_02089c7c(OSVAlarm *alarm);
extern s32 func_02089e34(OSVAlarm *alarm, s32 currentFrame, s32 currentVCount);
extern s32 func_02089e80(s32 vcount);
static inline s32 GX_GetVCountEqVal(void) {
    u16 dispstat = (*(vu16 *) 0x04000004);
    return ((dispstat >> 8) & 0xff) | ((dispstat << 1) & 0x100);
}
void func_02089cbc(void) {
    OSVAlarm *alarm;
    s32 currentVCount;
    s32 currentFrame;
    OSVAlarmHandler handler;

    (void) func_020878b4((1UL << 2));
    (*(vu16 *) 0x04000004) &= ~0x20;
    (*(vu32 *) ((u32) data_027e0000 + 0x3ff8)) |= (1UL << 2);

    (void) func_02089e80(GX_GetVCountEqVal() - 1);

    while ((alarm = data_02180164.head) != ((void *) 0)) {
        currentVCount = (*(vu16 *) 0x04000006);
        currentFrame  = func_02089e80(currentVCount);

        switch (func_02089e34(alarm, currentFrame, currentVCount)) {
            case 0:
                func_02089c7c(alarm);
                currentVCount = (*(vu16 *) 0x04000006);
                if (alarm->fire != currentVCount || alarm->frame != currentFrame) {
                    return;
                }
                (void) func_020878b4((1UL << 2));
                (*(vu16 *) 0x04000004) &= ~0x20;
                (void) _Z29AcknowledgeSpecificInterruptsj((1UL << 2));
            case 1:
                handler = alarm->handler;
                func_02089ba4(alarm);
                alarm->handler = ((void *) 0);
                if (handler) {
                    handler(alarm->arg);
                }
                if (alarm->period && !alarm->canceled) {
                    alarm->handler = handler;
                    alarm->frame   = data_02180164.frame + 1;
                    func_02089af0(alarm);
                }
                break;
            case 2:
                func_02089ba4(alarm);
                alarm->frame = data_02180164.frame + 1;
                func_02089af0(alarm);
                break;
        }
    }
}
