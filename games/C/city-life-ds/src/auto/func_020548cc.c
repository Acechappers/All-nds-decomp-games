#include "m2c.h"

s32 func_0204b340(void *, s32, s32);                /* extern */
s32 func_0204bae4(void *, s32, s32);                /* extern */
s32 func_0204bcc8(void *, s32, s32);                /* extern */

s32 func_020548cc(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r0;

    if ((arg1 >= 0) && ((u32) arg1 < (u32) M2C_FIELD(arg0, u32 *, 0)) && (arg2 >= 0) &&
        ((u32) arg2 < (u32) M2C_FIELD(arg0, u32 *, 4))) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        return 0;
    }
    if ((func_0204b340(arg0 + 0x20, arg1, arg2) != 0) && (func_0204bae4(arg0 + 8, arg1, arg2) != 0) &&
        (func_0204bcc8(arg0 + 0x10, arg1, arg2) != 0)) {
        return 1;
    }
    return 0;
}
