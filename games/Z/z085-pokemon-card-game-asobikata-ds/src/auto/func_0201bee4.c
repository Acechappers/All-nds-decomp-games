#include "m2c.h"

void func_0201bee4(void *arg0, s32 arg1, s16 arg2, s16 arg3) {
    s32 temp_ip;

    temp_ip                                                                                 = arg1 * 0x1C;
    *M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x10) + temp_ip), s16 **, 0x14)                      = arg2;
    M2C_FIELD(M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x10) + temp_ip), void **, 0x14), s16 *, 2) = arg3;
}
