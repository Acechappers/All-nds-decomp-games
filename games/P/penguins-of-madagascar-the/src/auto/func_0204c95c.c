#include "m2c.h"

void *func_0204c95c(void *arg0, s32 arg1) {
    s32 var_r1;

    if (M2C_FIELD(arg0, u8 *, 1) & 1) {
        var_r1 = M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 4);
    } else {
        var_r1 = (s32) M2C_FIELD((arg0 + (arg1 * 2)), u16 *, 4);
    }
    return arg0 + var_r1;
}
