#include "m2c.h"

s32 func_02092a3c(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = arg1 - 0xE4;
    if ((temp_r0 > -1) && (temp_r0 < 7)) {
        return temp_r0;
    }
    return -1;
}
