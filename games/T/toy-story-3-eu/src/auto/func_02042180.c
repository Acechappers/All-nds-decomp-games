/* compiler: dsi/1.1  */
#include "m2c.h"

s32 func_02014428(s32, s32);                        /* extern */

void func_02042180(void *arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2                   = M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    if (temp_r2 == 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = 0x7FFFFFFF;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = func_02014428(arg1, temp_r2);
}
