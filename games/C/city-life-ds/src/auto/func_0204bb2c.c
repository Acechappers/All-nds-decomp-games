#include "m2c.h"

s32 func_0204b674();                                /* extern */

s32 func_0204bb2c(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r3;

    if ((arg1 >= 0) && ((u32) arg1 < (u32) M2C_FIELD(arg0, u32 *, 0)) && (arg2 >= 0) &&
        ((u32) arg2 < (u32) M2C_FIELD(arg0, u32 *, 4))) {
        var_r3 = 1;
    } else {
        var_r3 = 0;
    }
    if (var_r3 == 0) {
        return 0;
    }
    return func_0204b674(arg0, arg1, arg2);
}
