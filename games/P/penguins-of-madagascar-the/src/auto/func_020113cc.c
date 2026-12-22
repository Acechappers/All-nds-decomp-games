#include "m2c.h"

s32 func_020113b0(u16);                             /* extern */

s32 func_020113cc(void *arg0) {
    u16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u16 *, 0);
    if (temp_r1 == 0x20) {
        return 1;
    }
    if ((M2C_FIELD(arg0, u16 *, -2) == 0x2D) && (func_020113b0(temp_r1) == 0)) {
        return 1;
    }
    return 0;
}
