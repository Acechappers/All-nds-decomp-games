#include "m2c.h"

s32 func_0202d244(M2C_UNK);                         /* extern */
s32 func_020998d4();                                /* extern */
extern s32 data_0227d78c;

void func_02099874(void) {
    s32 var_r0;

    var_r0 = func_0202d244(0x10);
    if (var_r0 != 0) {
        var_r0 = func_020998d4();
    }
    data_0227d78c = var_r0;
}
