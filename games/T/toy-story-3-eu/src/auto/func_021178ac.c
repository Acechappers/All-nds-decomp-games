#include "m2c.h"

s32 func_021178ac(void *arg0, s32 arg1) {
    s32 var_r0;
    void *var_r2;

    var_r2 = M2C_FIELD(arg0, void **, 0xEC);
    if (var_r2 != NULL) {
    loop_1:
        var_r0 = M2C_FIELD(var_r2, s32 *, 8);
        if (var_r0 != arg1) {
            var_r2 = M2C_FIELD(var_r2, void **, 0);
            if (var_r2 == NULL) {
                goto block_3;
            }
            goto loop_1;
        }
    } else {
    block_3:
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        return 1;
    }
    return 0;
}
