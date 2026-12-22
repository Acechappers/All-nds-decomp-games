#include "m2c.h"

M2C_UNK func_0204cc6c();                         /* extern */
M2C_UNK func_0204e410();                         /* extern */
extern s32 data_020b8ba8;

void func_0205eac8(void) {
    s32 temp_r4;

    temp_r4 = data_020b8ba8;
    if (temp_r4 == 0) {
        return;
    }
    if (temp_r4 != 0) {
        func_0204cc6c(temp_r4 + 0x18);
        func_0204cc6c(temp_r4 + 4);
        func_0204e410(temp_r4);
    }
    data_020b8ba8 = 0;
}
