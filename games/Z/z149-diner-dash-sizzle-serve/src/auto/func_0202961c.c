#include "m2c.h"

s32 func_02028cb0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_0202a06c(M2C_UNK);                         /* extern */
M2C_UNK func_0202a0ac(M2C_UNK);                     /* extern */

void func_0202961c(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_0202a06c(arg1) == 0) {
        return;
    }
    if (func_02028cb0(arg0, 4, arg1, 0) == 0) {
        return;
    }
    func_0202a0ac(arg1);
}
