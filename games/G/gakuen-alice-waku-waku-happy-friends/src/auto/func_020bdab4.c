#include "m2c.h"

M2C_UNK func_02062d8c(s32);                         /* extern */
M2C_UNK func_020bdca8(s32);                         /* extern */
extern M2C_UNK data_0214dfa0;

void *func_020bdab4(void *arg0) {
    s32 temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_0214dfa0;
    temp_r4                           = M2C_FIELD(arg0, s32 *, 0x24);
    if (temp_r4 != 0) {
        if (temp_r4 != 0) {
            func_020bdca8(temp_r4);
            func_02062d8c(temp_r4);
        }
        M2C_FIELD(arg0, s32 *, 0x24) = 0;
    }
    return arg0;
}
