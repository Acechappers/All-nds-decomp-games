#include "m2c.h"

s32 func_02028ee4(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_02028f38(s32);                         /* extern */
s32 func_02062d74(M2C_UNK);                         /* extern */
M2C_UNK func_02062d8c(s32);                         /* extern */
extern M2C_UNK data_0213d6a4;

void *func_0210465c(void *arg0) {
    u32 temp_r0;
    u32 temp_r5;
    u32 var_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0213d6a4;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    temp_r0                        = func_02062d74(0x14);
    var_r4                         = temp_r0;
    if (var_r4 != 0) {
        var_r4 = func_02028ee4(temp_r0, 2, 4, 6, 0xF);
    }
    temp_r5 = M2C_FIELD(arg0, s32 *, 4);
    if (var_r4 != temp_r5) {
        if (temp_r5 != 0) {
            if (temp_r5 != 0) {
                func_02028f38(temp_r5);
                func_02062d8c(temp_r5);
            }
            M2C_FIELD(arg0, s32 *, 4) = 0;
        }
        M2C_FIELD(arg0, s32 *, 4) = var_r4;
    }
    return arg0;
}
