#include "m2c.h"

s32 func_0202a890(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
extern M2C_UNK data_021a44c0;

s32 func_0202ae40(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    s32 var_r0;

    if (func_0202a890(&data_021a44c0, arg0, arg1, arg2, arg3, arg4) < 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return 0 - var_r0;
}
