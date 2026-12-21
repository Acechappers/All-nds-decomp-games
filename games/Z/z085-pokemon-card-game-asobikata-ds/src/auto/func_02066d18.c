#include "m2c.h"

s32 func_02067378();                                /* extern */

u8 func_02066d18(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_02067378();
    if (temp_r0 >= 0xE) {
        return 0U;
    }
    return M2C_FIELD(((temp_r0 * 0x3C) + arg0), u8 *, 0x41);
}
