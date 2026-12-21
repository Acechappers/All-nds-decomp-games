#include "m2c.h"

M2C_UNK func_02026d1c(void *, M2C_UNK);             /* extern */

void func_020703a8(void *arg0, s32 arg1) {
    M2C_UNK var_r1;

    M2C_FIELD(arg0, s32 *, 0x110) = arg1;
    if ((M2C_FIELD(arg0, s32 *, 0x10C) != 0) && (M2C_FIELD(arg0, s32 *, 0x110) != 0)) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_02026d1c(arg0 + 0x16C, var_r1);
}
