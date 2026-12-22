#include "m2c.h"

M2C_UNK func_0207edb8();                            /* extern */
extern M2C_UNK data_020a9a0c;

void *func_0207f230(void *arg0) {
    func_0207edb8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a9a0c;
    M2C_FIELD(arg0, s32 *, 0x48)   = 0;
    M2C_FIELD(arg0, s8 *, 0x4C)    = 0;
    M2C_FIELD(arg0, s8 *, 0x4D)    = 0;
    return arg0;
}
