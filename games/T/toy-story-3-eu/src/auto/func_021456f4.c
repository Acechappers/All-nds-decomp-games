#include "m2c.h"

void func_021456f4(void *arg0, void *arg1) {
    void *var_r0;
    void *var_r3;

    var_r0 = arg0;
    if ((arg1 != NULL) && (var_r0 != NULL)) {
        var_r3 = M2C_FIELD(var_r0, void **, 0x70);
        if (var_r3 != NULL) {
        loop_6:
            if ((s32) M2C_FIELD(arg1, s32 *, 0x84) < (s32) M2C_FIELD(var_r3, s32 *, 0x84)) {
                if (var_r0 != NULL) {
                    M2C_FIELD(var_r0, void **, 0x70) = arg1;
                }
                M2C_FIELD(arg1, void **, 0x70) = var_r3;
                return;
            }
            var_r0 = var_r3;
            var_r3 = M2C_FIELD(var_r3, void **, 0x70);
            if (var_r3 == NULL) {
                goto block_11;
            }
            goto loop_6;
        }
    block_11:
        if (var_r0 != NULL) {
            M2C_FIELD(var_r0, void **, 0x70) = arg1;
        }
    }
}
