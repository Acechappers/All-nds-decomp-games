#include "m2c.h"

s32 func_0209667c(void *arg0, s32 arg1) {
    s32 var_r3;
    u32 var_ip;
    void *var_lr;

    var_r3 = 0;
    var_ip = 0;
    var_lr = arg0;
loop_1:
    if (M2C_FIELD(var_lr, s32 *, 4) == 3) {
        if (arg1 == var_r3) {
            return (var_ip * 0x38) + (s32) (arg0 + 4);
        }
        var_r3 += 1;
        goto block_5;
    }
block_5:
    var_ip += 1;
    var_lr += 0x38;
    if (var_ip >= 3U) {
        return 0;
    }
    goto loop_1;
}
