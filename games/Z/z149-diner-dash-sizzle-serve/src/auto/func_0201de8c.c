#include "m2c.h"

void *func_0201d498();                              /* extern */

void func_0201de8c(s32 arg0, s32 *arg1, s32 *arg2) {
    void *temp_r0;

    temp_r0 = func_0201d498();
    *arg1   = (s32) M2C_FIELD(temp_r0, u16 *, 0x10);
    *arg2   = (s32) M2C_FIELD(temp_r0, u16 *, 0x12);
}
