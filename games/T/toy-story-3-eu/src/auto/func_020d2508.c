#include "m2c.h"

s32 func_020d2508(void *arg0) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 0x1A);
    if ((temp_r1 & 2) && (temp_r1 & 1)) {
        M2C_FIELD(arg0, s32 *, 0) = 0x2625A0;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0) <= 0) {
        return 1;
    }
    return 0;
}
