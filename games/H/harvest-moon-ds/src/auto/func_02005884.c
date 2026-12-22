#include "m2c.h"
void func_020022c0(s32, s32, s32 *, s32);
s32 func_020c7660(s32);
void func_02005884(void *arg0) {
    s32 sp0[5];

    if (func_020c7660(0) != 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x12) == 0) {
        return;
    }
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1F00;
    sp0[0]                       = 0;
    func_020022c0(M2C_FIELD(arg0, s32 *, 8), 0x2C, sp0, 0);
}
