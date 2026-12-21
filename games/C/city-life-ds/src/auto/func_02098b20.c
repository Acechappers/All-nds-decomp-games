#include "m2c.h"

s32 func_020887c4(s32);                             /* extern */
extern M2C_UNK data_020b01d4;

s32 func_02098b20(s32 arg0) {
    if (func_020887c4((0x78 * arg0) + (s32) &data_020b01d4) != 0) {
        return 1;
    }
    return 0;
}
