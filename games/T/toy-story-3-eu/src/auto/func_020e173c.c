#include "m2c.h"

s32 func_02023554(M2C_UNK);                         /* extern */
s32 func_020e49ec();                                /* extern */
extern s32 data_021b246c;

void func_020e173c(void) {
    s32 var_r0;

    var_r0 = func_02023554(0x1E8);
    if (var_r0 != 0) {
        var_r0 = func_020e49ec();
    }
    data_021b246c = var_r0;
}
