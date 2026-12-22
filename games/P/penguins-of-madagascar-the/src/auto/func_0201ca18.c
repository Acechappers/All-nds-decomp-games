#include "m2c.h"

void *func_0201ca34();                              /* extern */

s32 func_0201ca18(void) {
    s32 temp_r1;
    s32 var_r0;
    void *temp_r0;

    temp_r0 = func_0201ca34();
    temp_r1 = M2C_FIELD(temp_r0, s32 *, 0xC);
    var_r0  = M2C_FIELD(temp_r0, s32 *, 0x10);
    if (var_r0 < temp_r1) {
        var_r0 = temp_r1;
    }
    return var_r0;
}
