#include "m2c.h"

M2C_UNK func_02093928();                            /* extern */
s32 func_020cd080(M2C_UNK);                         /* extern */

void func_0209390c(void) {
    if (func_020cd080(0x60) == 0) {
        return;
    }
    func_02093928();
}
