#include "m2c.h"

M2C_UNK func_02048894();                            /* extern */
s32 func_020cd080(M2C_UNK);                         /* extern */

void func_02048878(void) {
    if (func_020cd080(0x1B0) == 0) {
        return;
    }
    func_02048894();
}
