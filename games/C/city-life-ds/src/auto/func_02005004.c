/* func_02005004 from projets/lego-star-wars-ii-the-original-trilogy/src/auto/func_02005004.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
extern char data_027e0000[];
extern u8 data_027e0060[];
extern s32 _Z20DisableIRQInterruptsv(void);
extern void _Z20SetIRQInterruptStatei(s32 state);
extern void func_02005dec(void *queue);
void func_02005004(s32 clear, u32 mask) {
    s32 state;
    u32 *flags;
    u8 *base;

    state = _Z20DisableIRQInterruptsv();
    if (clear != 0) {
        base = data_027e0000;
        *(u32 *) (base + 0x3ff8) &= ~mask;
    }
    _Z20SetIRQInterruptStatei(state);
    base = data_027e0000;
    if ((mask & *(u32 *) (base + 0x3ff8)) == 0) {
        flags = (u32 *) (base + 0x3ff8);
        do {
            func_02005dec(data_027e0060);
        } while ((mask & *flags) == 0);
    }
}
