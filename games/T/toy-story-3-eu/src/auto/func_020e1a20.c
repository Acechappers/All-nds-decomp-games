/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_020dafb4();                            /* extern */
extern M2C_UNK data_021a13e0;

void *func_020e1a20(void *arg0) {
    func_020dafb4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021a13e0;
    M2C_FIELD(arg0, s16 *, 0xB4)   = 0;
    M2C_FIELD(arg0, s16 *, 0xB6)   = 0;
    M2C_FIELD(arg0, s32 *, 0xBC)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC0)   = (s32) (M2C_FIELD(arg0, s32 *, 0xC0) & ~2);
    M2C_FIELD(arg0, s32 *, 8)      = 0x87BA4285;
    M2C_FIELD(arg0, s32 *, 0x28)   = 3;
    M2C_FIELD(arg0, s32 *, 0x2C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x34)   = 0;
    M2C_FIELD(arg0, s32 *, 0x3C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x44)   = 0;
    M2C_FIELD(arg0, s8 *, 0x54)    = 0;
    M2C_FIELD(arg0, s8 *, 0x5C)    = 1;
    M2C_FIELD(arg0, s32 *, 0x78)   = 8;
    M2C_FIELD(arg0, s32 *, 0x80)   = 1;
    M2C_FIELD(arg0, s32 *, 0x30)   = 0x0E5CA328;
    M2C_FIELD(arg0, s8 *, 0x65)    = 1;
    M2C_FIELD(arg0, s8 *, 0x4D)    = 0;
    M2C_FIELD(arg0, s32 *, 0x38)   = 0;
    M2C_FIELD(arg0, s32 *, 0x40)   = 0;
    M2C_FIELD(arg0, s32 *, 0x48)   = 0;
    M2C_FIELD(arg0, s32 *, 0xB8)   = 0;
    return arg0;
}
