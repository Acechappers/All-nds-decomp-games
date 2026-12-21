#include "m2c.h"

M2C_UNK func_02026e30(s8 *);                        /* extern */

void func_02026e80(s8 *arg0, s8 *arg1) {
    s8 *var_r4;
    s8 *var_r5;
    s8 var_r0;

    var_r4 = arg1;
    var_r5 = arg0;
    func_02026e30(var_r4);
    var_r0 = *var_r4;
    if (var_r0 != 0) {
        do {
            *var_r5 = var_r0;
            var_r5 += 1;
            var_r4 += 1;
            var_r0 = *var_r4;
        } while (var_r0 != 0);
    }
    *var_r5 = 0;
}
