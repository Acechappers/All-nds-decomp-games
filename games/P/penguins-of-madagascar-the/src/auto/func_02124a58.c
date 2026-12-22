/* compiler: dsi/1.1  */
#include "m2c.h"

s32 func_02124a58(void *arg0) {
    s32 temp_r3;

    temp_r3                      = M2C_FIELD(arg0, s32 *, 0x30);
    M2C_FIELD(arg0, s32 *, 0x24) = temp_r3;
    M2C_FIELD(arg0, s32 *, 0x2C) = temp_r3;
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(arg0, s32 *, 0x34);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
    return 0;
}
