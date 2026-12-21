#include "m2c.h"

s32 func_02036d20(s32, void *, s32);                /* extern */

s32 func_02035398(void *arg0, void *arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg1, s32 *, 0x10);
    if (temp_r2 == 0) {
        return func_02036d20(M2C_FIELD(arg0, s32 *, 0xC), arg1, M2C_FIELD(arg0, s32 *, 0x60));
    }
    if (temp_r2 != 1) {
        return 0;
    }
    return func_02036d20(M2C_FIELD(arg0, s32 *, 0xC), arg1, M2C_FIELD(arg0, s32 *, 0x68));
}
