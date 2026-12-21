#include "m2c.h"

s32 func_0202b850();                                /* extern */
s32 func_0202d244(M2C_UNK);                         /* extern */
extern s32 data_021a464c;

void func_0202b898(void) {
    s32 var_r0;

    var_r0 = func_0202d244(0x38);
    if (var_r0 != 0) {
        var_r0 = func_0202b850();
    }
    data_021a464c = var_r0;
}
