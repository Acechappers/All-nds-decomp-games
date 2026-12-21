/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0206733c(s32 arg0, s32 arg1) {
    s32 temp_ip;
    s32 var_lr;

    var_lr = 0;
loop_1:
    temp_ip = (var_lr * 0x28) + arg0;
    if ((arg1 != M2C_FIELD(temp_ip, s32 *, 0xC)) || (M2C_FIELD(temp_ip, u8 *, 0x14) == 0)) {
        var_lr += 1;
        if (var_lr < 1) {
            goto loop_1;
        }
    }
    return var_lr;
}
