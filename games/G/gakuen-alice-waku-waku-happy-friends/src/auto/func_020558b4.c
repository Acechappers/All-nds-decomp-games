#include "m2c.h"

M2C_UNK func_02055a14();                            /* extern */
extern M2C_UNK data_0213e4c8;

void *func_020558b4(void *arg0) {
    func_02055a14();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0213e4c8;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 1;
    return arg0;
}
