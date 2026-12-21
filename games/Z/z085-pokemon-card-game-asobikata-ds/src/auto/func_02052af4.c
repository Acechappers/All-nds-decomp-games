#include "m2c.h"

s32 func_020155fc(s32);                             /* extern */
s32 func_02052b38();                                /* extern */
extern s32 data_020e0484;

s32 func_02052af4(void) {
    s32 var_r0;

    if (data_020e0484 == 0) {
        var_r0 = func_020155fc(0x4834);
        if (var_r0 != 0) {
            var_r0 = func_02052b38();
        }
        data_020e0484 = var_r0;
    }
    return data_020e0484;
}
