#include "m2c.h"

void func_02077e2c(void *arg0, s8 arg1, s8 arg2, s8 arg3) {
    s32 temp_ip;

    temp_ip = M2C_FIELD(arg0, s32 *, 0x4E8);
    if (temp_ip >= 8) {
        return;
    }
    M2C_FIELD((arg0 + (temp_ip * 4)), s8 *, 0x4EC)                       = arg1;
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x4E8) * 4)), s8 *, 0x4ED) = arg2;
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x4E8) * 4)), s8 *, 0x4EE) = arg3;
    M2C_FIELD(arg0, s32 *, 0x4E8)                                        = (s32) (M2C_FIELD(arg0, s32 *, 0x4E8) + 1);
}
