#include "m2c.h"

s32 func_0202d244(M2C_UNK);                         /* extern */
s32 func_0202f758();                                /* extern */
M2C_UNK func_0202f7cc(s32, M2C_UNK, M2C_UNK);       /* extern */
extern s32 data_021a58bc;

s32 func_0202f6ac(M2C_UNK arg0, M2C_UNK arg1) {
    s32 var_r0;

    if (data_021a58bc == 0) {
        var_r0 = func_0202d244(0x40);
        if (var_r0 != 0) {
            var_r0 = func_0202f758();
        }
        data_021a58bc = var_r0;
        func_0202f7cc(var_r0, arg0, arg1);
    }
    return data_021a58bc;
}
