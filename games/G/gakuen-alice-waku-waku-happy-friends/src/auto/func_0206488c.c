#include "m2c.h"

M2C_UNK func_020558b4();                            /* extern */
extern M2C_UNK data_02149ccc;
extern M2C_UNK data_02149d04;
extern M2C_UNK data_02149d14;

void *func_0206488c(void *arg0) {
    func_020558b4();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02149ccc;
    M2C_FIELD(arg0, M2C_UNK **, 0x2C) = &data_02149d14;
    M2C_FIELD(arg0, s32 *, 0x30)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x34) = &data_02149d04;
    M2C_FIELD(arg0, s32 *, 0x38)      = 0;
    M2C_FIELD(arg0, s32 *, 0x20)      = 1;
    M2C_FIELD(arg0, s32 *, 0x28)      = 0;
    M2C_FIELD(arg0, s32 *, 0x24)      = 0;
    return arg0;
}
