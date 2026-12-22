/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_0208fa20();                            /* extern */
extern M2C_UNK data_0219e808;
extern M2C_UNK data_0219e848;

void *func_020b64c0(void *arg0) {
    func_0208fa20();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0219e808;
    M2C_FIELD(arg0, s8 *, 0x18)       = 0x23;
    M2C_FIELD(arg0, s32 *, 0x228)     = 0x1000;
    M2C_FIELD(arg0, s16 *, 0x238)     = 0;
    M2C_FIELD(arg0, s32 *, 0x23C)     = 0;
    M2C_FIELD(arg0, s32 *, 0x270)     = 1;
    M2C_FIELD(arg0, M2C_UNK **, 0x6C) = &data_0219e848;
    return arg0;
}
