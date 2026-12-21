#include "m2c.h"

M2C_UNK func_020087dc(void *, M2C_UNK, M2C_UNK);    /* extern */

void *func_0205fe08(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s16 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    func_020087dc(arg0 + 8, 0, 0x24);
    return arg0;
}
