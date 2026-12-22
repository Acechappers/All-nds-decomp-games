#include "m2c.h"

s32 func_020ad7fc(s32 arg0, s32 arg1) {
    s32 temp_r1_2;
    s32 var_r0;
    s32 var_r2;
    void *temp_r1;

    temp_r1 = M2C_FIELD((arg0 + (arg1 * 4)), void **, 0xD0);
    var_r0  = 0;
    if (temp_r1 == NULL) {
        return 0;
    }
    temp_r1_2 = M2C_FIELD(temp_r1, s32 *, 0x218);
    var_r2    = 1;
    if ((temp_r1_2 != 2) && (temp_r1_2 != 3)) {
        var_r2 = 0;
    }
    if (var_r2 == 0) {
        var_r0 = 1;
    }
    return var_r0;
}
