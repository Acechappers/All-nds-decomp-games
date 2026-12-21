#include "m2c.h"

void func_02073808(void *arg0) {
    s32 temp_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x14) + 1;
    M2C_FIELD(arg0, s32 *, 0x14) = temp_r1;
    if (temp_r1 <= 0x18) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 9;
}
