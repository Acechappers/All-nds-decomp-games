#include "m2c.h"

s32 func_0202e2d0();                /* extern */
s32 func_0202e554();           /* extern */

s32 func_02033f80(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;

    temp_r0 = func_0202e2d0(arg0, arg2);
    if (temp_r0 < 0) {
        return 0;
    }
    return func_0202e554(arg0, arg1, temp_r0);
}
