#include "m2c.h"

void func_02073194(void *arg0) {
    s32 temp_r1;

    temp_r1                   = M2C_FIELD(arg0, s32 *, 8) + 8;
    M2C_FIELD(arg0, s32 *, 8) = temp_r1;
    if (temp_r1 < 0x100) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 8) = 0x100;
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0x100) {
        M2C_FIELD(arg0, s32 *, 4) = 4;
    }
}
