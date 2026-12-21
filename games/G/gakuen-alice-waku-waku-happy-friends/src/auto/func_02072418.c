#include "m2c.h"

M2C_UNK func_02062d8c(s32);                         /* extern */
M2C_UNK func_02067f74(s32);                         /* extern */
extern M2C_UNK data_0214a8b0;

void *func_02072418(void *arg0) {
    s32 temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214a8b0;
    temp_r4                        = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r4 != 0) {
        if (temp_r4 != 0) {
            func_02067f74(temp_r4);
            func_02062d8c(temp_r4);
        }
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    return arg0;
}
