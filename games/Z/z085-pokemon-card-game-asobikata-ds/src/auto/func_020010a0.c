#include "m2c.h"

void *func_02068180();                              /* extern */
s32 func_0206c540(s32);                             /* extern */

s32 func_020010a0(void) {
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r0;

    temp_r5 = M2C_FIELD(M2C_FIELD(func_02068180(), void **, 0x64), s32 *, 8);
    if (temp_r5 != 0) {
        temp_r4 = func_0206c540(temp_r5);
        if ((temp_r4 | func_0206c540(temp_r5)) != 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
