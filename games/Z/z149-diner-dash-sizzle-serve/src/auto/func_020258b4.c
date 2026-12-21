#include "m2c.h"

s32 func_02023f48();                                /* extern */

u16 func_020258b4(void) {
    u16 var_r0;

    if (func_02023f48() == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
