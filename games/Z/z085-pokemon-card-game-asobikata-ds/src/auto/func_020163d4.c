#include "m2c.h"

void func_020163d4(s32 arg0, void *arg1, s32 arg2) {
    M2C_FIELD(arg1, u16 *, 0x14) = (u16) (M2C_FIELD(arg1, u16 *, 0x14) & 0xF000);
    M2C_FIELD(arg1, u16 *, 0x14) = (u16) (M2C_FIELD(arg1, u16 *, 0x14) | arg2);
}
