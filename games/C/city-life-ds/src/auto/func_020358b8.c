#include "m2c.h"

M2C_UNK func_02035580();                            /* extern */

void func_020358b8(void *arg0, s32 arg1) {
    s32 temp_r2;
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 < 0) {
        var_r1 = -1;
    }
    M2C_FIELD(arg0, s32 *, 0xAC) = var_r1;
    temp_r2                      = M2C_FIELD(arg0, s32 *, 0xA8);
    if (var_r1 >= temp_r2) {
        M2C_FIELD(arg0, s32 *, 0xAC) = (s32) (temp_r2 - 1);
    }
    func_02035580();
}
