#include "m2c.h"

s32 func_02065e24();                                /* extern */
M2C_UNK func_02066c5c(s32, s32, M2C_UNK);           /* extern */
s32 func_02067220(s32, M2C_UNK);                    /* extern */

void func_02004150(s32 arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0   = func_02065e24();
    temp_r0_2 = func_02067220(temp_r0, arg1);
    if (temp_r0_2 == 0xFFFFFC19) {
        return;
    }
    func_02066c5c(temp_r0, temp_r0_2, 0);
}
