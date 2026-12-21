#include "m2c.h"

M2C_UNK func_02055a90(s32);                         /* extern */
M2C_UNK func_02062d8c(s32);                         /* extern */
extern s32 data_0215e248;

void func_02063a60(void) {
    s32 temp_r4;

    temp_r4 = data_0215e248;
    if (temp_r4 == 0) {
        return;
    }
    func_02055a90(temp_r4);
    func_02062d8c(temp_r4);
}
