#include "m2c.h"

extern s32 data_020b0de4;
extern M2C_UNK data_020b0dec;

s32 func_02004400(void) {
    s32 temp_r0;

    temp_r0       = *((M2C_UNK *) ((s8 *) &data_020b0dec + (data_020b0de4 * 4)));
    data_020b0de4 = 0;
    return temp_r0;
}
