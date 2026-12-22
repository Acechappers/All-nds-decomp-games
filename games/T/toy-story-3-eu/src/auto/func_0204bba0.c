#include "m2c.h"

u32 func_0204afa8();                                /* extern */

s32 func_0204bba0(void) {
    s32 var_r1;
    u32 temp_r0;

    temp_r0 = func_0204afa8();
    var_r1  = 1;
    if ((temp_r0 <= 7U) && ((1 << temp_r0) & 0xC1)) {
        var_r1 = 0;
    }
    return var_r1;
}
