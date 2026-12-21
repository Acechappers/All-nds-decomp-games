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
extern const struct SNDCommand *func_020ac6a0(u32 flags);
extern BOOL func_020ac3fc(u32 flags);
typedef enum {
    OS_INTRMODE_DISABLE_IRQ = 0x80,
    OS_INTRMODE_DISABLE_FIQ = 0x40,
    OS_INTRMODE_ENABLE      = 0
} OSIntrMode;
extern OSIntrMode func_020aae24(void);
extern OSIntrMode func_020aae38(OSIntrMode state);
extern void func_020aae94(u32 cycles);
extern void func_020aa6dc(register const void *startAddr, register u32 nBytes);
extern s32 func_020ad0a4(s32 fifotag, u32 data, BOOL err);
extern struct SNDCommand data_020db3e0[256];
extern struct SNDCommand *data_020db124[8 + 1];
extern struct SNDCommand *data_020db108;
extern struct SNDCommand *data_020db10c;
extern s32 data_020db118;
extern s32 data_020db11c;
extern u32 data_020db120;
extern void func_020ac168(void);
extern const struct SNDCommand *func_020ac6a0(u32 flags);
BOOL func_020ac3fc(u32 flags) {
    OSIntrMode oldirq = func_020aae24();

    if (data_020db108 == ((void *) 0)) {
        (void) func_020aae38(oldirq);
        return 1;
    }

    if (data_020db11c >= 8) {
        if ((flags & 0x1) == 0) {
            (void) func_020aae38(oldirq);
            return 0;
        }

        do {
            (void) func_020ac6a0(0x1);
        } while (data_020db11c >= 8);
    }

    func_020aa6dc(data_020db3e0, sizeof(data_020db3e0));

    s32 result = func_020ad0a4(7, (u32) data_020db108, 0);
    if (result < 0) {
        if ((flags & 0x1) == 0) {
            (void) func_020aae38(oldirq);
            return 0;
        }

        result = func_020ad0a4(7, (u32) data_020db108, 0);
        while (result < 0) {
            (void) func_020aae38(oldirq);
            func_020aae94(100);
            oldirq = func_020aae24();
            result = func_020ad0a4(7, (u32) data_020db108, 0);
        }
    }

    if ((flags & 0x2) != 0) {
        func_020ac168();
    }

    data_020db124[data_020db118] = data_020db108;

    if (++data_020db118 > 8) {
        data_020db118 = 0;
    }

    data_020db108 = ((void *) 0);
    data_020db10c = ((void *) 0);
    data_020db11c++;
    data_020db120++;

    (void) func_020aae38(oldirq);
    return 1;
}
extern void func_020ac168(void);
