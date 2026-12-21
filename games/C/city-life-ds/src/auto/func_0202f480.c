#include "m2c.h"

s32 func_0202d244(M2C_UNK);                         /* extern */
s32 func_0202f4e0();                                /* extern */
extern s32 data_021a58b8;

void func_0202f480(void) {
    s32 var_r0;

    var_r0 = func_0202d244(0x208);
    if (var_r0 != 0) {
        var_r0 = func_0202f4e0();
    }
    data_021a58b8 = var_r0;
}
