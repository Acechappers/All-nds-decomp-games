#include "m2c.h"

s32 func_020cc9e0();                                /* extern */

s32 func_020cc9e8(void *arg0, s32 arg1) {
    if ((u32) (M2C_FIELD(arg0, s32 *, 0xD0) - 1) > 1U) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0xAC) == 0) {
        return;
    }
    return M2C_FIELD(arg0, s32 *, 0xB0) = (s32) (arg1 * func_020cc9e0());
}
