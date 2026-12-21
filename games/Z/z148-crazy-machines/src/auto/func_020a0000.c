#include "m2c.h"

M2C_UNK func_020a09f0();                            /* extern */
s32 func_020cd080(M2C_UNK);                         /* extern */

void func_020a0000(void) {
    if (func_020cd080(0x1F4) == 0) {
        return;
    }
    func_020a09f0();
}
