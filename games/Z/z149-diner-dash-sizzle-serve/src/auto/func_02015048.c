#include "m2c.h"

s32 func_02021c0c(M2C_UNK, s32, M2C_UNK);           /* extern */

s32 func_02015048(M2C_UNK arg0, s32 arg1) {
    if (func_02021c0c(arg0, arg1 + 5, 1) != 0xFFFF) {
        return 1;
    }
    return 0;
}
