#include "m2c.h"

s32 func_02027668(M2C_UNK);                         /* extern */
M2C_UNK func_020279bc(s32, s32 *);                  /* extern */
s32 func_02027b3c(M2C_UNK);                         /* extern */
s32 func_02027b44(M2C_UNK, s32);                    /* extern */
s32 *func_02062d74(M2C_UNK);                        /* extern */

void func_020276f4(M2C_UNK arg0, s32 arg1, s32 *arg2) {
    s32 *temp_r4;
    s32 var_r5;
    s32 var_r6;

    temp_r4  = func_02062d74(4);
    var_r5   = func_02027b3c(arg0);
    *temp_r4 = *arg2;
    if (arg1 < func_02027668(arg0)) {
        for (var_r6 = 0; var_r6 < arg1; var_r6 += 1) {
            var_r5 = func_02027b44(arg0, var_r5);
        }
    }
    func_020279bc(var_r5, temp_r4);
}
