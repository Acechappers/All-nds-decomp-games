#include "m2c.h"

extern M2C_UNK data_0216f31c;

s32 func_0204b3b8(void *arg0, s32 arg1, s32 arg2) {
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
    if (((s16 *) &data_0216f31c)[((arg2 * M2C_FIELD(arg0, u32 *, 0)) + arg1)] == 0) {
        return 1;
    }
    return 0;
}
