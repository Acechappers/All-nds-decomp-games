#include "m2c.h"

s32 func_0202c478();                 /* extern */

void *func_0202c49c(void *arg0, s32 arg1, M2C_UNK arg2) {
    void *var_r4;

    var_r4 = M2C_FIELD(arg0, void **, 0x10);
loop_1:
    if (M2C_FIELD(var_r4, u8 *, 0xC) == 0) {
        if ((M2C_FIELD(var_r4, s32 *, 8) == arg1) && (func_0202c478(var_r4, arg2) == 1)) {
            return var_r4;
        }
        if (M2C_FIELD(var_r4, u8 *, 0xD) == 0) {
            return var_r4;
        }
        goto block_7;
    }
block_7:
    var_r4 = M2C_FIELD(var_r4, void **, 4);
    if (var_r4 == NULL) {
        return NULL;
    }
    goto loop_1;
}
