#include "m2c.h"

s32 func_020270cc(M2C_UNK);                         /* extern */
s32 func_02027354();                                /* extern */
s32 func_0202735c(M2C_UNK, s32);                    /* extern */
M2C_UNK func_0202736c(M2C_UNK, s32);                /* extern */

void func_02027164(M2C_UNK arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = func_02027354();
    if (arg1 < func_020270cc(arg0)) {
        for (var_r5 = 0; var_r5 < arg1; var_r5 += 1) {
            var_r4 = func_0202735c(arg0, var_r4);
        }
    }
    func_0202736c(arg0, var_r4);
}
