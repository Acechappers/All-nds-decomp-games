#include "m2c.h"

M2C_UNK func_02027dc0(M2C_UNK);                     /* extern */
s32 func_02027e1c(M2C_UNK);                         /* extern */
s32 func_02028cb0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_02029550(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_02027e1c(arg1) == 0) {
        return;
    }
    if (func_02028cb0(arg0, 5, 0, 0) == 0) {
        return;
    }
    func_02027dc0(arg1);
}
