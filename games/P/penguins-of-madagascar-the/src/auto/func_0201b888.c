/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_0201bd74(s32);                         /* extern */
extern M2C_UNK data_02155544;

void *func_0201b888(void *arg0) {
    func_0201bd74(arg0 + 4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02155544;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s8 *, 0x18)    = 0;
    M2C_FIELD(arg0, s8 *, 0x19)    = 1;
    return arg0;
}
