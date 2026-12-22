#include "m2c.h"

M2C_UNK func_0200a84c(s32);                         /* extern */
M2C_UNK func_0200f620(s32);                         /* extern */

void *func_020bf728(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r4 != 0) {
        func_0200f620(temp_r4);
        func_0200a84c(temp_r4);
    }
    return arg0;
}
