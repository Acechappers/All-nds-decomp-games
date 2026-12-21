#include "m2c.h"

s32 func_02062d74(M2C_UNK);                         /* extern */
M2C_UNK func_0206760c(s32, M2C_UNK);                /* extern */

void func_02067910(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_02062d74(0x1C);
    if (temp_r0 == 0) {
        return;
    }
    func_0206760c(temp_r0, arg0);
}
