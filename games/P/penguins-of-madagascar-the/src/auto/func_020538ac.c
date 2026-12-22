#include "m2c.h"

M2C_UNK func_0204abf8();                            /* extern */
extern M2C_UNK data_02187e34;

void func_020538ac(s32 arg0) {
    s32 var_r0;

    var_r0 = arg0;
    if (var_r0 <= 0) {
        var_r0 = 0;
    }
    if (var_r0 > 0x7F) {
        var_r0 = 0x7F;
    }
    M2C_FIELD(&data_02187e34, s32 *, 0x98) = var_r0;
    func_0204abf8();
}
