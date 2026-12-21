#include "m2c.h"

M2C_UNK func_02050428();                            /* extern */
s32 func_020cd080(M2C_UNK);                         /* extern */

void func_0205040c(void) {
    if (func_020cd080(0x164) == 0) {
        return;
    }
    func_02050428();
}
