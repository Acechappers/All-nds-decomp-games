#include "m2c.h"

M2C_UNK func_02019854(s32, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_02062d8c(s32);                         /* extern */
extern M2C_UNK data_0214a244;
extern M2C_UNK func_0202d440;

void *func_02069f60(void *arg0) {
    s32 temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214a244;
    temp_r4                        = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r4 != 0) {
        if (temp_r4 != 0) {
            func_02019854(temp_r4 + 0x78, 4, 8, &func_0202d440);
            func_02019854(temp_r4 + 0x58, 4, 8, &func_0202d440);
            func_02062d8c(temp_r4);
        }
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    return arg0;
}
