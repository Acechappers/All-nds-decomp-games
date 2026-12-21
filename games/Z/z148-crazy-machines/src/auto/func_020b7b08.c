#include "m2c.h"

M2C_UNK func_02017a38(s32, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK data_0210d2c0;
extern M2C_UNK func_020c39e0;

s32 func_020b7b08(s32 arg0) {
    M2C_FIELD(&data_0210d2c0, s32 *, 4) = 0;
    func_02017a38(arg0 + 0x7A0, 6, 8, &func_020c39e0);
    return arg0;
}
