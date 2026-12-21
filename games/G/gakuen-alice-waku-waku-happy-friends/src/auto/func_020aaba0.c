#include "m2c.h"

s32 func_020aa910(M2C_UNK);                         /* extern */
s32 func_020aab98();                                /* extern */
s32 func_020aacd4(M2C_UNK, s32);                    /* extern */
M2C_UNK func_020aace4(M2C_UNK, s32);                /* extern */

void func_020aaba0(M2C_UNK arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = func_020aab98();
    if (arg1 < func_020aa910(arg0)) {
        for (var_r5 = 0; var_r5 < arg1; var_r5 += 1) {
            var_r4 = func_020aacd4(arg0, var_r4);
        }
    }
    func_020aace4(arg0, var_r4);
}
