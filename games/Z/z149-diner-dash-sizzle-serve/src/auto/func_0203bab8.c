#include "m2c.h"

extern M2C_UNK data_0209deb8;

M2C_UNK *func_0203bab8(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK *var_ip;
    M2C_UNK *var_lr;
    s32 temp_r4;

    var_lr = &data_0209deb8;
    var_ip = NULL;
loop_1:
    temp_r4 = M2C_FIELD(var_lr, s32 *, 4);
    if (temp_r4 != 0x16) {
        if ((M2C_FIELD(var_lr, u8 *, 0) == arg0) && ((arg1 < 0) || (M2C_FIELD(var_lr, u8 *, 1) == arg1)) &&
            ((arg2 >= 0x16) || (temp_r4 == arg2))) {
            var_ip = var_lr;
        }
        var_lr = (M2C_UNK *) ((s8 *) var_lr + 0x14);
        goto loop_1;
    }
    return var_ip;
}
