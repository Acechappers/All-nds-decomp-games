#include "m2c.h"

void *func_020980f0();                              /* extern */

void func_020984a8(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0 = func_020980f0();
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 0xC) = arg2;
    }
}
