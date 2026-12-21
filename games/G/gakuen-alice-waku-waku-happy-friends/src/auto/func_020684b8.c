#include "m2c.h"

M2C_UNK func_02019854(s32, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_02062d8c(s32);                         /* extern */
extern M2C_UNK data_02149f30;
extern M2C_UNK func_0202d440;

void *func_020684b8(void *arg0) {
    s32 temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02149f30;
    temp_r4                        = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r4 != 0) {
        if (temp_r4 != 0) {
            func_02019854(temp_r4 + 0x24, 4, 8, &func_0202d440);
            func_02019854(temp_r4 + 4, 4, 8, &func_0202d440);
            func_02062d8c(temp_r4);
        }
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    return arg0;
}
