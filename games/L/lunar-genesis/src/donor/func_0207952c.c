/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_021020f0 from sims-2-the/src/auto/func_021020f0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
typedef int BOOL;
extern void func_0207d284(void);
extern void func_0207d2d0(void);
typedef volatile u32 vu32;
typedef u32 OSIrqMask;
extern OSIrqMask func_0207fbc4(OSIrqMask mask);
extern OSIrqMask func_0207fc44(OSIrqMask mask);
extern int func_02081c04(void);
extern void func_02081c18(int state);
extern void func_02081c74(u32 cycles);
typedef struct PowerHookEntry PowerHookEntry;
struct PowerHookEntry {
    void (*callback)(void *arg);
    void *arg;
    PowerHookEntry *next;
};
extern void func_02079348(PowerHookEntry *list);
extern BOOL func_02079420(void);
extern BOOL func_0207943c(int on, int led, BOOL force, BOOL sync);
extern PowerHookEntry *data_0213baf0;
extern PowerHookEntry *data_0213baf8;
extern void func_02081c68(void);
extern BOOL func_0207771c(void);
extern int func_02079794(int *topBackLight, int *bottomBackLight);
extern int func_0207983c(void);
extern int func_02079890(int target, int value);
extern int func_0207995c(int led);
extern int func_02079be4(u16 trigger, u16 keys);
static inline u16 SetIme(u16 value) {
    u16 previous                   = *((volatile u16 *) 0x04000208);
    *((volatile u16 *) 0x04000208) = value;
    return previous;
}
void func_0207952c(u32 trigger, u16 logic, u16 keyPattern) {
    u16 savedIme;
    BOOL cardEjected;
    volatile int savedInterrupts;
    u32 savedDispcnt;
    u32 savedSubDispcnt;
    u32 now;
    vu32 savedIrqMask;
    volatile BOOL lcdWasOn;
    int topBackLight;
    u16 command;
    int bottomBackLight;
    vu32 tick;

    cardEjected = 0;

    func_02079348(data_0213baf0);
    savedIme        = SetIme(0);
    savedInterrupts = func_02081c04();
    savedIrqMask    = func_0207fbc4(0x3fffff);
    func_0207fc44(0x40000);
    func_02081c18(savedInterrupts);
    SetIme(1);

    if (trigger & 0x8) {
        if (*((volatile u16 *) 0x027ffc40) == 2) {
            trigger &= ~0x8;
        }
    }
    if (trigger & 0x10) {
        if (!func_0207771c()) {
            trigger &= ~0x10;
        }
    }

    savedDispcnt    = *((volatile u32 *) 0x04000000);
    savedSubDispcnt = *((volatile u32 *) 0x04001000);
    lcdWasOn        = func_02079420();
    func_02079794(&topBackLight, &bottomBackLight);
    func_02079890(2, 0);

    tick = *((volatile u32 *) 0x027ffc3c);
    do {
        now = *((volatile u32 *) 0x027ffc3c);
    } while (tick == now);
    tick = *((volatile u32 *) 0x027ffc3c);
    func_0207d2d0();
    *((volatile u32 *) 0x04001000) &= ~0x10000;
    do {
        now = *((volatile u32 *) 0x027ffc3c);
    } while (tick == now);
    tick = *((volatile u32 *) 0x027ffc3c);
    do {
        now = *((volatile u32 *) 0x027ffc3c);
    } while (tick == now);

    command = trigger | (topBackLight << 5) | (bottomBackLight << 6);
    while (func_02079be4(command, logic | keyPattern) != 0) {
    }

    func_02081c68();
    func_02081c74(0x332340);

    if (trigger & 0x8) {
        if (*((volatile u32 *) 0x04000214) & 0x100000) {
            cardEjected = 1;
        }
    }
    if (!cardEjected) {
        if (lcdWasOn == 1) {
            func_0207943c(1, 1, 1, 0);
            func_0207d284();
        } else {
            func_0207995c(1);
        }
        *((volatile u32 *) 0x04000000) = savedDispcnt;
        *((volatile u32 *) 0x04001000) = savedSubDispcnt;
    }

    func_02081c04();
    func_0207fc44(savedIrqMask);
    func_02081c18(savedInterrupts);
    SetIme(savedIme);
    if (cardEjected) {
        func_0207983c();
    }
    func_02079348(data_0213baf8);
}
