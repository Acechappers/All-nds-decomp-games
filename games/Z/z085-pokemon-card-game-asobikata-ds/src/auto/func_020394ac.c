#include "m2c.h"

void *func_02068180();                              /* extern */

void func_020394ac(void *arg0) {
    s32 var_r0;

    if (M2C_FIELD(M2C_FIELD(func_02068180(), void **, 0x34), s32 *, 0x14) == 6) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        M2C_FIELD(arg0, s32 *, 0x10) = 1;
    }
}
