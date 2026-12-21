#include "m2c.h"

M2C_UNK func_02062d8c(s32);                         /* extern */
M2C_UNK func_020d5584(s32);                         /* extern */
M2C_UNK func_020d56d4(s32);                         /* extern */

void func_020d5548(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r4 == 0) {
        return;
    }
    if (temp_r4 != 0) {
        func_020d56d4(temp_r4 + 0x10);
        func_020d5584(temp_r4 + 8);
        func_02062d8c(temp_r4);
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
