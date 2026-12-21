#include "m2c.h"

void *func_02027c5c();                              /* extern */

void func_02027e48(void *arg0) {
    void *temp_r0;

    temp_r0 = func_02027c5c();
    if (M2C_FIELD(temp_r0, s32 *, 0) == 1) {
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0) = 1;
    M2C_FIELD(arg0, s8 *, 2)     = 1;
    M2C_FIELD(arg0, u8 *, 0)     = (u8) (M2C_FIELD(arg0, u8 *, 0) | 2);
    M2C_FIELD(temp_r0, s32 *, 8) = 0;
}
