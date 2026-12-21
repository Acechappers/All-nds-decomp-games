#include "m2c.h"

M2C_UNK func_02026e58(u16 *);                       /* extern */

void func_02026ebc(u16 *arg0, u16 *arg1) {
    u16 *var_r4;
    u16 *var_r5;
    u16 var_r0;

    var_r4 = arg1;
    var_r5 = arg0;
    func_02026e58(var_r4);
    var_r0 = *var_r4;
    if (var_r0 != 0) {
        do {
            *var_r5 = var_r0;
            var_r5  = (u16 *) ((s8 *) var_r5 + 2);
            var_r4  = (u16 *) ((s8 *) var_r4 + 2);
            var_r0  = *var_r4;
        } while (var_r0 != 0);
    }
    *var_r5 = 0;
}
