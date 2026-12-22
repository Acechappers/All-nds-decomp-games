#include "m2c.h"

s32 func_0210b170(void *, s32);                     /* extern */

void func_0206198c(void *arg0, void *arg1) {
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0xC)  = func_0210b170(arg1, 0x28FC6916);
    temp_r0                      = func_0210b170(arg1, 0xF690D15D);
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r0;
    if (temp_r0 <= 0) {
        M2C_FIELD(arg1, u8 *, 0x28) = (u8) (M2C_FIELD(arg1, u8 *, 0x28) | 1);
    }
}
