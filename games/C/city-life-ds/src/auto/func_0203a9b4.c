#include "m2c.h"

M2C_UNK func_02038074();                            /* extern */
extern M2C_UNK data_020b9b04;

void *func_0203a9b4(void *arg0) {
    func_02038074();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b9b04;
    M2C_FIELD(arg0, s8 *, 0x14C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x150)  = 0;
    M2C_FIELD(arg0, s32 *, 0x30)   = 0x20;
    return arg0;
}
