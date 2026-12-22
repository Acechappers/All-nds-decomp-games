#include "m2c.h"

void func_0211fa90(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_ip;

    temp_ip                         = (arg1 * 0xC) + arg0;
    M2C_FIELD(temp_ip, s32 *, 0xC4) = arg2;
    M2C_FIELD(temp_ip, s32 *, 0xC8) = arg3;
    M2C_FIELD(temp_ip, s32 *, 0xCC) = arg4;
}
