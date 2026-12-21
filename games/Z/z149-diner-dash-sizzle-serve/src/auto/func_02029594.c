#include "m2c.h"

M2C_UNK func_02027ab8(M2C_UNK);                     /* extern */
s32 func_02027ac4(M2C_UNK);                         /* extern */
s32 func_02028cb0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_02029594(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_02027ac4(arg1) == 0) {
        return;
    }
    if (func_02028cb0(arg0, 6, 0, 0) == 0) {
        return;
    }
    func_02027ab8(arg1);
}
