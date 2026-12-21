#include "m2c.h"

s32 func_02098900();                                /* extern */
extern M2C_UNK data_020b0204;

s32 func_020989a8(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_02098900();
    if (temp_r0 == -1) {
        return 0;
    }
    if ((s32) * (s8 *) (temp_r0 + ((arg0 * 0x78) + (s32) &data_020b0204)) > 0) {
        return 1;
    }
    return 0;
}