#include "m2c.h"

s32 func_020b57cc(s32);                             /* extern */

void func_0206cb00(void *arg0, s32 arg1) {
    s32 temp_r0;
    void *temp_r1;

    if (arg1 > 2) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x40) == arg1) {
        return;
    }
    temp_r0                         = func_020b57cc(arg1);
    temp_r1                         = arg0 + (arg1 * 8);
    M2C_FIELD(temp_r1, s32 *, 0x28) = arg1;
    M2C_FIELD(temp_r1, s32 *, 0x2C) = temp_r0;
    M2C_FIELD(arg0, s32 *, 0x40)    = arg1;
}
