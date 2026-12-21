#include "m2c.h"

s32 func_020ae534(M2C_UNK, s32);                    /* extern */
s32 func_020ae778();                                /* extern */
s32 func_020ae788(M2C_UNK);                         /* extern */

s32 func_020ae5f0(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_020ae778() + 1;
    if (temp_r4 == func_020ae534(arg0, func_020ae788(arg0))) {
        return 1;
    }
    return 0;
}
