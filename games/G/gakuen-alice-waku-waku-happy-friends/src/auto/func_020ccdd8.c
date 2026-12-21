#include "m2c.h"

void func_020ccdd8(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;

    temp_r1                       = M2C_FIELD(arg0, s32 *, 0x14C) + 1;
    M2C_FIELD(arg0, s32 *, 0x14C) = temp_r1;
    if (temp_r1 > 5) {
        M2C_FIELD(arg0, s32 *, 0x14C) = 1;
        temp_r1_2                     = M2C_FIELD(arg0, s32 *, 0x148) + 1;
        M2C_FIELD(arg0, s32 *, 0x148) = temp_r1_2;
        if (temp_r1_2 > 0xC) {
            M2C_FIELD(arg0, s32 *, 0x148) = 1;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x100) = 2;
    M2C_FIELD(arg0, s32 *, 0x104) = 1;
    M2C_FIELD(arg0, s32 *, 0x108) = 3;
    M2C_FIELD(arg0, s32 *, 0x120) = 0x3C;
}
