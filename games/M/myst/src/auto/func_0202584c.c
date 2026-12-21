#include "m2c.h"

M2C_UNK func_0207e150();                            /* extern */
M2C_UNK func_02089f6c();                            /* extern */

void func_0202584c(s32 arg0) {
    s32 var_r4;

    var_r4 = arg0;
    do {
        func_02089f6c();
        func_0207e150();
        var_r4 -= 1;
    } while (var_r4 > 1);
}
