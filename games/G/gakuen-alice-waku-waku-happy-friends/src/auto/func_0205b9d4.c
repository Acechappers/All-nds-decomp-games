#include "m2c.h"

extern M2C_UNK data_0215b924;

s32 func_0205b9d4(void) {
    s32 var_r0;

    var_r0 = M2C_FIELD(&data_0215b924, s32 *, 4);
    if (var_r0 == 0) {
        var_r0 = 0;
    }
    return var_r0;
}
