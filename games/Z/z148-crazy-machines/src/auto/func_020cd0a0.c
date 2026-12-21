#include "m2c.h"

M2C_UNK func_020062ac();               /* extern */
u32 func_020b9ed8();                             /* extern */
s32 func_020cd080();                             /* extern */
M2C_UNK func_020cd140();                         /* extern */

s32 func_020cd0a0(s32 arg0, s32 arg1) {
    s32 temp_r0;
    u32 temp_r0_2;
    u32 var_r5;

    if ((arg1 == 0) && (arg0 != 0)) {
        if (arg0 != 0) {
            func_020cd140();
        }
        return 0;
    }
    temp_r0 = func_020cd080(arg1);
    if ((temp_r0 == 0) && (arg0 != 0)) {
        if (arg0 != 0) {
            func_020cd140(arg0);
        }
        return 0;
    }
    var_r5    = func_020b9ed8(arg0);
    temp_r0_2 = func_020b9ed8(temp_r0);
    if (arg0 != 0) {
        if (var_r5 >= temp_r0_2) {
            var_r5 = temp_r0_2;
        }
        func_020062ac(arg0, temp_r0, var_r5);
        if (arg0 != 0) {
            func_020cd140(arg0);
        }
    }
    return temp_r0;
}
