#include "m2c.h"

s32 func_0205dfbc();                                /* extern */
s32 func_02062d74(M2C_UNK);                         /* extern */
extern s32 data_0215d0ec;

void *func_020a3690(void *arg0) {
    s32 var_r0;

    if (data_0215d0ec == 0) {
        var_r0 = func_02062d74(0xCC);
        if (var_r0 != 0) {
            var_r0 = func_0205dfbc();
        }
        data_0215d0ec = var_r0;
    }
    M2C_FIELD(arg0, s32 *, 0x214) = 0;
    M2C_FIELD(arg0, s32 *, 0x218) = 1;
    return arg0;
}
