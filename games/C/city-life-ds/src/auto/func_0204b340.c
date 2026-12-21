#include "m2c.h"

extern M2C_UNK data_0216f31c;

s32 func_0204b340(void *arg0, s32 arg1, s32 arg2) {
    s16 temp_r1;
    s32 var_r3;

    if ((arg1 >= 0) && ((u32) arg1 < (u32) M2C_FIELD(arg0, u32 *, 0)) && (arg2 >= 0) &&
        ((u32) arg2 < (u32) M2C_FIELD(arg0, u32 *, 4))) {
        var_r3 = 1;
    } else {
        var_r3 = 0;
    }
    if (var_r3 == 0) {
        return 0;
    }
    temp_r1 = ((s16 *) &data_0216f31c)[((arg2 * M2C_FIELD(arg0, u32 *, 0)) + arg1)];
    if ((s32) temp_r1 > 0) {
        return 0;
    }
    if ((temp_r1 != 0) && (temp_r1 != -0x8000)) {
        return 0;
    }
    return 1;
}
