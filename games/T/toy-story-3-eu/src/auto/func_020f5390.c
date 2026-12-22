#include "m2c.h"

M2C_UNK func_0200b2b0(s32, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK func_020f80dc;

void *func_020f5390(void *arg0) {
    M2C_UNK *var_r1;
    M2C_UNK *var_r2;
    void *temp_r0;

    func_0200b2b0(arg0 + 0x1C, 2, 8, &func_020f80dc);
    temp_r0 = M2C_FIELD(arg0, void **, 0x18);
    if ((temp_r0 != NULL) && (var_r1 = M2C_FIELD(temp_r0, s32 **, 8), var_r2 = temp_r0 + 8, (var_r1 != NULL))) {
    loop_5:
        if (var_r1 == (arg0 + 0x14)) {
            *var_r2                        = M2C_FIELD(arg0, s32 *, 0x14);
            M2C_FIELD(arg0, void **, 0x18) = NULL;
            M2C_FIELD(arg0, s32 *, 0x14)   = 0;
        } else {
            var_r2 = var_r1;
            var_r1 = *var_r1;
            if (var_r1 != NULL) {
                goto loop_5;
            }
        }
    }
    return arg0;
}
