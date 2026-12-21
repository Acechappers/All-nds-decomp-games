#include "m2c.h"

void *func_02048514(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r2;
    void *var_r0;

    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        return NULL;
    }
    if (arg1 == 0) {
        return M2C_FIELD(arg0, void **, 0xC);
    }
    temp_r1 = arg1 - 1;
    var_r0  = M2C_FIELD(arg0, void **, 0xC);
    var_r2  = 0;
    if (temp_r1 <= 0) {
        return var_r0;
    }
    do {
        var_r2 += 1;
        var_r0 = M2C_FIELD(var_r0, void **, 4);
    } while (var_r2 < temp_r1);
    return var_r0;
}
