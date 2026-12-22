#include "m2c.h"

M2C_UNK func_02066b04(); /* extern */
extern M2C_UNK data_020b8c00;

void func_02066b68(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK var_r2;

    if (((u32) (M2C_FIELD(&data_020b8c00, s32 *, 4) << 0x1F) >> 0x1F) == 0) {
        var_r2 = 0;
    } else {
        var_r2 = 2;
    }
    func_02066b04(arg0, arg1, var_r2, arg2);
}
