#include "m2c.h"

M2C_UNK func_020497f8(void *);                      /* extern */
M2C_UNK func_0204aa78(s32);                         /* extern */
M2C_UNK func_02062d8c(s32);                         /* extern */
M2C_UNK func_02066974(s32);                         /* extern */
extern M2C_UNK data_0213e030;

void *func_020486c4(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x68);
    if (temp_r4 != 0) {
        if (temp_r4 != 0) {
            func_0204aa78(temp_r4);
            func_02062d8c(temp_r4);
        }
        M2C_FIELD(arg0, s32 *, 0x68) = 0;
    }
    func_020497f8(arg0 + 0x6C);
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &data_0213e030;
    temp_r4_2                         = M2C_FIELD(arg0, s32 *, 0x60);
    if (temp_r4_2 != 0) {
        if (temp_r4_2 != 0) {
            func_02066974(temp_r4_2);
            func_02062d8c(temp_r4_2);
        }
        M2C_FIELD(arg0, s32 *, 0x60) = 0;
    }
    return arg0;
}
