#include "m2c.h"

s32 func_0204b990(s32);                             /* extern */
s32 func_0204ba08(s32, s32);                        /* extern */

s32 func_02042b04(s32 arg0) {
    s32 temp_r0;
    s32 var_r5;

    var_r5  = -1;
    temp_r0 = func_0204b990(arg0 + 0xC28);
    if ((temp_r0 >= 0) && (func_0204ba08(arg0 + 0xC28, temp_r0) != 0)) {
        var_r5 = temp_r0;
    }
    return var_r5;
}
