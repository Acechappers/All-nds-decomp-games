#include "m2c.h"

M2C_UNK func_0205de78(M2C_UNK, s32);                /* extern */
M2C_UNK func_0205e104();                            /* extern */
s32 func_02062b00();                                /* extern */
s32 func_02062d74(M2C_UNK);                         /* extern */

void func_0205e0d4(M2C_UNK arg0) {
    s32 var_r1;

    func_0205e104();
    var_r1 = func_02062d74(4);
    if (var_r1 != 0) {
        var_r1 = func_02062b00();
    }
    func_0205de78(arg0, var_r1);
}
