#include "m2c.h"

s32 func_02035094(void *, s32, s32);                /* extern */
s32 func_0205b324(M2C_UNK, s32, s32);               /* extern */

s32 func_020352cc(void *arg0) {
    s32 temp_r4;
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0xC);
    temp_r4 = func_02035094(arg0, M2C_FIELD(temp_r5, s32 *, 8), M2C_FIELD(temp_r5, s32 *, 0xC));
    if (func_0205b324(3, temp_r4, func_02035094(arg0, M2C_FIELD(temp_r5, s32 *, 0x10), M2C_FIELD(temp_r5, s32 *, 0x14))) !=
        0) {
        return 2;
    }
    return 1;
}
