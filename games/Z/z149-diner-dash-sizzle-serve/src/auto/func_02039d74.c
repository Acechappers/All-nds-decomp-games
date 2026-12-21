#include "m2c.h"

M2C_UNK func_02051cd0(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK data_020b007c;
extern M2C_UNK data_020b0080;

void func_02039d74(M2C_UNK arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    M2C_UNK *var_r3;

    if (arg3 == 1) {
        var_r3 = &data_020b007c;
    } else {
        var_r3 = &data_020b0080;
    }
    func_02051cd0(arg1, var_r3, arg0);
}
