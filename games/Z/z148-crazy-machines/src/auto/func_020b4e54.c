#include "m2c.h"

s32 func_020b4e54(void *arg0, u32 arg1) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r0 == 0) {
        return 0;
    }
    if (arg1 >= 0x10U) {
        return 0;
    }
    if ((s32) * (s8 *) (temp_r0 + arg1) > 0) {
        return 1;
    }
    return 0;
}