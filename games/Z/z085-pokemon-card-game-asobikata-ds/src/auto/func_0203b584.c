#include "m2c.h"

s32 func_020155fc(s32);                             /* extern */
s32 func_0203b600();                                /* extern */
extern s32 data_020e0478;

s32 func_0203b584(void) {
    s32 var_r0;

    if (data_020e0478 == 0) {
        var_r0 = func_020155fc(0x5C8);
        if (var_r0 != 0) {
            var_r0 = func_0203b600();
        }
        data_020e0478 = var_r0;
    }
    return data_020e0478;
}
