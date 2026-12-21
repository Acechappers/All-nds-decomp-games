#include "m2c.h"

M2C_UNK func_0202cefc(s32);                         /* extern */
M2C_UNK func_02062d8c(s32);                         /* extern */
extern M2C_UNK data_02149dc4;

void *func_020657cc(void *arg0) {
    s32 temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &data_02149dc4;
    temp_r4                           = M2C_FIELD(arg0, s32 *, 0x2C);
    if (temp_r4 != 0) {
        if (temp_r4 != 0) {
            func_0202cefc(temp_r4);
            func_02062d8c(temp_r4);
        }
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    }
    return arg0;
}
