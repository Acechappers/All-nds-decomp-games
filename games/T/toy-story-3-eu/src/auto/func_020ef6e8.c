#include "m2c.h"

void func_020ef6e8(void *arg0) {
    M2C_UNK *var_r2;
    M2C_UNK *var_r3;
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0x44);
    if (temp_r1 != NULL) {
        var_r2 = M2C_FIELD(temp_r1, s32 **, 8);
        var_r3 = temp_r1 + 8;
        if (var_r2 != NULL) {
        loop_5:
            if (var_r2 == (arg0 + 0x40)) {
                *var_r3                        = M2C_FIELD(arg0, s32 *, 0x40);
                M2C_FIELD(arg0, void **, 0x44) = NULL;
                M2C_FIELD(arg0, s32 *, 0x40)   = 0;
                return;
            }
            var_r3 = var_r2;
            var_r2 = *var_r2;
            if (var_r2 == NULL) {
                return;
            }
            goto loop_5;
        }
    }
}
