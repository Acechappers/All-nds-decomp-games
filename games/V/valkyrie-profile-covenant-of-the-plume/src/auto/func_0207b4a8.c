#include "m2c.h"

M2C_UNK func_02026970();                 /* extern */

u8 func_0207b4a8(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r5;
    u8 var_r0;
    void *var_ip;

    var_r0 = 0;
    var_ip = arg0;
    var_r5 = 0;
loop_1:
    if (M2C_FIELD(var_ip, u8 *, 0x11) == 0) {
        M2C_FIELD(var_ip, s32 *, 0)   = arg1;
        M2C_FIELD(var_ip, s32 *, 4)   = arg2;
        M2C_FIELD(var_ip, u8 *, 0x11) = 1U;
        func_02026970(var_ip + 8, arg2);
        var_r0 = var_r5 + 1;
    } else {
        var_r5 += 1;
        var_ip += 0x14;
        if (var_r5 < 0x10) {
            goto loop_1;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x140) = (s32) (M2C_FIELD(arg0, s32 *, 0x140) + 1);
    return var_r0;
}
