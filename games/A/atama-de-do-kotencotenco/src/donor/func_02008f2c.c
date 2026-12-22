/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02063a4c from children-of-mana/src/auto/func_02063a4c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned long u32;
typedef signed long s32;
typedef int BOOL;
struct SNDCommand {
    struct SNDCommand *llNext;
    s32 id;
    u32 arg[4];
};
extern const struct SNDCommand *func_020091d0(u32 flags);
extern BOOL func_02008f2c(u32 flags);
typedef enum {
    OS_INTRMODE_DISABLE_IRQ = 0x80,
    OS_INTRMODE_DISABLE_FIQ = 0x40,
    OS_INTRMODE_ENABLE      = 0
} OSIntrMode;
extern OSIntrMode func_02007c50(void);
extern OSIntrMode func_02007c64(OSIntrMode state);
extern void func_02007cc0(u32 cycles);
extern void func_02006c8c(register const void *startAddr, register u32 nBytes);
extern s32 func_02009bd4(s32 fifotag, u32 data, BOOL err);
extern struct SNDCommand data_020359c0[256];
extern struct SNDCommand *data_02035700[8 + 1];
extern struct SNDCommand *data_020356e4;
extern struct SNDCommand *data_020356e8;
extern s32 data_020356f4;
extern s32 data_020356f8;
extern u32 data_020356fc;
extern void func_02008c98(void);
extern const struct SNDCommand *func_020091d0(u32 flags);
BOOL func_02008f2c(u32 flags) {
    OSIntrMode oldirq = func_02007c50();

    if (data_020356e4 == ((void *) 0)) {
        (void) func_02007c64(oldirq);
        return 1;
    }

    if (data_020356f8 >= 8) {
        if ((flags & 0x1) == 0) {
            (void) func_02007c64(oldirq);
            return 0;
        }

        do {
            (void) func_020091d0(0x1);
        } while (data_020356f8 >= 8);
    }

    func_02006c8c(data_020359c0, sizeof(data_020359c0));

    s32 result = func_02009bd4(7, (u32) data_020356e4, 0);
    if (result < 0) {
        if ((flags & 0x1) == 0) {
            (void) func_02007c64(oldirq);
            return 0;
        }

        result = func_02009bd4(7, (u32) data_020356e4, 0);
        while (result < 0) {
            (void) func_02007c64(oldirq);
            func_02007cc0(100);
            oldirq = func_02007c50();
            result = func_02009bd4(7, (u32) data_020356e4, 0);
        }
    }

    if ((flags & 0x2) != 0) {
        func_02008c98();
    }

    data_02035700[data_020356f4] = data_020356e4;

    if (++data_020356f4 > 8) {
        data_020356f4 = 0;
    }

    data_020356e4 = ((void *) 0);
    data_020356e8 = ((void *) 0);
    data_020356f8++;
    data_020356fc++;

    (void) func_02007c64(oldirq);
    return 1;
}
extern void func_02008c98(void);
