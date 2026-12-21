#include "m2c.h"

s32 func_02037390(void *arg0) {
    s32 temp_ip;

    temp_ip                        = M2C_FIELD(arg0, s32 *, 0x11EC);
    M2C_FIELD(arg0, s32 *, 0x11EC) = (s32) ((temp_ip + 1) & 0x1F);
    M2C_FIELD(arg0, s32 *, 0x11F0) = (s32) (M2C_FIELD(arg0, s32 *, 0x11F0) - 1);
    return (temp_ip * 0x14) + (s32) (arg0 + 0xF68);
}
