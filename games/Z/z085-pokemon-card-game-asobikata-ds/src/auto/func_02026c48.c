#include "m2c.h"

s32 func_02026c48(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = arg1 >> 6;
    if (temp_r0_2 != 0) {
        return (temp_r0_2 + 1) * 8;
    }
    temp_r0 = arg1 >> 5;
    if (temp_r0 != 0) {
        return (temp_r0 + 1) * 4;
    }
    return ((arg1 >> 4) + 1) * 2;
}
