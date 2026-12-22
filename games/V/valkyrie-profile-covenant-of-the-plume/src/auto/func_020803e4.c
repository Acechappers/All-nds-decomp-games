#include "m2c.h"

extern M2C_UNK data_020bd600;

s32 func_020803e4(void *arg0) {
    s32 temp_r2;
    s32 var_r3;

    var_r3 = 0;
    if (M2C_FIELD(&data_020bd600, u16 *, 6) & 1) {
        temp_r2 = M2C_FIELD(arg0, s32 *, 0xBC);
        if (temp_r2 > 0) {
            if (temp_r2 <= (s32) M2C_FIELD(arg0, s32 *, 0xA4)) {
                M2C_FIELD(arg0, s32 *, 0xC4) = temp_r2;
                var_r3                       = 1;
            }
        }
    } else if (M2C_FIELD(&data_020bd600, u16 *, 6) & 2) {
        var_r3                       = -1;
        M2C_FIELD(arg0, s32 *, 0xC4) = -1;
    }
    return var_r3;
}
