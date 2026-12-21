#include "m2c.h"

s32 func_02026e30(s8 *arg0) {
    s32 var_r2;
    s8 *var_r0;

    var_r0 = arg0;
    var_r2 = 0;
    if (*var_r0 != 0) {
        do {
            var_r0 += 1;
            var_r2 += 1;
        } while (*var_r0 != 0);
    }
    return var_r2;
}
