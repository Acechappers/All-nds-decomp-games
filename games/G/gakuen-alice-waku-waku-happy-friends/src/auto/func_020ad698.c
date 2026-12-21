#include "m2c.h"

M2C_UNK func_020ae4c8(M2C_UNK, s32);                /* extern */
s32 func_020ae4d0();                                /* extern */
extern s32 data_0211d4fc;

s32 func_020ad698(M2C_UNK arg0) {
    s32 var_r1;
    s32 var_r4;

    var_r4 = 0;
    var_r1 = data_0211d4fc + func_020ae4d0();
    if (var_r1 >= 0x100000) {
        var_r1 = 0x100000;
        var_r4 = 1;
    }
    func_020ae4c8(arg0, var_r1);
    return var_r4;
}
