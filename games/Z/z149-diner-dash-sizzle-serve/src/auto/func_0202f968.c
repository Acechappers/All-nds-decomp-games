#include "m2c.h"

M2C_UNK func_02026be4();                            /* extern */
s32 func_0202f6ac();                                /* extern */
M2C_UNK func_02033190(M2C_UNK, M2C_UNK);            /* extern */

void func_0202f968(M2C_UNK arg0) {
    s32 temp_r5;
    s32 var_r6;
    void *temp_r7;

    temp_r5 = func_0202f6ac();
    var_r6  = 0;
    do {
        temp_r7 = temp_r5 + var_r6;
        if (M2C_FIELD(temp_r7, u8 *, 0x3C) != 0xFF) {
            func_02026be4();
            M2C_FIELD(temp_r7, u8 *, 0x3C) = 0xFFU;
        }
        var_r6 += 1;
    } while (var_r6 < 4);
    func_02033190(arg0, 0);
}
