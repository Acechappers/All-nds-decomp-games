#include "m2c.h"

s32 func_02027668(M2C_UNK);                         /* extern */
s32 func_02027b3c();                                /* extern */
s32 func_02027b44(M2C_UNK, s32);                    /* extern */
M2C_UNK func_02027b54(M2C_UNK, s32);                /* extern */

void func_02027778(M2C_UNK arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = func_02027b3c();
    if (arg1 < func_02027668(arg0)) {
        for (var_r5 = 0; var_r5 < arg1; var_r5 += 1) {
            var_r4 = func_02027b44(arg0, var_r4);
        }
    }
    func_02027b54(arg0, var_r4);
}
