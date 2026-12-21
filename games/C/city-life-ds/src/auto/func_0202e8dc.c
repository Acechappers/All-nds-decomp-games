#include "m2c.h"

s32 func_0202d244(M2C_UNK);                         /* extern */
s32 func_0202e95c();                                /* extern */
extern s32 data_021a58b4;

void func_0202e8dc(void) {
    s32 var_r0;

    if (data_021a58b4 != 0) {
        return;
    }
    var_r0 = func_0202d244(0x5C);
    if (var_r0 != 0) {
        var_r0 = func_0202e95c();
    }
    data_021a58b4 = var_r0;
}
