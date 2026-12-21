/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* OSi_VAlarmHandler from https://github.com/RushRE/SonicRushAdventure-Decomp lib/NitroSDK/src/os/os_valarm.c (license: none),
 * reused by tools/donor_match.py */
typedef unsigned short int u16;
typedef unsigned long u32;
typedef signed short int s16;
typedef signed long s32;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef vu16 REGType16v;
typedef int BOOL;
extern u32 data_027e0000[];
typedef u32 OSIrqMask;
static inline void OS_SetIrqCheckFlag(OSIrqMask intr) {
    *(vu32 *) ((((u32) data_027e0000) + 0x00003fc0) + 0x38) |= (u32) intr;
}
extern OSIrqMask func_02079fc8(OSIrqMask mask);
extern OSIrqMask func_02079f94(OSIrqMask mask);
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
extern void GX_VCountEqIntr(BOOL enable);
extern s32 GX_GetVCountEqVal(void);
extern s32 GX_GetVCount(void);
static inline void GX_VCountEqIntr(BOOL enable) {
    if (enable) {
        (*(REGType16v *) (0x04000000 + 0x004)) |= 0x0020;
    } else {
        (*(REGType16v *) (0x04000000 + 0x004)) &= ~0x0020;
    }
}
static inline s32 GX_GetVCount(void) {
    return (*(REGType16v *) (0x04000000 + 0x006));
}
static inline s32 GX_GetVCountEqVal(void) {
    u16 val = (*(REGType16v *) (0x04000000 + 0x004));
    return ((val >> 8) & 0x00ff) | ((val << 1) & 0x0100);
}
extern const u16(*ctrdgi_fl_maxtime);
extern s32 data_020c5a38;
extern struct OSiVAlarmQueue {
    OSVAlarm *head;
    OSVAlarm *tail;
} data_020c5a3c;
extern void func_0207beb4(OSVAlarm *alarm);
extern void func_0207bfdc(OSVAlarm *alarm);
extern void func_0207bcac(void *arg);
extern int func_0207bc5c(OSVAlarm *alarm, s32 currentVCount, s32 currentVFrame);
extern s32 func_0207bc10(s32 vcount);
void func_0207bfdc(OSVAlarm *alarm);
void func_0207bfa4(OSVAlarm *alarm);
void func_0207beb4(OSVAlarm *alarm);
void func_0207bcac(void *) {
    OSVAlarm *alarm;
    OSVAlarmHandler handler;
    int check;
    s32 currentVCount;
    s32 currentVFrame;

    (void) func_02079fc8((1UL << 2));
    GX_VCountEqIntr(0);

    OS_SetIrqCheckFlag((1UL << 2));

    currentVCount = GX_GetVCountEqVal();
    currentVFrame = func_0207bc10(currentVCount - 1);

    while (((void *) 0) != (alarm = data_020c5a3c.head)) {
        currentVCount = GX_GetVCount();
        currentVFrame = func_0207bc10(currentVCount);

        check = func_0207bc5c(alarm, currentVFrame, currentVCount);

        switch (check) {
            case 0:
                func_0207beb4(alarm);

                if (alarm->fire != GX_GetVCount() || alarm->frame != currentVFrame) {
                    return;
                }

                (void) func_02079fc8((1UL << 2));
                GX_VCountEqIntr(0);
                (void) func_02079f94((1UL << 2));

            case 1:
                handler = alarm->handler;
                func_0207bfa4(alarm);
                alarm->handler = ((void *) 0);

                if (handler) {
                    (handler)(alarm->arg);
                }

                if (alarm->period && !alarm->canceled) {
                    alarm->handler = handler;
                    alarm->frame   = (u32) data_020c5a38 + 1;
                    func_0207bfdc(alarm);
                }
                break;

            case 2:
                func_0207bfa4(alarm);
                func_0207bfdc(alarm);
                alarm->frame = (u32) data_020c5a38 + 1;
                break;
        }
    }
}
int func_0207bc5c(OSVAlarm *alarm, s32 currentVFrame, s32 currentVCount);
s32 func_0207bc10(s32 vcount);
