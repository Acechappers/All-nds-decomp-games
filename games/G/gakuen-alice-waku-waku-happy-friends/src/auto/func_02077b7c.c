#include "m2c.h"

void func_02077b7c(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0x4C4);
    if (temp_r3 >= 4) {
        return;
    }
    M2C_FIELD((arg0 + (temp_r3 * 8)), s32 *, 0x4C8)                       = arg1;
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x4C4) * 8)), s32 *, 0x4CC) = arg2;
    M2C_FIELD(arg0, s32 *, 0x4C4)                                         = (s32) (M2C_FIELD(arg0, s32 *, 0x4C4) + 1);
}
