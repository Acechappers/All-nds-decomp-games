#include "m2c.h"

s32 func_020714a4(s32);                             /* extern */

s32 func_02118388(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x7C);
    if (temp_r1 == 0) {
        return M2C_FIELD(arg0, s32 *, 0x2DC);
    }
    return func_020714a4(temp_r1);
}
