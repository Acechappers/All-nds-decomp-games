#include "m2c.h"

s32 func_020155fc(M2C_UNK);                         /* extern */
s32 func_02065378();                                /* extern */
extern s32 data_020ee50c;

s32 func_02065338(void) {
    s32 var_r0;

    if (data_020ee50c == 0) {
        var_r0 = func_020155fc(0x48);
        if (var_r0 != 0) {
            var_r0 = func_02065378();
        }
        data_020ee50c = var_r0;
    }
    return data_020ee50c;
}
