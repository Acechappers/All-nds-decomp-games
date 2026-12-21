#include "m2c.h"

M2C_UNK func_02027428();                            /* extern */
extern M2C_UNK data_0213d5c8;

void *func_02027f80(void *arg0) {
    func_02027428();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0213d5c8;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    return arg0;
}
