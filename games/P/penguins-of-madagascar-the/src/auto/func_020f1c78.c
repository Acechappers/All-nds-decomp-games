#include "m2c.h"

s32 func_020f1bc4(M2C_UNK);                         /* extern */
s32 func_020f1bf8();                                /* extern */
s32 func_020f1c58(M2C_UNK);                         /* extern */

s32 func_020f1c78(M2C_UNK arg0) {
    s32 temp_r4;
    s32 temp_r4_2;

    temp_r4   = func_020f1bf8();
    temp_r4_2 = (func_020f1bc4(arg0) * 0xA) + temp_r4;
    if (temp_r4_2 == func_020f1c58(arg0)) {
        return 1;
    }
    return 0;
}
