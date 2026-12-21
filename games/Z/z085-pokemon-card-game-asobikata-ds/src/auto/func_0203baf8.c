#include "m2c.h"

void *func_0203baf8(s32 arg0, s32 arg1) {
    u32 var_r3;
    void *var_r0;

    var_r0 = arg0 + 4;
    var_r3 = 0;
loop_1:
    if (M2C_FIELD(var_r0, u16 *, 0x10) == arg1) {
        return var_r0;
    }
    var_r3 += 1;
    var_r0 += 0x16;
    if (var_r3 >= 0x20U) {
        return NULL;
    }
    goto loop_1;
}
