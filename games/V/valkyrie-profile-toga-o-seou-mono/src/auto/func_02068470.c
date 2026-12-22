#include "m2c.h"

s32 func_02068470(void *arg0, s32 arg1) {
    s32 temp_r3;
    s32 var_ip;
    void *var_r0;

    var_r0 = arg0;
    var_ip = 1;
loop_1:
    if (var_ip == arg1) {
        return var_r0 + 0x10;
    }
    temp_r3 = M2C_FIELD(var_r0, s32 *, 0xC);
    if (temp_r3 == 0) {
        var_r0 = NULL;
    } else {
        var_r0 += temp_r3;
    }
    if (var_r0 != NULL) {
        var_ip += 1;
        goto loop_1;
    }
    return 0;
}
