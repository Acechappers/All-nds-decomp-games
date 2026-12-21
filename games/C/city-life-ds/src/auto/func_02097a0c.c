#include "m2c.h"

u32 func_02097a0c(s32 arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = (arg1 * 0xC) + arg0;
    if (((u32) (M2C_FIELD(temp_r2, s32 *, 4) << 8) >> 8) == 0) {
        return 0U;
    }
    return (u32) (M2C_FIELD(temp_r2, s32 *, 0xC) << 8) >> 8;
}
