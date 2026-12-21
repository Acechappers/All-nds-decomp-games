#include "m2c.h"

M2C_UNK func_020d2464(void **);                     /* extern */

void *func_020e1410(void *arg0) {
    void *sp0;
    void *var_r5;

    var_r5 = M2C_FIELD(arg0, void **, 0x58);
    if (var_r5 != NULL) {
        do {
            sp0    = var_r5;
            var_r5 = M2C_FIELD(var_r5, void **, 0x48);
            func_020d2464(&sp0);
        } while (var_r5 != NULL);
    }
    return arg0;
}
