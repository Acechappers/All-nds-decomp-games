#include "m2c.h"

s32 func_020486f8();                                /* extern */
s32 func_02048b10();                                /* extern */
M2C_UNK func_02048b38(M2C_UNK, s32);                /* extern */
s32 func_02048f9c(M2C_UNK, M2C_UNK *, s32, M2C_UNK, s32); /* extern */
extern M2C_UNK func_02049398;

s32 func_02049118(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    s32 var_r4;

    var_r4 = func_02048b10();
    if (var_r4 == 0) {
        if (arg2 == 0) {
            var_r2 = 0;
        } else {
            var_r2 = func_020486f8();
        }
        var_r4 = func_02048f9c(arg0, &func_02049398, var_r2, arg0, arg1);
        if ((arg2 != 0) && (var_r4 != 0)) {
            func_02048b38(arg0, var_r4);
        }
    }
    return var_r4;
}
