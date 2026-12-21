#include "m2c.h"

extern M2C_UNK data_0211b42c;

s32 func_02092a18(s32 arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1 = arg1 - 0xDC;
    if ((temp_r1 >= 0) && ((u32) temp_r1 < 0x20U)) {
        return *((M2C_UNK *) ((s8 *) &data_0211b42c + (temp_r1 * 4)));
    }
    return -1;
}
