#include "m2c.h"

s32 func_0204ee7c();                                /* extern */
M2C_UNK func_0205d680();                            /* extern */
extern M2C_UNK data_020a895c;

void *func_0206b1e8(void *arg0) {
    func_0205d680();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a895c;
    M2C_FIELD(arg0, s32 *, 0xEC)   = 0;
    M2C_FIELD(arg0, s32 *, 0xF0)   = 0;
    M2C_FIELD(arg0, s32 *, 0xF4)   = 0;
    M2C_FIELD(arg0, s32 *, 0xE8)   = func_0204ee7c();
    M2C_FIELD(arg0, s32 *, 0xF8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xFC)   = 0;
    M2C_FIELD(arg0, s32 *, 0x100)  = 0;
    M2C_FIELD(arg0, s32 *, 0x104)  = 0x1000;
    M2C_FIELD(arg0, s8 *, 0x108)   = 0;
    M2C_FIELD(arg0, s8 *, 0x109)   = 0;
    M2C_FIELD(arg0, s8 *, 0x10A)   = 0;
    M2C_FIELD(arg0, s8 *, 0x10B)   = 0;
    return arg0;
}
