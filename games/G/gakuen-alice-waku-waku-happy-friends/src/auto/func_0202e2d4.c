#include "m2c.h"

M2C_UNK func_02019854(s32, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_0202f464(s32);                         /* extern */
M2C_UNK func_02062d8c(s32);                         /* extern */
extern M2C_UNK data_0213db4c;
extern M2C_UNK func_0202e284;

void *func_0202e2d4(void *arg0) {
    s32 temp_r4;

    func_02019854(arg0 + 0x14, 2, 8, &func_0202e284);
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_0213db4c;
    temp_r4                          = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r4 != 0) {
        if (temp_r4 != 0) {
            func_0202f464(temp_r4);
            func_02062d8c(temp_r4);
        }
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    return arg0;
}
