#include "m2c.h"

s32 func_0202ad24(M2C_UNK);                         /* extern */
s32 func_0202af5c();                                /* extern */
s32 func_0202b098(M2C_UNK, s32);                    /* extern */
M2C_UNK func_0202b0a8(M2C_UNK, s32);                /* extern */

void func_0202af64(M2C_UNK arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = func_0202af5c();
    if (arg1 < func_0202ad24(arg0)) {
        for (var_r5 = 0; var_r5 < arg1; var_r5 += 1) {
            var_r4 = func_0202b098(arg0, var_r4);
        }
    }
    func_0202b0a8(arg0, var_r4);
}
