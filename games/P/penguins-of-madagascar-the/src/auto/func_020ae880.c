#include "m2c.h"

M2C_UNK func_0200a84c(s32);                         /* extern */
M2C_UNK func_020a2940(s32);                         /* extern */

s32 *func_020ae880(s32 *arg0) {
    s32 temp_r4;

    temp_r4 = *arg0;
    if (temp_r4 != 0) {
        func_020a2940(temp_r4);
        func_0200a84c(temp_r4);
    }
    return arg0;
}
