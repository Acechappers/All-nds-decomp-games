#include "m2c.h"

M2C_UNK func_020599ac();                            /* extern */
extern M2C_UNK data_020bb9bc;

void *func_02085b38(void *arg0) {
    func_020599ac();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bb9bc;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 1;
    return arg0;
}
