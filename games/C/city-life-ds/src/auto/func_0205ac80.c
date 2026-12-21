#include "m2c.h"

extern M2C_UNK data_020a11f0;

s32 func_0205ac80(void *arg0) {
    s32 var_r0;

    if ((s32) M2C_FIELD(arg0, s16 *, 0x54) <= (s32) M2C_FIELD(&data_020a11f0, s16 *, 0x3C)) {
        if (M2C_FIELD(arg0, u8 *, 0x45) != 0xF) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
