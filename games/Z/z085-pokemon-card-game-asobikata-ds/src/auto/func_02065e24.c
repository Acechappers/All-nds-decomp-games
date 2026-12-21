#include "m2c.h"

s32 func_020155fc(s32);                             /* extern */
s32 func_02065e68();                                /* extern */
extern s32 data_020ee518;

s32 func_02065e24(void) {
    s32 var_r0;

    if (data_020ee518 == 0) {
        var_r0 = func_020155fc(0x624);
        if (var_r0 != 0) {
            var_r0 = func_02065e68();
        }
        data_020ee518 = var_r0;
    }
    return data_020ee518;
}
