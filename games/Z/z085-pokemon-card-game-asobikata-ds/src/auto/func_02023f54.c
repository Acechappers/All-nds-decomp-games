#include "m2c.h"

s32 func_020155fc(s32);                             /* extern */
s32 func_02024178();                                /* extern */
extern s32 data_020e0448;

s32 func_02023f54(void) {
    s32 var_r0;

    if (data_020e0448 == 0) {
        var_r0 = func_020155fc(0x10DC);
        if (var_r0 != 0) {
            var_r0 = func_02024178();
        }
        data_020e0448 = var_r0;
    }
    return data_020e0448;
}
