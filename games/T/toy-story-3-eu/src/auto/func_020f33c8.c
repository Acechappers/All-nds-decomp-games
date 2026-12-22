/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_020df454(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK data_021a16f8;

void *func_020f33c8(void *arg0, s32 arg1, s8 arg2) {
    func_020df454(arg0, 4, 0, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021a16f8;
    M2C_FIELD(arg0, s32 *, 0xC8)   = arg1;
    M2C_FIELD(arg0, s32 *, 0xD4)   = 0;
    M2C_FIELD(arg0, s32 *, 0xD8)   = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0xD7936035;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0;
    M2C_FIELD(arg0, s32 *, 0x2C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x34)   = 0;
    M2C_FIELD(arg0, s32 *, 0x3C)   = 0x8079166F;
    M2C_FIELD(arg0, s32 *, 0x44)   = 0;
    M2C_FIELD(arg0, s8 *, 0x64)    = 0;
    M2C_FIELD(arg0, s8 *, 0x66)    = 0;
    M2C_FIELD(arg0, s8 *, 0x68)    = 1;
    M2C_FIELD(arg0, s8 *, 0x6A)    = 0;
    M2C_FIELD(arg0, s32 *, 0x80)   = 0;
    M2C_FIELD(arg0, s8 *, 0xA8)    = arg2;
    return arg0;
}
