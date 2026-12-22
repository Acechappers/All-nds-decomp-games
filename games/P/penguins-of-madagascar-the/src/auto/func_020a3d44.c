#include "m2c.h"

void *func_020a3260(M2C_UNK);                       /* extern */
s32 func_020a39e0(M2C_UNK);                         /* extern */

void func_020a3d44(void *arg0, M2C_UNK arg1) {
    void *temp_r0;

    if (func_020a39e0(arg1) == 0) {
        M2C_FIELD(arg0, s32 *, 0) = 0;
        M2C_FIELD(arg0, s32 *, 4) = 0;
        return;
    }
    temp_r0                   = func_020a3260(arg1);
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(temp_r0, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(temp_r0, s32 *, 0xC);
}
