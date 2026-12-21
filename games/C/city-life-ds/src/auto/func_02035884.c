#include "m2c.h"

s32 func_02035884(void *arg0, s32 arg1, u32 arg2) {
    u8 temp_ip;

    temp_ip = M2C_FIELD(arg0, u8 *, 0x95);
    if (arg2 >= (u32) temp_ip) {
        return 0;
    }
    if (arg1 >= (s32) M2C_FIELD(arg0, s32 *, 0xA8)) {
        return 0;
    }
    return (((arg1 * temp_ip) + arg2) * 0x3C) + M2C_FIELD(arg0, s32 *, 0x8C);
}
