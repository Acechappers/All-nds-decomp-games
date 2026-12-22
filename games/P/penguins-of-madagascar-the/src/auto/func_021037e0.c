#include "m2c.h"

s32 func_02103768(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_0212dd84();                                /* extern */

s32 func_021037e0(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (func_0212dd84() == 0) {
        return 4;
    }
    return func_02103768(arg0, arg1, arg2, 0);
}
