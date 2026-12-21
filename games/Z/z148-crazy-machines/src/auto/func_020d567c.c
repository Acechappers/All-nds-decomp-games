#include "m2c.h"

M2C_UNK func_020d5618(M2C_UNK);                     /* extern */

void *func_020d567c(void *arg0) {
    M2C_UNK var_r0;
    M2C_UNK var_r0_2;

    if (M2C_FIELD(arg0, s32 *, 0x19000) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    func_020d5618(var_r0);
    if (M2C_FIELD(arg0, s32 *, 0x1918C) == 0) {
        var_r0_2 = 1;
    } else {
        var_r0_2 = 0;
    }
    func_020d5618(var_r0_2);
    return arg0;
}
