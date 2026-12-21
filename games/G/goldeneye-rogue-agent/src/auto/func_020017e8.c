#include "m2c.h"

extern M2C_UNK data_020bc330;
extern M2C_UNK data_020dedf8;

s32 func_020017e8(void) {
    s32 var_r0;

    if (M2C_FIELD(&data_020dedf8, u8 *, 0) == 0) {
        return 0;
    }
    if (M2C_FIELD(&data_020bc330, u8 *, 4) == 2) {
        if (M2C_FIELD(&data_020dedf8, u16 *, 2) != 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 1;
}
