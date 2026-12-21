#include "m2c.h"

void func_02043078(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x7C) = (s16) (M2C_FIELD(arg0, s16 *, 0x7C) - 1);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD((arg0 + M2C_FIELD(arg0, s16 *, 0x7C)), u8 *, 0x18);
}
