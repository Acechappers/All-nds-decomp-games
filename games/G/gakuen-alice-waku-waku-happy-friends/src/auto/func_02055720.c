#include "m2c.h"

s32 func_0205d880(s32);                             /* extern */

void func_02055720(void *arg0) {
    s32 var_r0;
    u16 temp_r4;

    temp_r4 = M2C_FIELD(arg0, u16 *, 0x14);
    if (func_0205d880(M2C_FIELD(arg0, s32 *, 0x38)) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    switch (temp_r4) {                              /* irregular */
        case 3:
            if (var_r0 == 0) {
                M2C_FIELD(arg0, u16 *, 0x14) = 6U;
            }
            return;
        case 6:
            if (var_r0 == 0) {
                M2C_FIELD(arg0, u16 *, 0x14) = 5U;
            }
            return;
        case 5:
            if (var_r0 == 0) {
                M2C_FIELD(arg0, u16 *, 0x14) = 2U;
            }
            return;
    }
}
