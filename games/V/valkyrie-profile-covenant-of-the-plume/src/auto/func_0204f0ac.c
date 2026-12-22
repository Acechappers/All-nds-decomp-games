#include "m2c.h"

s32 func_0200a358();   /* extern */

s32 func_0204f0ac(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    u32 temp_r3;

    temp_r3 = (u32) (M2C_FIELD(arg0, u8 *, 0x4C) << 0x1F) >> 0x1F;
    if (temp_r3 == 0) {
        return 0;
    }
    return func_0200a358(arg0, arg1, arg2, temp_r3);
}
