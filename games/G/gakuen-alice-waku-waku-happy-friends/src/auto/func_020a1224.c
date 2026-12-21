#include "m2c.h"

s32 func_020a0fe0(M2C_UNK);                         /* extern */
s32 func_020a121c();                                /* extern */
s32 func_020a1314(M2C_UNK, s32);                    /* extern */
M2C_UNK func_020a1324(M2C_UNK, s32);                /* extern */

void func_020a1224(M2C_UNK arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = func_020a121c();
    if (arg1 < func_020a0fe0(arg0)) {
        for (var_r5 = 0; var_r5 < arg1; var_r5 += 1) {
            var_r4 = func_020a1314(arg0, var_r4);
        }
    }
    func_020a1324(arg0, var_r4);
}
