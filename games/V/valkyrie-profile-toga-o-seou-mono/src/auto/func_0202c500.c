#include "m2c.h"

s32 func_0202c478();                 /* extern */

void *func_0202c500(void *arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r1;
    u8 temp_r0;
    void *var_r4;

    var_r4 = M2C_FIELD(arg0, void **, 0x14);
loop_1:
    if (M2C_FIELD(var_r4, u8 *, 0xC) == 0) {
        temp_r1 = M2C_FIELD(var_r4, s32 *, 8);
        if (temp_r1 > arg1) {
            temp_r0 = M2C_FIELD(var_r4, u8 *, 0xD);
            if ((temp_r0 != 0) && (temp_r0 != 2)) {
                goto block_7;
            }
            return var_r4;
        }
    block_7:
        if ((temp_r1 == arg1) && (func_0202c478(var_r4, arg2) == 1) && (M2C_FIELD(var_r4, u8 *, 0xD) == 2)) {
            return var_r4;
        }
        goto block_11;
    }
block_11:
    var_r4 = M2C_FIELD(var_r4, void **, 0);
    if (var_r4 == NULL) {
        return NULL;
    }
    goto loop_1;
}
