#include "m2c.h"

void func_020751e0(void *arg0) {
    s32 temp_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x28) + 0x8000;
    M2C_FIELD(arg0, s32 *, 0x28) = temp_r1;
    if (temp_r1 < 0x200000) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x28) = 0x200000;
    M2C_FIELD(arg0, s32 *, 0)    = 4;
}
