#include "m2c.h"

s32 func_020913b0(void *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0 == arg1) {
        return 0;
    }
    if (temp_r0 < arg1) {
        return -1;
    }
    return 1;
}
