#include "m2c.h"

M2C_UNK func_020558b4();                            /* extern */
extern M2C_UNK data_0213e378;
extern M2C_UNK data_0213e3b0;

void *func_020544c4(void *arg0) {
    func_020558b4();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0213e378;
    M2C_FIELD(arg0, M2C_UNK **, 0x30) = &data_0213e3b0;
    M2C_FIELD(arg0, s32 *, 0x34)      = 0;
    M2C_FIELD(arg0, s32 *, 0x20)      = 0;
    return arg0;
}
