#include "m2c.h"

M2C_UNK func_020303e0();                            /* extern */
s32 func_020cd080(M2C_UNK);                         /* extern */

void func_020303c4(void) {
    if (func_020cd080(0x164) == 0) {
        return;
    }
    func_020303e0();
}
