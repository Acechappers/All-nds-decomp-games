#include "m2c.h"

void func_0201dc60(void *arg0, s32 arg1, s16 arg2, s16 arg3, s16 arg4) {
    s32 temp_lr;

    temp_lr                                                                                    = arg1 * 0x1C;
    *M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x10) + temp_lr), s16 **, 0x14)                         = arg2;
    M2C_FIELD(M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x10) + temp_lr), void **, 0x14), s16 *, 2)    = arg3;
    M2C_FIELD(M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x10) + temp_lr), void **, 0x14), s16 *, 0x60) = arg4;
}
