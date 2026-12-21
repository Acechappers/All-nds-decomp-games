#include "m2c.h"

M2C_UNK func_02040a1c();                            /* extern */
s32 func_020cd080(M2C_UNK);                         /* extern */

void func_02040a00(void) {
    if (func_020cd080(0x164) == 0) {
        return;
    }
    func_02040a1c();
}
