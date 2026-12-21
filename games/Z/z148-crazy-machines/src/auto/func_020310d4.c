#include "m2c.h"

M2C_UNK func_020310f0();                            /* extern */
s32 func_020cd080(M2C_UNK);                         /* extern */

void func_020310d4(void) {
    if (func_020cd080(0x184) == 0) {
        return;
    }
    func_020310f0();
}
