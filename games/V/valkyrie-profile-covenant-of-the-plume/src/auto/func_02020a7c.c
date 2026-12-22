#include "m2c.h"

M2C_UNK func_020209c4();                            /* extern */
M2C_UNK func_020209d8();                     /* extern */

void func_02020a7c(M2C_UNK arg0, s32 arg1) {
    if (arg1 & 1) {
        func_020209c4();
    }
    if (!(arg1 & 2)) {
        return;
    }
    func_020209d8(arg0);
}
