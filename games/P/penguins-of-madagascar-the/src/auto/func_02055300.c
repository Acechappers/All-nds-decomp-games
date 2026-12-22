#include "m2c.h"

s32 func_020486f8();                                /* extern */
s32 func_02048b10();                                /* extern */
M2C_UNK func_02048b38(M2C_UNK, s32);                /* extern */
s32 func_02048f9c(M2C_UNK, M2C_UNK *, s32, M2C_UNK, s32); /* extern */
extern M2C_UNK func_020552d0;

s32 func_02055300(M2C_UNK arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = func_02048b10();
    if (var_r4 == 0) {
        var_r4 = func_02048f9c(arg0, &func_020552d0, func_020486f8(), arg0, arg1);
        if (var_r4 != 0) {
            func_02048b38(arg0, var_r4);
        }
    }
    return var_r4;
}
