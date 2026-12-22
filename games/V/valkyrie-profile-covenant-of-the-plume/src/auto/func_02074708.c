#include "m2c.h"

M2C_UNK func_02062ee0();                            /* extern */
extern M2C_UNK data_020a8d6c;
extern M2C_UNK data_020a8e2c;

void *func_02074708(void *arg0) {
    func_02062ee0();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a8d6c;
    M2C_FIELD(arg0, M2C_UNK **, 0xE8) = &data_020a8e2c;
    M2C_FIELD(arg0, s32 *, 0x108)     = 1;
    M2C_FIELD(arg0, s8 *, 0x10C)      = 0;
    return arg0;
}
