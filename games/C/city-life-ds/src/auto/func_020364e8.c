#include "m2c.h"

void func_020364e8(void *arg0, s32 arg1) {
    s32 temp_r3;

    temp_r3                                       = M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(arg0, s32 *, 0x1C)                  = (s32) (temp_r3 + 1);
    M2C_FIELD((arg0 + (temp_r3 * 4)), s32 *, 0xC) = arg1;
}
