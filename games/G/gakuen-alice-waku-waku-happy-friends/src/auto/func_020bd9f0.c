#include "m2c.h"

M2C_UNK func_020558b4();                            /* extern */
s32 func_02062d74(M2C_UNK);                         /* extern */
M2C_UNK func_02062d8c(s32);                         /* extern */
s32 func_020bdbf8();                                /* extern */
M2C_UNK func_020bdca8(s32);                         /* extern */
extern M2C_UNK data_0214df68;
extern M2C_UNK data_0214dfa0;

void *func_020bd9f0(void *arg0) {
    u32 temp_r5;
    u32 var_r4;

    func_020558b4();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0214df68;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_0214dfa0;
    M2C_FIELD(arg0, s32 *, 0x24)      = 0;
    var_r4                            = func_02062d74(0x334);
    if (var_r4 != 0) {
        var_r4 = func_020bdbf8();
    }
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x24);
    if (var_r4 != temp_r5) {
        if (temp_r5 != 0) {
            if (temp_r5 != 0) {
                func_020bdca8(temp_r5);
                func_02062d8c(temp_r5);
            }
            M2C_FIELD(arg0, s32 *, 0x24) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x24) = var_r4;
    }
    return arg0;
}
