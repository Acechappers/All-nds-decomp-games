#include "m2c.h"

s32 func_0202d244(M2C_UNK);                         /* extern */
s32 func_0202e764();                                /* extern */
extern s32 data_021a58b0;

void func_0202e73c(void) {
    s32 var_r0;

    var_r0 = func_0202d244(0x18);
    if (var_r0 != 0) {
        var_r0 = func_0202e764();
    }
    data_021a58b0 = var_r0;
}
