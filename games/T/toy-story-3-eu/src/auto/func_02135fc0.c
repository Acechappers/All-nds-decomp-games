/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02137034(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK data_021a27b0;

void *func_02135fc0(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_02137034(arg0, arg1, 0x13, arg2);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021a27b0;
    M2C_FIELD(arg0, s32 *, 0xA4)   = 0;
    M2C_FIELD(arg0, s32 *, 0xA0)   = 0;
    return arg0;
}
