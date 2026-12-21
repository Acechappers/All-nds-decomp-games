#include "m2c.h"

void *func_02091fa8();                              /* extern */

void func_0209218c(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0 = func_02091fa8();
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0x10) = arg2;
    if (arg2 == 0) {
        M2C_FIELD(temp_r0, s32 *, 0x14) = 0;
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0x14) = 0x1000;
}
