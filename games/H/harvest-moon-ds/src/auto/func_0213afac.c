/* compiler: 1.2/sp2p3 */
#include "m2c.h"
void func_0213a1b0(s32, s32);
s32 func_0213a1cc(s32);
s32 func_0213a618(s32);
s32 func_02141124(void);
void func_02141138(s32);
void func_0213afac(s32 a, s32 b, s32 c) {
    s32 old, irq;
    if (b == 0) {
        return;
    }
    irq = func_02141124();
    old = func_0213a618(b);
    if (a == func_0213a1cc(c)) {
        func_0213a1b0(c, 0);
    }
    func_0213a618(old);
    func_02141138(irq);
}
