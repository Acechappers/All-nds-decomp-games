#include "m2c.h"

s32 func_0206733c();                                /* extern */

u8 func_020668a0(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_0206733c();
    if (temp_r0 >= 1) {
        return 0U;
    }
    return M2C_FIELD(((temp_r0 * 0x28) + arg0), u8 *, 0x14);
}
