#include "m2c.h"

M2C_UNK func_020b7b08(s32);                         /* extern */
M2C_UNK func_020cd140(s32);                         /* extern */
extern M2C_UNK data_0210d2c0;

void func_020b7a2c(void) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(&data_0210d2c0, s32 *, 4);
    if (temp_r4 != 0) {
        func_020b7b08(temp_r4);
        func_020cd140(temp_r4);
    }
    M2C_FIELD(&data_0210d2c0, s32 *, 4) = 0;
}
