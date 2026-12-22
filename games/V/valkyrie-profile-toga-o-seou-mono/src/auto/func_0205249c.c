#include "m2c.h"

s32 func_0205249c(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r2;

    temp_r2 = arg0 + (arg2 * 4);
    if (M2C_FIELD(temp_r2, s32 *, 0x14) != 0) {
        return 0;
    }
    M2C_FIELD(temp_r2, s32 *, 0x14) = arg1;
    return 1;
}
