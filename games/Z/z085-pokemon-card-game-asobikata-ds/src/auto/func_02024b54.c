#include "m2c.h"

void *func_020252dc(M2C_UNK, s32, s32);             /* extern */

void func_02024b54(M2C_UNK arg0) {
    s32 var_r5;
    u8 temp_r2;
    void *temp_r0;

    var_r5 = 0;
    do {
        temp_r0 = func_020252dc(arg0, var_r5, 0);
        if (temp_r0 != NULL) {
            temp_r2 = M2C_FIELD(temp_r0, u8 *, 0);
            if (!(temp_r2 & 0x80) && (M2C_FIELD(temp_r0, u8 *, 1) != 0)) {
                M2C_FIELD(temp_r0, u8 *, 0) = (u8) (temp_r2 | 0x80);
            }
        }
        var_r5 += 1;
    } while (var_r5 < 0xB);
}
