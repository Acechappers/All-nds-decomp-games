#include "m2c.h"

M2C_UNK func_020c49e0(s32);                         /* extern */
M2C_UNK func_020cd140(s32);                         /* extern */

void func_020adaa0(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x3E4);
    if (temp_r4 == 0) {
        return;
    }
    if (temp_r4 != 0) {
        func_020c49e0(temp_r4);
        func_020cd140(temp_r4);
    }
    M2C_FIELD(arg0, s32 *, 0x3E4) = 0;
}
