#include "m2c.h"

s32 func_020ec134(void *arg0) {
    s32 temp_r1;
    s32 var_r0;

    var_r0  = 1;
    temp_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x80);
    if ((temp_r1 != 1) && (temp_r1 != 2)) {
        var_r0 = 0;
    }
    return var_r0;
}
