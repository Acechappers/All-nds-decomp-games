#include "m2c.h"

M2C_UNK func_0200a84c(s32);                         /* extern */
M2C_UNK func_0200e3a0(s32);                         /* extern */

s32 *func_0200dab4(s32 *arg0) {
    s32 temp_r4;

    temp_r4 = *arg0;
    if (temp_r4 != 0) {
        func_0200e3a0(temp_r4);
        func_0200a84c(temp_r4);
    }
    return arg0;
}
