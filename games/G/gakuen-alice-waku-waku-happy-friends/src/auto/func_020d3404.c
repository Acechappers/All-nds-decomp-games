#include "m2c.h"

s32 func_020d3174(M2C_UNK);                         /* extern */
s32 func_020d33fc();                                /* extern */
s32 func_020d3538(M2C_UNK, s32);                    /* extern */
M2C_UNK func_020d3548(M2C_UNK, s32);                /* extern */

void func_020d3404(M2C_UNK arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = func_020d33fc();
    if (arg1 < func_020d3174(arg0)) {
        for (var_r5 = 0; var_r5 < arg1; var_r5 += 1) {
            var_r4 = func_020d3538(arg0, var_r4);
        }
    }
    func_020d3548(arg0, var_r4);
}
