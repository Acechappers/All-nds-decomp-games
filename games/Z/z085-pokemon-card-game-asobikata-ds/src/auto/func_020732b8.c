#include "m2c.h"

M2C_UNK func_0207194c();                            /* extern */

void func_020732b8(void *arg0) {
    s32 var_r1;
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 8);
    var_r1  = 1;
    if ((temp_r0 <= 6U) && ((1 << temp_r0) & 0x43)) {
        var_r1 = 0;
    }
    if (var_r1 != 0) {
        func_0207194c();
    }
    M2C_FIELD(arg0, u32 *, 8) = 2U;
}
