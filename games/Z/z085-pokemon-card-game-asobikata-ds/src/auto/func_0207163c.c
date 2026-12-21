#include "m2c.h"

M2C_UNK func_020c5e28();                            /* extern */

s32 func_0207163c(s32 arg0, s32 arg1, s32 arg2) {
    func_020c5e28();
    M2C_FIELD((arg0 + arg2), s8 *, -1) = 0;
    return arg0;
}
