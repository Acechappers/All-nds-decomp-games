#include "m2c.h"

s32 func_02055aa8(void **, void *, M2C_UNK, M2C_UNK); /* extern */

s32 func_02055c2c(void **arg0, void *arg1, void *arg2) {
    void *var_r0;
    void *var_r1;

    M2C_FIELD(arg1, void ***, 4) = arg0;
    if ((arg2 != NULL) && (func_02055aa8(arg0, arg2, 0, 0) == 0)) {
        return 0;
    }
    var_r0 = *arg0;
    if (var_r0 == NULL) {
        *arg0 = arg1;
        return 1;
    }
    if (arg2 != NULL) {
        if (M2C_FIELD(arg2, s32 *, 0x18) & 3) {
            return 0;
        }
        M2C_FIELD(arg1, void **, 8) = arg2;
        var_r0                      = M2C_FIELD(arg2, void **, 0xC);
        if (var_r0 == NULL) {
            M2C_FIELD(arg2, void **, 0xC) = arg1;
            return 1;
        }
        goto block_10;
    }
block_10:
    var_r1 = M2C_FIELD(var_r0, void **, 0x14);
    if (var_r1 != NULL) {
        do {
            var_r0 = var_r1;
            var_r1 = M2C_FIELD(var_r1, void **, 0x14);
        } while (var_r1 != NULL);
    }
    M2C_FIELD(var_r0, void **, 0x14) = arg1;
    M2C_FIELD(arg1, void **, 0x10)   = var_r0;
    return 1;
}
