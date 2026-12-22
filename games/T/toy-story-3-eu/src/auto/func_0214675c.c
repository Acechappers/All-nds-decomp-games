#include "m2c.h"

void func_0214675c(s32 arg0, void *arg1, void *arg2) {
    void *var_r1;
    void *var_r3;

    var_r1 = arg1;
    if ((arg2 != NULL) && (var_r1 != NULL)) {
        var_r3 = M2C_FIELD(var_r1, void **, 4);
        if (var_r3 != NULL) {
        loop_6:
            if ((s32) M2C_FIELD(arg2, s32 *, 0x10) < (s32) M2C_FIELD(var_r3, s32 *, 0x10)) {
                if (var_r1 != NULL) {
                    M2C_FIELD(var_r1, void **, 4) = arg2;
                }
                M2C_FIELD(arg2, void **, 4) = var_r3;
                return;
            }
            var_r1 = var_r3;
            var_r3 = M2C_FIELD(var_r3, void **, 4);
            if (var_r3 == NULL) {
                goto block_11;
            }
            goto loop_6;
        }
    block_11:
        if (var_r1 != NULL) {
            M2C_FIELD(var_r1, void **, 4) = arg2;
        }
    }
}
