#include "m2c.h"

void func_020330c8(void *arg0, s32 arg1) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 1);
    if (arg1 != 0) {
        M2C_FIELD(arg0, u8 *, 1) = (u8) (temp_r1 | 0x10);
        return;
    }
    M2C_FIELD(arg0, u8 *, 1) = (u8) (temp_r1 & ~0x10);
    M2C_FIELD(arg0, u8 *, 0) = (u8) (M2C_FIELD(arg0, u8 *, 0) | 6);
}
