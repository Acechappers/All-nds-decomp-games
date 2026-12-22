#include "m2c.h"

s32 func_020356bc();                                /* extern */
s32 func_020356cc();                         /* extern */

s32 func_020356d4(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_020356bc();
    if (temp_r4 == func_020356cc(arg0)) {
        return 1;
    }
    return 0;
}
