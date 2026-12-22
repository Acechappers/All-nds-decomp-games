#include "m2c.h"

void *func_020a3260(M2C_UNK);                       /* extern */
s32 func_020a39e0();                                /* extern */

void func_020a35c4(M2C_UNK arg0, u16 *arg1) {
    void *temp_r0;

    if (func_020a39e0() == 0) {
        return;
    }
    temp_r0                         = func_020a3260(arg0);
    M2C_FIELD(temp_r0, u16 *, 0)    = (u16) *arg1;
    M2C_FIELD(temp_r0, s32 *, 0x34) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x34) | 4);
}
