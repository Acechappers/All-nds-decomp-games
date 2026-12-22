#include "m2c.h"

M2C_UNK func_0212df34(M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */

void func_02001b2c(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, s16 *, 0x806) = 0;
    M2C_FIELD(arg0, s32 *, 0x808) = 0;
    M2C_FIELD(arg0, s32 *, 0x80C) = -9;
    func_0212df34(arg1, arg2, arg3, arg4 + 0xB0, 0);
    M2C_FIELD(arg0, s16 *, 4)    = 0xE;
    M2C_FIELD(arg0, s16 *, 6)    = 0;
    M2C_FIELD(arg0, s16 *, 8)    = 2;
    M2C_FIELD(arg0, s16 *, 0xA)  = 1;
    M2C_FIELD(arg0, s16 *, 0xC)  = 0x20F8;
    M2C_FIELD(arg0, s16 *, 0xE)  = 0x41F8;
    M2C_FIELD(arg0, s16 *, 0x10) = (s16) (arg3 + 0xB000);
    M2C_FIELD(arg0, s16 *, 0x12) = 2;
    M2C_FIELD(arg0, u16 *, 0x14) = 0x8001;
    M2C_FIELD(arg0, s16 *, 0x16) = 0xF0;
}
