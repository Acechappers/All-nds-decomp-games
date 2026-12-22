#include "m2c.h"
extern void func_0202c020(void *, u16, void *, s32, s32, s32);
extern void func_0202cbd0(void *, s32, s32, s32, s32, s32);
void func_020103bc(u8 *self) {
    s32 t   = *(u16 *) (self + 0x2610) - 8;
    s32 idx = t / 16 + 10;
    s32 v;
    if (idx < *(s32 *) (self + 0x3CFC)) {
        func_0202c020(self + 0x2BCC, *(u16 *) (self + 0x1FE2) + (idx % 12) * 0x38, self + 0x25F4, 4, idx * 2 + 1,
                      ((s32 *) (self + 0x3000))[idx + 0x2C7]);
    }
    v = *(s32 *) (self + 0x1DFC);
    if (v == -1) {
        return;
    }
    func_0202cbd0(self + 0x25F4, 4, v * 2 + 1, 0x1A, 2, 1);
}
