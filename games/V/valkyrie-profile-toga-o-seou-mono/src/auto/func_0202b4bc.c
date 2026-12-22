#include "m2c.h"

s32 func_0202a868();                                /* extern */
s32 func_0202abc0();                                /* extern */
M2C_UNK func_0202abe8();                /* extern */
s32 func_0202b3b0(); /* extern */
extern M2C_UNK func_0202b760;

s32 func_0202b4bc(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    s32 var_r4;

    var_r4 = func_0202abc0();
    if (var_r4 == 0) {
        if (arg2 == 0) {
            var_r2 = 0;
        } else {
            var_r2 = func_0202a868();
        }
        var_r4 = func_0202b3b0(arg0, &func_0202b760, var_r2, arg0, arg1);
        if ((arg2 != 0) && (var_r4 != 0)) {
            func_0202abe8(arg0, var_r4);
        }
    }
    return var_r4;
}
