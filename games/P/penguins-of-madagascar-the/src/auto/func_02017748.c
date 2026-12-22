#include "m2c.h"

s32 func_02019a58(s32, M2C_UNK);                    /* extern */

void *func_02017748(s32 arg0, M2C_UNK arg1, void *arg2, void *arg3) {
    void *var_r4;
    void *var_r5;

    var_r5 = arg2;
    var_r4 = arg3;
    if (var_r5 != NULL) {
        do {
            if (func_02019a58(var_r5 + 0xC, arg1) == 0) {
                var_r4 = var_r5;
                var_r5 = M2C_FIELD(var_r5, void **, 0);
            } else {
                var_r5 = M2C_FIELD(var_r5, void **, 4);
            }
        } while (var_r5 != NULL);
    }
    return var_r4;
}
