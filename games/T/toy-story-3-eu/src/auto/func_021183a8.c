#include "m2c.h"

s32 func_020713d4(s32);                             /* extern */

s32 func_021183a8(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x7C);
    if (temp_r1 == 0) {
        return M2C_FIELD(arg0, s32 *, 0x2BC);
    }
    return func_020713d4(temp_r1);
}
