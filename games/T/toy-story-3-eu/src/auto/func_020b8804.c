/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_0209bcc8();                            /* extern */
extern M2C_UNK data_0219e934;
extern M2C_UNK data_0219e964;

void *func_020b8804(void *arg0) {
    func_0209bcc8();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0219e934;
    M2C_FIELD(arg0, s32 *, 0x150)     = 0;
    M2C_FIELD(arg0, s32 *, 0x154)     = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x6C) = &data_0219e964;
    M2C_FIELD(arg0, s8 *, 0x18)       = 0x21;
    return arg0;
}
