/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_0210b394();                            /* extern */
extern M2C_UNK data_021a5f6c;
extern M2C_UNK data_021a5fb0;

void *func_02160264(void *arg0) {
    func_0210b394();
    M2C_FIELD(arg0, M2C_UNK **, 0)      = &data_021a5fb0;
    M2C_FIELD(arg0, s32 *, 0x114)       = 0;
    M2C_FIELD(arg0, s32 *, 0x118)       = 0;
    M2C_FIELD(arg0, s32 *, 0x11C)       = 0;
    M2C_FIELD(&data_021a5f6c, s32 *, 8) = 0x1770;
    M2C_FIELD(&data_021a5f6c, s32 *, 4) = 0x1770;
    return arg0;
}
