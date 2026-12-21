#include "m2c.h"

s32 func_0208dec4(void *arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r2 == arg1) {
        return temp_r2;
    }
    if ((arg1 < 9) || (arg1 >= 0x13)) {
        return temp_r2;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 4);
    return arg1;
}
