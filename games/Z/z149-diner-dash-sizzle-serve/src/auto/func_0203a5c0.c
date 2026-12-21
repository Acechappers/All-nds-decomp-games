#include "m2c.h"

extern M2C_UNK data_020ae8c0;

s32 func_0203a5c0(void) {
    s32 var_r0;

    if (M2C_FIELD(&data_020ae8c0, u8 *, 0x734) != 0) {
        if ((u32) M2C_FIELD(&data_020ae8c0, u8 *, 0x73D) > 1U) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 1;
}
