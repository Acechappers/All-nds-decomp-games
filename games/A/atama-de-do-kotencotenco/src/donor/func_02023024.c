/* compiler: 1.2/sp3  */
/* func_0205c97c from club-house-games/src/auto/func_0205c97c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
extern s32 func_02007c50(void);
extern void func_02007c64(s32);
extern s32 func_0202271c(s32);
extern s32 func_020224b4(u32);
extern void func_02022498(s32, s32);
void func_02023024(s32 a, s32 b, u32 c) {
    s32 prev;
    s32 irq;
    if (b == 0) {
        return;
    }
    irq  = func_02007c50();
    prev = func_0202271c(b);
    if (a == func_020224b4(c)) {
        func_02022498(c, 0);
    }
    func_0202271c(prev);
    func_02007c64(irq);
}
