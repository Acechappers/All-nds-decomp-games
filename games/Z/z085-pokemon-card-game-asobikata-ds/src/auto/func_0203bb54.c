#include "m2c.h"

s32 *func_0203bb54(s32 arg0, s32 arg1) {
    s32 *var_r0;
    u32 var_r3;

    var_r0 = arg0 + 0x2C4;
    var_r3 = 0;
loop_1:
    if (*var_r0 == arg1) {
        return var_r0;
    }
    var_r3 += 1;
    var_r0 = (s32 *) ((s8 *) var_r0 + 8);
    if (var_r3 >= 0x60U) {
        return NULL;
    }
    goto loop_1;
}
