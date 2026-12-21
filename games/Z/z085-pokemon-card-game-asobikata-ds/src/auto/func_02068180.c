#include "m2c.h"

s32 func_020155fc(M2C_UNK);                         /* extern */
s32 func_020681f8();                                /* extern */
extern s32 data_020ee51c;

s32 func_02068180(void) {
    s32 var_r0;

    if (data_020ee51c == 0) {
        var_r0 = func_020155fc(0xFC);
        if (var_r0 != 0) {
            var_r0 = func_020681f8();
        }
        data_020ee51c = var_r0;
    }
    return data_020ee51c;
}
