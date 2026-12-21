#include "m2c.h"

s32 func_02107b3c(void *arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0xB44);
    if (arg1 == temp_r2) {
        return temp_r2;
    }
    if ((arg1 >= 5) && (arg1 < 0xD)) {
        M2C_FIELD(arg0, s32 *, 0xB58) = (s32) (M2C_FIELD(arg0, s32 *, 0xB58) | 4);
        return arg1;
    }
    return temp_r2;
}
