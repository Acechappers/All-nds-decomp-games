#include "m2c.h"

M2C_UNK func_02019854(void *, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_0204aa78(s32);                         /* extern */
M2C_UNK func_02062d8c(s32);                         /* extern */
extern M2C_UNK func_020381a0;

void *func_02051c00(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r4 != 0) {
        func_0204aa78(temp_r4);
        func_02062d8c(temp_r4);
    }
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    func_02019854(arg0 + 0x14, 2, 8, &func_020381a0);
    return arg0;
}
