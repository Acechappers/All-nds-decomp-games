#include "m2c.h"

s32 func_0205aed0();                                /* extern */
s32 func_02062d74(M2C_UNK);                         /* extern */
extern s32 data_0215b8f8;

s32 func_0205ae90(void) {
    s32 var_r0;

    if (data_0215b8f8 == 0) {
        var_r0 = func_02062d74(1);
        if (var_r0 != 0) {
            var_r0 = func_0205aed0();
        }
        data_0215b8f8 = var_r0;
    }
    return data_0215b8f8;
}
