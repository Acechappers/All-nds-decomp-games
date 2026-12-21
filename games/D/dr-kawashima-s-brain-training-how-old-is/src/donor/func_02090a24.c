/* compiler: 1.2/sp3  */
/* func_0205c97c from club-house-games/src/auto/func_0205c97c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
extern s32 func_02006e9c(void);
extern void func_02006eb0(s32);
extern s32 func_02090278(s32);
extern s32 func_0208fe58(u32);
extern void func_0208fe3c(s32, s32);
void func_02090a24(s32 a, s32 b, u32 c) {
    s32 prev;
    s32 irq;
    if (b == 0) {
        return;
    }
    irq  = func_02006e9c();
    prev = func_02090278(b);
    if (a == func_0208fe58(c)) {
        func_0208fe3c(c, 0);
    }
    func_02090278(prev);
    func_02006eb0(irq);
}
