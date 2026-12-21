#include "m2c.h"

M2C_UNK func_020599ac();                            /* extern */
extern M2C_UNK data_020baba4;

void *func_02061730(void *arg0) {
    func_020599ac();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020baba4;
    M2C_FIELD(arg0, s32 *, 0x1048) = 0;
    M2C_FIELD(arg0, s32 *, 0x1004) = 0;
    M2C_FIELD(arg0, s32 *, 0x1008) = 0;
    M2C_FIELD(arg0, s32 *, 0x100C) = 0;
    return arg0;
}
