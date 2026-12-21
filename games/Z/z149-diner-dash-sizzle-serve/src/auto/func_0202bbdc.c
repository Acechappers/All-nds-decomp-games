#include "m2c.h"

void *func_0202aec4();                              /* extern */

void func_0202bbdc(s32 arg0) {
    void *temp_r0;

    if (arg0 == 0) {
        return;
    }
    temp_r0                        = func_0202aec4();
    M2C_FIELD(temp_r0, u8 *, 0x29) = (u8) (M2C_FIELD(temp_r0, u8 *, 0x29) | 4);
}
