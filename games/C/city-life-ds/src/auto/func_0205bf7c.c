#include "m2c.h"

s32 func_0205c4c0();                                /* extern */

s32 func_0205bf7c(void *arg0) {
    s32 temp_r0;

    temp_r0 = func_0205c4c0();
    if (temp_r0 == 0) {
        return 0;
    }
    return (M2C_FIELD(arg0, s32 *, 0x18) * (temp_r0 - 1)) + M2C_FIELD(arg0, s32 *, 0x14);
}
