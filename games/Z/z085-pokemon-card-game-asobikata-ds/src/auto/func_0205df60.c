#include "m2c.h"

s32 func_02052af4();                                /* extern */
M2C_UNK func_02053bc4(s32, s32);                    /* extern */

s32 func_0205df60(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x8C);
    if (temp_r4 != 0) {
        func_02053bc4(func_02052af4(), temp_r4);
        M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x48)        = 0x1E;
    return M2C_FIELD(arg0, s32 *, 0x50) = 0xA;
}
