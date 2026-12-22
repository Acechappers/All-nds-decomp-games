#include "m2c.h"

M2C_UNK func_02039dc0(s32);                         /* extern */
M2C_UNK func_02039f68();                            /* extern */

void *func_02039ea0(void *arg0) {
    void **var_r1;
    void *var_r0;

    func_02039f68();
    func_02039dc0(arg0 + 8);
    var_r1 = M2C_FIELD(arg0, void ***, 0);
    if (var_r1 != NULL) {
        var_r0 = *var_r1;
        if (var_r0 != arg0) {
            do {
                var_r1 = var_r0 + 4;
                var_r0 = M2C_FIELD(var_r0, void **, 4);
            } while (var_r0 != arg0);
        }
        *var_r1 = M2C_FIELD(arg0, void **, 4);
    }
    return arg0;
}
