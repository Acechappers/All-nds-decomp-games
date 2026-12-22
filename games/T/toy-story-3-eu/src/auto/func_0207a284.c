#include "m2c.h"

void func_0207a284(void *arg0) {
    M2C_UNK *var_r2;
    M2C_UNK *var_r3;
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r1 != NULL) {
        var_r2 = M2C_FIELD(temp_r1, s32 **, 8);
        var_r3 = temp_r1 + 8;
        if (var_r2 != NULL) {
        loop_5:
            if (var_r2 == (arg0 + 8)) {
                *var_r3                       = M2C_FIELD(arg0, s32 *, 8);
                M2C_FIELD(arg0, void **, 0xC) = NULL;
                M2C_FIELD(arg0, s32 *, 8)     = 0;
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
