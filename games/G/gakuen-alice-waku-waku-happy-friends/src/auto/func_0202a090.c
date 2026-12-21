#include "m2c.h"

void *func_0202a00c();                              /* extern */

s16 func_0202a090(s32 arg0, s32 *arg1, s32 arg2, s16 arg3, s32 *arg4, s16 arg5) {
    void *temp_r0;

    temp_r0 = func_0202a00c();
    if (temp_r0 == NULL) {
        return 0x7FFF;
    }
    M2C_FIELD(temp_r0, s32 *, 0)     = 2;
    M2C_FIELD(temp_r0, s32 *, 4)     = 0;
    M2C_FIELD(temp_r0, s16 *, 8)     = arg3;
    M2C_FIELD(temp_r0, s16 *, 0xC)   = arg5;
    M2C_FIELD(temp_r0, s32 **, 0x10) = arg1;
    M2C_FIELD(temp_r0, s32 **, 0x1C) = arg4;
    *arg4                            = 0;
    M2C_FIELD(temp_r0, s32 *, 0x14)  = (s32) *arg1;
    M2C_FIELD(temp_r0, s32 *, 0x18)  = arg2;
    M2C_FIELD(temp_r0, s32 *, 0x14)  = (s32) (M2C_FIELD(temp_r0, s32 *, 0x14) << 0xC);
    M2C_FIELD(temp_r0, s32 *, 0x18)  = (s32) (M2C_FIELD(temp_r0, s32 *, 0x18) << 0xC);
    return M2C_FIELD(temp_r0, s16 *, 0xE);
}
