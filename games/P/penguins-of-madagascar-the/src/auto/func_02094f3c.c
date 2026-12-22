#include "m2c.h"

s32 func_0210534c();                                /* extern */
s32 func_0212dd84();                                /* extern */

s32 func_02094f3c(void) {
    s32 var_r0;
    s32 var_r4;

    var_r4 = 0;
    if (func_0212dd84() != 0) {
        var_r4 = func_0210534c();
    }
    var_r0 = 1;
    if (var_r4 == 0) {
        var_r0 = 0;
    }
    return var_r0;
}
