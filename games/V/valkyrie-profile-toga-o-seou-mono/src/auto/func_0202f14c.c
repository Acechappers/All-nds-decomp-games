#include "m2c.h"

extern void *data_020b36d4;

s32 func_0202f14c(s32 arg0) {
    s32 var_r2;
    void *var_r3;

    var_r2 = 0;
    var_r3 = data_020b36d4;
    if (var_r3 != NULL) {
    loop_1:
        if (M2C_FIELD(var_r3, s32 *, 0x14) == arg0) {
            var_r2 = 1;
        } else {
            var_r3 = M2C_FIELD(var_r3, void **, 4);
            if (var_r3 != NULL) {
                goto loop_1;
            }
        }
    }
    return var_r2;
}
