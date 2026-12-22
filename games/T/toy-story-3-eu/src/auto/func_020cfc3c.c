#include "m2c.h"

M2C_UNK func_020d2400();                            /* extern */

s32 func_020cfc3c(void *arg0) {
    M2C_UNK *var_r1_2;
    M2C_UNK *var_r2;
    void *temp_r0;
    void *temp_r0_2;
    void *var_r1;

    temp_r0 = M2C_FIELD(arg0, void **, 0x18);
    var_r1  = temp_r0 + 0x70;
    if (temp_r0 == NULL) {
        var_r1 = NULL;
    }
    if (var_r1 != NULL) {
        M2C_FIELD(var_r1, u8 *, 0x28) = (u8) (M2C_FIELD(var_r1, u8 *, 0x28) | 4);
        if (M2C_FIELD(var_r1, s32 *, 0x20) != 0) {
            func_020d2400();
        }
        temp_r0_2 = M2C_FIELD(arg0, void **, 0x18);
        if ((temp_r0_2 != NULL) && (var_r1_2 = M2C_FIELD(temp_r0_2, s32 **, 8), var_r2 = temp_r0_2 + 8, (var_r1_2 != NULL))) {
        loop_10:
            if (var_r1_2 == (arg0 + 0x14)) {
                *var_r2                        = M2C_FIELD(arg0, s32 *, 0x14);
                M2C_FIELD(arg0, void **, 0x18) = NULL;
                M2C_FIELD(arg0, s32 *, 0x14)   = 0;
            } else {
                var_r2   = var_r1_2;
                var_r1_2 = *var_r1_2;
                if (var_r1_2 != NULL) {
                    goto loop_10;
                }
            }
        }
        return 1;
    }
    return 0;
}
