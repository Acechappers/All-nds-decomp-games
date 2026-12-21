#include "m2c.h"

s32 func_02023b0c();                                /* extern */
M2C_UNK func_02025200(M2C_UNK, M2C_UNK);            /* extern */
s32 func_020c3fd4(M2C_UNK, s32);                    /* extern */

void func_020251d0(M2C_UNK arg0) {
    if (func_020c3fd4(arg0, func_02023b0c()) == 0) {
        return;
    }
    func_02025200(arg0, 0);
}
