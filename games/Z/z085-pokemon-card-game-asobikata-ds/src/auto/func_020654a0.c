#include "m2c.h"

s32 func_020155fc(M2C_UNK);                         /* extern */
s32 func_020654e0();                                /* extern */
extern s32 data_020ee510;

s32 func_020654a0(void) {
    s32 var_r0;

    if (data_020ee510 == 0) {
        var_r0 = func_020155fc(0x18);
        if (var_r0 != 0) {
            var_r0 = func_020654e0();
        }
        data_020ee510 = var_r0;
    }
    return data_020ee510;
}
