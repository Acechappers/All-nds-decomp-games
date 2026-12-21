#include "m2c.h"

M2C_UNK func_02062d8c(s32);                         /* extern */
M2C_UNK func_02081d1c(s32);                         /* extern */
extern M2C_UNK data_0214b0a0;

void *func_020816b8(void *arg0) {
    s32 temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214b0a0;
    temp_r4                        = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r4 != 0) {
        if (temp_r4 != 0) {
            func_02081d1c(temp_r4);
            func_02062d8c(temp_r4);
        }
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    return arg0;
}
