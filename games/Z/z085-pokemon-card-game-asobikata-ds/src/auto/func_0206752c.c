#include "m2c.h"

s32 func_020a86e4();                                /* extern */
s32 func_020a8ae8(M2C_UNK);                         /* extern */
M2C_UNK func_020a8b10(M2C_UNK, s32);                /* extern */
s32 func_020a9208(M2C_UNK, M2C_UNK *, s32, M2C_UNK, s32); /* extern */
extern M2C_UNK func_020674b4;

s32 func_0206752c(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    s32 var_r2;
    s32 var_r4;

    var_r4 = func_020a8ae8(arg1);
    if (var_r4 == 0) {
        if (arg3 == 0) {
            var_r2 = 0;
        } else {
            var_r2 = func_020a86e4();
        }
        var_r4 = func_020a9208(arg1, &func_020674b4, var_r2, arg1, arg2);
        if ((arg3 != 0) && (var_r4 != 0)) {
            func_020a8b10(arg1, var_r4);
        }
    }
    return var_r4;
}
