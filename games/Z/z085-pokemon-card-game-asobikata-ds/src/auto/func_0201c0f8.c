#include "m2c.h"

void func_0201c0f8(void *arg0, s32 arg1, s16 arg2, s16 arg3) {
    s32 temp_ip;

    temp_ip                                                                                    = arg1 * 0x1C;
    M2C_FIELD(M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x10) + temp_ip), void **, 0x14), s16 *, 0x62) = arg2;
    M2C_FIELD(M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x10) + temp_ip), void **, 0x14), s16 *, 0x64) = arg3;
}
