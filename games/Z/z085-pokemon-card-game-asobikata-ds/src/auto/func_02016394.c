#include "m2c.h"

void func_02016394(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg1, u16 *, 0x14) = (u16) (M2C_FIELD(arg1, u16 *, 0x14) & 0x8000);
    M2C_FIELD(arg1, u16 *, 0x14) = (u16) (M2C_FIELD(arg1, u16 *, 0x14) | (u16) (arg2 << 0xF));
    if (arg3 == 0) {
        return;
    }
    M2C_FIELD(arg1, u16 *, 0x14) = (u16) (M2C_FIELD(arg1, u16 *, 0x14) & 0xF000);
    M2C_FIELD(arg1, u16 *, 0x14) = (u16) (M2C_FIELD(arg1, u16 *, 0x14) | arg3);
}
