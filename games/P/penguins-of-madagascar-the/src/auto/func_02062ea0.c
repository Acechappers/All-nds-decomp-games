#include "m2c.h"

s32 func_0200a81c(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_02062d94();                            /* extern */

void func_02062ea0(void *arg0, M2C_UNK arg1) {
    s32 *var_r4;
    s32 temp_r1;

    func_02062d94();
    temp_r1 = M2C_FIELD(arg0, s32 *, 8) - 1;
    if (M2C_FIELD(arg0, s32 *, 4) == 1) {
        var_r4 = arg0 + (temp_r1 * 4);
    } else {
        var_r4 = M2C_FIELD(arg0, s32 *, 0) + (temp_r1 * 4);
    }
    *var_r4 = func_0200a81c(arg1, 0);
}
