/* compiler: 2.0/sp1p5  */
/* OS_WaitIrq from blue-dragon-awakened-shadow/src/auto/OS_WaitIrq.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
extern char data_027e0000[];
extern u8 data_027e0424[];
extern s32 func_0205750c(void);
extern void func_02057520(s32 state);
extern void func_0205584c(void *queue);
void func_02054944(s32 clear, u32 mask) {
    s32 state;
    u32 *flags;
    u8 *base;

    state = func_0205750c();
    if (clear != 0) {
        base = data_027e0000;
        *(u32 *) (base + 0x3ff8) &= ~mask;
    }
    func_02057520(state);
    base = data_027e0000;
    if ((mask & *(u32 *) (base + 0x3ff8)) == 0) {
        flags = (u32 *) (base + 0x3ff8);
        do {
            func_0205584c(data_027e0424);
        } while ((mask & *flags) == 0);
    }
}
