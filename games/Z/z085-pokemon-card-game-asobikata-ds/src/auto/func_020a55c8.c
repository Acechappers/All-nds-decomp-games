#include "m2c.h"

M2C_UNK func_020a5510();                            /* extern */
M2C_UNK func_020a5524(M2C_UNK);                     /* extern */

void func_020a55c8(M2C_UNK arg0, s32 arg1) {
    if (arg1 & 1) {
        func_020a5510();
    }
    if (!(arg1 & 2)) {
        return;
    }
    func_020a5524(arg0);
}
