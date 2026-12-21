#include "m2c.h"

void func_0201569c(s8 *arg0) {
    s8 *var_r0;
    s8 var_r2;

    var_r0 = arg0;
    var_r2 = *var_r0;
    if (var_r2 == 0) {
        return;
    }
    do {
        if (((s32) var_r2 >= 0x41) && ((s32) var_r2 <= 0x5A)) {
            *var_r0 = var_r2 + 0x20;
        } else if (var_r2 == 0x5C) {
            *var_r0 = 0x2F;
        }
        var_r0 += 1;
        var_r2 = *var_r0;
    } while (var_r2 != 0);
}
