#include "m2c.h"

s16 *func_02069f74(s32 arg0, s32 arg1) {
    s16 *var_r0;
    u32 var_r3;

    var_r0 = arg0 + 0x2C;
    var_r3 = 0;
loop_1:
    if (*var_r0 == arg1) {
        return var_r0;
    }
    var_r3 += 1;
    var_r0 = (s16 *) ((s8 *) var_r0 + 0x34);
    if (var_r3 >= 0x20U) {
        return NULL;
    }
    goto loop_1;
}
