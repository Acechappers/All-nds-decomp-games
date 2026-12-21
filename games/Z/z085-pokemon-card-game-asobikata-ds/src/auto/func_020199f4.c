#include "m2c.h"

s32 func_020155fc(M2C_UNK);                         /* extern */
s32 func_02019a34();                                /* extern */
extern s32 data_020e0444;

s32 func_020199f4(void) {
    s32 var_r0;

    if (data_020e0444 == 0) {
        var_r0 = func_020155fc(0x134);
        if (var_r0 != 0) {
            var_r0 = func_02019a34();
        }
        data_020e0444 = var_r0;
    }
    return data_020e0444;
}
