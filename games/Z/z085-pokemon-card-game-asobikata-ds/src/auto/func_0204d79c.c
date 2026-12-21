/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

u16 func_0204d79c(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;

    if (arg1 < (s32) M2C_FIELD(arg0, u16 *, 0x20)) {
        temp_r3 = (arg1 * 0xC) + M2C_FIELD(arg0, s32 *, 0x24);
        if (arg2 < (s32) M2C_FIELD(temp_r3, u16 *, 4)) {
            return M2C_FIELD((M2C_FIELD(temp_r3, s32 *, 8) + (arg2 * 4)), u16 *, 2);
        }
    }
    return 0U;
}
