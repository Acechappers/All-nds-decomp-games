#include "m2c.h"

extern M2C_UNK data_020ba100;

s32 func_02027db8(s32 arg0, s32 arg1) {
    u8 temp_r0;

    temp_r0 = *((u8 *) ((s8 *) &data_020ba100 + (arg1 * 4)));
    if (((u32) temp_r0 >= 2U) && ((u32) temp_r0 <= 4U)) {
        return 1;
    }
    return 0;
}
