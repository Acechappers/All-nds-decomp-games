#include "m2c.h"

s32 func_02092a5c(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = arg1 - 0xED;
    if ((temp_r0 > -1) && (temp_r0 < 6)) {
        return temp_r0;
    }
    return -1;
}
