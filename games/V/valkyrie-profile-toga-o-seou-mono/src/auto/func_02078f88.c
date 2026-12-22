#include "m2c.h"

M2C_UNK func_02077d18();                            /* extern */
extern M2C_UNK data_020a9200;
extern M2C_UNK data_020a92c0;

void *func_02078f88(void *arg0) {
    func_02077d18();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a9200;
    M2C_FIELD(arg0, M2C_UNK **, 0xE8) = &data_020a92c0;
    M2C_FIELD(arg0, s32 *, 0x1F0)     = 1;
    M2C_FIELD(arg0, void **, 0x20C)   = arg0;
    return arg0;
}
