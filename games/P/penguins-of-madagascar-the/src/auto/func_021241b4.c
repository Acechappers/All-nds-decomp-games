#include "m2c.h"

M2C_UNK func_02123f34(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_02123f60(s32, M2C_UNK, s32);           /* extern */

s32 func_021241b4(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    if (arg0 != 0) {
        func_02123f34(arg0, arg2, 0);
        func_02123f60(arg0, arg1, arg3);
    }
    return arg3;
}
