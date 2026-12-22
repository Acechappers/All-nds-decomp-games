#include "m2c.h"

void func_0218b26c(void *arg0) {
    M2C_UNK *var_r2;
    M2C_UNK *var_r3;
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 8);
    if (temp_r1 != NULL) {
        var_r2 = M2C_FIELD(temp_r1, s32 **, 8);
        var_r3 = temp_r1 + 8;
        if (var_r2 != NULL) {
        loop_5:
            if (var_r2 == (arg0 + 4)) {
                *var_r3                     = M2C_FIELD(arg0, s32 *, 4);
                M2C_FIELD(arg0, void **, 8) = NULL;
                M2C_FIELD(arg0, s32 *, 4)   = 0;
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
