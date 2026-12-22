/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02053ac4(M2C_UNK *, s32, M2C_UNK);     /* extern */
extern M2C_UNK data_02187e34;
extern M2C_UNK data_02187edc;

void func_020538e4(s32 arg0) {
    s32 var_r1;

    var_r1 = arg0;
    if (var_r1 <= 0) {
        var_r1 = 0;
    }
    if (var_r1 > 0x7F) {
        var_r1 = 0x7F;
    }
    M2C_FIELD(&data_02187e34, s32 *, 0x9C) = var_r1;
    func_02053ac4(&data_02187edc, var_r1, 0);
}
