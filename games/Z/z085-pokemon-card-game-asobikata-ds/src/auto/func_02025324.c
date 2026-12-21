#include "m2c.h"

s32 func_020155fc(M2C_UNK);                         /* extern */
s32 func_02025364();                                /* extern */
extern s32 data_020e044c;

s32 func_02025324(void) {
    s32 var_r0;

    if (data_020e044c == 0) {
        var_r0 = func_020155fc(0x28);
        if (var_r0 != 0) {
            var_r0 = func_02025364();
        }
        data_020e044c = var_r0;
    }
    return data_020e044c;
}
