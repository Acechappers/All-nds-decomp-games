#include "m2c.h"
extern void func_0202c020(void *, u16, void *, s32, s32, s32);
extern void func_0202cbd0(void *, s32, s32, s32, s32, s32);
void func_020087a8(u8 *self) {
    s32 t   = *(u16 *) (self + 0x2A88) - 8;
    s32 idx = t / 16 + 10;
    s32 v;
    if (idx < *(s32 *) (self + 0x6568)) {
        func_0202c020(self + 0x3044, *(u16 *) (self + 0x2A6A) + (idx % 12) * 64, self + 0x2A6C, 4, idx * 2 + 1,
                      ((s32 *) (self + 0x5000))[idx + 0x3E3]);
    }
    v = *(s32 *) (self + 0x2488);
    if (v == -1) {
        return;
    }
    func_0202cbd0(self + 0x2A6C, 4, v * 2 + 1, 0x1A, 2, 1);
}
