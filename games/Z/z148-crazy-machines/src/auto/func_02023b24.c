#include "m2c.h"

M2C_UNK func_02023b40();                            /* extern */
s32 func_020cd080(M2C_UNK);                         /* extern */

void func_02023b24(void) {
    if (func_020cd080(0x198) == 0) {
        return;
    }
    func_02023b40();
}
