#include "m2c.h"

void func_02009a50(s8 *arg0) {
    s8 *var_r0;
    s8 var_r2;

    var_r0 = arg0;
    var_r2 = *var_r0;
    if (var_r2 == 0) {
        return;
    }
    do {
        *(s8 *) 0x04FFF000 = var_r2;
        var_r0 += 1;
        var_r2 = *var_r0;
    } while (var_r2 != 0);
}
