#include "m2c.h"

s32 func_02029988(s32, s32);                        /* extern */
s32 func_02035094(void *, s32, s32);                /* extern */

s32 func_020353c4(void *arg0) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0xC);
    if (func_02029988(M2C_FIELD(arg0, s32 *, 0x14),
                      func_02035094(arg0, M2C_FIELD(temp_r2, s32 *, 8), M2C_FIELD(temp_r2, s32 *, 0xC))) != 0) {
        return 2;
    }
    return 1;
}
