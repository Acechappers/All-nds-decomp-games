#include "m2c.h"

s32 func_02028cb0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0202a868(M2C_UNK);                     /* extern */
s32 func_0202a880(M2C_UNK);                         /* extern */
M2C_UNK func_02035a30(M2C_UNK);                     /* extern */

void func_02029690(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_0202a880(arg1) == 0) {
        return;
    }
    if (func_02028cb0(arg0, 8, arg1, 0) == 0) {
        return;
    }
    func_0202a868(arg1);
    func_02035a30(0xC);
}
