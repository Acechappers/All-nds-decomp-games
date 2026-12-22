/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_021173e0(s32, M2C_UNK);                /* extern */

s32 func_020a6d7c(void *arg0) {
    s32 temp_r0;

    temp_r0                       = M2C_FIELD(arg0, s32 *, 0x88);
    M2C_FIELD(arg0, s32 *, 0x21C) = (s32) (M2C_FIELD(arg0, s32 *, 0x21C) + 1);
    M2C_FIELD(arg0, s32 *, 0x1D8) = (s32) (M2C_FIELD(arg0, s32 *, 0x1D8) | 2);
    if (temp_r0 != 0) {
        func_021173e0(temp_r0, 1);
    }
    return M2C_FIELD(arg0, s32 *, 0x21C);
}
