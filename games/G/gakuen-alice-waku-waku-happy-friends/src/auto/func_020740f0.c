#include "m2c.h"

void func_020740f0(void *arg0) {
    s32 temp_r1;

    temp_r1                   = M2C_FIELD(arg0, s32 *, 8) + 8;
    M2C_FIELD(arg0, s32 *, 8) = temp_r1;
    if (temp_r1 < 0x200) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 8)    = 0x200;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0xA;
}
