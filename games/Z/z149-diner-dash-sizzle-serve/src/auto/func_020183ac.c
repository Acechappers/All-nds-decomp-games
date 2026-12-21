#include "m2c.h"

M2C_UNK func_02041b7c(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_02041bdc(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_02043f58(M2C_UNK, M2C_UNK);            /* extern */

void func_020183ac(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, u8 arg4) {
    func_02043f58(arg2, arg3);
    if (arg4 != 0) {
        func_02041bdc(arg2, arg1, arg3);
        return;
    }
    func_02041b7c(arg2, arg1, arg3);
}
