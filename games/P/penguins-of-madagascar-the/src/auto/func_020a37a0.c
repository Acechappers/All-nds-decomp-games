#include "m2c.h"

void *func_020a3260(M2C_UNK);                       /* extern */
s32 func_020a39e0();                                /* extern */

void func_020a37a0(M2C_UNK arg0, s8 arg1) {
    void *temp_r0;

    if (func_020a39e0() == 0) {
        return;
    }
    M2C_FIELD(func_020a3260(arg0), s8 *, 0x10) = arg1;
    temp_r0                                    = func_020a3260(arg0);
    M2C_FIELD(temp_r0, s32 *, 0x34)            = (s32) (M2C_FIELD(temp_r0, s32 *, 0x34) | 8);
}
