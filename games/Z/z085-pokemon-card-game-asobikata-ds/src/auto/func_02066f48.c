#include "m2c.h"

s32 func_020668c4();                                /* extern */
s32 func_02066d3c(void *);                          /* extern */
s32 func_02066e9c();                                /* extern */

s32 func_02066f48(void *arg0) {
    s32 var_r0;
    s32 var_r4;

    var_r4 = 1;
    if (M2C_FIELD(arg0, u8 *, 0x560) != 0) {
        var_r0 = func_02066e9c(arg0);
    } else {
        var_r0 = func_020668c4(arg0);
    }
    if (var_r0 == 0) {
        var_r4 = 0;
    }
    if ((var_r4 | func_02066d3c(arg0)) != 0) {
        return 1;
    }
    return 0;
}
