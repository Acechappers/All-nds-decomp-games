#include "m2c.h"

s32 func_020cf600(void *arg0, void *arg1) {
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r0;

    temp_r1 = M2C_FIELD(arg1, s32 *, 0xC0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xC0);
    if (temp_r0 < temp_r1) {
        return 1;
    }
    if (temp_r0 > temp_r1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return 0 - var_r0;
}
