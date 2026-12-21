#include "m2c.h"

M2C_UNK func_02007e40(void *, M2C_UNK, M2C_UNK);    /* extern */
extern M2C_UNK data_020b4eb4;

void *func_0202da2c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b4eb4;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x818)  = 0;
    M2C_FIELD(arg0, s32 *, 0x81C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x820)  = 0;
    M2C_FIELD(arg0, s32 *, 0x824)  = 0;
    func_02007e40(arg0 + 0x18, 0, 0x800);
    return arg0;
}
