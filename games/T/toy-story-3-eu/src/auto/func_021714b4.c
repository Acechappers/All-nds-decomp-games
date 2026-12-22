/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02080224();                            /* extern */
extern M2C_UNK data_021a8b54;
extern M2C_UNK data_021a8b90;

void *func_021714b4(void *arg0) {
    func_02080224();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_021a8b54;
    M2C_FIELD(arg0, s32 *, 0x1D8)     = 0;
    M2C_FIELD(arg0, s32 *, 0x1DC)     = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x6C) = &data_021a8b90;
    M2C_FIELD(arg0, s32 *, 0x1AC)     = (s32) (M2C_FIELD(arg0, s32 *, 0x1AC) | 0x308);
    return arg0;
}
