#include "m2c.h"

M2C_UNK func_0202ed18();                            /* extern */
extern M2C_UNK data_020974c8;

void *func_0202ebc8(void *arg0) {
    func_0202ed18();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020974c8;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0;
    return arg0;
}
