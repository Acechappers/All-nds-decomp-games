#include "m2c.h"

s32 func_0211910c(void *arg0) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x30) != 0) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x2C);
        if (temp_r0 != 0) {
            return temp_r0;
        }
    }
    return 0;
}
