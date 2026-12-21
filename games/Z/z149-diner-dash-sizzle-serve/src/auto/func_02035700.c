#include "m2c.h"

s32 func_02035700(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x34);
    temp_r1 = temp_r2 - M2C_FIELD(arg0, s32 *, 0x38);
    if ((temp_r1 >= 0) && (temp_r1 <= 0x12C)) {
        return 1;
    }
    temp_r1_2 = temp_r2 - M2C_FIELD(arg0, s32 *, 0x44);
    if ((temp_r1_2 >= 0) && (temp_r1_2 <= 0xB4)) {
        return 2;
    }
    temp_r0 = temp_r2 - M2C_FIELD(arg0, s32 *, 0x48);
    if ((temp_r0 >= 0) && (temp_r0 <= 5)) {
        return 3;
    }
    return 0;
}
