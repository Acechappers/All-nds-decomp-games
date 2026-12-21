#include "m2c.h"

M2C_UNK func_02062d8c(s32);                         /* extern */
M2C_UNK func_02107ee4(s32);                         /* extern */
M2C_UNK func_02108034(s32);                         /* extern */

void func_02107ea8(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r4 == 0) {
        return;
    }
    if (temp_r4 != 0) {
        func_02108034(temp_r4 + 0x10);
        func_02107ee4(temp_r4 + 8);
        func_02062d8c(temp_r4);
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
