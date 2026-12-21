#include "m2c.h"

s32 func_0208a3ec();                                /* extern */
M2C_UNK func_0208a5f8(void *, s32, s32);            /* extern */

void func_0208a678(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0xC);
    temp_r0 = func_0208a3ec();
    if (arg1 < 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = temp_r0;
    } else {
        temp_r1                     = M2C_FIELD(arg0, s32 *, 0xC) + arg1;
        M2C_FIELD(arg0, s32 *, 0xC) = temp_r1;
        if (temp_r1 >= temp_r0) {
            M2C_FIELD(arg0, s32 *, 0xC) = temp_r0;
        }
    }
    func_0208a5f8(arg0, temp_r4, M2C_FIELD(arg0, s32 *, 0xC));
}
