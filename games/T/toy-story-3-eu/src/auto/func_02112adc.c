#include "m2c.h"

void func_02112adc(void *arg0) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 4);
    if ((u32) ((u32) (temp_r2 << 0x1C) >> 0x1C) >= 0xFU) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) ((temp_r2 & ~0xF00) | ((u32) ((((u32) (temp_r2 << 0x14) >> 0x1C) + 1) << 0x1C) >> 0x14));
}
