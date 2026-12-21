#include "m2c.h"

extern M2C_UNK data_020ddc30;

s32 func_02071e28(void *arg0) {
    s32 var_r2;

    var_r2 = M2C_FIELD(arg0, s32 *, 0);
    if (var_r2 == M2C_FIELD(&data_020ddc30, s32 *, 0x20)) {
        var_r2 = *M2C_FIELD(arg0, s32 **, 4) & ~3;
    }
    return var_r2;
}
