#include "m2c.h"

s32 func_020155fc(s32);                             /* extern */
s32 func_0206983c();                                /* extern */
extern s32 data_020ee520;

s32 func_020697c0(void) {
    s32 var_r0;

    if (data_020ee520 == 0) {
        var_r0 = func_020155fc(0x6B4);
        if (var_r0 != 0) {
            var_r0 = func_0206983c();
        }
        data_020ee520 = var_r0;
    }
    return data_020ee520;
}
