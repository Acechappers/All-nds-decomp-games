#include "m2c.h"

M2C_UNK func_02090890();                            /* extern */
s32 func_020cd080(M2C_UNK);                         /* extern */

void func_02090874(void) {
    if (func_020cd080(0x48) == 0) {
        return;
    }
    func_02090890();
}
