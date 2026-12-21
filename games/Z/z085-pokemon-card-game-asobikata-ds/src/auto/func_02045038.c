#include "m2c.h"

extern M2C_UNK data_020daae4;

void func_02045038(void *arg0, void *arg1) {
    M2C_FIELD(arg0, void **, 0xC)  = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020daae4;
    M2C_FIELD(arg0, s32 *, 0x10)   = (s32) M2C_FIELD(arg1, s32 *, 0x54);
    M2C_FIELD(arg0, s8 *, 0x29)    = 8;
}
