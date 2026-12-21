#include "m2c.h"

s32 func_02035094(void *, s32, s32);                /* extern */
s32 func_0205b364(M2C_UNK, s32);                    /* extern */

s32 func_02035318(void *arg0) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0xC);
    if (func_0205b364(3, func_02035094(arg0, M2C_FIELD(temp_r2, s32 *, 8), M2C_FIELD(temp_r2, s32 *, 0xC))) != 0) {
        return 2;
    }
    return 1;
}
