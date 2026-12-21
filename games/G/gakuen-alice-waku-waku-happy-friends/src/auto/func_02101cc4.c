#include "m2c.h"

s32 func_02101cc4(void *arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0xB4C);
    if (arg1 == temp_r2) {
        return temp_r2;
    }
    if ((arg1 >= 5) && (arg1 < 0xD)) {
        M2C_FIELD(arg0, s32 *, 0xB68) = (s32) (M2C_FIELD(arg0, s32 *, 0xB68) | 4);
        return arg1;
    }
    return temp_r2;
}
