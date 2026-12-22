#include "m2c.h"

void func_020a16e4(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x10);
    if (!(temp_r1 & 0xA)) {
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x1A)  = (s8) (M2C_FIELD(arg0, s8 *, 0x1A) + 1);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) ((temp_r1 | 8) & ~2);
}
