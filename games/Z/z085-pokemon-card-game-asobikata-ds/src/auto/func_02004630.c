#include "m2c.h"

void *func_02068180();                              /* extern */

s32 func_02004630(void) {
    s32 var_r0;
    void *temp_r1;

    temp_r1 = M2C_FIELD(M2C_FIELD(func_02068180(), void **, 0x68), void **, 0x14);
    if ((M2C_FIELD(temp_r1, u8 *, 0x4C) != 0) && (M2C_FIELD(temp_r1, u8 *, 0x4E) == 0)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        return 1;
    }
    return 0;
}
