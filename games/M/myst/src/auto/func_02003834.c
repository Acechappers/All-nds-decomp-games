#include "m2c.h"

M2C_UNK func_0201fb24();                            /* extern */
M2C_UNK func_0201fbb0();                            /* extern */

void func_02003834(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    if (arg0 <= 0) {
        return;
    }
    do {
        func_0201fb24();
        func_0201fbb0();
        var_r4 += 1;
    } while (var_r4 < arg0);
}
