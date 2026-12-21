#include "m2c.h"

s32 func_020155fc(M2C_UNK);                         /* extern */
s32 func_0206a294();                                /* extern */
extern s32 data_020ee524;

s32 func_0206a254(void) {
    s32 var_r0;

    if (data_020ee524 == 0) {
        var_r0 = func_020155fc(0x1C);
        if (var_r0 != 0) {
            var_r0 = func_0206a294();
        }
        data_020ee524 = var_r0;
    }
    return data_020ee524;
}
