#include "m2c.h"

s32 func_0208df00(void *arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r2 == arg1) {
        return temp_r2;
    }
    if ((arg1 < 5) || (arg1 >= 0x13)) {
        return temp_r2;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 8);
    return arg1;
}
