/* compiler: dsi/1.1  */
#include "m2c.h"

s32 func_020a8d58(void *arg0) {
    s32 var_r2;

    var_r2                        = 1;
    M2C_FIELD(arg0, s32 *, 0x328) = 1;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x324) <= 0) {
        var_r2 = 0;
    }
    return var_r2;
}
