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
extern const struct SNDCommand *func_02084fc4(u32 flags);
extern BOOL func_02084d20(u32 flags);
typedef enum {
    OS_INTRMODE_DISABLE_IRQ = 0x80,
    OS_INTRMODE_DISABLE_FIQ = 0x40,
    OS_INTRMODE_ENABLE      = 0
} OSIntrMode;
extern OSIntrMode func_02081c04(void);
extern OSIntrMode func_02081c18(OSIntrMode state);
extern void func_02081c74(u32 cycles);
extern void func_02080fc4(register const void *startAddr, register u32 nBytes);
extern s32 func_02081fcc(s32 fifotag, u32 data, BOOL err);
extern struct SNDCommand data_0213d780[256];
extern struct SNDCommand *data_0213d4dc[8 + 1];
extern struct SNDCommand *data_0213d4c0;
extern struct SNDCommand *data_0213d4c4;
extern s32 data_0213d4d0;
extern s32 data_0213d4d4;
extern u32 data_0213d4d8;
extern void func_02084a8c(void);
extern const struct SNDCommand *func_02084fc4(u32 flags);
BOOL func_02084d20(u32 flags) {
    OSIntrMode oldirq = func_02081c04();

    if (data_0213d4c0 == ((void *) 0)) {
        (void) func_02081c18(oldirq);
        return 1;
    }

    if (data_0213d4d4 >= 8) {
        if ((flags & 0x1) == 0) {
            (void) func_02081c18(oldirq);
            return 0;
        }

        do {
            (void) func_02084fc4(0x1);
        } while (data_0213d4d4 >= 8);
    }

    func_02080fc4(data_0213d780, sizeof(data_0213d780));

    s32 result = func_02081fcc(7, (u32) data_0213d4c0, 0);
    if (result < 0) {
        if ((flags & 0x1) == 0) {
            (void) func_02081c18(oldirq);
            return 0;
        }

        result = func_02081fcc(7, (u32) data_0213d4c0, 0);
        while (result < 0) {
            (void) func_02081c18(oldirq);
            func_02081c74(100);
            oldirq = func_02081c04();
            result = func_02081fcc(7, (u32) data_0213d4c0, 0);
        }
    }

    if ((flags & 0x2) != 0) {
        func_02084a8c();
    }

    data_0213d4dc[data_0213d4d0] = data_0213d4c0;

    if (++data_0213d4d0 > 8) {
        data_0213d4d0 = 0;
    }

    data_0213d4c0 = ((void *) 0);
    data_0213d4c4 = ((void *) 0);
    data_0213d4d4++;
    data_0213d4d8++;

    (void) func_02081c18(oldirq);
    return 1;
}
extern void func_02084a8c(void);
