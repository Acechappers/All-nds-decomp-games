#include "engine.h"
#include "m2c.h"

#include "m2c.h"

void func_02030bf0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5, s32 arg6) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r5_2;
    void *temp_r4_2;

    temp_r5                           = M2C_FIELD(arg0, s32 *, 0xA0FC);
    temp_r4                           = temp_r5 * 0x18;
    temp_r5_2                         = arg0 + 0xA100;
    M2C_FIELD(arg0, s32 *, 0xA0FC)    = (s32) (temp_r5 + 1);
    *(s32 *) (temp_r5_2 + temp_r4)    = arg4;
    temp_r4_2                         = temp_r5_2 + temp_r4;
    M2C_FIELD(temp_r4_2, u8 *, 4)     = arg5;
    M2C_FIELD(temp_r4_2, s32 *, 8)    = arg3;
    M2C_FIELD(temp_r4_2, s32 *, 0xC)  = arg1;
    M2C_FIELD(temp_r4_2, s32 *, 0x10) = arg2;
    M2C_FIELD(temp_r4_2, s32 *, 0x14) = arg6;
}