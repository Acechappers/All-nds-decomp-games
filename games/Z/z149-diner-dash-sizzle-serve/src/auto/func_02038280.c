#include "m2c.h"

void *func_020387f8(u8);                            /* extern */

s32 func_02038280(void *arg0) {
    u8 temp_r4;
    u8 temp_r5;

    if (M2C_FIELD(arg0, u8 *, 0x10) == 0) {
        return 0;
    }
    temp_r4 = M2C_FIELD(arg0, u8 *, 0);
    temp_r5 = M2C_FIELD(arg0, u8 *, 1);
    if ((temp_r5 + 1) != M2C_FIELD(func_020387f8(temp_r4), s32 *, 4)) {
        return 0;
    }
    if ((s32) temp_r4 < 4) {
        return 1;
    }
    return 0;
}
