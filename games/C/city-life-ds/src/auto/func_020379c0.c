#include "m2c.h"

void func_020379c0(void *arg0, u32 arg1) {
    u32 var_r1;
    u8 temp_r2;

    var_r1 = arg1;
    if (M2C_FIELD(arg0, s32 *, 0x8C) != 1) {
        return;
    }
    temp_r2 = M2C_FIELD(arg0, u8 *, 0xB0);
    if (var_r1 >= (u32) temp_r2) {
        var_r1 = (u32) (u8) (temp_r2 - 1);
    }
    M2C_FIELD(arg0, s8 *, 0xB1)  = (s8) var_r1;
    M2C_FIELD(arg0, s32 *, 0x9C) = (s32) M2C_FIELD((arg0 + ((u8) var_r1 * 4)), s32 *, 0xB4);
}
