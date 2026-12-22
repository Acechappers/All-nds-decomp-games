/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_020dafb4();                            /* extern */
extern M2C_UNK data_021a0f90;

void *func_020d5ac4(void *arg0, s32 arg1) {
    func_020dafb4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021a0f90;
    M2C_FIELD(arg0, s32 *, 0xA0)   = 0;
    M2C_FIELD(arg0, s32 *, 0xA4)   = 0;
    M2C_FIELD(arg0, s32 *, 0xA8)   = arg1;
    M2C_FIELD(arg0, s32 *, 0xAC)   = 0;
    M2C_FIELD(arg0, s32 *, 0xB0)   = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0x4CFDBA5C;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0;
    M2C_FIELD(arg0, s32 *, 0x34)   = 0;
    M2C_FIELD(arg0, s32 *, 0x3C)   = 0x8079166F;
    M2C_FIELD(arg0, s32 *, 0x44)   = 0;
    M2C_FIELD(arg0, s8 *, 0x66)    = 0;
    M2C_FIELD(arg0, s8 *, 0x68)    = 1;
    M2C_FIELD(arg0, s8 *, 0x6A)    = 0;
    M2C_FIELD(arg0, s32 *, 0x38)   = 0xCC5CF894;
    M2C_FIELD(arg0, s32 *, 0x40)   = 0;
    M2C_FIELD(arg0, s32 *, 0x48)   = 0;
    M2C_FIELD(arg0, s8 *, 0x67)    = 1;
    M2C_FIELD(arg0, s8 *, 0x69)    = 0;
    M2C_FIELD(arg0, s8 *, 0x6B)    = 0;
    return arg0;
}
