/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_02035e58();                            /* extern */

void func_02035b90(void *arg0) {
    s32 var_r2;
    u32 var_r3;
    u8 *var_ip;
    u8 temp_lr;
    u8 temp_r1;

    temp_lr = M2C_FIELD(arg0, u8 *, 0x95);
    var_r2  = M2C_FIELD(arg0, s32 *, 0xB0);
    var_r3  = 0;
    if (var_r2 < (s32) temp_lr) {
        var_ip = M2C_FIELD(arg0, s32 *, 0x90) + var_r2;
        do {
            temp_r1 = *var_ip;
            var_ip += 1;
            var_r2 += 1;
            var_r3 += temp_r1;
        } while (var_r2 < (s32) temp_lr);
    }
    if (var_r3 > (u32) (M2C_FIELD(arg0, s32 *, 0x28) - M2C_FIELD(arg0, u8 *, 0x97))) {
        M2C_FIELD(arg0, s32 *, 0xB0) = (s32) (M2C_FIELD(arg0, s32 *, 0xB0) + 1);
    }
    func_02035e58();
}
