#include "m2c.h"

s32 func_020476d0(void *arg0) {
    s32 var_r2;

    var_r2 = -1;
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        var_r2 = M2C_FIELD(arg0, s32 *, 0xC);
    }
    return var_r2;
}
