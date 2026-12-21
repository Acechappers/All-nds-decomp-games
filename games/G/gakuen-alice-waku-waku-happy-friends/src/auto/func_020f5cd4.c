#include "m2c.h"

M2C_UNK func_020558b4();                            /* extern */
extern M2C_UNK data_0214f934;

void *func_020f5cd4(void *arg0) {
    func_020558b4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214f934;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0;
    M2C_FIELD(arg0, s32 *, 0x2C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x30)   = 0;
    return arg0;
}
