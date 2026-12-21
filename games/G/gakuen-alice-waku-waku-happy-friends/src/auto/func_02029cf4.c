#include "m2c.h"

s32 func_02029ce4();                                /* extern */

s32 func_02029cf4(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r4;

    if (arg2 & 1) {
        var_r4 = 0x9908B0DF;
    } else {
        var_r4 = 0;
    }
    return var_r4 ^ (func_02029ce4() >> 1);
}
