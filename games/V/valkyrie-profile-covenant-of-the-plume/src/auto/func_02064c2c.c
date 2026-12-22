#include "m2c.h"

M2C_UNK func_0204cc6c();                         /* extern */
M2C_UNK func_0204e410();                         /* extern */
extern s32 data_020b8bf0;

void func_02064c2c(void) {
    s32 temp_r4;

    temp_r4 = data_020b8bf0;
    if (temp_r4 == 0) {
        return;
    }
    if (temp_r4 != 0) {
        func_0204cc6c(temp_r4 + 4);
        func_0204e410(temp_r4);
    }
    data_020b8bf0 = 0;
}
