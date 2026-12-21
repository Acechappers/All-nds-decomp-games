#include "m2c.h"

s32 func_020502e0(void *arg0) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r2 == 0) {
        return 0;
    }
    return (temp_r2 * 0x14) + M2C_FIELD(arg0, s32 *, 0x20);
}
