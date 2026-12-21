#include "m2c.h"

s32 func_0200b66c(void *arg0) {
    s32 var_r2;

    var_r2 = M2C_FIELD(arg0, s32 *, 0x24);
    if ((s32) M2C_FIELD(arg0, s32 *, 0) >= var_r2) {
        var_r2 = M2C_FIELD(arg0, s32 *, 0x28);
    }
    return var_r2;
}
