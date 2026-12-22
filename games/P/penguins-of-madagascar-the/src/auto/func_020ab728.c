#include "m2c.h"

s32 func_020278e0();                                /* extern */

void func_020ab728(void *arg0) {
    s8 var_r0;

    if ((func_020278e0() != 0) && (M2C_FIELD(arg0, u8 *, 0x150) != 0)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x76) = var_r0;
}
