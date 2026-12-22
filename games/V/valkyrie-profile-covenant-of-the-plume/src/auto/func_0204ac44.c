#include "m2c.h"

s32 func_0201d7e4();                        /* extern */
s32 func_0204aebc();                /* extern */

s32 func_0204ac44(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    s32 temp_r4;

    if (arg3 <= 0) {
        return 0x316938;
    }
    temp_r4 = func_0204aebc(arg0, arg2);
    return func_0201d7e4(temp_r4 - func_0204aebc(arg0, arg1), arg3);
}
