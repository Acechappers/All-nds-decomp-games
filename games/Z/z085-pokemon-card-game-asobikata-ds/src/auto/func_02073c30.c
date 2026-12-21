#include "m2c.h"

M2C_UNK func_0207194c();                            /* extern */
M2C_UNK func_02073b7c(void *, s32, M2C_UNK);        /* extern */
s32 func_020740f8();                                /* extern */

void func_02073c30(void *arg0, M2C_UNK arg1) {
    if (func_020740f8() != 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        func_0207194c();
    }
    func_02073b7c(arg0, M2C_FIELD(arg0, s32 *, 8) + ((M2C_FIELD(arg0, s32 *, 4) - 1) * 8), arg1);
}
