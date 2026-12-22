#include "m2c.h"

u32 func_0212ad24();                                /* extern */
u32 func_0212ad6c();                                /* extern */

s32 func_02018c60(s32 arg0) {
    s32 var_r1;
    u32 var_r0;

    if (arg0 == 0) {
        var_r0 = func_0212ad24();
    } else {
        var_r0 = func_0212ad6c();
    }
    var_r1 = 1;
    if (var_r0 > 0x4000U) {
        var_r1 = 0;
    }
    return 0x400 >> var_r1;
}
