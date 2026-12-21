#include "m2c.h"

M2C_UNK func_0202dc2c(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern M2C_UNK data_020b4ecc;

void *func_0202db88(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b4ecc;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s8 *, 0xC)     = 0;
    func_0202dc2c(arg0, 0, 0, 0x100, 0xC0);
    M2C_FIELD(arg0, s32 *, 0x20) = 0x2000;
    M2C_FIELD(arg0, s16 *, 0x24) = 0x7FFF;
    M2C_FIELD(arg0, s16 *, 0x26) = 0x1F;
    M2C_FIELD(arg0, s16 *, 0x28) = 0x3E0;
    M2C_FIELD(arg0, s16 *, 0x2A) = 0x7C00;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s8 *, 0x30)  = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    return arg0;
}
