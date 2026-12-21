#include "m2c.h"

M2C_UNK func_02062d8c();                            /* extern */
M2C_UNK func_02062e38();                            /* extern */

void func_02037d94(void *arg0) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x28) != 0) {
        func_02062e38();
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x38);
    if (temp_r0 != 0) {
        if (temp_r0 != 0) {
            func_02062d8c();
        }
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x20) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x228) == 0) {
        M2C_FIELD(arg0, s32 *, 0x20)  = 0;
        M2C_FIELD(arg0, s32 *, 0x224) = 0;
    }
}
