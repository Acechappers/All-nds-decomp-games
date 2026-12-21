#include "m2c.h"

M2C_UNK func_02036cdc(s32, M2C_UNK, M2C_UNK, s32);  /* extern */
s32 func_0203c790(s32, M2C_UNK);                    /* extern */

void func_02036ca4(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_02036cdc(arg0, arg1, arg2, func_0203c790(arg0 + 0xF18, arg3));
}
