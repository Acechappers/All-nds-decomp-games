#include "m2c.h"

void *func_02033044();                              /* extern */

void func_0202632c(s32 arg0, s8 arg1) {
    void *temp_r0;

    temp_r0                     = func_02033044();
    M2C_FIELD(temp_r0, s8 *, 2) = arg1;
    M2C_FIELD(temp_r0, u8 *, 0) = (u8) (M2C_FIELD(temp_r0, u8 *, 0) | 2);
}
