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
extern const struct SNDCommand *func_0200852c(u32 flags);
extern BOOL func_02008288(u32 flags);
typedef enum {
    OS_INTRMODE_DISABLE_IRQ = 0x80,
    OS_INTRMODE_DISABLE_FIQ = 0x40,
    OS_INTRMODE_ENABLE      = 0
} OSIntrMode;
extern OSIntrMode func_02006988(void);
extern OSIntrMode func_0200699c(OSIntrMode state);
extern void func_020069f8(u32 cycles);
extern void func_02005b6c(register const void *startAddr, register u32 nBytes);
extern s32 func_02008f00(s32 fifotag, u32 data, BOOL err);
extern struct SNDCommand data_020e5a20[256];
extern struct SNDCommand *data_020e5770[8 + 1];
extern struct SNDCommand *data_020e5754;
extern struct SNDCommand *data_020e5758;
extern s32 data_020e5764;
extern s32 data_020e5768;
extern u32 data_020e576c;
extern void func_02007ff4(void);
extern const struct SNDCommand *func_0200852c(u32 flags);
BOOL func_02008288(u32 flags) {
    OSIntrMode oldirq = func_02006988();

    if (data_020e5754 == ((void *) 0)) {
        (void) func_0200699c(oldirq);
        return 1;
    }

    if (data_020e5768 >= 8) {
        if ((flags & 0x1) == 0) {
            (void) func_0200699c(oldirq);
            return 0;
        }

        do {
            (void) func_0200852c(0x1);
        } while (data_020e5768 >= 8);
    }

    func_02005b6c(data_020e5a20, sizeof(data_020e5a20));

    s32 result = func_02008f00(7, (u32) data_020e5754, 0);
    if (result < 0) {
        if ((flags & 0x1) == 0) {
            (void) func_0200699c(oldirq);
            return 0;
        }

        result = func_02008f00(7, (u32) data_020e5754, 0);
        while (result < 0) {
            (void) func_0200699c(oldirq);
            func_020069f8(100);
            oldirq = func_02006988();
            result = func_02008f00(7, (u32) data_020e5754, 0);
        }
    }

    if ((flags & 0x2) != 0) {
        func_02007ff4();
    }

    data_020e5770[data_020e5764] = data_020e5754;

    if (++data_020e5764 > 8) {
        data_020e5764 = 0;
    }

    data_020e5754 = ((void *) 0);
    data_020e5758 = ((void *) 0);
    data_020e5768++;
    data_020e576c++;

    (void) func_0200699c(oldirq);
    return 1;
}
extern void func_02007ff4(void);
