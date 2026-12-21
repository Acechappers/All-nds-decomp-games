#include "m2c.h"

s32 func_020482e0(s32, s32);                        /* extern */

void func_02015674(void *arg0) {
    s8 var_r0;

    if (func_020482e0(arg0 + 8, arg0 + 0x50) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0xE4) = var_r0;
}
