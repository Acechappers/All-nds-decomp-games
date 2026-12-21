#include "m2c.h"

s32 func_020a86e4();                                /* extern */
s32 func_020a8ae8();                                /* extern */
M2C_UNK func_020a8b10(M2C_UNK, s32);                /* extern */
s32 func_020a9208(M2C_UNK, M2C_UNK *, s32, M2C_UNK, s32); /* extern */
extern M2C_UNK func_020a95dc;

s32 func_020a92ac(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    s32 var_r4;

    var_r4 = func_020a8ae8();
    if (var_r4 == 0) {
        if (arg2 == 0) {
            var_r2 = 0;
        } else {
            var_r2 = func_020a86e4();
        }
        var_r4 = func_020a9208(arg0, &func_020a95dc, var_r2, arg0, arg1);
        if ((arg2 != 0) && (var_r4 != 0)) {
            func_020a8b10(arg0, var_r4);
        }
    }
    return var_r4;
}
