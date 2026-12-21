#include "m2c.h"

M2C_UNK func_02038048();                            /* extern */
extern M2C_UNK data_020e3b10;

void *func_0209a090(void *arg0, s32 arg1) {
    func_02038048();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e3b10;
    M2C_FIELD(arg0, s8 *, 4)       = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = arg1;
    return arg0;
}
