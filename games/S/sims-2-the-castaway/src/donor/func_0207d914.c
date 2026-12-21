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
extern const struct SNDCommand *func_0207dbb8(u32 flags);
extern BOOL func_0207d914(u32 flags);
typedef enum {
    OS_INTRMODE_DISABLE_IRQ = 0x80,
    OS_INTRMODE_DISABLE_FIQ = 0x40,
    OS_INTRMODE_ENABLE      = 0
} OSIntrMode;
extern OSIntrMode func_0207c148(void);
extern OSIntrMode func_0207c15c(OSIntrMode state);
extern void func_0207c1b8(u32 cycles);
extern void func_0207b3d0(register const void *startAddr, register u32 nBytes);
extern s32 func_0207c498(s32 fifotag, u32 data, BOOL err);
extern struct SNDCommand data_020c5e00[256];
extern struct SNDCommand *data_020c5b50[8 + 1];
extern struct SNDCommand *data_020c5b34;
extern struct SNDCommand *data_020c5b38;
extern s32 data_020c5b44;
extern s32 data_020c5b48;
extern u32 data_020c5b4c;
extern void func_0207d680(void);
extern const struct SNDCommand *func_0207dbb8(u32 flags);
BOOL func_0207d914(u32 flags) {
    OSIntrMode oldirq = func_0207c148();

    if (data_020c5b34 == ((void *) 0)) {
        (void) func_0207c15c(oldirq);
        return 1;
    }

    if (data_020c5b48 >= 8) {
        if ((flags & 0x1) == 0) {
            (void) func_0207c15c(oldirq);
            return 0;
        }

        do {
            (void) func_0207dbb8(0x1);
        } while (data_020c5b48 >= 8);
    }

    func_0207b3d0(data_020c5e00, sizeof(data_020c5e00));

    s32 result = func_0207c498(7, (u32) data_020c5b34, 0);
    if (result < 0) {
        if ((flags & 0x1) == 0) {
            (void) func_0207c15c(oldirq);
            return 0;
        }

        result = func_0207c498(7, (u32) data_020c5b34, 0);
        while (result < 0) {
            (void) func_0207c15c(oldirq);
            func_0207c1b8(100);
            oldirq = func_0207c148();
            result = func_0207c498(7, (u32) data_020c5b34, 0);
        }
    }

    if ((flags & 0x2) != 0) {
        func_0207d680();
    }

    data_020c5b50[data_020c5b44] = data_020c5b34;

    if (++data_020c5b44 > 8) {
        data_020c5b44 = 0;
    }

    data_020c5b34 = ((void *) 0);
    data_020c5b38 = ((void *) 0);
    data_020c5b48++;
    data_020c5b4c++;

    (void) func_0207c15c(oldirq);
    return 1;
}
extern void func_0207d680(void);
