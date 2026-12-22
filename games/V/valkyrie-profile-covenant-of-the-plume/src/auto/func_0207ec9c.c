#include "m2c.h"

M2C_UNK func_0207e7c0();                            /* extern */
extern M2C_UNK data_020a9970;

void *func_0207ec9c(void *arg0) {
    func_0207e7c0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a9970;
    M2C_FIELD(arg0, s8 *, 0x86)    = 0;
    M2C_FIELD(arg0, s8 *, 0x87)    = 0;
    return arg0;
}
