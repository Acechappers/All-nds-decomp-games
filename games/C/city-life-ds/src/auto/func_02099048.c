#include "m2c.h"

M2C_UNK func_020599ac();                            /* extern */
extern M2C_UNK data_020e3994;

void *func_02099048(void *arg0) {
    func_020599ac();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e3994;
    M2C_FIELD(arg0, s16 *, 4)      = 0;
    M2C_FIELD(arg0, s16 *, 6)      = 0;
    M2C_FIELD(arg0, s16 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    return arg0;
}
