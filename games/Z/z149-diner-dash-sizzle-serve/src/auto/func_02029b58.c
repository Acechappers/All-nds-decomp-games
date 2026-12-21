#include "m2c.h"

void *func_02029b50();                              /* extern */

void func_02029b58(void *arg0) {
    void *temp_r0;

    temp_r0                   = func_02029b50();
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(temp_r0, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(temp_r0, s32 *, 4));
}
