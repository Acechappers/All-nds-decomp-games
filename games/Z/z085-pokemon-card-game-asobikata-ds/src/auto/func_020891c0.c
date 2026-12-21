#include "m2c.h"

s32 func_020891c0(void *arg0) {
    s32 temp_r1;
    s32 var_r2;
    s32 var_r3;
    u8 *var_ip;
    u8 temp_r1_2;

    var_r2  = M2C_FIELD(arg0, s32 *, 0);
    var_ip  = M2C_FIELD(arg0, u8 **, 8);
    temp_r1 = var_r2 - 1;
    var_r3  = (s32) (temp_r1 + ((u32) (temp_r1 >> 2) >> 0x1D)) >> 3;
    if (var_r3 >= 0) {
        do {
            temp_r1_2 = *var_ip;
            var_ip += 1;
            var_r3 -= 1;
            var_r2 = (0x1F1F1F1F * var_r2) + temp_r1_2;
        } while (var_r3 >= 0);
    }
    return var_r2;
}
