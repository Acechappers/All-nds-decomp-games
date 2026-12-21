#include "m2c.h"

void *func_02026d40();                              /* extern */

void func_020274ec(s32 arg0, s32 *arg1, s32 *arg2) {
    void *temp_r0;

    temp_r0 = func_02026d40();
    *arg1   = M2C_FIELD(temp_r0, s32 *, 8);
    *arg2   = M2C_FIELD(temp_r0, s32 *, 0xC);
}
