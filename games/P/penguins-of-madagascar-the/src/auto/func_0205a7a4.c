#include "m2c.h"

void *func_0205669c(M2C_UNK);                       /* extern */

void *func_0205a7a4(void *arg0) {
    void *var_r2;

    var_r2                    = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
    if (var_r2 != NULL) {
        M2C_FIELD(arg0, void **, 4) = (void *) M2C_FIELD(var_r2, void **, 0xC);
    } else {
        var_r2 = func_0205669c(0x10);
    }
    M2C_FIELD(var_r2, s32 *, 4)   = 0;
    M2C_FIELD(var_r2, s32 *, 8)   = 0;
    M2C_FIELD(var_r2, s32 *, 0xC) = 0;
    return var_r2;
}
