/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_020dafb4();                            /* extern */
extern M2C_UNK data_0219bd1c;

void *func_02028efc(void *arg0, s32 arg1) {
    func_020dafb4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0219bd1c;
    M2C_FIELD(arg0, s32 *, 0xA0)   = arg1;
    M2C_FIELD(arg0, s32 *, 0xA4)   = 0;
    M2C_FIELD(arg0, s32 *, 0xA8)   = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0x0D7B24B7;
    return arg0;
}
