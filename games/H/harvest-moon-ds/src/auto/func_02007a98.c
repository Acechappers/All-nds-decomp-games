#include "m2c.h"
extern void func_020022c0(s32, s32, s32 *, s32);
extern s32 func_02016ffc(s32);
extern void func_020173d8(u8 *, s32);
extern s32 func_020c7660(s32);
extern void func_020f7ca4(s32, s32, s32, s32);
extern s32 func_0211f6f4(void);
extern s32 func_0211f74c(void);
extern s32 func_02121114(s32, s32);
extern void func_021276e0(s32, s32, s32, s32);
void func_02007a98(u8 *self, s32 a1) {
    s32 sp0[5];
    s32 t;
    if (func_020c7660(0) != 0) {
        return;
    }
    if (*(u8 *) (self + 0x2400) != 0) {
        if (((u32) (*(s32 *) (self + 4) - 0x72) <= 1U) && (func_0211f74c() == 0) && (func_0211f6f4() == 0)) {
            func_020f7ca4(func_02121114(a1, 1), 0x2B, 0x40, 0x1305);
        }
        if ((*(s32 *) (self + 4) == 0x72) && (*(u16 *) (self + 0x656E) != 0)) {
            func_021276e0(a1, 0x17B, 0, *(u16 *) (self + 0x656E));
        }
        t      = func_02016ffc(*(s32 *) (*(s32 *) (self + 8) + 8));
        sp0[0] = 0;
        func_020022c0(*(s32 *) (self + 8), t, sp0, 0);
        return;
    }
    func_020173d8(self, a1);
}
