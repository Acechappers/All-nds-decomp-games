#include "m2c.h"

M2C_UNK func_020353f0(void *, s32, M2C_UNK);        /* extern */

s32 func_02035494(void *arg0, void *arg1, s32 arg2, M2C_UNK arg3) {
    if (arg2 == 0) {
        return 0;
    }
    if (M2C_FIELD(arg1, s32 *, 8) == 0) {
        func_020353f0(arg0, arg2, arg3);
    }
    if (M2C_FIELD(arg0, s32 *, 0x80) != 0) {
        return 1;
    }
    return 0;
}
