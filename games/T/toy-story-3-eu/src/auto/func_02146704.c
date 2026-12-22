/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_020852b4();                            /* extern */
extern M2C_UNK data_021a2d2c;

void *func_02146704(void *arg0) {
    func_020852b4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021a2d2c;
    M2C_FIELD(arg0, s32 *, 0x8C)   = 0;
    return arg0;
}
