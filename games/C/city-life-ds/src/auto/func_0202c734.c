#include "m2c.h"

s32 func_0202bcd4(s32, M2C_UNK, M2C_UNK);           /* extern */
s32 func_0202d244(M2C_UNK);                         /* extern */
extern s32 data_021a4aa0;

s32 func_0202c734(void) {
    s32 var_r0;

    var_r0 = func_0202d244(0x14);
    if (var_r0 != 0) {
        var_r0 = func_0202bcd4(var_r0, 0xC, 4);
    }
    data_021a4aa0 = var_r0;
    return 0;
}
