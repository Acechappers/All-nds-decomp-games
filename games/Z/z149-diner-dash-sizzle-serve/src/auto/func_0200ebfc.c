#include "m2c.h"

M2C_UNK func_0200eb44();                            /* extern */
M2C_UNK func_0200eb98(u32);                         /* extern */

void func_0200ebfc(void) {
    u32 var_r4;

    func_0200eb44();
    var_r4 = 0;
    do {
        func_0200eb98(var_r4);
        var_r4 += 1;
    } while (var_r4 < 3U);
}
