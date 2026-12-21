#include "m2c.h"

M2C_UNK func_02062d8c(s32);                         /* extern */
M2C_UNK func_02067b5c(void *);                      /* extern */
M2C_UNK func_020809e4(s32);                         /* extern */
M2C_UNK func_02081d1c(s32);                         /* extern */
extern M2C_UNK data_0214b0a0;
extern M2C_UNK data_0214b0b0;

void *func_02081740(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;

    M2C_FIELD(arg0, M2C_UNK **, 0x30) = &data_0214b0a0;
    temp_r4                           = M2C_FIELD(arg0, s32 *, 0x34);
    if (temp_r4 != 0) {
        if (temp_r4 != 0) {
            func_02081d1c(temp_r4);
            func_02062d8c(temp_r4);
        }
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &data_0214b0b0;
    temp_r4_2                         = M2C_FIELD(arg0, s32 *, 0x2C);
    if (temp_r4_2 != 0) {
        if (temp_r4_2 != 0) {
            func_020809e4(temp_r4_2);
            func_02062d8c(temp_r4_2);
        }
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    }
    func_02067b5c(arg0);
    return arg0;
}
