#include "m2c.h"

M2C_UNK func_020599ac();                            /* extern */
extern M2C_UNK data_020bac40;

void *func_020639c8(void *arg0) {
    func_020599ac();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bac40;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    return arg0;
}
