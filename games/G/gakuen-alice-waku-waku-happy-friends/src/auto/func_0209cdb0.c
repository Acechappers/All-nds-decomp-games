#include "m2c.h"

M2C_UNK func_02062d8c();                            /* extern */

void func_0209cdb0(void *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x150);
    if (arg1 == temp_r0) {
        return;
    }
    if (temp_r0 != 0) {
        func_02062d8c();
        M2C_FIELD(arg0, s32 *, 0x150) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x150) = arg1;
}
