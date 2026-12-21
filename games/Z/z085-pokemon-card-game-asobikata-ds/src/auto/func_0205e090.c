#include "m2c.h"

M2C_UNK func_0205e714(void *, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
extern M2C_UNK data_020dc708;

s32 func_0205e090(void *arg0) {
    func_0205e714(arg0, 6, 1, &data_020dc708, 1);
    M2C_FIELD(arg0, s32 *, 0x50)        = 0;
    return M2C_FIELD(arg0, s32 *, 0x48) = 0x20;
}
