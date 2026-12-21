#include "m2c.h"

s32 func_0202e9cc(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x18);
    if ((temp_r1 >= 0) && (temp_r1 < 5)) {
        return M2C_FIELD((arg0 + (temp_r1 * 4)), s32 *, 0x1C);
    }
    return 0;
}
